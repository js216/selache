// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_68e943da.c --- cctest case csmith_68e943da (csmith seed 1760117722)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfb40010 */
/* @exp_ticks 0x1a52 */
/* @sim_err 2.00 */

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

// Options:   -s 1760117722 -o /tmp/csmith_gen_coc51lyy/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   const uint32_t  f0;
   int16_t  f1;
   const uint16_t  f2;
   const int64_t  f3;
   uint32_t  f4;
   const int32_t  f5;
};


static int64_t g_15 = 0x585ED0657689A5A4LL;
static uint64_t g_28 = 0x8F9ED02E889EC002LL;
static int32_t g_33 = 0x26FBD10CL;
static struct S0 g_34 = {7UL,0x16EAL,0xDE81L,-1L,0xA2C930F8L,6L};
static uint16_t g_48 = 0x863EL;
static struct S0 g_62 = {4294967287UL,-1L,0x8BF9L,0xC53A0DCB3DF1C911LL,9UL,0xFC5446EDL};
static int64_t g_102 = 0x81A7339E942A635BLL;
static uint16_t g_104 = 0UL;
static int8_t g_138 = (-9L);
static int32_t g_155 = 0xBD412E5AL;
static uint32_t g_163 = 0x9E8A1AAAL;
static int32_t g_168 = 0x9D96BD77L;
static int32_t g_206[2][1][7] = {{{0x259E9505L,0xA9A028DDL,0xE51FD47AL,0xE51FD47AL,0xA9A028DDL,0x259E9505L,0xA9A028DDL}},{{1L,0x259E9505L,0x259E9505L,1L,0xA9A028DDL,1L,0x259E9505L}}};
static const int16_t *g_221 = (void*)0;
static int16_t *g_222[1][3] = {{&g_34.f1,&g_34.f1,&g_34.f1}};
static int32_t *g_228 = (void*)0;
static int32_t **g_227 = &g_228;
static uint64_t g_282[4][2] = {{0x3E7179A043124361LL,0x3E7179A043124361LL},{0x3E7179A043124361LL,0x3E7179A043124361LL},{0x3E7179A043124361LL,0x3E7179A043124361LL},{0x3E7179A043124361LL,0x3E7179A043124361LL}};
static uint8_t g_288 = 8UL;
static int64_t *g_310 = &g_102;
static uint32_t g_347[7] = {0xC61EB78EL,0xC61EB78EL,0xC61EB78EL,0xC61EB78EL,0xC61EB78EL,0xC61EB78EL,0xC61EB78EL};
static uint8_t g_354 = 255UL;
static uint16_t g_400[3] = {0x98E9L,0x98E9L,0x98E9L};
static int8_t g_446 = 0xAFL;
static int8_t *g_474[4][6] = {{(void*)0,(void*)0,&g_446,&g_446,(void*)0,(void*)0},{&g_446,(void*)0,&g_446,(void*)0,&g_446,(void*)0},{&g_446,&g_138,&g_138,&g_446,&g_446,&g_446},{&g_446,&g_446,&g_446,&g_138,&g_138,&g_446}};
static int8_t **g_473 = &g_474[0][3];
static int16_t *g_475 = &g_34.f1;
static int32_t g_479 = 0x1083F53FL;
static int32_t ** const *g_585 = &g_227;
static struct S0 g_617 = {0xE793531BL,0x1D7EL,0xA2D7L,0x5BA79787B41E995ALL,0x8808811FL,1L};
static struct S0 *g_616 = &g_617;
static struct S0 g_652 = {0x17373DEDL,9L,0x3D3DL,-5L,0xD9AF407CL,-1L};
static int32_t g_654 = 1L;
static const int32_t g_673[1][6][6] = {{{(-9L),0x758C0A5BL,(-9L),0x758C0A5BL,(-9L),0x758C0A5BL},{(-9L),0x758C0A5BL,(-9L),0x758C0A5BL,(-9L),0x758C0A5BL},{(-9L),0x758C0A5BL,(-9L),0x758C0A5BL,(-9L),0x758C0A5BL},{(-9L),0x758C0A5BL,(-9L),0x758C0A5BL,(-9L),0x758C0A5BL},{(-9L),0x758C0A5BL,(-9L),0x758C0A5BL,(-9L),0x758C0A5BL},{(-9L),0x758C0A5BL,(-9L),0x758C0A5BL,(-9L),0x758C0A5BL}}};
static uint8_t *g_744 = &g_354;
static int64_t **g_845 = &g_310;
static int64_t *** const g_844 = &g_845;
static const struct S0 g_866 = {0x4E686EBBL,0L,7UL,-1L,0x9FDCE7FAL,-8L};
static const struct S0 *g_865 = &g_866;
static const struct S0 **g_864 = &g_865;
static uint32_t g_924 = 18446744073709551608UL;
static uint32_t *g_1006[1] = {&g_163};
static uint32_t **g_1005 = &g_1006[0];
static uint64_t g_1066[3][1][1] = {{{0x6E0667DA8E8AB42FLL}},{{0x6E0667DA8E8AB42FLL}},{{0x6E0667DA8E8AB42FLL}}};
static int64_t g_1118 = 0xF92CAF948F899F2CLL;
static uint32_t g_1153 = 0UL;
static uint16_t g_1160 = 65535UL;
static uint8_t g_1203 = 0xEEL;
static int32_t *g_1217[6][3] = {{&g_155,(void*)0,&g_155},{&g_155,&g_155,&g_155},{&g_155,&g_479,&g_479},{&g_155,(void*)0,&g_155},{&g_155,&g_155,&g_155},{&g_155,&g_479,&g_479}};
static int32_t ** const g_1216 = &g_1217[3][1];
static uint8_t **g_1231 = &g_744;
static uint8_t ***g_1230[3][3][1] = {{{(void*)0},{&g_1231},{&g_1231}},{{(void*)0},{&g_1231},{&g_1231}},{{(void*)0},{&g_1231},{&g_1231}}};
static uint32_t ***g_1236 = &g_1005;
static const int32_t *g_1307[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint16_t g_1340 = 5UL;
static int8_t g_1386 = 0x16L;
static int32_t g_1392 = 8L;
static uint32_t g_1460[2] = {0x7D3FEAF9L,0x7D3FEAF9L};
static struct S0 **g_1475 = &g_616;
static struct S0 ***g_1474 = &g_1475;
static int32_t ***g_1522 = &g_227;
static uint16_t g_1634 = 8UL;
static const int64_t g_1647 = 0x3E3D86F507DA23B8LL;
static const int64_t * const g_1646 = &g_1647;
static const int64_t * const *g_1645[1] = {&g_1646};
static int8_t g_1676 = 0xF7L;
static int32_t g_1677 = 0xDE7FCB7AL;
static int64_t * const *g_1714[5] = {&g_310,&g_310,&g_310,&g_310,&g_310};
static uint32_t g_1750 = 4294967295UL;
static uint32_t g_1764 = 0UL;
static int16_t g_1837 = 0x0D7AL;
static int16_t **g_1852 = (void*)0;
static int16_t **g_1858 = &g_222[0][1];
static int16_t ***g_1857 = &g_1858;
static uint32_t g_1926 = 0UL;
static const int8_t g_1951 = 1L;
static const int8_t *g_1950 = &g_1951;
static int32_t g_1954 = 5L;
static int32_t * const *g_1987 = &g_228;
static int32_t * const **g_1986[2][3][3] = {{{&g_1987,&g_1987,&g_1987},{&g_1987,&g_1987,&g_1987},{&g_1987,&g_1987,&g_1987}},{{&g_1987,&g_1987,&g_1987},{&g_1987,&g_1987,&g_1987},{&g_1987,&g_1987,&g_1987}}};
static int32_t * const ***g_1985 = &g_1986[0][0][0];
static int32_t * const ****g_1984 = &g_1985;
static uint8_t **** const g_2029 = &g_1230[0][1][0];
static uint8_t **** const *g_2028 = &g_2029;
static struct S0 g_2036 = {4294967287UL,0x199BL,65528UL,0x848C3DFA595A8542LL,0xC135AEFBL,1L};
static uint32_t g_2058 = 0x658CCEF0L;
static uint32_t *g_2084 = &g_617.f4;
static uint32_t **g_2083[6][2][5] = {{{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084},{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084}},{{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084},{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084}},{{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084},{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084}},{{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084},{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084}},{{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084},{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084}},{{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084},{&g_2084,&g_2084,&g_2084,&g_2084,&g_2084}}};
static uint16_t *g_2109 = &g_1160;
static uint16_t * const * const g_2108 = &g_2109;
static uint8_t *****g_2183 = (void*)0;
static int8_t g_2185 = 0L;
static int64_t g_2242[5] = {(-8L),(-8L),(-8L),(-8L),(-8L)};
static int32_t g_2246 = 0xAE3C3877L;
static int8_t g_2256 = 0x64L;



static const uint32_t  func_1(void);
static int16_t  func_4(uint16_t  p_5, int64_t  p_6, int8_t  p_7, int8_t  p_8);
static int8_t  func_16(uint8_t  p_17, int8_t  p_18, const uint16_t  p_19, uint64_t  p_20);
static uint8_t  func_21(struct S0  p_22, int8_t  p_23);
static struct S0  func_24(uint64_t  p_25, uint16_t  p_26);
static uint64_t  func_39(int8_t  p_40, int16_t  p_41, struct S0  p_42, uint16_t  p_43, const uint64_t * p_44);
static int16_t  func_55(uint64_t * p_56, uint64_t * p_57);
static int16_t  func_64(uint32_t  p_65, struct S0  p_66, const uint16_t * p_67, uint16_t * p_68, int16_t  p_69);




static const uint32_t  func_1(void)
{ 
    uint32_t l_3[1];
    uint64_t *l_27 = &g_28;
    int32_t l_1834 = 0L;
    uint8_t *l_1835[4][3] = {{&g_354,&g_354,&g_354},{&g_1203,&g_1203,&g_1203},{&g_354,&g_354,&g_354},{&g_1203,&g_1203,&g_1203}};
    int32_t l_1836[2][4][1] = {{{0x2AB38CACL},{0x110B79F6L},{0x2AB38CACL},{0x110B79F6L}},{{0x2AB38CACL},{0x110B79F6L},{0x2AB38CACL},{0x110B79F6L}}};
    int64_t l_1838 = 0x7924F713FB69F9E0LL;
    uint32_t l_1839 = 0UL;
    int8_t *l_1842 = &g_1386;
    uint32_t l_2072 = 0x4F98D623L;
    const int32_t *l_2082 = (void*)0;
    int16_t l_2096 = 0xE6D2L;
    uint32_t *l_2107 = (void*)0;
    uint16_t **l_2110 = &g_2109;
    int32_t ****l_2124 = &g_1522;
    int32_t l_2134 = 0xF29737CBL;
    int32_t l_2156 = 0x3ECA7CFCL;
    uint32_t l_2164 = 7UL;
    int16_t l_2206 = 1L;
    uint32_t *l_2228 = &g_1750;
    int8_t l_2248 = (-4L);
    int16_t l_2249[4][6][1] = {{{8L},{(-2L)},{8L},{(-2L)},{8L},{(-2L)}},{{8L},{(-2L)},{8L},{(-2L)},{8L},{(-2L)}},{{8L},{(-2L)},{8L},{(-2L)},{8L},{(-2L)}},{{8L},{(-2L)},{8L},{(-2L)},{8L},{(-2L)}}};
    int32_t l_2258 = 0x0CBA8AA0L;
    uint8_t ****l_2282 = &g_1230[0][1][0];
    int64_t *l_2286 = &g_15;
    uint16_t l_2296 = 0x697EL;
    uint32_t l_2301 = 0x8ED8C8D3L;
    int8_t l_2308 = 0x63L;
    uint32_t l_2309[3];
    uint32_t l_2310[3];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_3[i] = 4UL;
    for (i = 0; i < 3; i++)
        l_2309[i] = 0xECB43AA7L;
    for (i = 0; i < 3; i++)
        l_2310[i] = 4294967295UL;
    if (((safe_unary_minus_func_int16_t_s(l_3[0])) <= func_4((safe_lshift_func_uint16_t_u_u((((***g_1857) = ((safe_rshift_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s(g_15, func_16(func_21(func_24(((*l_27)++), l_3[0]), g_34.f3), ((*l_1842) = ((++l_1839) , l_1839)), l_1838, l_1838))) >= (***g_844)) , 0x724EL), 6)) < g_2058)) < l_1838), g_617.f2)), l_1836[1][1][0], l_3[0], l_1834)))
    { 
        int16_t ***l_2060 = &g_1858;
        int32_t *l_2061 = (void*)0;
        int32_t *l_2062[4][7] = {{&g_33,&g_206[0][0][5],&g_33,&g_33,&g_206[0][0][5],&g_33,&g_33},{&g_206[0][0][5],&g_206[0][0][5],&g_168,&g_206[0][0][5],&g_206[0][0][5],&g_168,&g_206[0][0][5]},{&g_206[0][0][5],&g_33,&g_33,&g_206[0][0][5],&g_33,&g_33,&g_206[0][0][5]},{(void*)0,&g_206[0][0][5],(void*)0,(void*)0,&g_206[0][0][5],(void*)0,(void*)0}};
        int i, j;
        l_1836[0][1][0] |= (l_2060 == (void*)0);
    }
    else
    { 
        int16_t l_2063 = 0xC416L;
        int32_t *l_2064 = &g_654;
        int32_t *l_2065 = &g_33;
        int32_t *l_2066 = (void*)0;
        int32_t *l_2067 = (void*)0;
        int32_t *l_2068 = &g_33;
        int32_t *l_2069 = (void*)0;
        int32_t *l_2070 = &l_1834;
        int32_t *l_2071 = &l_1836[1][1][0];
        l_2072++;
    }
    if ((g_1203 > (safe_add_func_uint64_t_u_u(g_28, ((+(((((safe_lshift_func_uint16_t_u_s(((safe_mul_func_int16_t_s_s(((**g_1858) |= 0xF64CL), ((void*)0 == l_2082))) > l_1839), ((g_2083[5][1][0] = g_2083[5][1][0]) == &g_2084))) >= l_1838) >= l_1839) <= 9L) < l_1836[1][1][0])) , g_138)))))
    { 
        int64_t *l_2090 = &g_1118;
        int32_t l_2093[5][6][6] = {{{0L,0xBCD47B4CL,0L,0xD73F6327L,0x5F699E49L,0x4AD1D157L},{(-1L),0x7E7C5208L,0x629665A2L,2L,0xBCD47B4CL,0x32678CDCL},{0xC0EE97CBL,0x9038D9DCL,0xE97C8C40L,0x486F6E28L,0xDCF8F39DL,2L},{2L,0xB183A990L,0xBCD47B4CL,0L,5L,5L},{0xBCD47B4CL,0x4AD1D157L,0x4AD1D157L,0xBCD47B4CL,0x5CC99110L,(-1L)},{0x0D4845E0L,0L,0x176B2358L,1L,0x9038D9DCL,1L}},{{0x4AD1D157L,0xA7046F68L,0xDCF8F39DL,3L,0x9038D9DCL,(-1L)},{(-1L),0L,(-8L),0xC0EE97CBL,0x5CC99110L,0x486F6E28L},{0L,0x4AD1D157L,0x0D4845E0L,0x7E7C5208L,5L,(-3L)},{0x1153657CL,0xB183A990L,0xD73F6327L,(-1L),0xDCF8F39DL,0xEF0A01C8L},{0x5F699E49L,0x9038D9DCL,0x5CC99110L,(-2L),0xBCD47B4CL,(-2L)},{0xA7046F68L,0x7E7C5208L,0xA7046F68L,0x0E6D1387L,0x5F699E49L,0xC0EE97CBL}},{{0xD73F6327L,0xBCD47B4CL,0x7E7C5208L,0x5F699E49L,(-1L),1L},{0L,0x32678CDCL,(-2L),0x5F699E49L,0L,0x0E6D1387L},{0xD73F6327L,(-1L),0x3C5CF949L,0x0E6D1387L,3L,0L},{0xA7046F68L,0x3C5CF949L,0xEF0A01C8L,(-2L),0x629665A2L,0xDCF8F39DL},{0x5F699E49L,0x5CC99110L,5L,(-1L),1L,0L},{0x1153657CL,1L,0x9038D9DCL,0x7E7C5208L,0x7E7C5208L,0x9038D9DCL}},{{0L,0L,0x1153657CL,0xC0EE97CBL,0x32678CDCL,0L},{(-1L),0x5F699E49L,(-3L),3L,(-1L),0x1153657CL},{0x4AD1D157L,(-1L),(-3L),1L,0L,0L},{0x0D4845E0L,1L,0x1153657CL,0xBCD47B4CL,(-3L),0x9038D9DCL},{(-1L),0L,0x0E6D1387L,0x4AD1D157L,0x486F6E28L,0x1153657CL},{0x5F699E49L,(-1L),0L,0x629665A2L,2L,0x0D4845E0L}},{{2L,0xDCF8F39DL,0L,0x5F699E49L,0L,0xDCF8F39DL},{0x32678CDCL,0x629665A2L,0L,0xE97C8C40L,0x5CC99110L,1L},{0x486F6E28L,5L,(-8L),2L,(-1L),(-2L)},{0x0D4845E0L,5L,0x9038D9DCL,0L,0x5CC99110L,2L},{0x0E6D1387L,0x629665A2L,(-1L),0L,0L,(-8L)},{0xD73F6327L,0xDCF8F39DL,0xB183A990L,5L,2L,0L}}};
        uint16_t *l_2097 = &g_1340;
        uint16_t *l_2098 = (void*)0;
        uint16_t *l_2099 = &g_104;
        int32_t *l_2100 = &g_33;
        uint32_t *l_2106 = &l_3[0];
        uint32_t **l_2105[6][5] = {{&l_2106,&l_2106,&l_2106,&l_2106,&l_2106},{&l_2106,&l_2106,&l_2106,&l_2106,&l_2106},{&l_2106,&l_2106,&l_2106,&l_2106,&l_2106},{&l_2106,&l_2106,&l_2106,&l_2106,&l_2106},{&l_2106,&l_2106,&l_2106,&l_2106,&l_2106},{&l_2106,&l_2106,&l_2106,&l_2106,&l_2106}};
        struct S0 ***l_2121 = &g_1475;
        int64_t l_2129 = 0x1145CA234B868BB9LL;
        int32_t l_2130 = (-3L);
        uint32_t **l_2170 = (void*)0;
        uint32_t l_2184 = 0xAFFDF433L;
        int8_t l_2205 = (-8L);
        int16_t l_2207[1][4] = {{0x8910L,0x8910L,0x8910L,0x8910L}};
        uint16_t l_2210[4][7] = {{65535UL,5UL,0x29B2L,0x29B2L,5UL,65535UL,0UL},{0xB456L,0UL,0x30D6L,0x30D6L,0UL,0xB456L,1UL},{65535UL,5UL,0x29B2L,0x29B2L,5UL,65535UL,0UL},{0xB456L,0UL,0x30D6L,0x30D6L,0UL,0xB456L,1UL}};
        int i, j, k;
        (*l_2100) = ((safe_div_func_uint8_t_u_u(((l_3[0] ^ ((~((*l_2099) = ((*l_2097) = ((safe_lshift_func_uint8_t_u_s((((((*l_2090) ^= (*g_310)) == (((safe_rshift_func_int16_t_s_s(((1L | l_2093[3][2][4]) > (safe_lshift_func_int16_t_s_u(((l_2093[2][1][1] , (**g_1236)) == (void*)0), g_354))), l_2093[3][2][4])) , 0x6B049F98L) , l_2096)) , (**g_1005)) && 2UL), l_2093[3][2][4])) != l_1839)))) || l_2093[3][2][4])) == g_1460[1]), l_2093[3][2][4])) > 0L);
        if (((safe_add_func_int64_t_s_s((((safe_sub_func_int16_t_s_s((((((((**g_1236) = (void*)0) == (l_2107 = l_2100)) , (g_2108 != (l_2110 = (void*)0))) , (safe_rshift_func_int8_t_s_s(((safe_div_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u(((*g_2109) = (safe_sub_func_uint64_t_u_u((((*g_744) < ((l_2121 == ((safe_sub_func_int16_t_s_s(((((void*)0 != l_2124) , (void*)0) != (*g_864)), 0x7E5FL)) , &g_864)) > 1L)) <= (*l_2100)), l_3[0]))), (*l_2100))) == (*l_2100)) < g_62.f3), l_1836[0][1][0])) != (*g_475)), 4))) == l_1836[1][1][0]) >= (*l_2100)), 0x29E6L)) , (*l_2100)) , 0x778831B738C9D4DBLL), (*l_2100))) & 2L))
        { 
            int32_t *l_2125 = &l_1836[1][0][0];
            int32_t *l_2126 = &g_33;
            int32_t *l_2127 = (void*)0;
            int32_t *l_2128[2][1];
            uint8_t l_2131 = 0UL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_2128[i][j] = &g_206[0][0][5];
            }
            --l_2131;
        }
        else
        { 
            int8_t l_2135 = 0xDAL;
            int32_t l_2136 = (-1L);
            struct S0 l_2142 = {1UL,0x508CL,0UL,-1L,18446744073709551615UL,0xDABD6932L};
            int32_t **l_2157 = &l_2100;
            uint32_t l_2168 = 0x62D4478EL;
            uint32_t **l_2176 = &g_2084;
            uint32_t l_2227 = 4294967287UL;
            uint16_t l_2229 = 6UL;
            if (l_2134)
            { 
                uint16_t *l_2141 = &g_1340;
                const int32_t l_2144 = 1L;
                uint8_t **** const l_2147[5][4][3] = {{{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]},{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]}},{{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]},{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]}},{{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]},{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]}},{{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]},{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]}},{{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]},{(void*)0,(void*)0,(void*)0},{&g_1230[0][1][0],&g_1230[0][1][0],&g_1230[0][1][0]}}};
                uint32_t ***l_2171 = &l_2170;
                uint32_t **l_2173 = &g_2084;
                uint32_t ***l_2172 = &l_2173;
                uint32_t **l_2175 = &g_2084;
                uint32_t ***l_2174 = &l_2175;
                int i, j, k;
                for (g_138 = 0; (g_138 >= 0); g_138 -= 1)
                { 
                    int32_t l_2143 = 0x6D1886A8L;
                    int32_t *l_2158 = &l_1836[1][0][0];
                    (*l_2100) |= (((**g_1858) = 0xDCA5L) > l_2135);
                    l_2136 = (*l_2100);
                    (*l_2100) |= ((safe_sub_func_int32_t_s_s((safe_add_func_int32_t_s_s(((l_2141 == (l_2142 , (*g_2108))) & l_2143), ((void*)0 == (**g_1236)))), 0L)) <= l_2144);
                    if (l_2072)
                        goto lbl_2169;
                    (*l_2158) = ((safe_add_func_uint16_t_u_u((l_2147[2][1][1] == (*g_2028)), (((safe_add_func_int32_t_s_s((l_2136 = (safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s(((((*l_2099) |= (((((**g_1858) = ((l_2143 >= l_2142.f5) <= ((*l_2100) = (l_2144 != (safe_rshift_func_int8_t_s_s((0x2B418B64C8F81488LL ^ (l_2144 == 65535UL)), (*l_2100))))))) == 65526UL) & 0UL) , l_2156)) , (**g_1985)) == l_2157), l_2144)), (-10L)))), 0xCBA09F52L)) >= l_2143) != (*g_744)))) != 1UL);
                }
                if (l_2096)
                    goto lbl_2169;
lbl_2169:
                (**l_2157) = (((safe_add_func_uint16_t_u_u(65535UL, (l_3[0] <= ((safe_add_func_int32_t_s_s((**l_2157), ((((~((((l_2164 && (l_1834 = (safe_unary_minus_func_uint16_t_u((*g_2109))))) != (l_2168 = ((safe_div_func_int8_t_s_s(((void*)0 == &g_1645[0]), 0xAFL)) || (*l_2100)))) || 0x904070D7L) , (-1L))) && (**l_2157)) == 0x7C7DL) , 8UL))) != (**g_2108))))) , (*l_2100)) & (*l_2100));
                (**l_2157) = (((-1L) == ((l_2176 = ((*l_2174) = ((*l_2172) = ((*l_2171) = (g_2083[3][0][2] = l_2170))))) == (void*)0)) == ((safe_div_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(0x86L, ((((l_2141 == ((((g_2183 = g_2183) == &g_2029) != l_2144) , (void*)0)) <= (**l_2157)) <= (*l_2100)) ^ l_2184))) == g_2185), 0)), 1L)) <= 0xEEL));
            }
            else
            { 
                uint32_t l_2201 = 0x5EC10DABL;
                int32_t l_2211 = 0x3B5DCEF7L;
                if ((*l_2100))
                { 
                    int8_t l_2188[4][2] = {{0xD0L,1L},{0xD0L,1L},{0xD0L,1L},{0xD0L,1L}};
                    int16_t *l_2208 = (void*)0;
                    int16_t *l_2209[5][2] = {{&g_62.f1,&g_1837},{&g_62.f1,&g_62.f1},{&g_1837,&g_62.f1},{&g_62.f1,&g_1837},{&g_62.f1,&g_62.f1}};
                    int i, j;
                    l_2211 &= ((((safe_rshift_func_uint16_t_u_u((l_2188[1][0] && (*g_1950)), (safe_add_func_int64_t_s_s((((**l_2157) = ((**g_1858) = (safe_div_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((((l_2207[0][3] &= ((((safe_div_func_int64_t_s_s(((*l_2090) = ((**g_845) = (((safe_add_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((l_2201 || (((((**l_2176) &= (safe_rshift_func_int16_t_s_u((+((0xA5BB3819L <= 0xC483A21EL) > 6UL)), 13))) , (((l_2201 , 0xB256899E298A893DLL) > l_2205) , l_2201)) || l_2206) & (**l_2157))), 65527UL)) | (**l_2157)), l_2201)) & l_2156) ^ 18446744073709551611UL))), 0x25CF09F2C215E956LL)) <= (**l_2157)) || 0x24L) | 0x8FL)) < 6UL) , 65531UL), (*l_2100))), 0xCCL)))) != l_2142.f4), l_2210[3][0])))) <= l_2188[1][0]) < 18446744073709551615UL) != 0xD35A8015L);
                }
                else
                { 
                    int32_t **l_2212[4] = {&l_2100,&l_2100,&l_2100,&l_2100};
                    int32_t **l_2213[1];
                    int32_t **l_2214 = &l_2100;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2213[i] = (void*)0;
                    l_2093[3][2][4] |= (((**l_2157) != ((void*)0 != (**g_1985))) | (*l_2100));
                    (*l_2214) = (*g_1987);
                    l_2136 &= ((safe_rshift_func_int16_t_s_s((((*l_2097) = 6UL) <= (safe_lshift_func_int16_t_s_u(((**g_845) & (safe_add_func_int64_t_s_s((safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u((((*g_2109) ^ ((0x4B462390L != (safe_sub_func_int16_t_s_s(((l_2227 , ((*g_1005) = l_2228)) != &l_2201), 0x3B7FL))) < g_866.f2)) > l_2229), 0xCA61124DL)), (**g_1231))), 0x63936D8AA41A1D42LL))), l_2201))), (*g_475))) <= l_2142.f5);
                }
            }
        }
    }
    else
    { 
        int32_t l_2235 = (-8L);
        int32_t l_2238 = 0x85003A27L;
        int32_t l_2239 = 0xD463B884L;
        int32_t l_2240 = 0x58528566L;
        int32_t l_2241 = 0x2CE4E050L;
        int32_t l_2243 = 1L;
        int32_t l_2244 = 0xFFC1714FL;
        int32_t l_2245 = 0x0F1CFB72L;
        int32_t l_2247 = 0x2F9FDEBEL;
        int64_t l_2250 = 0xEC087532FE5E350DLL;
        int32_t l_2251 = 0x1AACF79FL;
        int32_t l_2252 = (-1L);
        int32_t l_2253 = (-8L);
        int32_t l_2254 = (-1L);
        int32_t l_2255 = 0xCA9D9993L;
        int32_t l_2257 = 0L;
        int32_t l_2259 = (-1L);
        int32_t l_2261 = 0x73C9C1D5L;
        int32_t l_2262 = 0x1AB2A2A5L;
        int32_t l_2263 = (-7L);
        int32_t l_2264 = 0xD779CF6AL;
        int32_t l_2265 = 0x6D91CFB1L;
        int32_t l_2266[1];
        int i;
        for (i = 0; i < 1; i++)
            l_2266[i] = (-8L);
        for (g_1160 = (-5); (g_1160 <= 15); g_1160 = safe_add_func_uint8_t_u_u(g_1160, 1))
        { 
            uint32_t ***l_2232 = (void*)0;
            uint32_t ****l_2233 = &g_1236;
            uint8_t l_2234 = 0x60L;
            int32_t *l_2236 = &g_654;
            int32_t *l_2237[5][5][7] = {{{&l_1836[1][1][0],&g_654,&l_1836[0][2][0],&g_654,&l_1836[1][1][0],&g_33,&g_168},{&g_168,&g_654,(void*)0,&g_654,(void*)0,&l_1836[1][1][0],(void*)0},{&g_654,(void*)0,(void*)0,&l_1836[0][2][0],&l_1836[0][2][0],&l_1836[0][2][0],&l_1836[0][2][0]},{&g_168,&g_654,&g_168,&l_1836[0][2][0],&l_1836[1][1][0],(void*)0,&l_1836[0][2][0]},{&l_1836[1][1][0],&l_2235,&l_1836[1][1][0],&g_33,&l_1836[0][2][0],&g_168,(void*)0}},{{&g_206[1][0][3],&g_168,(void*)0,&l_2235,&l_2235,(void*)0,&g_168},{(void*)0,&g_206[0][0][5],(void*)0,&g_206[1][0][3],&l_2235,&l_1836[0][2][0],&l_2235},{&g_654,&l_1836[1][1][0],&g_206[0][0][5],(void*)0,&l_1836[0][2][0],&l_1836[1][1][0],(void*)0},{&g_33,&l_1836[1][1][0],&g_206[1][0][3],&g_206[1][0][3],&l_1836[1][1][0],&g_33,&g_654},{&g_206[0][0][5],(void*)0,&g_206[1][0][3],&l_2235,&l_1836[0][2][0],&l_2235,&l_1836[1][1][0]}},{{&l_2235,&l_1836[0][2][0],&g_206[0][0][5],&g_33,(void*)0,&l_1836[1][1][0],(void*)0},{&l_1836[0][2][0],(void*)0,(void*)0,&l_1836[0][2][0],&l_1836[1][1][0],&l_2235,&l_1836[1][1][0]},{&l_1836[0][2][0],&l_1836[1][1][0],(void*)0,&l_1836[0][2][0],(void*)0,(void*)0,&g_206[1][0][3]},{&l_2235,&l_1836[1][1][0],&l_1836[1][1][0],&g_654,&g_206[0][0][5],&g_654,&l_1836[1][1][0]},{&g_206[0][0][5],&g_206[0][0][5],&g_168,&g_654,(void*)0,&g_654,(void*)0}},{{&g_33,&g_168,(void*)0,(void*)0,&l_2235,(void*)0,&l_1836[1][1][0]},{&g_654,&l_2235,(void*)0,(void*)0,(void*)0,&l_2235,&g_654},{(void*)0,&g_654,&l_1836[0][2][0],(void*)0,&g_206[0][0][5],&l_1836[1][1][0],(void*)0},{&g_206[1][0][3],(void*)0,&l_1836[1][1][0],(void*)0,(void*)0,&l_2235,&l_2235},{&l_1836[1][1][0],&g_654,&l_1836[0][2][0],&g_654,&l_1836[1][1][0],&g_33,&g_168}},{{&g_168,&g_654,(void*)0,&g_654,(void*)0,&l_1836[1][1][0],(void*)0},{&g_654,(void*)0,(void*)0,&l_1836[0][2][0],&l_1836[0][2][0],&l_1836[0][2][0],&l_1836[0][2][0]},{&g_168,&g_654,&g_168,&l_1836[0][2][0],&l_1836[1][1][0],(void*)0,&l_1836[0][2][0]},{&l_1836[1][1][0],&l_2235,&l_1836[1][1][0],&g_33,&l_1836[0][2][0],&g_168,(void*)0},{&g_206[1][0][3],&g_168,(void*)0,&l_2235,&l_2235,(void*)0,&g_168}}};
            int16_t l_2260 = 0xFB3EL;
            uint8_t l_2267 = 0x51L;
            int i, j, k;
            (*l_2233) = l_2232;
            if (l_2234)
                continue;
            ++l_2267;
            for (g_479 = 0; (g_479 != (-29)); g_479 = safe_sub_func_uint32_t_u_u(g_479, 1))
            { 
                struct S0 **l_2285 = &g_616;
                int32_t l_2287 = 1L;
                for (l_2239 = (-25); (l_2239 > (-8)); ++l_2239)
                { 
                    (**g_585) = (***l_2124);
                }
                l_2253 &= ((((*l_2236) |= (l_2249[1][4][0] > (func_24((safe_add_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s(((safe_div_func_int64_t_s_s((((safe_lshift_func_uint8_t_u_s((((*l_2228) &= l_2262) , (((*g_475) |= (0x12995DE0A7F44193LL <= ((void*)0 != l_2282))) ^ ((safe_mul_func_uint8_t_u_u(((((((*g_1474) = l_2285) == (void*)0) , (*g_1950)) , l_2286) == (void*)0), 1UL)) ^ 0x602CL))), 2)) , l_2261) & 0xC77AL), l_2235)) ^ 0x4F9DL), l_2266[0])) != 0x50626E92L), l_2238)), l_2249[2][3][0]) , g_866.f2))) || (**g_1005)) & (**g_1005));
                l_2287 = l_2287;
            }
        }
    }
    (*g_227) = (void*)0;
    l_2310[0] &= (((safe_rshift_func_int16_t_s_s(((*g_2028) == (*g_2028)), (safe_mod_func_int64_t_s_s(((safe_add_func_uint32_t_u_u(l_2072, (safe_mul_func_uint8_t_u_u(((*g_2109) <= ((l_2296 == (safe_add_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(l_2301, (safe_mod_func_uint16_t_u_u((safe_add_func_int8_t_s_s(((*l_1842) = (safe_mod_func_int64_t_s_s((l_2301 || (**g_1231)), 0xED50B1A535FD8686LL))), (**g_1231))), 0xC5E5L)))) < l_2301), 0x1FC0L))) <= (**g_845))), (**g_1231))))) == 0x17B7L), l_2308)))) < 0x688C5EF6364E2785LL) != l_2309[1]);
    return l_2156;
}



static int16_t  func_4(uint16_t  p_5, int64_t  p_6, int8_t  p_7, int8_t  p_8)
{ 
    uint32_t l_2059 = 0x828E5972L;
    l_2059 |= p_5;
    return p_7;
}



static int8_t  func_16(uint8_t  p_17, int8_t  p_18, const uint16_t  p_19, uint64_t  p_20)
{ 
    int16_t **l_1850[3][5] = {{&g_475,(void*)0,(void*)0,&g_475,(void*)0},{&g_222[0][1],&g_222[0][1],&g_222[0][1],&g_222[0][1],&g_222[0][1]},{(void*)0,&g_475,(void*)0,(void*)0,&g_475}};
    int32_t l_1861[2];
    struct S0 l_1935 = {0xE5BC425BL,-9L,65535UL,0L,2UL,0x99DB65A7L};
    int8_t *l_1948 = (void*)0;
    int32_t l_2026 = 0xE7672C19L;
    int32_t *l_2027 = &l_2026;
    int64_t **l_2048 = &g_310;
    uint32_t l_2050 = 0UL;
    int32_t *l_2051 = &g_33;
    int32_t *l_2052 = &g_206[0][0][3];
    int32_t *l_2053 = &g_206[0][0][5];
    int32_t *l_2054[1];
    uint32_t l_2055[1][4];
    int i, j;
    for (i = 0; i < 2; i++)
        l_1861[i] = 0x1766888EL;
    for (i = 0; i < 1; i++)
        l_2054[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_2055[i][j] = 4294967295UL;
    }
    for (g_617.f4 = 17; (g_617.f4 != 38); g_617.f4 = safe_add_func_uint8_t_u_u(g_617.f4, 1))
    { 
        int32_t *l_1845 = &g_206[1][0][4];
        l_1845 = ((**g_585) = (**g_585));
    }
    for (g_1676 = 0; (g_1676 >= 0); g_1676 -= 1)
    { 
        uint16_t l_1847 = 0xAD8CL;
        uint8_t **l_1848 = (void*)0;
        uint32_t *l_1870 = &g_652.f4;
        uint32_t *l_1873 = &g_1764;
        int32_t l_1883 = 0xE8AD4973L;
        int32_t l_1884[2];
        uint32_t ** const *l_1917[7][5] = {{&g_1005,&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005,&g_1005}};
        uint32_t ** const **l_1916[4][3][6] = {{{&l_1917[5][0],&l_1917[5][0],&l_1917[1][4],&l_1917[4][4],&l_1917[2][3],&l_1917[0][4]},{&l_1917[5][0],(void*)0,&l_1917[4][4],(void*)0,&l_1917[5][0],&l_1917[2][4]},{&l_1917[5][0],&l_1917[2][4],&l_1917[2][3],&l_1917[5][0],&l_1917[0][4],&l_1917[5][0]}},{{&l_1917[5][0],&l_1917[5][0],&l_1917[0][4],&l_1917[2][4],&l_1917[5][0],&l_1917[5][0]},{&l_1917[2][0],&l_1917[2][3],&l_1917[2][3],&l_1917[2][0],&l_1917[5][0],&l_1917[2][4]},{&l_1917[5][0],&l_1917[4][4],&l_1917[4][4],&l_1917[4][1],(void*)0,&l_1917[0][4]}},{{&l_1917[4][4],&l_1917[5][0],&l_1917[1][4],&l_1917[5][0],(void*)0,&l_1917[5][0]},{&l_1917[5][0],&l_1917[4][4],&l_1917[5][0],&l_1917[4][0],&l_1917[5][0],&l_1917[5][0]},{&l_1917[2][4],&l_1917[2][3],&l_1917[5][0],&l_1917[0][4],&l_1917[5][0],&l_1917[5][0]}},{{&l_1917[4][1],&l_1917[5][0],&l_1917[4][0],&l_1917[0][4],&l_1917[0][4],&l_1917[4][0]},{&l_1917[2][4],&l_1917[2][4],&l_1917[4][4],&l_1917[4][0],&l_1917[5][0],&l_1917[5][0]},{&l_1917[5][0],(void*)0,&l_1917[2][4],&l_1917[5][0],&l_1917[2][3],&l_1917[4][4]}}};
        int16_t *l_1936 = &g_652.f1;
        uint32_t ****l_1944[2];
        int32_t *** const *l_1989 = &g_1522;
        int32_t *** const **l_1988 = &l_1989;
        const uint8_t *l_2034 = &g_354;
        const uint8_t **l_2033[7] = {&l_2034,&l_2034,&l_2034,&l_2034,&l_2034,&l_2034,&l_2034};
        const uint8_t ***l_2032 = &l_2033[3];
        const uint8_t ****l_2031 = &l_2032;
        const uint8_t *****l_2030 = &l_2031;
        struct S0 *l_2035 = &g_2036;
        uint32_t *l_2040 = &l_1935.f4;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1884[i] = (-1L);
        for (i = 0; i < 2; i++)
            l_1944[i] = &g_1236;
    }
    (*l_2027) = 0x2697A7DEL;
    --l_2055[0][2];
    return (*l_2051);
}



static uint8_t  func_21(struct S0  p_22, int8_t  p_23)
{ 
    uint16_t *l_47[2][4] = {{&g_48,(void*)0,(void*)0,&g_48},{(void*)0,&g_48,(void*)0,(void*)0}};
    int32_t l_49 = 0x719C29AEL;
    int32_t l_50 = (-5L);
    uint64_t *l_58[2][5] = {{(void*)0,(void*)0,&g_28,(void*)0,(void*)0},{&g_28,(void*)0,&g_28,&g_28,(void*)0}};
    int16_t *l_61 = &g_34.f1;
    int32_t l_1286 = 0x8EFA8ACCL;
    uint64_t *l_1291 = &g_1066[0][0][0];
    int32_t l_1324[4][3] = {{(-3L),0L,(-3L)},{2L,2L,2L},{(-3L),0L,(-3L)},{2L,2L,2L}};
    int32_t l_1336 = 0L;
    int32_t l_1338 = 0x2C82EC97L;
    int64_t l_1367 = 0L;
    int32_t *l_1370[5][1][3] = {{{&g_33,&g_206[0][0][5],&g_33}},{{&g_33,&g_206[0][0][4],&g_206[0][0][5]}},{{&g_206[0][0][4],&g_33,&g_33}},{{&g_206[0][0][5],&g_33,&g_654}},{{(void*)0,&g_206[0][0][4],(void*)0}}};
    uint64_t l_1394 = 0x8208C9CF3E1DC0A2LL;
    uint32_t l_1421 = 0x3E1761CBL;
    int8_t l_1426 = 0x11L;
    uint8_t **l_1436 = &g_744;
    int16_t l_1518 = (-2L);
    int32_t l_1562 = 0x12DA5FECL;
    int64_t l_1563 = 0x6DF27C4C5A41A126LL;
    const int64_t l_1588 = 1L;
    uint32_t l_1589 = 0x659EA6E8L;
    int32_t l_1605[2];
    int16_t l_1607[1][1];
    int32_t l_1608 = (-3L);
    uint32_t l_1609 = 4294967290UL;
    uint32_t l_1623 = 0UL;
    int64_t **l_1642 = &g_310;
    int8_t l_1667[5] = {0x3BL,0x3BL,0x3BL,0x3BL,0x3BL};
    int16_t l_1669[3];
    int32_t l_1670 = 0x09C0C023L;
    int32_t l_1671 = (-1L);
    uint64_t l_1672[6][3][1] = {{{0xC2962D794177AE29LL},{0x94F638698373C06ALL},{0xC2962D794177AE29LL}},{{0x94F638698373C06ALL},{0xC2962D794177AE29LL},{0x94F638698373C06ALL}},{{0xC2962D794177AE29LL},{0x94F638698373C06ALL},{0xC2962D794177AE29LL}},{{0x94F638698373C06ALL},{0xC2962D794177AE29LL},{0x94F638698373C06ALL}},{{0xC2962D794177AE29LL},{0x94F638698373C06ALL},{0xC2962D794177AE29LL}},{{0x94F638698373C06ALL},{0xC2962D794177AE29LL},{0x94F638698373C06ALL}}};
    int64_t l_1691[3][7][3] = {{{0x4055331C091A8FD2LL,0x419FF9EBC59FB379LL,0x299FAA5AAA7A682FLL},{0x42A72B343269FD04LL,0x42A72B343269FD04LL,0x37FA4F595690DAA3LL},{0x4055331C091A8FD2LL,0x419FF9EBC59FB379LL,0x299FAA5AAA7A682FLL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL}},{{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL}},{{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL},{0xE29FC8F819A47FCELL,0xE29FC8F819A47FCELL,0x42A72B343269FD04LL},{0xEE62E6854D16EEAELL,(-1L),0x4055331C091A8FD2LL}}};
    int32_t l_1692 = 1L;
    int32_t l_1694 = 0x667D43D5L;
    uint8_t l_1696[6];
    int16_t l_1716 = 0x6250L;
    uint32_t ***l_1749[6][4][4] = {{{&g_1005,&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,&g_1005,(void*)0},{&g_1005,(void*)0,(void*)0,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005}},{{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005}},{{&g_1005,(void*)0,&g_1005,(void*)0},{&g_1005,&g_1005,(void*)0,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005}},{{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,(void*)0,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,(void*)0}},{{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,(void*)0}},{{&g_1005,&g_1005,(void*)0,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005,&g_1005}}};
    const uint32_t *l_1763 = &g_652.f0;
    const uint32_t **l_1762 = &l_1763;
    int32_t l_1795 = 0xF34BDAC8L;
    uint32_t l_1805 = 4294967295UL;
    struct S0 l_1814 = {0xD86053C1L,0xB3F5L,0x4DD3L,0xA5DEB7CA390A4143LL,0x40280C15L,0xE95444D7L};
    uint64_t l_1818 = 0UL;
    uint64_t l_1829[3];
    int32_t l_1830 = (-1L);
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1605[i] = 8L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1607[i][j] = 6L;
    }
    for (i = 0; i < 3; i++)
        l_1669[i] = 0x5119L;
    for (i = 0; i < 6; i++)
        l_1696[i] = 0xF7L;
    for (i = 0; i < 3; i++)
        l_1829[i] = 18446744073709551610UL;
    return (*g_744);
}



static struct S0  func_24(uint64_t  p_25, uint16_t  p_26)
{ 
    int16_t l_31 = 0xADD5L;
    int32_t *l_32 = &g_33;
    (*l_32) |= l_31;
    return g_34;
}



static uint64_t  func_39(int8_t  p_40, int16_t  p_41, struct S0  p_42, uint16_t  p_43, const uint64_t * p_44)
{ 
    uint32_t l_63[1];
    int32_t l_103 = 0L;
    uint16_t *l_105[1][2][1];
    int32_t l_714 = 0x9D981072L;
    int32_t l_715 = 0xCA9F530EL;
    int32_t l_717 = (-1L);
    int32_t l_719 = 0xD56AD2DCL;
    int32_t l_720 = (-1L);
    int32_t l_726 = 8L;
    int32_t l_729 = (-1L);
    int32_t l_730 = 0x9C2F5D55L;
    int32_t l_731[4][4] = {{0x371167D8L,0x371167D8L,0xA6F0DEB8L,0x371167D8L},{0x371167D8L,(-1L),(-1L),0x371167D8L},{(-1L),0x371167D8L,(-1L),(-1L)},{0x371167D8L,0x371167D8L,0xA6F0DEB8L,0x371167D8L}};
    int16_t l_733[2][4] = {{0x2E52L,0x2E52L,0x2E52L,0x2E52L},{0x2E52L,0x2E52L,0x2E52L,0x2E52L}};
    uint8_t l_735 = 0xAEL;
    int32_t ***l_781 = (void*)0;
    int32_t ****l_780 = &l_781;
    uint64_t l_797[4] = {7UL,7UL,7UL,7UL};
    uint8_t * const *l_823 = (void*)0;
    uint8_t * const **l_822[7][4];
    uint16_t l_833 = 1UL;
    uint32_t *l_836 = &g_163;
    const int32_t l_915 = 0x8D8B4286L;
    uint64_t l_940 = 0xC7FC9D1938778644LL;
    uint16_t l_978 = 0x4A3EL;
    uint32_t l_1011 = 18446744073709551615UL;
    uint8_t l_1188 = 0UL;
    uint8_t l_1260 = 0UL;
    uint32_t ***l_1283 = &g_1005;
    int8_t *l_1285 = &g_446;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_63[i] = 1UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_105[i][j][k] = &g_48;
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
            l_822[i][j] = &l_823;
    }
lbl_837:
    for (g_48 = 0; (g_48 <= 0); g_48 += 1)
    { 
        uint64_t l_100 = 0xEBC4FF04DBB371DALL;
        int32_t l_657 = (-1L);
        int64_t l_700 = 0xA31024F38A70F43BLL;
        int32_t l_702 = 0L;
        int32_t l_704 = 0x8FEC265BL;
        int32_t l_712[2][1][7] = {{{0x844C90AFL,0xD4AD36CEL,0xD4AD36CEL,0x844C90AFL,0xD4AD36CEL,0xD4AD36CEL,0x844C90AFL}},{{0xD4AD36CEL,0x844C90AFL,0xD4AD36CEL,0xD4AD36CEL,0x844C90AFL,0x53D3C698L,0x53D3C698L}}};
        int32_t l_732 = 1L;
        int32_t ****l_782 = &l_781;
        uint8_t l_793 = 0xEEL;
        int i, j, k;
        if (l_63[0])
            break;
        for (g_62.f1 = 0; (g_62.f1 >= 0); g_62.f1 -= 1)
        { 
            struct S0 l_99 = {4294967295UL,0xDE67L,0xDABFL,0x61B24C01D5BC3FA0LL,1UL,0x1CC38464L};
            int64_t *l_101[4][1];
            int32_t *l_653 = &g_654;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_101[i][j] = &g_102;
            }
        }
        for (g_652.f1 = 0; (g_652.f1 <= 0); g_652.f1 += 1)
        { 
            struct S0 *l_663 = &g_62;
            int32_t l_665 = 0xB1CEE2AFL;
            int32_t l_666 = (-10L);
            int32_t l_667 = 1L;
            uint8_t l_668[6] = {252UL,252UL,0x61L,252UL,252UL,0x61L};
            const int32_t **l_687 = (void*)0;
            const int32_t ***l_688 = (void*)0;
            const int32_t ***l_689 = &l_687;
            int32_t **l_690 = &g_228;
            int32_t ***l_691 = (void*)0;
            int32_t ***l_692 = &l_690;
            int8_t *l_693 = &g_138;
            int8_t *l_694 = &g_446;
            uint32_t l_705 = 0x2B6C3E2BL;
            int32_t l_709 = 0x5B7D2482L;
            int32_t l_710 = (-5L);
            int32_t l_711 = 1L;
            int32_t l_718 = 0x7D638A3FL;
            int32_t l_721 = 1L;
            int32_t l_724 = 6L;
            int32_t l_725 = (-10L);
            int32_t l_727 = 0L;
            int32_t l_728[2][5];
            int32_t l_752 = 1L;
            uint32_t l_766 = 0x013F8B86L;
            int32_t ****l_783 = (void*)0;
            int16_t l_792 = 0x08C6L;
            uint16_t l_815 = 0x8E09L;
            int32_t *l_817 = &l_710;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_728[i][j] = 0x98647DE1L;
            }
            if ((((safe_mul_func_int16_t_s_s(((void*)0 == &g_585), 65535UL)) == ((+((safe_rshift_func_int8_t_s_u(((void*)0 != l_663), 7)) <= ((((*g_310) && l_63[0]) > g_282[0][0]) , 65535UL))) , 0x1060FF8D48A8AFF2LL)) , 0L))
            { 
                int32_t *l_664[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_664[i] = &g_33;
                l_668[1]--;
            }
            else
            { 
                const int32_t *l_672 = &g_673[0][1][1];
                const int32_t **l_671 = &l_672;
                const int32_t *l_675[3];
                const int32_t **l_674 = &l_675[0];
                int i;
                for (i = 0; i < 3; i++)
                    l_675[i] = &g_33;
                (*l_674) = ((*l_671) = &l_657);
            }
            if ((safe_mul_func_uint8_t_u_u(0x53L, (((safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(g_34.f1, g_347[5])), (safe_unary_minus_func_int32_t_s((p_42.f4 <= ((((l_103 = ((*l_694) = (p_40 = ((*l_693) = (((safe_add_func_uint8_t_u_u(1UL, ((safe_mul_func_int16_t_s_s((((*l_689) = l_687) == ((*l_692) = l_690)), p_42.f2)) || g_104))) != 0x9DCE4497L) , 0xDFL))))) || (-10L)) , g_617.f4) | l_63[0])))))) < l_657) , 4L))))
            { 
                int32_t l_701 = (-3L);
                int32_t l_703 = 0xABDCA713L;
                int32_t l_713 = 1L;
                int32_t l_716 = 0x86F2CBECL;
                int32_t l_722 = 0xFE3AE254L;
                int32_t l_723[6] = {(-6L),(-6L),(-6L),(-6L),(-6L),(-6L)};
                uint8_t *l_745[1][2][3] = {{{&g_288,&g_288,&l_668[2]},{&g_288,&g_288,&l_668[2]}}};
                int32_t l_751 = 0L;
                int i, j, k;
                for (g_155 = 0; (g_155 >= 0); g_155 -= 1)
                { 
                    int32_t *l_695 = &g_206[0][0][5];
                    int32_t *l_696 = (void*)0;
                    int32_t *l_697 = &g_654;
                    int32_t *l_698 = &l_103;
                    int32_t *l_699[6] = {(void*)0,(void*)0,&g_206[0][0][5],(void*)0,(void*)0,&g_206[0][0][5]};
                    int i;
                    --l_705;
                    return g_652.f1;
                }
                for (g_62.f1 = 0; (g_62.f1 >= 0); g_62.f1 -= 1)
                { 
                    int32_t *l_708[4] = {&l_657,&l_657,&l_657,&l_657};
                    int32_t l_734 = 0L;
                    uint8_t **l_746 = &l_745[0][1][2];
                    struct S0 **l_753 = &l_663;
                    int i, j, k;
                    l_735++;
                    if (l_63[g_652.f1])
                        continue;
                    l_730 = (safe_add_func_uint32_t_u_u(((l_723[2] <= ((p_43 = 0x30B0L) == ((safe_rshift_func_uint16_t_u_s((((safe_rshift_func_uint16_t_u_s(g_163, 5)) || ((p_42.f4 && ((g_744 = &g_354) == ((*l_746) = l_745[0][0][2]))) == (safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((0x6AL >= l_63[0]) || l_751), g_673[0][1][1])), p_42.f1)))) & g_354), (*g_475))) , 0x29C9L))) , g_104), l_752));
                    (*l_753) = (void*)0;
                }
            }
            else
            { 
                uint64_t l_754[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_754[i] = 0xD4C323593E1E2B13LL;
                for (g_163 = 0; (g_163 <= 0); g_163 += 1)
                { 
                    return g_652.f1;
                }
                for (g_617.f1 = 0; (g_617.f1 <= 0); g_617.f1 += 1)
                { 
                    uint64_t *l_768 = (void*)0;
                    uint64_t **l_767 = &l_768;
                    int32_t l_771 = 1L;
                    int32_t ****l_779[1];
                    int32_t *****l_778[5];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_779[i] = &l_692;
                    for (i = 0; i < 5; i++)
                        l_778[i] = &l_779[0];
                    l_754[1]++;
                    l_732 = (safe_sub_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s(g_62.f5, 4)) <= (((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((+(((p_40 , 0xBD1B1A094EDFC30FLL) <= l_766) != (((*l_767) = &g_282[2][1]) != p_44))), ((safe_sub_func_int64_t_s_s((*g_310), 0L)) , 65532UL))), l_771)) & p_40) == g_347[5])) , g_617.f0), p_42.f3));
                    l_732 = ((safe_lshift_func_int16_t_s_s(l_771, 11)) > (safe_mod_func_int8_t_s_s((((*g_744) = (safe_sub_func_int16_t_s_s(((*g_475) = ((l_780 = &l_691) != (l_783 = l_782))), (safe_lshift_func_uint8_t_u_s((((6UL | p_42.f0) ^ 0x5072C2FDL) && ((safe_sub_func_uint64_t_u_u(7UL, g_138)) > 0xDB5FL)), 0))))) < p_42.f3), 248UL)));
                }
                (*l_689) = (void*)0;
            }
            for (g_33 = 0; (g_33 <= 0); g_33 += 1)
            { 
                int8_t l_788 = 0xFEL;
                int32_t l_789[4];
                int32_t l_796 = 0x6C990AEEL;
                uint32_t l_816 = 0x2AFEC726L;
                int i;
                for (i = 0; i < 4; i++)
                    l_789[i] = 0xF352837EL;
                if (l_788)
                { 
                    int32_t *l_790 = &l_729;
                    int32_t *l_791[2][3] = {{&l_725,&l_665,&l_665},{&l_725,&l_665,&l_665}};
                    const uint64_t *l_811 = &g_28;
                    const uint64_t **l_810 = &l_811;
                    int32_t *l_814 = &g_155;
                    int i, j;
                    l_789[1] = p_42.f5;
                    ++l_793;
                    l_797[3]++;
                    l_816 ^= (safe_div_func_int16_t_s_s((((*l_814) ^= ((safe_mod_func_uint16_t_u_u((((((*l_790) = (safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((*l_790), ((void*)0 != l_810))), ((g_617.f0 == (safe_sub_func_int64_t_s_s((p_42.f5 || p_42.f3), ((*g_744) != (*l_790))))) , p_40))), 2L))) ^ p_40) <= p_42.f1) != g_617.f0), 65528UL)) < p_41)) , l_815), 1L));
                    l_719 = p_42.f0;
                }
                else
                { 
                    (**g_585) = (**g_585);
                    (*g_227) = (*g_227);
                }
            }
            (*l_817) &= g_62.f4;
        }
    }
lbl_1120:
    if ((g_282[0][0] == (safe_mod_func_int8_t_s_s((((((safe_div_func_uint16_t_u_u(((((l_822[6][2] != &l_823) < (4294967295UL && (safe_add_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_s((-1L), (!(safe_add_func_uint64_t_u_u((((*l_836) &= (safe_rshift_func_uint8_t_u_s(l_833, (safe_add_func_uint8_t_u_u(((g_288 && p_42.f3) , (*g_744)), (*g_744)))))) > p_42.f5), g_347[4]))))) < p_42.f3) && p_42.f1) , p_42.f4), l_720)))) | p_41) & p_41), 0xF8C1L)) > p_43) == p_42.f1) , 65527UL) >= p_40), p_42.f3))))
    { 
        int32_t *l_838 = &g_654;
        if (p_42.f4)
            goto lbl_837;
        (*g_227) = (**g_585);
        (*l_838) = p_43;
    }
    else
    { 
        int64_t ** const l_847 = (void*)0;
        int64_t ** const *l_846 = &l_847;
        int32_t l_848 = 9L;
        int16_t **l_859 = &g_222[0][1];
        const struct S0 *l_863 = &g_62;
        const struct S0 **l_862 = &l_863;
        int32_t l_872 = 0x63D9E6C4L;
        uint32_t l_891 = 0x6B5C52BAL;
        int32_t l_925 = 0x6FE6172FL;
        int32_t l_930 = 0xF8D29704L;
        int32_t l_933 = (-1L);
        int32_t l_934 = 0x2179E593L;
        int32_t l_935[2];
        int32_t l_938 = (-1L);
        uint32_t l_948 = 0x23A7E3D7L;
        uint32_t l_1013 = 1UL;
        uint8_t **l_1022 = (void*)0;
        int i;
        for (i = 0; i < 2; i++)
            l_935[i] = 0x9984756CL;
        for (g_33 = 1; (g_33 > 20); g_33++)
        { 
            for (l_833 = 7; (l_833 > 26); l_833 = safe_add_func_int32_t_s_s(l_833, 2))
            { 
                return g_168;
            }
            l_848 = (safe_unary_minus_func_int32_t_s((g_844 == (l_846 = &g_845))));
        }
        for (g_652.f1 = 2; (g_652.f1 >= 0); g_652.f1 -= 1)
        { 
            int32_t l_853[5][7] = {{9L,0xDD1A58E8L,9L,0xF360B5C7L,0x8248AE00L,0x8248AE00L,0xF360B5C7L},{9L,0xDD1A58E8L,9L,0xF360B5C7L,0x8248AE00L,0x8248AE00L,0xF360B5C7L},{9L,0xDD1A58E8L,9L,0xF360B5C7L,0x8248AE00L,0x8248AE00L,0xF360B5C7L},{9L,0xDD1A58E8L,9L,0xF360B5C7L,0x8248AE00L,0x8248AE00L,0xF360B5C7L},{9L,0xDD1A58E8L,9L,0xF360B5C7L,0x8248AE00L,0x8248AE00L,0xF360B5C7L}};
            int16_t ***l_860 = &l_859;
            uint8_t *l_958 = &g_354;
            int32_t l_976[3];
            int16_t *l_977 = &l_733[1][0];
            uint8_t l_987 = 2UL;
            int32_t *l_988[2];
            int32_t ***l_1012 = &g_227;
            int i, j;
            for (i = 0; i < 3; i++)
                l_976[i] = 0xE55E6137L;
            for (i = 0; i < 2; i++)
                l_988[i] = &g_33;
        }
        for (p_41 = (-22); (p_41 > (-1)); ++p_41)
        { 
            uint32_t l_1029 = 0xAA0342D6L;
            l_1029 &= l_872;
            if (p_42.f5)
                break;
        }
    }
lbl_1033:
    g_206[0][0][5] = ((safe_rshift_func_uint8_t_u_s((*g_744), 0)) , 0x3D79A5A6L);
    for (g_288 = 0; (g_288 <= 3); g_288 += 1)
    { 
        uint16_t l_1080[7][5] = {{9UL,9UL,0x81F8L,9UL,9UL},{4UL,65534UL,4UL,4UL,65534UL},{9UL,65535UL,65535UL,9UL,65535UL},{65534UL,65534UL,8UL,65534UL,65534UL},{65535UL,9UL,65535UL,65535UL,9UL},{65534UL,4UL,4UL,65534UL,4UL},{9UL,9UL,0x81F8L,9UL,9UL}};
        uint64_t l_1090 = 0UL;
        int32_t *l_1108[3][7][3] = {{{(void*)0,&g_479,(void*)0},{&g_479,&g_479,&g_479},{(void*)0,&g_479,&g_479},{&g_479,&g_155,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_479,&g_479,(void*)0},{(void*)0,(void*)0,&g_479}},{{&g_479,&g_479,&g_479},{&g_479,(void*)0,(void*)0},{&g_479,&g_155,&g_479},{(void*)0,&g_479,(void*)0},{&g_479,&g_479,&g_479},{(void*)0,&g_479,&g_479},{&g_479,&g_155,(void*)0}},{{(void*)0,(void*)0,(void*)0},{&g_479,&g_479,(void*)0},{(void*)0,(void*)0,&g_479},{&g_479,&g_479,&g_479},{&g_479,(void*)0,(void*)0},{&g_479,&g_155,&g_479},{(void*)0,&g_479,(void*)0}}};
        int32_t l_1126 = 0L;
        int32_t l_1127 = 1L;
        int32_t l_1148 = 0x93A9EF7AL;
        int32_t l_1152 = (-1L);
        int32_t l_1156 = 0x6EA346F4L;
        int32_t l_1158 = 0x0321E436L;
        int32_t l_1159[2][3] = {{0xF23C1B8EL,0x6D3B17AEL,0xF23C1B8EL},{0xF23C1B8EL,0x6D3B17AEL,0xF23C1B8EL}};
        struct S0 l_1200[1] = {{0x6E8B1BC4L,0x785DL,0x4F0CL,0xD06A92357FA4FC1CLL,1UL,-7L}};
        uint32_t ***l_1235 = &g_1005;
        int64_t l_1263 = (-10L);
        int8_t *l_1284 = &g_446;
        int i, j, k;
        if ((0xCF4A6BD6L < (((void*)0 == (*g_585)) , (g_673[0][5][1] >= (~0x4188ECE8C1CD40A0LL)))))
        { 
            if (l_720)
                goto lbl_1033;
            for (l_978 = 0; (l_978 <= 3); l_978 += 1)
            { 
                int32_t *l_1034 = &l_729;
                (*l_1034) = p_42.f2;
            }
            l_715 ^= 0L;
        }
        else
        { 
            uint32_t l_1037 = 0xE34F3B48L;
            int8_t l_1046 = (-1L);
            uint8_t ***l_1079 = (void*)0;
            int16_t l_1086[7][3] = {{(-1L),0xEFACL,0xD7DAL},{(-1L),(-1L),0xEFACL},{0xA2D5L,0xEFACL,0xEFACL},{0xEFACL,0xCA96L,0xD7DAL},{0xA2D5L,0xCA96L,0xA2D5L},{0xEFACL,0xA2D5L,0xCA96L},{0xEFACL,0xEFACL,0xA2D5L}};
            int32_t l_1088[7][3];
            int8_t *l_1109 = &g_138;
            uint16_t l_1129 = 0x2299L;
            uint8_t *****l_1138 = (void*)0;
            int64_t l_1149 = (-2L);
            uint16_t l_1202[3][4][1] = {{{0xF157L},{0x1C1AL},{0x73FCL},{0x1C1AL}},{{0xF157L},{65533UL},{0xF157L},{0x1C1AL}},{{0x73FCL},{0x1C1AL},{0xF157L},{65533UL}}};
            const int64_t l_1256[5] = {0xECED8AEA74119089LL,0xECED8AEA74119089LL,0xECED8AEA74119089LL,0xECED8AEA74119089LL,0xECED8AEA74119089LL};
            int8_t l_1259 = 0L;
            int8_t l_1277 = 0xAFL;
            int i, j, k;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1088[i][j] = 0L;
            }
            for (p_43 = 0; (p_43 <= 3); p_43 += 1)
            { 
                struct S0 ** const l_1036 = (void*)0;
                struct S0 ** const *l_1035 = &l_1036;
                int32_t l_1049 = 0x9049AFD6L;
                int8_t *l_1069 = &g_138;
                int8_t l_1070 = 0x56L;
                int32_t l_1085 = 0x6E6EC2D6L;
                int32_t l_1089[2];
                uint8_t ****l_1093 = (void*)0;
                struct S0 **l_1095 = (void*)0;
                struct S0 **l_1096 = &g_616;
                int i;
                for (i = 0; i < 2; i++)
                    l_1089[i] = 0x5712D269L;
                if ((l_1035 != &g_864))
                { 
                    g_654 ^= l_1037;
                }
                else
                { 
                    uint32_t ***l_1039 = &g_1005;
                    uint32_t ****l_1038 = &l_1039;
                    (*l_1038) = &g_1005;
                    l_1049 |= (((safe_mul_func_uint16_t_u_u((g_34.f2 != 18446744073709551615UL), (0x21F40BAAL && ((safe_sub_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(p_42.f5, 5)), (l_1046 | 0L))) , (safe_lshift_func_int16_t_s_s(1L, 5)))))) > 0x2DL) | 0xB331L);
                }
                if (p_42.f0)
                { 
                    uint8_t **l_1078[3][6][1] = {{{&g_744},{&g_744},{&g_744},{&g_744},{&g_744},{&g_744}},{{&g_744},{&g_744},{&g_744},{&g_744},{&g_744},{&g_744}},{{&g_744},{&g_744},{&g_744},{&g_744},{&g_744},{&g_744}}};
                    uint8_t ** const *l_1077 = &l_1078[1][5][0];
                    uint64_t *l_1081 = &g_282[0][0];
                    int32_t *l_1084 = &g_654;
                    int32_t *l_1087[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    int i, j, k;
                    l_730 = (((safe_add_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((0xFCCE08FBAD5BC54ELL == ((((*g_475) &= ((safe_sub_func_uint16_t_u_u(p_40, l_1037)) , (((*l_836) = ((((safe_sub_func_int32_t_s_s((((*g_744) = l_1049) == p_43), ((p_42.f4 || (safe_rshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_1066[0][0][0]--), ((g_474[g_288][(p_43 + 2)] = &l_1046) == l_1069))), g_866.f3)), p_43)), p_43))) >= l_1046))) || 0x5DL) >= 0x0EBDL) == l_1049)) ^ (-1L)))) > 0xCC05L) >= p_42.f3)), g_400[0])), p_43)) <= l_1046) , l_1070);
                    (*l_1084) |= (((((*g_744) ^= (safe_mod_func_int32_t_s_s(((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(((-1L) == 0xC2D56E40L), ((l_1077 == l_1079) == l_1080[1][0]))), ((*l_1081) = g_1066[0][0][0]))) , ((safe_div_func_int8_t_s_s(p_40, l_1080[4][1])) , g_652.f1)), p_42.f1))) || p_42.f2) | p_40) & p_40);
                    if (p_41)
                        continue;
                    l_1090--;
                }
                else
                { 
                    uint8_t *****l_1094 = &l_1093;
                    (*l_1094) = l_1093;
                }
                (*g_864) = ((*l_1096) = &p_42);
                return l_1070;
            }
            l_731[0][2] = (safe_lshift_func_uint8_t_u_s(255UL, 4));
            if ((g_617.f3 , (((((safe_sub_func_int64_t_s_s((safe_add_func_uint16_t_u_u(((**g_845) && p_40), (p_42.f3 > (~p_42.f0)))), ((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u(l_978, (((*l_1109) = ((&g_479 != l_1108[1][3][1]) != p_42.f1)) ^ p_40))) , l_1080[1][0]), 13)) != (**g_1005)))) <= 1UL) <= p_42.f3) ^ 1UL) != p_42.f5)))
            { 
                int64_t *l_1117 = &g_1118;
                int32_t l_1121 = 0x1F58FCABL;
                int32_t l_1128 = 0xE32ED89AL;
                uint8_t ****l_1137 = (void*)0;
                uint8_t *****l_1136 = &l_1137;
                int32_t l_1146 = 0x79FC6471L;
                int32_t l_1147 = 0x857C2AF3L;
                int32_t l_1150 = 0x1EBDD16EL;
                int16_t l_1151 = 0x77D8L;
                uint8_t l_1183 = 0UL;
                if (((((safe_lshift_func_int8_t_s_u((p_40 = (((safe_mod_func_uint16_t_u_u(65534UL, l_1090)) != ((void*)0 == &g_479)) <= (((*l_1117) = ((**g_845) = (safe_add_func_uint32_t_u_u(0x4C396B0FL, (+(&g_1066[0][0][0] == &g_1066[0][0][0])))))) <= 0x311D67136A6D655ELL))), p_42.f3)) == (**g_1005)) , 0L) ^ g_673[0][5][2]))
                { 
                    int32_t *l_1119[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1119[i] = &g_206[1][0][3];
                    g_168 = 0x257E8B89L;
                }
                else
                { 
                    int32_t *l_1122 = &l_720;
                    int32_t *l_1123 = (void*)0;
                    int32_t *l_1124 = (void*)0;
                    int32_t *l_1125[7] = {&g_654,&g_654,&l_1088[5][1],&g_654,&g_654,&l_1088[5][1],&g_654};
                    int i;
                    if (l_729)
                        goto lbl_1120;
                    if (l_1121)
                        break;
                    --l_1129;
                }
                if ((safe_add_func_int8_t_s_s(((*l_1109) = (safe_lshift_func_uint16_t_u_s((((l_1128 & (l_1136 == l_1138)) && 0xD7DBL) ^ (safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((((l_1037 || ((+(p_43 = g_866.f3)) < (((**g_845) && 0xDA0CB68803D08701LL) ^ l_1088[2][0]))) > p_42.f5) > g_652.f4), p_40)), p_42.f2))), (*g_475)))), (*g_744))))
                { 
                    int32_t *l_1144 = &l_1127;
                    int32_t *l_1145[6];
                    int64_t l_1157 = 0L;
                    int32_t *l_1186[7] = {&g_479,&g_155,&g_155,&g_479,&g_155,&g_155,&g_479};
                    int32_t **l_1187 = &l_1108[2][4][2];
                    uint64_t *l_1201[3];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1145[i] = &l_1088[3][0];
                    for (i = 0; i < 3; i++)
                        l_1201[i] = (void*)0;
                    ++g_1153;
                    if (p_42.f4)
                        continue;
                    g_1160++;
                    l_1158 = (l_103 |= (safe_add_func_uint32_t_u_u(l_1149, (safe_unary_minus_func_uint64_t_u(((~(((**g_864) , (safe_sub_func_int8_t_s_s((safe_add_func_int32_t_s_s((((*l_1144) = p_41) == (safe_sub_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((0L < (((*g_475) |= (l_1183 && (--(*g_744)))) >= (((*l_1187) = (p_42.f2 , l_1186[1])) != &g_479))), 0xBAL)), l_1128)) || 1UL) >= l_1188), g_34.f5)), l_1086[2][0])) , 0x0B4FL), p_42.f2)) != p_41), p_42.f5))), 0UL)), p_42.f2))) == p_42.f2)) > g_866.f5))))));
                    g_33 ^= ((l_1129 > ((((safe_unary_minus_func_int32_t_s(((~(safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(p_42.f5, 2)), (safe_mod_func_int16_t_s_s(((*g_475) |= ((+(l_1088[3][1] = (((*l_836) = ((safe_mul_func_int8_t_s_s(p_42.f5, p_42.f1)) , (0x13869C0754A5FDD4LL || (l_1200[0] , (g_1066[0][0][0] = ((((p_42.f4 <= 1L) >= 4294967289UL) , l_1080[1][0]) , g_617.f3)))))) < l_1121))) != 18446744073709551614UL)), p_41))))) != p_43))) | p_40) ^ 0xE36B82E2L) >= l_1202[1][3][0])) >= g_34.f0);
                }
                else
                { 
                    g_1203 = p_42.f4;
                }
            }
            else
            { 
                int64_t *l_1204 = (void*)0;
                int64_t *l_1205 = &g_1118;
                uint16_t l_1225[2];
                int32_t l_1226[7];
                int32_t *l_1229 = (void*)0;
                uint8_t ***l_1276 = &g_1231;
                int i;
                for (i = 0; i < 2; i++)
                    l_1225[i] = 0x2347L;
                for (i = 0; i < 7; i++)
                    l_1226[i] = 0x20BC4F0CL;
                if (((***g_844) ^ ((*l_1205) = ((l_1202[0][1][0] == p_42.f5) > (*g_744)))))
                { 
                    const uint16_t l_1222 = 1UL;
                    uint32_t *l_1223 = &g_62.f4;
                    uint64_t *l_1224 = &g_1066[0][0][0];
                    int32_t *l_1228 = &l_720;
                    int32_t **l_1227 = &l_1228;
                    l_1226[5] ^= ((((((*l_1224) = ((((*l_1223) ^= (safe_sub_func_int64_t_s_s((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((p_41 , ((void*)0 == g_1216)), 65530UL)) , ((*g_310) & (p_43 == ((safe_add_func_int16_t_s_s((safe_div_func_int32_t_s_s(((0x13DC0E27B3A058E1LL & l_1222) & 1L), p_40)), 0xEDE6L)) ^ l_1222)))), l_1088[5][0])) >= p_42.f1), 2UL)), 0xB6L)), p_42.f5))) , &p_44) != (void*)0)) && l_1225[1]) & (-1L)) && p_41) > 0xBCL);
                    (*l_1227) = ((**g_585) = (*g_227));
                    return l_1086[1][0];
                }
                else
                { 
                    int32_t l_1234 = 0xDCC1EB96L;
                    int32_t *l_1239 = &l_1226[5];
                    int32_t *l_1257 = &l_1088[1][1];
                    int32_t *l_1258[5][4] = {{&l_1126,&g_206[0][0][5],&l_1126,&l_103},{&g_206[1][0][0],&g_206[0][0][5],&l_730,&l_729},{&g_206[0][0][5],&l_1226[5],&l_1226[5],&g_206[0][0][5]},{&l_1126,&l_729,&l_1226[5],&l_103},{&g_206[0][0][5],&g_206[1][0][0],&l_730,&g_206[1][0][0]}};
                    int i, j;
                    l_1229 = ((*g_227) = (void*)0);
                    l_1088[5][1] ^= ((g_1230[0][1][0] != (((*l_1239) |= ((p_41 > ((safe_sub_func_uint8_t_u_u(0x65L, l_1234)) >= (&g_1005 != (g_1236 = l_1235)))) , (safe_add_func_int8_t_s_s(p_41, p_42.f2)))) , &g_1231)) | 1L);
                    if (p_43)
                        continue;
                    (*l_1257) &= (safe_div_func_uint32_t_u_u((*l_1239), (((~(((0x6407A605L >= (((**g_1231) = ((safe_sub_func_int64_t_s_s(((*g_310) = ((65527UL < (!p_43)) > (safe_unary_minus_func_uint8_t_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((safe_unary_minus_func_uint32_t_u(p_42.f5)) && g_866.f2), ((((safe_lshift_func_int8_t_s_s((l_1225[1] >= (*l_1239)), p_40)) == 0xEED95DCF52DB241ELL) >= g_15) ^ (*g_310)))), (*g_744))))))), p_42.f3)) ^ p_41)) , 2UL)) == p_42.f5) , 65535UL)) > p_41) , l_1256[3])));
                    l_1260--;
                }
                l_1088[4][0] &= ((18446744073709551615UL & p_42.f0) > l_1263);
                for (l_715 = 16; (l_715 < (-13)); l_715 = safe_sub_func_int8_t_s_s(l_715, 8))
                { 
                    uint32_t l_1266[5][7] = {{4294967293UL,4294967287UL,0x0A3E9EA7L,4294967293UL,0x76344739L,0x76344739L,4294967293UL},{0x0A3E9EA7L,8UL,0x0A3E9EA7L,0x76344739L,8UL,4294967287UL,4294967287UL},{8UL,4294967293UL,3UL,4294967293UL,8UL,3UL,9UL},{9UL,4294967287UL,0x76344739L,9UL,0x76344739L,4294967287UL,9UL},{0x0A3E9EA7L,9UL,4294967287UL,0x76344739L,9UL,0x76344739L,4294967287UL}};
                    int32_t *l_1267 = &l_1127;
                    int i, j;
                    (*l_1267) = (1L > l_1266[0][1]);
                    g_168 ^= (l_1127 , (((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((((0xC90E0C3E46C389CBLL ^ ((safe_mod_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((((l_1276 == &g_1231) || (g_617.f0 | g_62.f1)) | ((*l_1109) = ((((&l_1266[0][1] == (**g_1236)) != p_42.f1) | p_43) != 0xACECAE8EDD839EA8LL))), p_40)), p_42.f3)) | 0xFCEFC7CC59A74124LL)) , (-1L)) , 1L), 3)), 2)) , (*l_1267)) < 0x4495L));
                    if (l_1277)
                        break;
                }
                (*g_227) = (*g_227);
            }
            (**g_585) = (*g_227);
        }
        l_1152 = (l_1152 | ((((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s((+(-6L)), (l_1283 != &g_1005))), p_40)) , l_1284) == (l_1285 = &g_138)) >= p_43));
    }
    return g_34.f1;
}



static int16_t  func_55(uint64_t * p_56, uint64_t * p_57)
{ 
    int64_t l_59 = 0xD86A0230A264F7D9LL;
    int32_t *l_60 = &g_33;
    (*l_60) |= l_59;
    return g_33;
}



static int16_t  func_64(uint32_t  p_65, struct S0  p_66, const uint16_t * p_67, uint16_t * p_68, int16_t  p_69)
{ 
    uint64_t *l_115 = &g_28;
    int32_t l_116 = 0x94A10B7DL;
    int64_t *l_129 = (void*)0;
    int64_t * const *l_128 = &l_129;
    uint16_t *l_136 = &g_104;
    int8_t *l_183 = (void*)0;
    int64_t l_198 = 0xDCBB3C6450A63B9ALL;
    int32_t l_211 = 0xC89FACEBL;
    int32_t *l_234 = (void*)0;
    int32_t l_318[1];
    int8_t l_349 = 0x1BL;
    int32_t l_356 = (-9L);
    uint8_t l_367 = 0UL;
    int8_t l_370 = (-6L);
    int16_t l_371 = 0xBF5BL;
    int8_t l_404 = (-2L);
    uint8_t *l_431 = &g_354;
    uint8_t l_432 = 0UL;
    uint8_t l_520 = 5UL;
    int32_t *l_522[6][6][1] = {{{&g_168},{&g_206[0][0][5]},{&l_211},{&g_206[0][0][5]},{&g_168},{&g_33}},{{&l_211},{&g_33},{&g_168},{&g_206[0][0][5]},{&l_211},{&g_206[0][0][5]}},{{&g_168},{&g_33},{&l_211},{&g_33},{&g_168},{&g_206[0][0][5]}},{{&l_211},{&g_206[0][0][5]},{&g_168},{&g_33},{&l_211},{&g_33}},{{&g_168},{&g_206[0][0][5]},{&l_211},{&g_206[0][0][5]},{&g_168},{&g_33}},{{&l_211},{&g_33},{&g_168},{&g_206[0][0][5]},{&l_211},{&g_206[0][0][5]}}};
    int8_t l_548 = (-5L);
    uint16_t l_551 = 0xDDB6L;
    uint16_t l_595 = 0xBCD9L;
    uint8_t * const *l_637 = (void*)0;
    uint8_t * const **l_636[1][6] = {{&l_637,&l_637,&l_637,&l_637,&l_637,&l_637}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_318[i] = 3L;
    if (g_62.f3)
    { 
        int64_t *l_113 = &g_15;
        int64_t **l_112 = &l_113;
        int64_t *l_114[4][1] = {{&g_15},{&g_102},{&g_15},{&g_102}};
        uint16_t *l_126 = &g_48;
        int32_t l_135 = 0x7C33EA39L;
        int8_t *l_182 = &g_138;
        int32_t l_197 = 0x7208DD12L;
        int32_t l_207 = (-1L);
        int32_t l_208 = (-1L);
        int32_t l_210[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
        int16_t *l_226 = (void*)0;
        int8_t l_237[6];
        int32_t *l_255 = &l_211;
        int32_t *l_256 = &l_210[3];
        int32_t *l_257 = &l_210[3];
        int32_t *l_258[1][1];
        uint32_t l_259[2][4][3] = {{{0x119E4194L,0xF0A7BC6AL,1UL},{18446744073709551615UL,18446744073709551615UL,1UL},{0xF0A7BC6AL,0x119E4194L,0x795F7FD5L},{0xC4930A91L,18446744073709551615UL,0xC4930A91L}},{{0xC4930A91L,0xF0A7BC6AL,18446744073709551615UL},{0xF0A7BC6AL,0xC4930A91L,0xC4930A91L},{18446744073709551615UL,0xC4930A91L,0x795F7FD5L},{0x119E4194L,0xF0A7BC6AL,1UL}}};
        uint32_t *l_268[4][6][3] = {{{(void*)0,(void*)0,(void*)0},{&g_163,&g_163,&g_163},{&g_163,(void*)0,&g_163},{&g_163,&g_163,(void*)0},{&g_163,&g_163,&g_163},{(void*)0,&g_163,&g_163}},{{&g_163,&g_163,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_163,&g_163,&g_163},{&g_163,(void*)0,&g_163},{&g_163,&g_163,(void*)0},{&g_163,&g_163,&g_163}},{{(void*)0,&g_163,&g_163},{&g_163,&g_163,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_163,&g_163,&g_163},{&g_163,(void*)0,&g_163},{&g_163,&g_163,(void*)0}},{{&g_163,&g_163,&g_163},{(void*)0,&g_163,&g_163},{&g_163,&g_163,(void*)0},{(void*)0,(void*)0,(void*)0},{&g_163,&g_163,&g_163},{&g_163,(void*)0,&g_163}}};
        struct S0 l_276 = {0xD240B2EBL,0L,0x55FDL,5L,8UL,0xE09E583AL};
        int32_t l_277 = 0x83EBBB2CL;
        int16_t *l_278 = &l_276.f1;
        uint64_t *l_281 = &g_282[0][0];
        uint8_t *l_287 = &g_288;
        uint32_t *l_291 = &g_163;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_237[i] = 6L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_258[i][j] = &g_206[0][0][5];
        }
        if ((safe_rshift_func_uint8_t_u_s((((safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((void*)0 == &p_69) || g_62.f3), 3)), g_62.f3)) , (((((g_34.f2 >= (((*l_112) = &g_15) != l_114[1][0])) , l_115) != &g_28) & p_66.f3) < g_104)) , l_116), 6)))
        { 
            int32_t l_121 = 0L;
            uint64_t l_127 = 0x6C8777786D11A38ALL;
            int32_t l_139 = 0xF7139B6CL;
            uint16_t l_156[1][6][5] = {{{65535UL,0x3CA6L,65528UL,65535UL,0x66F0L},{0xAAEDL,0x3CA6L,0xBFD4L,0xAAEDL,0x66F0L},{65535UL,0xBFD4L,0xBFD4L,65535UL,2UL},{65535UL,0x3CA6L,65528UL,65535UL,0x66F0L},{0xAAEDL,0x3CA6L,0xBFD4L,0xAAEDL,0x66F0L},{65535UL,0xBFD4L,0xBFD4L,65535UL,2UL}}};
            int i, j, k;
            if (((safe_add_func_int16_t_s_s(p_65, ((((safe_sub_func_int32_t_s_s(p_66.f5, (func_24(p_66.f5, ((l_121 < 0xB569L) , (g_104 = (((0x9C7346DDL | ((safe_div_func_int32_t_s_s((l_116 &= (safe_mul_func_uint16_t_u_u(((void*)0 == l_126), 0UL))), l_121)) || l_116)) | p_69) <= p_66.f4)))) , l_127))) , &l_114[1][0]) != l_128) , 0x0D1CL))) >= l_121))
            { 
                int32_t *l_132[2][3] = {{&l_116,&l_116,&l_116},{&g_33,&g_33,&g_33}};
                int8_t *l_137 = &g_138;
                int i, j;
                l_116 &= (safe_rshift_func_uint16_t_u_s(((&l_113 != (void*)0) < (g_34.f4 < p_65)), 12));
                l_139 = (safe_mul_func_int16_t_s_s((((*l_137) = ((&g_102 == ((l_135 | (l_136 != (p_68 = &g_104))) , (((g_34.f0 , (l_116 , l_115)) == (void*)0) , &g_102))) < l_121)) || 0x0CL), (*p_67)));
                for (g_28 = (-27); (g_28 > 10); g_28 = safe_add_func_int8_t_s_s(g_28, 4))
                { 
                    uint32_t *l_161 = (void*)0;
                    uint32_t *l_162 = &g_163;
                    uint64_t l_169[5][7] = {{0x96E86D8666C7B7FCLL,0x96E86D8666C7B7FCLL,1UL,0x96E86D8666C7B7FCLL,0x96E86D8666C7B7FCLL,1UL,0x96E86D8666C7B7FCLL},{18446744073709551615UL,3UL,0x75103C868A9B376DLL,1UL,0x75103C868A9B376DLL,3UL,18446744073709551615UL},{18446744073709551615UL,0x96E86D8666C7B7FCLL,18446744073709551615UL,18446744073709551615UL,0x96E86D8666C7B7FCLL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,1UL,18446744073709551610UL,1UL,18446744073709551615UL,0x999B4F4D21A526C7LL,18446744073709551615UL},{0x96E86D8666C7B7FCLL,18446744073709551615UL,18446744073709551615UL,0x96E86D8666C7B7FCLL,18446744073709551615UL,18446744073709551615UL,0x96E86D8666C7B7FCLL}};
                    int32_t **l_170 = &l_132[1][0];
                    int i, j;
                    l_116 = ((safe_mod_func_int32_t_s_s((safe_add_func_uint8_t_u_u((1UL >= (((g_15 & (safe_sub_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(((g_155 |= (safe_div_func_int32_t_s_s(((safe_mul_func_int16_t_s_s((+(&l_135 == (void*)0)), l_139)) || p_66.f5), g_34.f4))) , l_139), 0xED46L)), 1L))) ^ 0L) == g_34.f2)), g_62.f4)), p_66.f2)) && g_34.f5);
                    (*l_170) = ((((((l_139 || l_156[0][4][4]) , (safe_lshift_func_int8_t_s_s(((g_102 |= 1L) <= (g_34 , (g_48 ^ ((((((p_66.f1 ^ ((g_168 ^= (safe_div_func_int16_t_s_s((((++(*l_162)) | ((safe_div_func_int16_t_s_s(((void*)0 == &l_127), (-4L))) & 0x9967C0D3L)) <= g_15), g_62.f5))) > 0UL)) >= 0xB8DDL) < l_116) <= l_169[1][3]) >= g_62.f4) <= p_66.f3)))), 0))) == g_62.f4) || g_62.f3) || 8L) , (void*)0);
                    if (p_66.f2)
                        break;
                }
            }
            else
            { 
                return p_65;
            }
        }
        else
        { 
            int16_t l_171 = (-1L);
            int32_t l_205 = 0x17DD735AL;
            int32_t l_209 = 0xBBD00C79L;
            int32_t l_212 = 1L;
            int32_t l_213 = 0x2A3D0582L;
            uint32_t l_214 = 0x3B2C5943L;
            uint32_t *l_252 = (void*)0;
            int32_t *l_253 = (void*)0;
            int32_t *l_254 = &l_208;
            if (((p_66.f2 && (0x76D6E16A95EDDA54LL && (l_171 , (safe_sub_func_uint32_t_u_u((safe_div_func_uint32_t_u_u(p_66.f2, (safe_rshift_func_int8_t_s_u(l_116, ((((safe_lshift_func_uint16_t_u_u(l_135, (((p_66.f2 , l_116) == p_66.f4) & g_62.f1))) , l_171) , 0x4A3EL) < l_116))))), l_135))))) , p_66.f4))
            { 
                int8_t **l_184 = &l_183;
                int32_t l_199 = 1L;
                int32_t *l_200 = (void*)0;
                int32_t *l_201[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_201[i] = &l_135;
                l_116 = ((safe_rshift_func_uint16_t_u_u((((((0L <= g_34.f5) || (((((l_182 == ((*l_184) = l_183)) , (safe_mod_func_int64_t_s_s(((safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((&p_65 == &p_65), 0)) < (((safe_rshift_func_int16_t_s_u((g_62.f1 & p_66.f5), 14)) , l_197) < l_198)), p_66.f4)), g_163)), g_62.f4)) || 0UL), p_66.f1))) | 6UL) <= p_66.f3) , l_116)) | g_34.f0) , l_199) == p_66.f1), l_135)) >= 4294967291UL);
                return p_66.f1;
            }
            else
            { 
                int32_t *l_202 = &l_116;
                int32_t *l_203 = &g_168;
                int32_t *l_204[4] = {&l_116,&l_116,&l_116,&l_116};
                int16_t **l_223 = &g_222[0][1];
                int16_t *l_225 = &g_34.f1;
                int16_t **l_224[3][3][6] = {{{&l_225,&l_225,&l_225,&l_225,&l_225,&l_225},{(void*)0,&l_225,&l_225,&l_225,(void*)0,&l_225},{&l_225,&l_225,&l_225,&l_225,&l_225,&l_225}},{{(void*)0,&l_225,&l_225,&l_225,(void*)0,&l_225},{&l_225,&l_225,&l_225,&l_225,&l_225,&l_225},{(void*)0,&l_225,&l_225,&l_225,(void*)0,&l_225}},{{&l_225,&l_225,&l_225,&l_225,&l_225,&l_225},{(void*)0,&l_225,&l_225,(void*)0,(void*)0,&l_225},{&l_225,(void*)0,&l_225,(void*)0,&l_225,&l_225}}};
                int i, j, k;
                ++l_214;
                if (g_104)
                    goto lbl_231;
lbl_231:
                (*l_202) = (safe_lshift_func_uint8_t_u_u(((safe_unary_minus_func_uint32_t_u((((((((safe_unary_minus_func_int32_t_s((p_66.f1 , g_34.f0))) , &l_204[0]) == ((g_221 != (l_226 = ((*l_223) = g_222[0][1]))) , g_227)) <= ((((safe_lshift_func_uint16_t_u_u(0x36B3L, 3)) > g_62.f5) >= l_211) & 0UL)) && p_66.f4) >= 0x5B22A6ECL) == l_213))) , 1UL), (*l_202)));
                for (p_65 = 0; (p_65 <= 4); ++p_65)
                { 
                    l_234 = (*g_227);
                }
            }
            g_168 &= ((*l_254) = ((((safe_div_func_int8_t_s_s((l_237[2] || (safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u(0xC3AEL, 65535UL)), ((((-1L) <= (safe_mod_func_int8_t_s_s(g_102, p_66.f3))) & (g_163 = (safe_lshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((*l_226) = (safe_add_func_int32_t_s_s((p_66.f5 >= g_206[0][0][5]), g_206[0][0][5]))), 0UL)), 0x3DL)), 7)))) | p_66.f5)))), l_209)) > 0x8A3B9CDFA9A00E7ALL) , 0x1EC393FFL) , l_209));
        }
        ++l_259[0][0][1];
        (*l_255) |= (safe_rshift_func_int16_t_s_s(((*l_278) = (safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(((0x428253F6L && (p_65 ^= p_66.f0)) > (p_66.f4 & (~p_66.f1))), (((safe_div_func_int16_t_s_s(8L, (safe_mod_func_uint32_t_u_u((*l_256), (safe_add_func_int16_t_s_s((l_276 , p_69), p_66.f0)))))) ^ l_277) <= (*l_256)))), p_66.f0))), p_66.f1));
        (*l_257) = ((*l_255) = ((((*l_115)--) | (--(*l_281))) & (g_102 |= ((g_62.f3 < (safe_sub_func_uint32_t_u_u((p_65 ^= 0UL), (((*l_287) = 0UL) <= (-1L))))) >= ((safe_mul_func_uint8_t_u_u((l_291 != (void*)0), g_62.f0)) | 0xFCL)))));
    }
    else
    { 
        int64_t *l_302 = &g_102;
        int32_t l_303 = 1L;
        int32_t *l_304[6] = {&g_206[0][0][5],&g_206[0][0][5],&l_116,&g_206[0][0][5],&g_206[0][0][5],&l_116};
        int64_t **l_309 = &l_302;
        const int64_t *l_312 = &g_34.f3;
        const int64_t **l_311 = &l_312;
        int8_t *l_317 = &g_138;
        uint32_t l_319 = 0x181665E0L;
        int64_t l_377 = (-1L);
        uint8_t l_405 = 8UL;
        int16_t *l_445 = (void*)0;
        int i;
        l_116 = ((safe_lshift_func_uint8_t_u_s(((safe_add_func_int32_t_s_s((g_206[0][0][2] = ((((safe_mul_func_uint16_t_u_u((*p_68), (((*l_302) = ((((((p_66.f1 >= ((safe_sub_func_int8_t_s_s(((((((safe_sub_func_int32_t_s_s((&l_234 != &l_234), p_66.f2)) , l_115) != &g_28) != g_48) != g_163) < 9UL), g_282[2][0])) <= 65535UL)) <= g_34.f1) , p_66.f0) != g_62.f0) == g_62.f1) ^ (-6L))) , p_66.f0))) > 9L) >= p_65) | l_303)), 1UL)) , p_66.f0), p_69)) >= 0x61L);
        l_116 |= (((*l_317) |= (((safe_lshift_func_int8_t_s_s(0x78L, p_69)) && p_66.f2) | (safe_mul_func_uint16_t_u_u(((((g_310 = (p_66 , ((*l_309) = l_302))) != ((*l_311) = &l_198)) <= (((((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(g_34.f3, g_34.f1)), g_34.f3)) || p_65) <= g_34.f2) , &l_234) == (void*)0)) != p_66.f5), (*p_67))))) , p_66.f0);
        l_319++;
        for (g_102 = 0; (g_102 <= 0); g_102 += 1)
        { 
            int32_t l_358 = 0x1206E420L;
            int32_t l_362[4][5][5] = {{{9L,0x3385F54DL,0x5C36A206L,0x061134DBL,9L},{0x24A14859L,0L,(-7L),0x6141454BL,(-5L)},{5L,0x17132434L,0x9F53E884L,0x061134DBL,(-1L)},{(-5L),0x77C9A7F4L,1L,0L,0L},{0xA8497B7CL,0x061134DBL,0xA8497B7CL,(-7L),9L}},{{(-5L),0x24A14859L,0x6141454BL,0x77C9A7F4L,0x24A14859L},{5L,0x3385F54DL,8L,0x3385F54DL,5L},{0x24A14859L,0x77C9A7F4L,0x6141454BL,0x24A14859L,(-5L)},{9L,(-7L),0xA8497B7CL,0x061134DBL,0xA8497B7CL},{0L,0L,1L,0x77C9A7F4L,(-5L)}},{{(-1L),0x061134DBL,0x9F53E884L,0x17132434L,5L},{(-5L),0x6141454BL,(-7L),0L,0x24A14859L},{9L,0x061134DBL,0x5C36A206L,0x3385F54DL,9L},{0x52C497D4L,0L,0x6141454BL,0x6141454BL,0L},{5L,(-7L),0x9F53E884L,0x3385F54DL,(-1L)}},{{0L,0x77C9A7F4L,0x97ECB76AL,0L,(-5L)},{0xA8497B7CL,0x3385F54DL,0xA8497B7CL,0x17132434L,9L},{0L,0x24A14859L,(-7L),0x77C9A7F4L,0x52C497D4L},{5L,0x061134DBL,8L,0x061134DBL,5L},{0x52C497D4L,0x77C9A7F4L,(-7L),0x24A14859L,0L}}};
            int8_t **l_387 = &l_317;
            uint64_t l_401 = 6UL;
            int32_t l_469 = 0x3326939BL;
            int32_t **l_476 = &l_304[0];
            int i, j, k;
            if (l_318[g_102])
            { 
                int16_t l_331[3][1];
                int32_t l_355 = 0x43C9C7D3L;
                int32_t l_357 = (-2L);
                int32_t l_360 = 4L;
                int32_t l_361[1];
                int16_t l_366[7][2] = {{1L,(-7L)},{1L,1L},{(-7L),1L},{1L,(-7L)},{1L,1L},{(-7L),1L},{1L,(-7L)}};
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_331[i][j] = 0x4D82L;
                }
                for (i = 0; i < 1; i++)
                    l_361[i] = 0x85869A01L;
                for (l_198 = 0; (l_198 > 26); ++l_198)
                { 
                    int16_t *l_332 = (void*)0;
                    int16_t *l_333 = &g_34.f1;
                    int32_t l_346 = 0xC9429CADL;
                    uint32_t *l_348[4][1][7] = {{{(void*)0,(void*)0,(void*)0,&l_319,&l_319,&l_319,&l_319}},{{&l_319,&g_163,&l_319,&l_319,&l_319,&l_319,&l_319}},{{(void*)0,(void*)0,(void*)0,&l_319,&l_319,&l_319,&l_319}},{{&l_319,&g_163,&l_319,&l_319,&l_319,&l_319,&l_319}}};
                    uint8_t *l_351 = &g_288;
                    int32_t l_359 = 0xDE612A07L;
                    int32_t l_363 = (-5L);
                    int16_t l_364 = 0x5A36L;
                    int32_t l_365 = 0x0A726BBFL;
                    int i, j, k;
                    g_168 = ((l_349 = (((g_347[5] = (safe_add_func_int16_t_s_s((!((safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((*l_333) |= l_331[0][0]), (+((*g_310) < (((((safe_lshift_func_int16_t_s_s(((safe_unary_minus_func_int8_t_s((safe_sub_func_uint32_t_u_u((0x015BL && (safe_add_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((void*)0 == &l_319) <= 0xB44AL), (safe_lshift_func_uint8_t_u_u(g_102, 1)))), l_346))), 0xDBD624D2L)))) | 0x40049AD8L), 1)) ^ p_69) ^ p_65) , g_282[1][0]) | 1UL))))), (*g_310))) <= l_318[g_102])), p_66.f0))) , 5L) , g_288)) | (-9L));
                    l_318[g_102] = l_318[g_102];
                    l_355 &= (+(g_354 |= ((*l_351)++)));
                    l_367--;
                    if (l_363)
                        continue;
                }
            }
            else
            { 
                int8_t l_372 = 0xA9L;
                int32_t l_373 = 0x48B68128L;
                int32_t l_374 = 0L;
                int32_t l_375 = 1L;
                int32_t l_376 = 0x1C45DC3CL;
                int32_t l_378 = 0x23AB0860L;
                int32_t l_379 = 8L;
                uint32_t l_380 = 0xE4B83D75L;
                uint8_t l_399 = 0xABL;
                g_206[1][0][2] = l_362[2][2][0];
                ++l_380;
                if (((l_376 ^ p_66.f4) | g_168))
                { 
                    int64_t l_402 = 1L;
                    int32_t l_403[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_403[i] = 3L;
                    l_373 &= ((safe_mod_func_int32_t_s_s((((safe_sub_func_uint32_t_u_u((((void*)0 == l_387) < 18446744073709551609UL), (safe_mul_func_int16_t_s_s((((p_66.f0 != ((((safe_mul_func_int16_t_s_s(((-1L) & (((safe_mod_func_uint8_t_u_u(((g_400[0] = ((safe_sub_func_uint32_t_u_u(p_66.f5, (+((((((l_379 ^= (g_206[0][0][5] = (safe_div_func_int16_t_s_s((g_34.f5 || p_69), l_362[2][2][0])))) || l_399) || g_104) >= p_66.f3) , 0x1284796CL) >= g_28)))) || 0L)) < 1L), p_65)) ^ l_401) < p_66.f4)), p_66.f4)) || p_66.f3) , l_402) & 0xEBA6F05BCFAF8275LL)) || 65535UL) , p_66.f2), p_66.f2)))) , g_62.f4) == l_402), g_62.f1)) < g_34.f2);
                    l_403[0] = 7L;
                    if (p_69)
                        break;
                    if (l_375)
                        continue;
                    --l_405;
                }
                else
                { 
                    uint32_t l_410 = 0x6084EBBEL;
                    int64_t *l_417[1][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_417[i][j] = &l_377;
                    }
                    g_206[0][0][5] |= (safe_lshift_func_uint16_t_u_u(65532UL, 7));
                    l_410--;
                    (*g_227) = &l_362[3][4][2];
                    l_318[g_102] |= (((void*)0 == &l_371) || ((g_34.f5 == (l_373 = ((safe_mod_func_int64_t_s_s((*g_310), 0x3FF9626EB68904D9LL)) , ((((safe_lshift_func_int8_t_s_s(g_400[2], 3)) || (*p_68)) , 0UL) , 0xB823CF101AF51229LL)))) == g_163));
                }
                g_168 = (((safe_lshift_func_uint8_t_u_u((safe_add_func_int32_t_s_s((safe_sub_func_uint16_t_u_u(g_400[0], (((p_66 , (g_34.f4 ^ (safe_lshift_func_uint16_t_u_s((safe_div_func_uint32_t_u_u(((+((void*)0 == &g_310)) < (safe_mod_func_uint16_t_u_u((((((void*)0 == &l_129) , (void*)0) == l_431) , 0x07AEL), g_354))), p_65)), p_66.f4)))) && 1L) <= l_432))), p_66.f3)), 1)) >= g_282[2][0]) ^ p_66.f5);
            }
            for (l_319 = 0; (l_319 < 37); ++l_319)
            { 
                int32_t l_437 = (-4L);
                int8_t l_442 = 0L;
                int16_t *l_470 = &l_371;
                int16_t *l_471 = &g_34.f1;
                int32_t l_480 = 0xDC8697BAL;
                int32_t l_481 = (-9L);
                if ((l_437 = ((safe_mul_func_uint16_t_u_u(65534UL, (l_437 > (((((safe_sub_func_int64_t_s_s((safe_mul_func_int32_t_s_s((g_206[0][0][5] = ((*p_67) < 0xAB1CL)), (((*g_227) = &l_362[2][2][0]) != &l_362[3][2][3]))), (g_62.f1 & l_442))) , l_442) && 0x1F69L) > l_442) > 0x61E4L)))) >= g_62.f1)))
                { 
                    int32_t l_451[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_451[i] = 0L;
                    (*g_228) = (((safe_sub_func_uint16_t_u_u(((p_66.f1 == 8UL) & (p_66.f1 < ((void*)0 != l_445))), g_446)) && (((+(!(safe_sub_func_int64_t_s_s((l_451[2] , (*g_310)), g_347[5])))) , 4294967287UL) < g_446)) , p_66.f0);
                    (*g_227) = (*g_227);
                }
                else
                { 
                    int32_t l_467 = 0xA7164173L;
                    uint8_t *l_468 = &l_432;
                    l_469 |= ((0xF9L | ((&g_446 == (void*)0) < (safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((((((((safe_sub_func_uint8_t_u_u(((((((!(safe_add_func_uint32_t_u_u((safe_add_func_int8_t_s_s(((0x5999DEDEL < ((0x4AA3DE20L != (((safe_lshift_func_int16_t_s_u((safe_div_func_int32_t_s_s(0xFCC782DEL, 0x73F345EDL)), (*p_67))) == 65533UL) >= g_206[0][0][5])) <= 0xE1C891DFDC1D239BLL)) == p_66.f3), p_66.f1)), (*g_228)))) , g_282[0][0]) , g_15) | l_467) < 9L) , l_318[g_102]), (-1L))) != p_66.f0) , p_69) & 0x21D054E24FB3AE41LL) , 4294967287UL) , &g_288) != l_468), g_62.f5)), p_66.f4)))) == p_66.f3);
                }
                (*g_228) = (p_66.f1 <= (((*l_471) |= ((*l_470) |= (-7L))) <= p_66.f4));
                (**g_227) = ((8L | ((((l_437 = (~(*g_310))) , ((((*g_228) , (void*)0) == g_473) != (g_222[0][2] == (g_475 = &l_371)))) , &l_304[1]) == l_476)) && 18446744073709551615UL);
                for (g_163 = 6; (g_163 >= 14); g_163++)
                { 
                    uint32_t l_482 = 4294967286UL;
                    l_482++;
                }
            }
            (**l_476) = (!g_34.f4);
            for (l_356 = 0; (l_356 < 3); l_356++)
            { 
                uint64_t l_498 = 6UL;
                for (p_65 = 1; (p_65 < 60); p_65 = safe_add_func_int16_t_s_s(p_65, 3))
                { 
                    int16_t l_492 = 0xA1A4L;
                    g_168 ^= ((safe_mod_func_uint32_t_u_u(g_155, ((l_492 >= (+(((safe_add_func_int16_t_s_s(((*g_310) , (safe_div_func_uint32_t_u_u((0xCCL & 255UL), l_498))), ((safe_mul_func_int16_t_s_s((1L | 0x1588AF3CL), 0x9645L)) , 9L))) || p_66.f3) && p_69))) || 0xFC27L))) >= 8UL);
                    l_318[0] &= (safe_rshift_func_uint16_t_u_u((*p_68), 8));
                }
            }
        }
    }
    g_168 |= (g_206[0][0][5] |= ((((((-9L) && g_347[4]) , (safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u(0x4CF2B00F4CB2D39FLL, ((safe_lshift_func_uint8_t_u_u((!(-5L)), p_66.f4)) <= (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_div_func_uint64_t_u_u(l_520, (+65528UL))), 1UL)), l_318[0])), g_62.f1))))) , 0xC8F7L), p_66.f2)), 4L))) || p_66.f2) | l_211) != 18446744073709551614UL));
    for (g_102 = 1; (g_102 >= 0); g_102 -= 1)
    { 
        uint16_t *l_538[3][3] = {{&g_48,&g_48,&g_48},{&g_400[2],&g_400[2],&g_400[2]},{&g_48,&g_48,&g_48}};
        int32_t l_549 = 0xC17C1646L;
        int8_t *l_550 = &l_349;
        uint8_t * const *l_602 = &l_431;
        int64_t **l_609 = &l_129;
        int32_t l_640[4];
        struct S0 *l_651 = &g_652;
        int i, j;
        for (i = 0; i < 4; i++)
            l_640[i] = 0x543EC14BL;
        l_549 = (safe_div_func_uint64_t_u_u((((safe_rshift_func_int16_t_s_s(1L, 8)) <= (safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u((~(safe_sub_func_int8_t_s_s(((*l_550) ^= (((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((&g_400[0] == l_538[2][0]) >= (safe_mul_func_int8_t_s_s(((void*)0 == &l_349), (safe_unary_minus_func_uint64_t_u((++(*l_115))))))), (((*p_67) ^ ((~(l_548 = (((~(safe_mul_func_uint8_t_u_u(g_34.f1, p_66.f1))) , p_65) != 4294967295UL))) & (*g_310))) != l_549))), 5L)) && (*g_475)) == 0x4153L)), l_549))), g_347[5])), p_69))) , 18446744073709551607UL), p_69));
        if (l_551)
        { 
            int32_t *l_557 = &g_206[0][0][5];
            int32_t l_593[4][5][3] = {{{(-5L),0xABF9764AL,0xABF9764AL},{1L,0xF14B1062L,0xF14B1062L},{(-5L),0xABF9764AL,0xABF9764AL},{1L,0xF14B1062L,0xF14B1062L},{(-5L),0xABF9764AL,0xABF9764AL}},{{1L,0xF14B1062L,0xF14B1062L},{(-5L),0xABF9764AL,0xABF9764AL},{1L,0xF14B1062L,0xF14B1062L},{(-5L),0xCE4E6A6EL,0xCE4E6A6EL},{0xF14B1062L,0L,0L}},{{0xABF9764AL,0xCE4E6A6EL,0xCE4E6A6EL},{0xF14B1062L,0L,0L},{0xABF9764AL,0xCE4E6A6EL,0xCE4E6A6EL},{0xF14B1062L,0L,0L},{0xABF9764AL,0xCE4E6A6EL,0xCE4E6A6EL}},{{0xF14B1062L,0L,0L},{0xABF9764AL,0xCE4E6A6EL,0xCE4E6A6EL},{0xF14B1062L,0L,0L},{0xABF9764AL,0xCE4E6A6EL,0xCE4E6A6EL},{0xF14B1062L,0L,0L}}};
            uint8_t **l_604 = &l_431;
            uint8_t ***l_603 = &l_604;
            uint32_t l_607[7][2] = {{1UL,18446744073709551606UL},{1UL,1UL},{18446744073709551606UL,1UL},{1UL,18446744073709551606UL},{1UL,1UL},{18446744073709551606UL,1UL},{1UL,18446744073709551606UL}};
            int i, j, k;
            for (g_28 = 0; (g_28 <= 1); g_28 += 1)
            { 
                int32_t l_558 = 1L;
                int64_t **l_560 = &l_129;
                int64_t ***l_559 = &l_560;
                uint32_t *l_565 = &g_163;
                uint8_t **l_581 = &l_431;
                for (g_33 = 0; (g_33 <= 0); g_33 += 1)
                { 
                    int32_t *l_554[5][3] = {{(void*)0,&l_116,&l_116},{&l_116,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{&l_318[0],&l_116,(void*)0},{&l_318[0],&l_318[0],&l_116}};
                    uint32_t *l_555[5][3][7] = {{{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{(void*)0,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,(void*)0,&g_163,&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,(void*)0,&g_163,&g_163,&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{(void*)0,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163}},{{&g_163,&g_163,(void*)0,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163}},{{&g_163,(void*)0,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163}}};
                    int32_t **l_556 = &l_234;
                    int i, j, k;
                    l_549 = (p_66.f1 | (0x6A17L | (g_104 = (safe_mul_func_uint16_t_u_u(65535UL, ((0xF1FBC879L || ((p_65 = (((g_206[(g_33 + 1)][g_33][(g_33 + 1)] = (-1L)) , &l_549) != l_554[2][0])) <= 0x549F0B3DL)) , 0x367BL))))));
                    (*l_556) = ((*g_227) = &g_206[g_28][g_33][(g_33 + 2)]);
                }
                for (l_349 = 1; (l_349 >= 0); l_349 -= 1)
                { 
                    (*g_227) = l_557;
                    return l_558;
                }
                (*l_557) ^= (&l_129 != ((*l_559) = &g_310));
            }
            if (p_66.f3)
                break;
            l_593[1][4][2] = ((safe_add_func_uint16_t_u_u(g_354, (((safe_sub_func_uint32_t_u_u((l_602 == ((*l_603) = &l_431)), (((*l_550) &= (0xB74F6348L != ((*l_557) ^= ((l_549 = ((p_69 <= ((p_66.f0 & (safe_mod_func_int16_t_s_s(((void*)0 == l_550), 0x1F52L))) && l_607[2][0])) >= 0x2586CD8AL)) != p_69)))) < 0xC8L))) ^ p_66.f1) == 1UL))) > (*g_310));
        }
        else
        { 
            for (g_155 = 0; (g_155 >= 0); g_155 -= 1)
            { 
                int32_t l_608 = 0x8321826CL;
                return l_608;
            }
        }
        if (p_66.f3)
            break;
        if ((l_609 == (void*)0))
        { 
            int32_t *l_610[2][4] = {{&l_116,&l_116,&l_116,&l_116},{&l_116,&l_116,&l_116,&l_116}};
            int i, j;
            (*g_227) = l_610[1][1];
        }
        else
        { 
            int32_t *l_611[3][7][4] = {{{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]}},{{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]}},{{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]},{&l_318[0],&l_318[0],&l_318[0],&l_318[0]}}};
            int32_t **l_612 = &l_611[2][2][1];
            int32_t *l_613 = &l_116;
            struct S0 *l_615[3][5][6] = {{{&g_34,&g_34,&g_62,(void*)0,&g_34,&g_62},{&g_34,(void*)0,&g_62,&g_62,&g_62,&g_62},{&g_34,&g_62,&g_62,&g_34,&g_34,&g_34},{&g_34,&g_62,&g_62,&g_34,&g_62,&g_62},{(void*)0,&g_34,&g_62,&g_34,&g_62,&g_34}},{{&g_34,&g_62,&g_62,&g_62,&g_34,&g_34},{&g_62,&g_62,&g_62,&g_62,&g_62,(void*)0},{&g_62,(void*)0,&g_62,&g_62,&g_34,&g_62},{&g_62,&g_34,&g_62,&g_62,(void*)0,&g_34},{&g_62,&g_62,&g_62,&g_62,&g_62,&g_34}},{{&g_34,(void*)0,(void*)0,(void*)0,&g_62,&g_34},{&g_62,&g_62,(void*)0,(void*)0,&g_62,&g_34},{&g_62,&g_62,(void*)0,&g_62,&g_62,&g_34},{&g_62,&g_62,&g_62,&g_34,&g_34,&g_34},{&g_62,&g_62,&g_62,&g_62,&g_34,&g_62}}};
            struct S0 **l_614 = &l_615[0][3][3];
            int32_t l_643 = 0x375B8894L;
            int i, j, k;
            l_613 = ((*l_612) = ((**g_585) = l_611[2][2][1]));
            g_616 = ((*l_614) = &g_62);
            for (g_28 = 0; (g_28 <= 0); g_28 += 1)
            { 
                int32_t l_618 = 0x9B45C506L;
                int32_t l_619 = 0L;
                int32_t l_642[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_642[i] = 0L;
                for (g_62.f4 = 0; (g_62.f4 <= 1); g_62.f4 += 1)
                { 
                    uint32_t l_620 = 0UL;
                    int32_t l_641[7][7] = {{0L,0x773350FBL,0L,0L,0x773350FBL,0L,0L},{0x12813191L,(-9L),0L,(-9L),0x12813191L,0x9BC4F5CCL,0x12813191L},{0x773350FBL,0L,0L,0x773350FBL,0L,0L,0x773350FBL},{0xCDE67FF8L,(-9L),0xCDE67FF8L,0L,0x12813191L,0L,0xCDE67FF8L},{0x773350FBL,0x773350FBL,0x773350FBL,0L,0L,0x773350FBL,0L},{0xCDE67FF8L,0x9BC4F5CCL,0L,0L,0L,0x9BC4F5CCL,0xCDE67FF8L},{1L,0L,1L,1L,0L,1L,1L}};
                    uint32_t l_644 = 0UL;
                    int i, j, k;
                    --l_620;
                    (**l_612) = (((l_640[0] |= (((safe_sub_func_int16_t_s_s(((*g_475) ^= ((g_206[g_62.f4][g_28][(g_62.f4 + 5)] = (((((safe_add_func_uint64_t_u_u((g_282[g_102][g_62.f4] |= ((safe_sub_func_uint8_t_u_u(255UL, g_62.f5)) >= (safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((~((*g_227) == (**g_585))), (((void*)0 != l_636[0][5]) && (((safe_mod_func_int16_t_s_s(6L, (*p_67))) , (**g_227)) >= g_48)))), 0)), 4UL)))), l_549)) , 1UL) && p_69) > l_619) , (*p_68))) & 1UL)), 0x9FCDL)) > (**g_227)) >= 0xDBFD8D1D5FBB19E2LL)) >= g_347[0]) , 0xF9002E4DL);
                    --l_644;
                }
            }
            for (g_617.f1 = 1; (g_617.f1 >= 0); g_617.f1 -= 1)
            { 
                if ((~g_62.f1))
                { 
                    uint32_t l_648 = 0xFEA6B8C3L;
                    l_648 |= (***g_585);
                }
                else
                { 
                    (**g_227) = 7L;
                }
            }
        }
        for (g_104 = 0; (g_104 <= 1); g_104 += 1)
        { 
            struct S0 *l_649 = &g_62;
            struct S0 **l_650[3][6][3] = {{{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616}},{{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616}},{{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616},{&g_616,&g_616,&g_616}}};
            int i, j, k;
            (***g_585) ^= ((l_651 = l_649) != &g_62);
        }
    }
    return p_66.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1, "g_34.f1", print_hash_value);
    transparent_crc(g_34.f2, "g_34.f2", print_hash_value);
    transparent_crc(g_34.f3, "g_34.f3", print_hash_value);
    transparent_crc(g_34.f4, "g_34.f4", print_hash_value);
    transparent_crc(g_34.f5, "g_34.f5", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    transparent_crc(g_62.f1, "g_62.f1", print_hash_value);
    transparent_crc(g_62.f2, "g_62.f2", print_hash_value);
    transparent_crc(g_62.f3, "g_62.f3", print_hash_value);
    transparent_crc(g_62.f4, "g_62.f4", print_hash_value);
    transparent_crc(g_62.f5, "g_62.f5", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_206[i][j][k], "g_206[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_282[i][j], "g_282[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_288, "g_288", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_347[i], "g_347[i]", print_hash_value);

    }
    transparent_crc(g_354, "g_354", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_400[i], "g_400[i]", print_hash_value);

    }
    transparent_crc(g_446, "g_446", print_hash_value);
    transparent_crc(g_479, "g_479", print_hash_value);
    transparent_crc(g_617.f0, "g_617.f0", print_hash_value);
    transparent_crc(g_617.f1, "g_617.f1", print_hash_value);
    transparent_crc(g_617.f2, "g_617.f2", print_hash_value);
    transparent_crc(g_617.f3, "g_617.f3", print_hash_value);
    transparent_crc(g_617.f4, "g_617.f4", print_hash_value);
    transparent_crc(g_617.f5, "g_617.f5", print_hash_value);
    transparent_crc(g_652.f0, "g_652.f0", print_hash_value);
    transparent_crc(g_652.f1, "g_652.f1", print_hash_value);
    transparent_crc(g_652.f2, "g_652.f2", print_hash_value);
    transparent_crc(g_652.f3, "g_652.f3", print_hash_value);
    transparent_crc(g_652.f4, "g_652.f4", print_hash_value);
    transparent_crc(g_652.f5, "g_652.f5", print_hash_value);
    transparent_crc(g_654, "g_654", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_673[i][j][k], "g_673[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_866.f0, "g_866.f0", print_hash_value);
    transparent_crc(g_866.f1, "g_866.f1", print_hash_value);
    transparent_crc(g_866.f2, "g_866.f2", print_hash_value);
    transparent_crc(g_866.f3, "g_866.f3", print_hash_value);
    transparent_crc(g_866.f4, "g_866.f4", print_hash_value);
    transparent_crc(g_866.f5, "g_866.f5", print_hash_value);
    transparent_crc(g_924, "g_924", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1066[i][j][k], "g_1066[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1118, "g_1118", print_hash_value);
    transparent_crc(g_1153, "g_1153", print_hash_value);
    transparent_crc(g_1160, "g_1160", print_hash_value);
    transparent_crc(g_1203, "g_1203", print_hash_value);
    transparent_crc(g_1340, "g_1340", print_hash_value);
    transparent_crc(g_1386, "g_1386", print_hash_value);
    transparent_crc(g_1392, "g_1392", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1460[i], "g_1460[i]", print_hash_value);

    }
    transparent_crc(g_1634, "g_1634", print_hash_value);
    transparent_crc(g_1647, "g_1647", print_hash_value);
    transparent_crc(g_1676, "g_1676", print_hash_value);
    transparent_crc(g_1677, "g_1677", print_hash_value);
    transparent_crc(g_1750, "g_1750", print_hash_value);
    transparent_crc(g_1764, "g_1764", print_hash_value);
    transparent_crc(g_1837, "g_1837", print_hash_value);
    transparent_crc(g_1926, "g_1926", print_hash_value);
    transparent_crc(g_1951, "g_1951", print_hash_value);
    transparent_crc(g_1954, "g_1954", print_hash_value);
    transparent_crc(g_2036.f0, "g_2036.f0", print_hash_value);
    transparent_crc(g_2036.f1, "g_2036.f1", print_hash_value);
    transparent_crc(g_2036.f2, "g_2036.f2", print_hash_value);
    transparent_crc(g_2036.f3, "g_2036.f3", print_hash_value);
    transparent_crc(g_2036.f4, "g_2036.f4", print_hash_value);
    transparent_crc(g_2036.f5, "g_2036.f5", print_hash_value);
    transparent_crc(g_2058, "g_2058", print_hash_value);
    transparent_crc(g_2185, "g_2185", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2242[i], "g_2242[i]", print_hash_value);

    }
    transparent_crc(g_2246, "g_2246", print_hash_value);
    transparent_crc(g_2256, "g_2256", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
