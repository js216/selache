// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2d5f595d.c --- cctest case csmith_2d5f595d (csmith seed 761223517)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7416b10 */
/* @exp_ticks 0x1c06 */
/* @sim_err 3851 */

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

// Options:   -s 761223517 -o /tmp/csmith_gen_175n01un/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint64_t  f0;
   int8_t * f1;
   uint64_t  f2;
   int32_t  f3;
   uint32_t  f4;
};


static int32_t g_2 = (-3L);
static int32_t g_5[7][2] = {{(-1L),(-10L)},{(-10L),(-1L)},{(-10L),(-10L)},{(-1L),(-10L)},{(-10L),(-1L)},{(-10L),(-10L)},{(-1L),(-10L)}};
static int32_t g_9 = 0xFD1F2E96L;
static volatile uint64_t g_16 = 1UL;
static int8_t g_42 = 1L;
static int8_t *g_41 = &g_42;
static int8_t g_47[7] = {0xB5L,0xB5L,0xB5L,0xB5L,0xB5L,0xB5L,0xB5L};
static uint64_t g_49 = 1UL;
static uint8_t g_68 = 0xC2L;
static union U0 g_75 = {0xEF5EAD4A2B52F109LL};
static int16_t g_80 = 0x235BL;
static uint16_t g_127 = 65535UL;
static int32_t g_131 = (-1L);
static union U0 **** volatile g_137 = (void*)0;
static union U0 **g_140 = (void*)0;
static union U0 ***g_139 = &g_140;
static union U0 **** volatile g_138 = &g_139;
static const int32_t ** volatile g_152 = (void*)0;
static const int32_t *g_154[1] = {&g_5[4][1]};
static const int32_t ** volatile g_153 = &g_154[0];
static volatile int8_t g_162 = 1L;
static int64_t g_163 = 0x9BA1A3DBB834B12ELL;
static volatile int8_t g_187[1] = {5L};
static uint16_t g_188 = 0x9CF7L;
static int8_t g_194[4] = {0x78L,0x78L,0x78L,0x78L};
static uint32_t g_197 = 18446744073709551609UL;
static uint64_t g_198 = 7UL;
static volatile int64_t g_219 = 0x4F8DC88825DA560FLL;
static volatile int8_t g_220 = (-8L);
static int8_t g_221[1][7] = {{0xA5L,0xA5L,0xA5L,0xA5L,0xA5L,0xA5L,0xA5L}};
static int64_t g_223 = 9L;
static int32_t g_224[5] = {0xEE96B9A7L,0xEE96B9A7L,0xEE96B9A7L,0xEE96B9A7L,0xEE96B9A7L};
static const union U0 ***g_263 = (void*)0;
static int32_t g_271[6][3][2] = {{{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L}},{{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L}},{{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L}},{{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L}},{{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L}},{{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L},{0x282F5BE6L,0x282F5BE6L}}};
static volatile int16_t g_301[5][1][2] = {{{0x478FL,5L}},{{5L,0x478FL}},{{5L,5L}},{{0x478FL,5L}},{{5L,0x478FL}}};
static volatile int16_t * const  volatile g_300[5] = {&g_301[3][0][0],&g_301[3][0][0],&g_301[3][0][0],&g_301[3][0][0],&g_301[3][0][0]};
static volatile int16_t * const  volatile * volatile g_299 = &g_300[3];
static int32_t *g_309 = &g_224[0];
static const uint32_t g_317 = 1UL;
static const uint32_t * volatile * const g_325 = (void*)0;
static int32_t *g_389 = &g_131;
static int32_t ** volatile g_388[3] = {&g_389,&g_389,&g_389};
static int32_t ** volatile g_390[1] = {&g_389};
static int16_t g_417 = 0x0AD3L;
static int8_t *** volatile g_458 = (void*)0;
static int32_t ** volatile g_510 = (void*)0;
static int16_t *g_572[1][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static volatile uint8_t * const * volatile g_577 = (void*)0;
static volatile uint8_t * const * volatile * volatile g_578 = &g_577;
static uint32_t g_616 = 0x06CFA155L;
static uint8_t g_629 = 1UL;
static int32_t ** volatile g_650 = (void*)0;
static int32_t ** volatile g_651 = &g_309;
static uint64_t g_747 = 0xB7575F264B3F4C7FLL;
static int32_t ** volatile g_803 = &g_389;
static int32_t ** volatile g_805 = &g_389;
static int32_t ** volatile g_821 = &g_309;
static int32_t ** volatile g_857 = (void*)0;
static const uint64_t g_962 = 0xE6E1A18BFB1A4202LL;
static int16_t * volatile * volatile g_975 = &g_572[0][3];
static int8_t **g_1018 = &g_41;
static int8_t ***g_1017[1] = {&g_1018};
static const uint8_t ****g_1024 = (void*)0;
static int32_t ** volatile g_1045[6] = {&g_309,&g_309,&g_309,&g_309,&g_309,&g_309};
static uint16_t *g_1110 = &g_188;
static uint16_t ** volatile g_1109 = &g_1110;
static const uint8_t g_1128 = 0xB9L;
static int32_t ** volatile g_1179 = &g_309;
static union U0 * const g_1188 = &g_75;
static union U0 * const *g_1187 = &g_1188;
static int32_t ** volatile g_1284[2] = {&g_389,&g_389};
static int32_t ** volatile g_1285[5] = {&g_389,&g_389,&g_389,&g_389,&g_389};
static int32_t ** volatile g_1286[2] = {&g_309,&g_309};
static int32_t ** volatile g_1287 = &g_309;
static volatile int8_t * volatile **g_1303 = (void*)0;
static volatile int8_t * volatile ***g_1302 = &g_1303;
static volatile int8_t * volatile **** const  volatile g_1301[2] = {&g_1302,&g_1302};
static int8_t ****g_1315[3][6][2] = {{{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]}},{{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]}},{{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]},{&g_1017[0],&g_1017[0]}}};
static int8_t *****g_1314 = &g_1315[0][4][1];
static const uint8_t *****g_1415 = &g_1024;
static int32_t ** volatile g_1423[3][6][2] = {{{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389}},{{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389}},{{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389},{&g_389,&g_389}}};
static int32_t ** volatile g_1475 = &g_389;
static int64_t *g_1498[6] = {&g_163,&g_163,&g_163,&g_163,&g_163,&g_163};
static int64_t * volatile * volatile g_1497[4] = {&g_1498[3],&g_1498[3],&g_1498[3],&g_1498[3]};
static uint64_t * volatile *g_1522[2] = {(void*)0,(void*)0};
static uint64_t * volatile * volatile * volatile g_1521 = &g_1522[0];
static int32_t * volatile g_1523 = (void*)0;
static int32_t ** volatile g_1596 = &g_389;
static volatile int8_t g_1627 = 0x82L;
static uint8_t g_1638 = 255UL;
static volatile int16_t g_1655 = 9L;
static uint16_t g_1658 = 0xCEF9L;
static int16_t **g_1710 = (void*)0;
static uint32_t g_1760[7] = {3UL,3UL,3UL,3UL,3UL,3UL,3UL};
static int32_t * volatile g_1768[2][6] = {{&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0]},{&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0],&g_271[4][0][0]}};
static int32_t * volatile * const  volatile g_1769 = &g_1768[1][4];
static const int8_t *g_1838 = (void*)0;
static int32_t ** volatile g_1853 = &g_389;
static int32_t * volatile g_1905 = &g_224[3];
static int32_t g_1932 = 0x700A1FDBL;
static const union U0 ****g_2009[4][5][4] = {{{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263}},{{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263}},{{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263}},{{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263},{&g_263,&g_263,&g_263,&g_263}}};
static int16_t * const *g_2040 = (void*)0;
static int32_t * volatile g_2098 = &g_9;
static uint8_t g_2116 = 1UL;
static int32_t ** volatile g_2139 = &g_309;
static int32_t ** volatile g_2182 = &g_389;
static int32_t ** volatile g_2183 = &g_389;
static int32_t g_2204 = 1L;
static int32_t ** volatile g_2206 = &g_389;
static int32_t ** volatile g_2233 = &g_309;
static const union U0 g_2332 = {0x40A8F450C6EEA383LL};
static const union U0 * const g_2331 = &g_2332;
static const union U0 * const *g_2330[1] = {&g_2331};
static const union U0 * const **g_2329[5][3] = {{&g_2330[0],&g_2330[0],&g_2330[0]},{(void*)0,&g_2330[0],(void*)0},{&g_2330[0],&g_2330[0],&g_2330[0]},{(void*)0,&g_2330[0],(void*)0},{&g_2330[0],&g_2330[0],&g_2330[0]}};
static volatile uint8_t g_2383[6][3][2] = {{{2UL,0xB2L},{0xB2L,1UL},{255UL,0UL}},{{2UL,255UL},{0UL,1UL},{0UL,255UL}},{{2UL,0UL},{255UL,1UL},{0xB2L,0xB2L}},{{2UL,0xB2L},{0xB2L,1UL},{255UL,0UL}},{{2UL,255UL},{0UL,1UL},{0UL,255UL}},{{2UL,0UL},{255UL,1UL},{0xB2L,0xB2L}}};
static volatile uint8_t *g_2382[5] = {&g_2383[0][2][1],&g_2383[0][2][1],&g_2383[0][2][1],&g_2383[0][2][1],&g_2383[0][2][1]};
static volatile uint8_t * volatile *g_2381 = &g_2382[1];
static volatile uint8_t * volatile * volatile * volatile g_2380[6] = {&g_2381,(void*)0,(void*)0,&g_2381,(void*)0,(void*)0};
static volatile uint8_t * volatile * volatile * volatile *g_2379[3][6][4] = {{{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]}},{{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]}},{{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]},{&g_2380[5],&g_2380[5],&g_2380[5],&g_2380[5]}}};
static uint8_t *g_2388 = &g_1638;
static uint8_t **g_2387 = &g_2388;
static uint8_t ***g_2386[5] = {&g_2387,&g_2387,&g_2387,&g_2387,&g_2387};
static uint8_t ****g_2385 = &g_2386[0];
static int8_t g_2521[4] = {0x95L,0x95L,0x95L,0x95L};
static uint32_t *g_2529 = &g_1760[2];
static uint32_t g_2534[7] = {0x1D64A8A4L,0x2ACAABBDL,0x2ACAABBDL,0x1D64A8A4L,0x2ACAABBDL,0x2ACAABBDL,0x1D64A8A4L};
static int64_t g_2553 = 0x274757500099BD33LL;
static const uint16_t g_2630 = 0x3B3CL;



static uint32_t  func_1(void);
static uint32_t  func_23(int32_t * p_24, uint32_t  p_25, int8_t * p_26);
static uint32_t  func_28(uint32_t  p_29, uint32_t  p_30, int8_t * p_31, int8_t * p_32);
static uint64_t  func_34(int32_t * p_35);
static int32_t * func_36(int8_t * p_37, int32_t * p_38, uint8_t  p_39, uint8_t  p_40);
static const uint64_t  func_45(uint32_t  p_46);
static int32_t * func_52(uint32_t  p_53, const int8_t * p_54, int8_t * p_55, int32_t * p_56);
static int8_t * func_57(uint32_t  p_58, int32_t  p_59, int64_t  p_60, uint32_t  p_61);




static uint32_t  func_1(void)
{ 
    int16_t l_10 = 1L;
    int32_t *l_27 = &g_5[0][1];
    int8_t *l_193 = &g_194[2];
    int8_t *l_1887 = &g_221[0][5];
    const int8_t l_2349 = 0x27L;
    uint32_t l_2357 = 4294967293UL;
    uint64_t l_2370 = 0UL;
    union U0 *l_2375 = &g_75;
    uint32_t l_2434[6] = {0x8340461BL,0x8340461BL,0x8340461BL,0x8340461BL,0x8340461BL,0x8340461BL};
    uint32_t *l_2463 = &l_2434[0];
    uint32_t **l_2462 = &l_2463;
    int32_t l_2500 = 1L;
    int32_t l_2502 = (-8L);
    int32_t l_2503 = 0x4DC5228AL;
    int32_t l_2509[3][7] = {{0L,0L,(-1L),0xD3A0199FL,(-1L),0L,0L},{0L,0L,(-1L),0xD3A0199FL,(-1L),0L,0L},{0L,0L,(-1L),0xD3A0199FL,(-1L),0L,0L}};
    const uint16_t *l_2629 = &g_2630;
    const uint16_t **l_2628 = &l_2629;
    int64_t **l_2632 = &g_1498[5];
    int32_t *l_2674 = &g_5[5][1];
    int32_t *l_2675 = (void*)0;
    int32_t *l_2676 = (void*)0;
    int32_t *l_2677[3];
    uint16_t l_2678 = 0xF371L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_2677[i] = (void*)0;
    for (g_2 = 2; (g_2 != (-27)); --g_2)
    { 
        int16_t l_14 = (-1L);
        int8_t *l_1886[1];
        uint8_t l_2364[5] = {255UL,255UL,255UL,255UL,255UL};
        int32_t l_2367 = 1L;
        int32_t l_2378 = (-1L);
        uint32_t l_2422 = 0UL;
        uint16_t l_2430 = 8UL;
        union U0 *l_2487 = &g_75;
        int32_t l_2510 = (-4L);
        int32_t l_2513 = 0xA2256CC3L;
        int32_t l_2515 = 1L;
        int32_t l_2519 = (-6L);
        int32_t l_2520 = 0x597C019EL;
        int8_t *l_2535 = &g_221[0][4];
        uint64_t l_2538 = 5UL;
        uint32_t l_2554 = 0x6832A09DL;
        int i;
        for (i = 0; i < 1; i++)
            l_1886[i] = (void*)0;
        if (g_2)
            break;
        for (g_5[4][1] = (-29); (g_5[4][1] == (-11)); ++g_5[4][1])
        { 
            int32_t *l_8 = &g_9;
            int32_t *l_11 = (void*)0;
            int32_t *l_12 = (void*)0;
            int32_t *l_13 = &g_9;
            int32_t *l_15[1];
            int64_t l_2350 = 0xF513778AEA7E00CCLL;
            int32_t l_2365[5][2][3] = {{{(-7L),(-1L),(-7L)},{0x49F1F28BL,(-1L),(-1L)}},{{(-3L),(-1L),(-1L)},{0xF9F8DC62L,(-1L),9L}},{{(-1L),0xF9F8DC62L,0xF9F8DC62L},{0xF9F8DC62L,5L,1L}},{{(-3L),0x88896FCFL,1L},{0x49F1F28BL,1L,0xF9F8DC62L}},{{(-7L),(-1L),9L},{1L,1L,(-1L)}}};
            int8_t l_2464 = 0xB5L;
            int16_t l_2465 = 0x88F7L;
            const int16_t l_2497 = 0xC923L;
            uint32_t l_2536 = 0x966CC391L;
            uint32_t l_2537[4][7][3] = {{{0x73595C2AL,0UL,0xE1099E26L},{0UL,0x73595C2AL,0x73595C2AL},{0xE1099E26L,0x73595C2AL,0xDBAF1305L},{2UL,0UL,0UL},{0xE1099E26L,0xE1099E26L,0UL},{0UL,2UL,0xDBAF1305L},{0x73595C2AL,0xE1099E26L,0x73595C2AL}},{{0x73595C2AL,0UL,0xE1099E26L},{0UL,0x73595C2AL,0x73595C2AL},{0xE1099E26L,0x73595C2AL,0xDBAF1305L},{2UL,0UL,0UL},{0xE1099E26L,0xE1099E26L,0UL},{0UL,2UL,0xDBAF1305L},{0x73595C2AL,0xE1099E26L,0x73595C2AL}},{{0x73595C2AL,0UL,0xE1099E26L},{0UL,0x73595C2AL,0x73595C2AL},{0xE1099E26L,0x73595C2AL,0xDBAF1305L},{2UL,0UL,0UL},{0xE1099E26L,0xE1099E26L,0UL},{0UL,2UL,0xDBAF1305L},{0x73595C2AL,0xE1099E26L,0x73595C2AL}},{{0x73595C2AL,0UL,0xE1099E26L},{0UL,0x73595C2AL,0x73595C2AL},{0xE1099E26L,0x73595C2AL,0xDBAF1305L},{2UL,0UL,0UL},{0xE1099E26L,0xE1099E26L,0UL},{0UL,2UL,0xDBAF1305L},{0x73595C2AL,0xE1099E26L,0x73595C2AL}}};
            int32_t l_2552[3];
            uint16_t *l_2555 = &l_2430;
            uint16_t *l_2556 = &g_127;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_15[i] = &g_9;
            for (i = 0; i < 3; i++)
                l_2552[i] = 1L;
            --g_16;
        }
    }
    for (g_2204 = 0; (g_2204 <= 1); g_2204 += 1)
    { 
        uint16_t l_2563 = 0xCBF2L;
        int64_t *l_2570 = &g_163;
        uint8_t l_2575[1];
        int32_t **l_2576 = &l_27;
        int32_t l_2593[3];
        union U0 l_2622 = {0UL};
        int16_t l_2637 = (-1L);
        uint16_t l_2673[1];
        int i;
        for (i = 0; i < 1; i++)
            l_2575[i] = 0x33L;
        for (i = 0; i < 3; i++)
            l_2593[i] = 4L;
        for (i = 0; i < 1; i++)
            l_2673[i] = 0xCAADL;
        (*l_2576) = ((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(l_2563, 7)) == (((safe_mod_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((((0xB7863B717F3EA9D1LL > l_2563) , ((*l_27) <= ((*l_2570) |= (*l_27)))) | (safe_lshift_func_int16_t_s_u((l_2563 ^ (safe_sub_func_int16_t_s_s(l_2563, 0xE45BL))), 10))), 2)) , l_2575[0]), (*l_27))) , l_2563), (**g_1018))) < (*l_27)) == 1UL)), l_2575[0])), l_2575[0])) , &l_2509[0][5]);
        if ((**l_2576))
            continue;
        if ((*l_27))
            continue;
        if ((**g_2183))
            break;
        for (l_2503 = 0; (l_2503 <= 1); l_2503 += 1)
        { 
            const int32_t *l_2579 = (void*)0;
            int8_t l_2588 = 0L;
            uint16_t **l_2625 = &g_1110;
            const uint16_t *l_2627 = &l_2563;
            const uint16_t **l_2626 = &l_2627;
            int32_t l_2641 = (-5L);
            uint32_t l_2657 = 0x060CD649L;
            union U0 ***l_2658 = &g_140;
            uint8_t *l_2664 = &g_629;
            uint16_t l_2672[2][7][4] = {{{1UL,0x0011L,0xA985L,0xA2C0L},{0UL,0xDD7EL,65535UL,0xE07CL},{0xDB95L,0x4548L,0x2F0CL,65535UL},{0x0011L,0x8217L,0x3FC5L,0x8217L},{0x2F0CL,1UL,4UL,0x71A1L},{0x8217L,0x2F0CL,2UL,65533UL},{4UL,1UL,0xA2C0L,0xDB95L}},{{4UL,0UL,2UL,0xA2C0L},{0x8217L,0xDB95L,0xDD7EL,65535UL},{65535UL,0x0011L,0xC574L,0xC574L},{0x2F0CL,0x2F0CL,65535UL,0xDD7EL},{0x95C4L,1UL,0xA2C0L,2UL},{0x3FC5L,65535UL,0xDB95L,0xA2C0L},{0xE07CL,65535UL,65533UL,2UL}}};
            int i, j, k;
        }
    }
    l_2502 ^= ((((****g_2385) = (*g_2388)) ^ 0xFBL) && (*l_27));
    l_2678--;
    return g_16;
}



static uint32_t  func_23(int32_t * p_24, uint32_t  p_25, int8_t * p_26)
{ 
    union U0 l_1897[3][2] = {{{9UL},{9UL}},{{9UL},{9UL}},{{9UL},{9UL}}};
    int32_t l_1900[6] = {0xBA7F8682L,0xBA7F8682L,0x30FEBC2CL,0xBA7F8682L,0xBA7F8682L,0x30FEBC2CL};
    const uint8_t **l_1964[1];
    const uint8_t ***l_1963 = &l_1964[0];
    int32_t l_2029 = 0x8155A758L;
    int16_t * const *l_2038 = &g_572[0][1];
    int32_t l_2063 = (-1L);
    union U0 ***l_2088 = &g_140;
    uint8_t l_2136 = 0x58L;
    uint16_t ** volatile *l_2207 = &g_1109;
    int8_t *****l_2211 = (void*)0;
    int32_t l_2214[4] = {0x7CFDA208L,0x7CFDA208L,0x7CFDA208L,0x7CFDA208L};
    uint16_t l_2216[7];
    uint64_t *l_2219 = &g_747;
    uint32_t l_2229 = 18446744073709551615UL;
    int32_t *l_2299 = &g_131;
    int64_t l_2320 = 9L;
    int16_t l_2333 = 0x6049L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_1964[i] = (void*)0;
    for (i = 0; i < 7; i++)
        l_2216[i] = 65533UL;
    if ((safe_mod_func_int32_t_s_s((l_1897[2][1] , (safe_mul_func_uint8_t_u_u(l_1897[2][1].f2, 254UL))), ((l_1900[1] = l_1897[2][1].f4) && (l_1900[5] = ((-3L) != ((p_25 || (safe_add_func_int32_t_s_s(l_1897[2][1].f4, 4L))) != (*p_24))))))))
    { 
        uint64_t l_1912[7] = {0xC07A1915D563954DLL,0xC07A1915D563954DLL,0xC07A1915D563954DLL,0xC07A1915D563954DLL,0xC07A1915D563954DLL,0xC07A1915D563954DLL,0xC07A1915D563954DLL};
        int8_t *l_1954 = (void*)0;
        int32_t l_1987 = 0xA21785BAL;
        union U0 ****l_2011 = (void*)0;
        const int64_t l_2037 = 1L;
        int64_t l_2081 = 1L;
        uint32_t l_2097 = 0x42677D43L;
        uint8_t *** const *l_2104 = (void*)0;
        const uint64_t l_2117 = 0xF1AFE0C9192E4CAALL;
        int8_t l_2133 = 0xE2L;
        int32_t l_2135[4][2] = {{0x324015FBL,0x6C4F32B7L},{0x6C4F32B7L,0x324015FBL},{0x6C4F32B7L,0x6C4F32B7L},{0x324015FBL,0x6C4F32B7L}};
        int16_t l_2159 = 4L;
        uint8_t *l_2198 = &l_2136;
        uint8_t **l_2197 = &l_2198;
        uint8_t ***l_2196 = &l_2197;
        int i, j;
        for (g_197 = 0; (g_197 >= 24); g_197++)
        { 
            const int8_t l_1906 = 0x43L;
            int32_t *l_1907 = &l_1900[1];
            int32_t l_1911 = 0L;
            uint64_t l_1958 = 0x145F5B940695AB67LL;
            const uint8_t **l_1962 = (void*)0;
            const uint8_t ***l_1961 = &l_1962;
            int8_t l_1976[5];
            int32_t l_1986 = 0xA08056DBL;
            uint32_t l_1988 = 0x360B8681L;
            int i;
            for (i = 0; i < 5; i++)
                l_1976[i] = 3L;
            (*g_1905) &= (*p_24);
            if (((*l_1907) = (0x0BL & l_1906)))
            { 
                int32_t *l_1908 = &l_1900[1];
                int32_t *l_1909 = &l_1900[1];
                int32_t *l_1910[2][7][3] = {{{(void*)0,&g_224[3],&g_224[3]},{&g_9,&l_1900[4],&g_224[0]},{(void*)0,&g_224[3],&g_224[3]},{&g_9,&l_1900[4],&g_224[0]},{(void*)0,&g_224[3],&g_224[3]},{&g_9,&l_1900[4],&g_224[0]},{(void*)0,&g_224[3],&g_224[3]}},{{&g_9,&l_1900[4],&g_224[0]},{(void*)0,&g_224[3],&g_224[3]},{&g_9,&l_1900[4],&g_224[0]},{(void*)0,&g_224[3],&g_224[3]},{&g_9,&l_1900[4],&g_224[0]},{(void*)0,&g_224[3],&g_224[3]},{&g_9,&l_1900[4],&g_224[0]}}};
                int8_t *l_1955[2];
                const uint16_t *l_1957[7][2] = {{&g_127,&g_188},{&g_1658,&g_1658},{&g_188,&g_127},{&g_1658,&g_127},{&g_188,&g_1658},{&g_1658,&g_188},{&g_127,&g_1658}};
                const uint16_t **l_1956 = &l_1957[0][0];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1955[i] = &g_221[0][4];
                ++l_1912[1];
                if (l_1912[3])
                    break;
                (*l_1909) = l_1900[1];
                (*l_1908) = (*l_1907);
                for (g_417 = 17; (g_417 != 2); g_417 = safe_sub_func_int64_t_s_s(g_417, 5))
                { 
                    uint16_t l_1924 = 0xBB8DL;
                    int64_t *l_1931 = &g_163;
                    uint16_t *l_1952 = &l_1924;
                    (*l_1907) = (safe_add_func_int64_t_s_s(((*l_1931) ^= (safe_mod_func_uint8_t_u_u(((*p_24) >= (safe_div_func_int8_t_s_s(((*p_26) = ((!(p_25 , (l_1924 , ((((((safe_add_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((1UL != (safe_lshift_func_int16_t_s_u(((((((0UL && 65534UL) ^ (((*l_1907) , (*l_1907)) , p_25)) , 254UL) != 4L) , (*l_1907)) <= (-6L)), 0))), (*p_26))) < 1UL), l_1912[1])) <= (*l_1907)) & 1UL) && l_1912[1]) , (*p_24)) && (*p_24))))) <= l_1924)), (*l_1907)))), p_25))), p_25));
                    g_1932 |= (*l_1907);
                    l_1958 = ((((safe_rshift_func_uint16_t_u_s((*g_1110), 8)) && ((safe_lshift_func_uint16_t_u_s(p_25, 2)) == l_1912[1])) == (2L | (((safe_mul_func_int8_t_s_s((+((*l_1909) = (((safe_lshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int16_t_s(p_25)), (+((safe_mul_func_int16_t_s_s((((safe_sub_func_uint16_t_u_u((((*l_1952) = p_25) != (~((((l_1954 != l_1955[0]) , l_1956) != (void*)0) <= (**g_1109)))), (*l_1908))) | (*g_1110)) ^ 0x40L), (*l_1907))) , 0xEBL)))), 1)) , l_1924) >= 0x0D80699EL))), l_1912[3])) ^ (-1L)) , l_1924))) != 1UL);
                }
            }
            else
            { 
                int8_t *l_1967 = &g_194[3];
                int32_t l_1968[3];
                union U0 l_2030 = {18446744073709551615UL};
                int i;
                for (i = 0; i < 3; i++)
                    l_1968[i] = 0x5A8310B1L;
                if ((*p_24))
                { 
                    uint32_t *l_1969 = &g_1760[2];
                    int32_t l_1970 = 5L;
                    int32_t *l_1971 = &l_1968[1];
                    int32_t *l_1972 = (void*)0;
                    int32_t *l_1973 = &g_224[3];
                    int32_t *l_1974 = &l_1968[1];
                    int32_t *l_1975 = (void*)0;
                    int32_t *l_1977 = &l_1911;
                    int32_t *l_1978 = &l_1968[1];
                    int32_t *l_1979 = (void*)0;
                    int32_t *l_1980 = &l_1900[4];
                    int32_t *l_1981 = &l_1968[2];
                    int32_t *l_1982 = &l_1968[2];
                    int32_t *l_1983 = (void*)0;
                    int32_t *l_1984 = (void*)0;
                    int32_t *l_1985[3][3][3] = {{{&l_1970,&l_1970,&l_1970},{&g_224[3],&g_224[3],&g_224[3]},{&l_1970,&l_1970,&l_1970}},{{&g_224[3],&g_224[3],&g_224[3]},{&l_1970,&l_1970,&l_1970},{&g_224[3],&g_224[3],&g_224[3]}},{{&l_1970,&l_1970,&l_1970},{&g_224[3],&g_224[3],&g_224[3]},{&l_1970,&l_1970,&l_1970}}};
                    uint64_t *l_2010 = &g_198;
                    union U0 *****l_2012 = &l_2011;
                    int64_t *l_2028 = &g_223;
                    int32_t **l_2034 = &g_309;
                    int32_t ***l_2033 = &l_2034;
                    uint8_t *l_2036 = (void*)0;
                    uint8_t **l_2035 = &l_2036;
                    int i, j, k;
                    l_1970 = (safe_div_func_int8_t_s_s((*p_26), (((((*l_1969) = (((((l_1963 = l_1961) == &l_1962) > (((safe_rshift_func_uint8_t_u_u((p_25 < (((((((*l_1907) = ((l_1967 == p_26) , p_25)) > 0xCA18E396L) || p_25) , g_9) , &l_1967) == &p_26)), 6)) , (*p_26)) < (-8L))) != l_1968[2]) == p_25)) >= (*p_24)) , (*l_1907)) , (*p_26))));
                    --l_1988;
                    (*l_1973) = ((*l_1907) , (safe_mul_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u((safe_div_func_int32_t_s_s((safe_mul_func_int16_t_s_s(0x7F5CL, 8UL)), (safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((((safe_add_func_uint8_t_u_u(p_25, ((safe_add_func_int64_t_s_s(((p_25 , ((g_2009[2][3][3] = g_2009[2][3][3]) == ((*l_2012) = (((*l_2010) = 1UL) , l_2011)))) == l_1897[2][1].f3), (-1L))) != p_25))) | (*l_1907)) & g_194[0]), 0x67DF812CL)), p_25)), p_25)))), 4L)) , p_25) & 0xF9BCF7C921FCA1A2LL), 6L)));
                    (*l_1907) = (l_2029 ^= ((((safe_sub_func_uint8_t_u_u((!((*l_2028) ^= (safe_sub_func_int64_t_s_s(0x5B993CCA5793E3ACLL, (((*l_1969) |= (l_1987 , l_1897[2][1].f4)) | ((((*l_1907) | (0xBEF39A6AE46744E8LL > (0UL & (((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_uint64_t_u(((safe_div_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u((~p_25), l_1987)), 0xBE6FL)) | l_1897[2][1].f0), (-3L))) , 18446744073709551612UL))), 0xC97C84F6BDF9DE79LL)) || 0x96C00AB7L) == (*p_24))))) != p_25) >= (*l_1907))))))), 0x1FL)) & l_1968[2]) != 0x3E473B8AL) < l_1897[2][1].f3));
                    (*l_1971) = (l_2030 , (safe_rshift_func_uint16_t_u_u((((((((&g_1523 != (g_197 , ((*l_2033) = &p_24))) <= (*g_1110)) , p_26) == ((*l_2035) = ((p_25 == (*l_1907)) , (void*)0))) || l_2037) < p_25) , p_25), 2)));
                }
                else
                { 
                    int16_t * const **l_2039[1][4];
                    int16_t ***l_2041 = &g_1710;
                    int16_t **l_2043 = &g_572[0][3];
                    int16_t ***l_2042 = &l_2043;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_2039[i][j] = &l_2038;
                    }
                    l_1900[1] = ((g_2040 = l_2038) == ((*l_2042) = ((*l_2041) = &g_572[0][0])));
                    if ((*g_1905))
                        continue;
                }
            }
            if ((**g_1769))
                continue;
            if (((safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((0x50CBL >= (*g_1110)), 8)), 9)) & (safe_rshift_func_int16_t_s_s(p_25, 10))))
            { 
                if ((*l_1907))
                    break;
            }
            else
            { 
                uint8_t l_2059[1];
                uint8_t *l_2061[2][1][2];
                uint64_t *l_2062 = &g_49;
                int8_t **l_2078 = &l_1954;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_2059[i] = 1UL;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_2061[i][j][k] = &g_68;
                    }
                }
                if ((((((~(safe_mod_func_uint8_t_u_u(((-1L) >= (safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((*l_2062) = (safe_add_func_int64_t_s_s(l_2059[0], (safe_unary_minus_func_uint64_t_u((((**g_1769) ^ g_5[4][1]) , ((g_629 = (g_1638 = ((void*)0 != &l_1987))) , (((*l_1907) = ((((((*p_26) = (((*l_1907) != 0UL) != (*g_1110))) != 1UL) && (-7L)) || (-2L)) >= l_2037)) > (*g_41))))))))), 0x966625BDCE56A010LL)), l_2063))), l_1912[4]))) >= 2L) & p_25) , l_1954) != p_26))
                { 
                    int32_t **l_2064 = (void*)0;
                    int32_t **l_2065 = &g_309;
                    union U0 ****l_2077 = (void*)0;
                    int64_t *l_2080 = &g_223;
                    (*g_1769) = ((*l_2065) = p_24);
                    (*l_1907) = ((safe_sub_func_uint32_t_u_u((((((safe_rshift_func_uint8_t_u_s(l_2059[0], ((*g_41) = ((((((safe_lshift_func_uint16_t_u_s((~((((*l_2080) = ((--(*g_1110)) < (((safe_lshift_func_uint8_t_u_s((((*p_24) , &g_263) == l_2077), 2)) || ((((void*)0 == l_2078) | (((safe_unary_minus_func_uint16_t_u(p_25)) != p_25) ^ 0x8947C0C3L)) == (**l_2065))) != 0x06710E38D3E07D47LL))) >= 0x4A548EDDCB2C3494LL) , (*p_24))), l_2059[0])) , 4294967294UL) , (*l_1907)) & l_2081) >= (*g_41)) || p_25)))) >= (*l_1907)) && p_25) , l_2059[0]) , 7UL), g_9)) || (*g_1110));
                }
                else
                { 
                    return g_47[3];
                }
            }
            if ((*p_24))
                continue;
        }
        l_2063 &= 1L;
        for (g_198 = 0; (g_198 < 20); g_198 = safe_add_func_uint16_t_u_u(g_198, 9))
        { 
            union U0 l_2089 = {8UL};
            union U0 ***l_2090 = &g_140;
            int32_t l_2115 = 8L;
            int32_t l_2126 = 0L;
            int32_t l_2127 = 0x3893EFC6L;
            int32_t l_2128 = (-1L);
            uint16_t l_2130[1][3];
            int64_t l_2134 = 0xF126C7F05F432603LL;
            uint8_t ***l_2199 = &l_2197;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2130[i][j] = 65535UL;
            }
            (*g_2098) = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((p_25 > ((*p_26) = (((l_2088 != (l_2090 = (((*g_1188) = l_2089) , l_2090))) >= ((l_1987 != (safe_add_func_int8_t_s_s((safe_add_func_uint16_t_u_u(l_2089.f3, (safe_add_func_int8_t_s_s(((0L & l_2089.f3) > p_25), 6UL)))), l_2097))) >= p_25)) , (*p_26)))) <= 0xA04FL), 1)), 5));
            if ((*p_24))
            { 
                const int32_t l_2114 = 0x162DB37CL;
                int16_t *l_2118 = &g_80;
                int32_t l_2119 = 0xB832AEE0L;
                int32_t l_2129 = 4L;
                union U0 * const *l_2157 = &g_1188;
                l_2063 = (+((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((((1UL && (l_2029 = (0x8DCEL >= (**g_1109)))) , ((void*)0 == l_2104)) && ((safe_mod_func_int16_t_s_s(((*l_2118) &= (((((safe_mul_func_uint8_t_u_u((l_1900[4] = ((((l_2115 = (!((safe_sub_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((l_1897[2][1].f4 > l_2089.f3), (**g_1109))) , l_2114) , p_25), p_25)) & p_25))) != l_2089.f3) ^ 0x302DL) >= g_2116)), p_25)) , l_2115) , 0x5B1297535DBBF932LL) > 0L) > l_2117)), p_25)) <= (*p_24))), l_2089.f0)), p_25)) < 1UL));
                if ((l_2114 ^ l_2063))
                { 
                    int32_t *l_2120 = &g_271[1][2][0];
                    int32_t *l_2121 = &l_2063;
                    int32_t *l_2122 = &g_271[4][2][0];
                    int32_t *l_2123 = &l_1900[5];
                    int32_t *l_2124 = (void*)0;
                    int32_t *l_2125[7][7] = {{&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1]},{&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3]},{&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1]},{&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3]},{&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1]},{&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3],&g_224[3]},{&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1],&g_5[2][0],&g_5[4][1]}};
                    int i, j;
                    ++l_2130[0][1];
                    l_2136--;
                    if ((*l_2122))
                        continue;
                    l_1987 = 0x03BE4655L;
                }
                else
                { 
                    int32_t *l_2158[6][5][6] = {{{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]}},{{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128}},{{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]}},{{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128}},{{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]}},{{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128},{&l_2063,&l_1900[2],&l_2128,&g_5[0][1],&l_1900[2],&l_1900[2]},{&l_2063,&l_2128,&l_2128,&l_2063,&l_1900[2],&l_2128}}};
                    int i, j, k;
                    (*g_2139) = p_24;
                    l_2135[0][1] = ((safe_rshift_func_int8_t_s_u((*p_26), 0)) < (l_2159 = (safe_mul_func_int8_t_s_s(((safe_mod_func_int16_t_s_s((p_25 , 0x8DC7L), (safe_add_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s(l_1897[2][1].f0, 2)), (((p_25 < (p_25 | (((safe_unary_minus_func_uint64_t_u((safe_add_func_int32_t_s_s(((void*)0 == l_2157), l_2037)))) , l_1900[2]) > (*p_26)))) ^ (-1L)) <= (*p_26)))), 0xC8C9L)))) || l_1897[2][1].f3), p_25))));
                    if (l_2119)
                        continue;
                }
                if ((*p_24))
                    break;
                return p_25;
            }
            else
            { 
                uint32_t l_2160 = 0xCE71C9EEL;
                int32_t *l_2166[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_2166[i] = &l_2115;
                if (l_2160)
                    break;
                g_9 |= ((safe_mul_func_uint8_t_u_u(((p_25 >= (safe_sub_func_int32_t_s_s(((safe_unary_minus_func_int16_t_s((**g_299))) , 0x0743585FL), 0x2B46DFF6L))) ^ 0x39BBL), (l_1897[2][1].f4 ^ 0x91A4L))) >= 0xD0A06037BAD6E3F9LL);
            }
            if (((p_25 , ((+((safe_div_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u((g_629 = l_2097), (safe_mod_func_uint32_t_u_u((l_1897[2][1] , 0x7D15778CL), (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(0x3EL, ((safe_rshift_func_int16_t_s_u((((p_25 != (1UL >= l_1897[2][1].f3)) >= p_25) || l_2117), p_25)) != g_271[5][1][0]))), l_2135[1][1])))))) != 0xD82F8819L), l_2136)) , l_2089.f4)) || 6L)) & 0x236EL))
            { 
                for (g_49 = 0; (g_49 < 50); ++g_49)
                { 
                    (*g_2182) = p_24;
                    if (l_1912[0])
                        continue;
                }
            }
            else
            { 
                uint8_t *l_2195 = (void*)0;
                uint8_t **l_2194 = &l_2195;
                uint8_t ***l_2193 = &l_2194;
                uint8_t ****l_2192[5];
                uint64_t *l_2205 = &g_75.f0;
                int i;
                for (i = 0; i < 5; i++)
                    l_2192[i] = &l_2193;
                (*g_2183) = p_24;
                l_1900[3] |= (safe_mul_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((*g_41) = l_2134), (safe_mul_func_int8_t_s_s(((l_2196 = (void*)0) != l_2199), (p_25 == l_2130[0][1]))))) | l_1912[1]), (safe_sub_func_uint64_t_u_u(((*l_2205) = (safe_lshift_func_uint8_t_u_u(9UL, g_2204))), l_2136)))) | 0x498C5D29228E1FC5LL), 0x13L));
                for (l_2126 = 4; (l_2126 >= 0); l_2126 -= 1)
                { 
                    int i;
                    (*g_2206) = p_24;
                }
            }
            l_2207 = &g_1109;
            if ((*p_24))
                continue;
        }
    }
    else
    { 
        int8_t *****l_2210 = &g_1315[0][4][1];
        uint64_t *l_2212[5][1] = {{&g_747},{&g_49},{&g_747},{&g_49},{&g_747}};
        int32_t l_2213[4] = {1L,1L,1L,1L};
        int16_t l_2215 = 0xFC5DL;
        int32_t *l_2220 = &g_2204;
        int32_t ***l_2261[2];
        uint32_t l_2291 = 0xC8D9C584L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_2261[i] = (void*)0;
        if (((safe_sub_func_int64_t_s_s((l_2210 != (l_2211 = l_2210)), (--l_2216[6]))) | ((p_25 < (l_2219 != l_2219)) > ((((*l_2220) = (*p_24)) && (((safe_div_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u(p_25, 255UL)) != (*l_2220)) | (-2L)), 10)), l_1897[2][1].f0)) & (*l_2220)), 1UL)) || 0xDBCE3F75L) != l_2229)) , p_25))))
        { 
            int32_t l_2231 = (-2L);
            int32_t **l_2232 = (void*)0;
            l_2231 ^= (!((*g_1110) |= p_25));
            (*l_2220) = l_2231;
            (*g_2233) = &l_1900[4];
        }
        else
        { 
            int32_t **l_2235 = (void*)0;
            p_24 = p_24;
        }
        (*l_2220) &= (-1L);
        for (g_629 = 0; (g_629 <= 38); g_629 = safe_add_func_uint64_t_u_u(g_629, 2))
        { 
            return g_747;
        }
        l_1900[0] = (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((*p_26), 3)), 2));
        for (p_25 = 0; (p_25 <= 1); p_25 += 1)
        { 
            uint32_t l_2247 = 0x0E1D116AL;
            int32_t *l_2267[7][5] = {{(void*)0,&g_9,&g_5[3][0],&g_9,(void*)0},{&g_271[5][0][1],&g_131,&g_131,(void*)0,&g_131},{&l_2029,&l_2029,&g_5[3][0],(void*)0,(void*)0},{&g_131,&g_271[5][0][1],&g_271[5][0][1],&g_131,&g_131},{&g_9,(void*)0,&l_2029,&l_2029,(void*)0},{&g_131,&g_271[5][0][1],&l_1900[5],&g_2204,&g_2204},{&g_271[4][2][0],&l_2029,&g_271[4][2][0],&l_2029,&g_5[3][0]}};
            int64_t l_2290 = (-1L);
            int8_t *l_2298 = &g_194[2];
            const union U0 * const l_2327 = &g_75;
            const union U0 * const *l_2326[5] = {&l_2327,&l_2327,&l_2327,&l_2327,&l_2327};
            const union U0 * const **l_2325 = &l_2326[2];
            int i, j;
            for (g_198 = 0; (g_198 <= 1); g_198 += 1)
            { 
                int32_t *l_2242 = &l_1900[1];
                int32_t *l_2243 = &l_2213[0];
                int32_t l_2244 = 0xD791CDE4L;
                int32_t *l_2245 = (void*)0;
                int32_t *l_2246[4][4];
                const uint64_t l_2264 = 1UL;
                int16_t *l_2265[5][3][2] = {{{&l_2215,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}},{{&l_2215,&g_417},{(void*)0,&g_417},{&l_2215,(void*)0}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{&l_2215,&g_417}},{{(void*)0,&g_417},{&l_2215,(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{&l_2215,&g_417},{(void*)0,&g_417}}};
                uint16_t *l_2266 = &l_2216[6];
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_2246[i][j] = &l_2213[0];
                }
                ++l_2247;
            }
            for (g_747 = 0; g_747 < 1; g_747 += 1)
            {
                for (g_616 = 0; g_616 < 7; g_616 += 1)
                {
                    g_572[g_747][g_616] = &g_417;
                }
            }
            for (l_2215 = 1; (l_2215 >= 0); l_2215 -= 1)
            { 
                uint32_t l_2292 = 0xF47AD6A6L;
                int32_t l_2311 = (-5L);
                uint64_t l_2334 = 0x635AC3371AC1D684LL;
                int32_t l_2341 = 0x08A0477AL;
                int32_t l_2342 = 0x740A228FL;
                int32_t l_2344 = 1L;
                uint16_t l_2346 = 3UL;
            }
        }
    }
    return (*l_2299);
}



static uint32_t  func_28(uint32_t  p_29, uint32_t  p_30, int8_t * p_31, int8_t * p_32)
{ 
    int64_t l_1890 = 0L;
    int32_t *l_1892[3][5] = {{(void*)0,&g_271[5][2][0],(void*)0,(void*)0,&g_271[5][2][0]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_271[5][2][0],&g_271[5][2][0],&g_5[4][1],&g_271[5][2][0],&g_271[5][2][0]}};
    int i, j;
    for (g_198 = (-3); (g_198 != 18); ++g_198)
    { 
        int32_t *l_1891 = &g_9;
        int32_t **l_1893 = &l_1892[1][2];
        (*l_1891) |= l_1890;
        (*l_1893) = l_1892[1][0];
    }
    return p_30;
}



static uint64_t  func_34(int32_t * p_35)
{ 
    uint32_t l_1525 = 18446744073709551609UL;
    uint8_t * const **l_1527 = (void*)0;
    uint8_t * const ***l_1526[5][6][4] = {{{&l_1527,&l_1527,(void*)0,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,&l_1527,&l_1527}},{{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,(void*)0,&l_1527},{&l_1527,&l_1527,(void*)0,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,&l_1527,&l_1527}},{{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,(void*)0,&l_1527}},{{&l_1527,&l_1527,(void*)0,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,&l_1527,&l_1527}},{{&l_1527,&l_1527,&l_1527,&l_1527},{&l_1527,(void*)0,&l_1527,&l_1527},{(void*)0,&l_1527,&l_1527,(void*)0},{&l_1527,&l_1527,&l_1527,&l_1527},{(void*)0,&l_1527,&l_1527,&l_1527},{&l_1527,&l_1527,&l_1527,&l_1527}}};
    union U0 ****l_1530[7];
    union U0 ****l_1533[2];
    int64_t *l_1537 = &g_163;
    uint32_t l_1539 = 0x6CC9551DL;
    int32_t l_1544 = (-3L);
    uint8_t *l_1565 = &g_629;
    int32_t *l_1613[7] = {&g_131,&g_131,&g_131,&g_131,&g_131,&g_131,&g_131};
    int64_t l_1620[2];
    uint16_t l_1652[7];
    int32_t l_1657 = 7L;
    int32_t l_1693 = 0L;
    int8_t l_1793 = 0x71L;
    int32_t l_1805 = (-5L);
    uint64_t l_1806 = 18446744073709551607UL;
    int32_t l_1845[4] = {0L,0L,0L,0L};
    uint16_t l_1883 = 0xA287L;
    int32_t l_1885[6][5] = {{1L,1L,1L,1L,1L},{0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L},{1L,1L,1L,1L,1L},{0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L},{1L,1L,1L,1L,1L},{0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L,0x8D5ACCE1L}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1530[i] = &g_139;
    for (i = 0; i < 2; i++)
        l_1533[i] = &g_139;
    for (i = 0; i < 2; i++)
        l_1620[i] = (-1L);
    for (i = 0; i < 7; i++)
        l_1652[i] = 0x3D0CL;
    for (g_747 = 0; (g_747 <= 0); g_747 += 1)
    { 
        uint64_t * const *l_1518 = (void*)0;
        uint64_t * const **l_1517 = &l_1518;
        uint32_t *l_1520 = &g_75.f4;
        uint32_t **l_1519 = &l_1520;
        int32_t l_1538 = 0x1A301E2CL;
        int32_t *l_1540[5] = {&g_271[4][2][0],&g_271[4][2][0],&g_271[4][2][0],&g_271[4][2][0],&g_271[4][2][0]};
        uint16_t l_1546[7] = {1UL,1UL,1UL,1UL,1UL,1UL,1UL};
        uint64_t l_1559 = 0x7C67DA2D99BCF0E1LL;
        union U0 *****l_1580 = &l_1530[2];
        int16_t l_1609 = 1L;
        int16_t l_1611 = 3L;
        int8_t l_1626 = 0x1DL;
        uint8_t l_1631 = 0x4DL;
        int8_t l_1653 = 0xCBL;
        const int32_t l_1654 = 5L;
        uint64_t *l_1656 = &g_198;
        const uint16_t l_1659 = 0xB5A9L;
        uint64_t l_1687[6][6] = {{0x8C5659052A77CBA3LL,0x4C6D98056EA79127LL,0x2A7382C30FC83845LL,0x2A7382C30FC83845LL,0x4C6D98056EA79127LL,0x8C5659052A77CBA3LL},{0xCD04BF6D33B327D2LL,0x8C5659052A77CBA3LL,1UL,0x4C6D98056EA79127LL,1UL,0x8C5659052A77CBA3LL},{1UL,0xCD04BF6D33B327D2LL,0x2A7382C30FC83845LL,0x996553B6050601D9LL,0x996553B6050601D9LL,0x2A7382C30FC83845LL},{1UL,1UL,0x996553B6050601D9LL,0x4C6D98056EA79127LL,1UL,0x4C6D98056EA79127LL},{0xCD04BF6D33B327D2LL,1UL,0xCD04BF6D33B327D2LL,0x2A7382C30FC83845LL,0x996553B6050601D9LL,0x996553B6050601D9LL},{0x8C5659052A77CBA3LL,0xCD04BF6D33B327D2LL,0xCD04BF6D33B327D2LL,0x8C5659052A77CBA3LL,1UL,0x4C6D98056EA79127LL}};
        union U0 *l_1689[2][4][1] = {{{(void*)0},{&g_75},{(void*)0},{&g_75}},{{(void*)0},{&g_75},{(void*)0},{&g_75}}};
        int16_t **l_1707[1];
        uint32_t l_1711[6] = {0x9F84A4A4L,0x9F84A4A4L,0UL,0x9F84A4A4L,0x9F84A4A4L,0UL};
        const uint8_t *l_1773 = (void*)0;
        const uint8_t **l_1772 = &l_1773;
        int64_t l_1800 = 1L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1707[i] = &g_572[0][3];
        for (g_49 = 0; (g_49 <= 4); g_49 += 1)
        { 
            int32_t *l_1524[1][3][5];
            union U0 ****l_1531 = &g_139;
            union U0 *****l_1532[6] = {&l_1530[2],&l_1530[2],&l_1530[2],&l_1530[2],&l_1530[2],&l_1530[2]};
            int64_t *l_1536 = &g_223;
            uint16_t l_1614 = 0x63CAL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_1524[i][j][k] = &g_224[3];
                }
            }
        }
        for (g_131 = 0; (g_131 >= 0); g_131 -= 1)
        { 
            int32_t l_1625[1][5][5] = {{{4L,0x3389A690L,0L,0x3389A690L,4L},{0L,0x7AC3066DL,0x3A964355L,0x7AC3066DL,0L},{4L,0x3389A690L,0L,0x3389A690L,4L},{0L,0x7AC3066DL,0x3A964355L,0x7AC3066DL,0L},{4L,0x3389A690L,0L,0x3389A690L,4L}}};
            uint32_t l_1628 = 1UL;
            int i, j, k;
            --l_1628;
            return g_187[g_131];
        }
        for (g_616 = 0; (g_616 <= 0); g_616 += 1)
        { 
            return l_1631;
        }
    }
    --l_1806;
    for (l_1806 = 0; (l_1806 <= 28); l_1806++)
    { 
        uint64_t ***l_1813 = (void*)0;
        int32_t l_1814 = 0L;
        int32_t l_1822 = 1L;
        for (l_1657 = 0; (l_1657 <= 6); l_1657 += 1)
        { 
            int64_t l_1821 = 0xB0F92CBE285778F8LL;
            int16_t l_1847 = 1L;
            int32_t *l_1852 = &l_1544;
            for (g_80 = 0; (g_80 <= 6); g_80 += 1)
            { 
                const int8_t *l_1837 = &g_42;
                uint8_t **l_1850 = (void*)0;
                uint8_t ***l_1849 = &l_1850;
                uint8_t ****l_1848 = &l_1849;
                int i;
                if (g_1760[g_80])
                { 
                    int64_t l_1820 = 0xA37692F166AAC6E8LL;
                    int8_t *****l_1823 = (void*)0;
                    int8_t *****l_1824 = &g_1315[0][4][1];
                    l_1822 |= (safe_add_func_uint32_t_u_u((((void*)0 != l_1813) ^ (l_1814 || (safe_add_func_uint8_t_u_u(l_1814, ((safe_rshift_func_int16_t_s_s(((+l_1820) != l_1821), g_1760[g_80])) == l_1814))))), 0x59FF7C63L));
                    (*l_1824) = ((l_1814 || (l_1814 || 0x6906L)) , (void*)0);
                }
                else
                { 
                    int32_t *l_1825 = (void*)0;
                    const int8_t *l_1840 = (void*)0;
                    const int8_t **l_1839 = &l_1840;
                    uint32_t *l_1846 = &g_616;
                    l_1825 = &l_1822;
                    (*l_1825) = (l_1814 = (safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((*p_35) , (*p_35)), (safe_unary_minus_func_uint16_t_u((((*l_1846) = ((safe_sub_func_int16_t_s_s(((g_1838 = l_1837) != ((*l_1839) = l_1837)), l_1821)) <= ((safe_rshift_func_int8_t_s_u(l_1821, ((safe_mod_func_uint8_t_u_u((((g_1760[g_80] == (*p_35)) > l_1845[1]) && l_1814), 0xCDL)) > 0xE2C7L))) != 0x04L))) , 0x9DA3L))))), 0xA7L)), l_1847)));
                    (*g_389) = (l_1848 == (*g_1415));
                    if ((*p_35))
                        continue;
                }
                if ((*p_35))
                { 
                    int32_t l_1851 = (-1L);
                    return l_1851;
                }
                else
                { 
                    return l_1814;
                }
            }
            (*g_1853) = l_1852;
            if ((*p_35))
                continue;
        }
        for (l_1544 = (-26); (l_1544 < (-20)); l_1544 = safe_add_func_uint32_t_u_u(l_1544, 2))
        { 
            union U0 l_1858 = {0x8564652386E0C165LL};
            int32_t l_1859[4];
            uint32_t *l_1864 = &l_1858.f4;
            uint32_t *l_1876[7] = {&g_1760[3],&g_1760[3],&g_1760[3],&g_1760[3],&g_1760[3],&g_1760[3],&g_1760[3]};
            int32_t l_1884 = 0xBD1CAEE6L;
            int i;
            for (i = 0; i < 4; i++)
                l_1859[i] = 0x682A90EAL;
            l_1822 = (safe_sub_func_int8_t_s_s((l_1858 , (((l_1814 <= (l_1859[1] = l_1814)) & (safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((((*l_1864)--) , (g_301[1][0][0] , ((!(safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(l_1822, (l_1883 = ((l_1858.f3 | (safe_div_func_int16_t_s_s(((((g_1760[1]++) | ((safe_lshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((-1L), l_1858.f4)), 13)) == l_1858.f3)) > (*g_1110)) & l_1822), l_1858.f4))) && 0x5DL)))), 0xFAL))) == 0UL))), l_1884)), l_1884))) >= l_1884)), 0UL));
        }
    }
    return l_1885[4][0];
}



static int32_t * func_36(int8_t * p_37, int32_t * p_38, uint8_t  p_39, uint8_t  p_40)
{ 
    int16_t l_863[1][3][5] = {{{0x9350L,0xE848L,0x9350L,0x9350L,0xE848L},{0x3416L,0x5A45L,0x5A45L,0x3416L,0x5A45L},{0xE848L,0xE848L,2L,0xE848L,0xE848L}}};
    int32_t l_864 = 9L;
    int32_t l_885 = 0x10A38E80L;
    int32_t l_887[1];
    union U0 *l_897[7];
    union U0 **l_896[4] = {&l_897[0],&l_897[0],&l_897[0],&l_897[0]};
    uint64_t l_946 = 0x13A9B86C39AAE836LL;
    uint8_t l_949 = 255UL;
    uint8_t l_986 = 1UL;
    int8_t l_993 = (-1L);
    uint8_t l_1011 = 0xB5L;
    uint16_t l_1088 = 0UL;
    union U0 ****l_1094 = &g_139;
    uint16_t l_1101 = 1UL;
    uint32_t l_1106 = 0xD3197335L;
    uint16_t *l_1108 = &g_127;
    uint16_t **l_1107 = &l_1108;
    int8_t **l_1232 = &g_41;
    int32_t *l_1234 = &l_885;
    int32_t *l_1235 = &g_271[1][1][0];
    int32_t *l_1236 = &g_131;
    int32_t *l_1237 = &g_271[4][2][0];
    int32_t *l_1238 = &g_271[4][2][0];
    int32_t *l_1239 = &l_885;
    int32_t *l_1240 = &g_9;
    int32_t *l_1241 = &g_224[4];
    int32_t *l_1242[5][4][1] = {{{&l_885},{&g_5[4][1]},{&l_864},{&g_2}},{{&l_864},{&g_5[4][1]},{&l_885},{&g_224[3]}},{{(void*)0},{&g_2},{&g_224[1]},{&g_271[4][2][0]}},{{(void*)0},{&g_5[4][1]},{(void*)0},{&g_271[4][2][0]}},{{&g_224[1]},{&g_2},{&l_885},{&g_2}}};
    uint32_t l_1243 = 0xF1979A18L;
    uint8_t *l_1256 = &g_629;
    uint8_t ** const l_1255 = &l_1256;
    uint8_t ** const *l_1254[7] = {&l_1255,&l_1255,&l_1255,&l_1255,&l_1255,&l_1255,&l_1255};
    uint32_t *l_1278 = &g_75.f4;
    int16_t l_1282 = (-1L);
    int16_t **l_1294 = (void*)0;
    int32_t l_1331 = 0x92D4315EL;
    int32_t l_1338 = (-1L);
    uint64_t l_1374 = 0xBF4C41F63C9D5D06LL;
    int8_t *****l_1390[1];
    int32_t *l_1446 = &g_271[5][1][1];
    int32_t l_1512 = 0xDB5FE949L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_887[i] = 0xFB0F8201L;
    for (i = 0; i < 7; i++)
        l_897[i] = &g_75;
    for (i = 0; i < 1; i++)
        l_1390[i] = (void*)0;
    for (g_223 = (-13); (g_223 > 20); g_223++)
    { 
        int32_t l_860 = (-9L);
        int32_t l_873 = 7L;
        int32_t l_882 = 0x3E6F813FL;
        int32_t l_883 = 0xA82A98F7L;
        int32_t l_884 = 1L;
        int32_t l_886 = 4L;
        int32_t l_888 = (-10L);
        int32_t l_890[6] = {(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)};
        uint8_t l_891[5];
        uint8_t **l_910 = (void*)0;
        uint8_t ***l_909[6] = {&l_910,&l_910,(void*)0,&l_910,&l_910,(void*)0};
        int32_t l_924[6][1] = {{0x60953AA1L},{0x60953AA1L},{0L},{0x60953AA1L},{0x60953AA1L},{0L}};
        int32_t l_947 = (-10L);
        int16_t ** const l_979 = &g_572[0][3];
        int32_t *l_988 = (void*)0;
        int32_t *l_989[2][2][7] = {{{(void*)0,&l_873,&l_873,(void*)0,&g_131,(void*)0,&l_873},{&g_5[4][1],&g_5[4][1],(void*)0,&g_224[2],(void*)0,&g_5[4][1],&g_5[4][1]}},{{&l_884,&l_873,&l_884,&l_873,&l_884,&l_884,&l_873},{&l_885,&g_5[0][1],&l_885,(void*)0,(void*)0,&l_885,&g_5[0][1]}}};
        int64_t l_990 = (-1L);
        int8_t l_1041 = (-3L);
        const uint8_t *l_1127 = &g_1128;
        const uint8_t **l_1126 = &l_1127;
        union U0 *l_1173 = &g_75;
        union U0 ***l_1186[4];
        union U0 l_1214 = {0x87FD06A5C99541A8LL};
        uint32_t l_1219[6] = {0xEC7CBEB7L,1UL,1UL,0xEC7CBEB7L,1UL,1UL};
        int8_t **l_1233 = &g_41;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_891[i] = 0xCDL;
        for (i = 0; i < 4; i++)
            l_1186[i] = &l_896[2];
    }
    --l_1243;
    for (l_885 = 0; (l_885 != 0); l_885 = safe_add_func_uint16_t_u_u(l_885, 6))
    { 
        volatile int8_t * volatile **** volatile l_1304 = &g_1302;
        int32_t l_1318 = (-10L);
        uint32_t l_1324 = 18446744073709551615UL;
        int32_t l_1328 = 0L;
        int32_t l_1330 = 0x7C1764D6L;
        int32_t l_1340[2];
        int32_t l_1361[1][3];
        union U0 **l_1376 = (void*)0;
        uint32_t l_1416 = 0x96AD3C94L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1340[i] = 3L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1361[i][j] = 0x9DCE422CL;
        }
        for (l_1106 = 0; (l_1106 > 38); l_1106 = safe_add_func_int64_t_s_s(l_1106, 7))
        { 
            union U0 *l_1275[7][6] = {{&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0},{&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0},{&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0},{&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0},{&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0},{&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0},{&g_75,(void*)0,(void*)0,&g_75,(void*)0,(void*)0}};
            uint32_t l_1283 = 0x10CEA962L;
            int i, j;
            for (l_1088 = 1; (l_1088 < 56); l_1088 = safe_add_func_int8_t_s_s(l_1088, 9))
            { 
                uint8_t ** const l_1253 = (void*)0;
                uint8_t ** const *l_1252 = &l_1253;
                int32_t l_1261 = 0xDB96DE53L;
                int64_t *l_1270 = &g_163;
                uint32_t *l_1276 = &l_1243;
                uint32_t **l_1277 = (void*)0;
                int64_t *l_1299 = (void*)0;
                int64_t *l_1300[2][6][5] = {{{&g_223,(void*)0,&g_223,&g_223,&g_223},{(void*)0,&g_223,&g_223,&g_223,&g_223},{&g_223,&g_223,&g_223,&g_223,&g_223},{&g_223,(void*)0,&g_223,(void*)0,&g_223},{(void*)0,&g_223,&g_223,&g_223,(void*)0},{&g_223,&g_223,&g_223,&g_223,&g_223}},{{&g_223,&g_223,&g_223,&g_223,&g_223},{&g_223,&g_223,&g_223,&g_223,&g_223},{&g_223,(void*)0,&g_223,&g_223,&g_223},{&g_223,(void*)0,&g_223,&g_223,&g_223},{&g_223,&g_223,&g_223,(void*)0,&g_223},{&g_223,&g_223,&g_223,&g_223,&g_223}}};
                int i, j, k;
                (*l_1235) |= ((l_1252 != l_1254[3]) != (safe_div_func_int64_t_s_s((p_40 <= (safe_add_func_uint8_t_u_u((((l_1261 && ((**l_1107) = 0x80E8L)) & (safe_add_func_uint16_t_u_u(0x7A5DL, (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((*g_1110), 3)), p_40))))) <= 0UL), 0L))), (-6L))));
                (*g_1287) = p_38;
                if (l_1283)
                    break;
                for (g_629 = 0; (g_629 >= 38); ++g_629)
                { 
                    l_1261 &= (*p_38);
                }
                (*l_1241) |= ((p_39 , (((g_223 = ((*l_1270) = (safe_mul_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_u(0x3BC5L, ((((l_1294 == l_1294) , ((safe_sub_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(250UL, 0UL)), ((((255UL == l_1261) && p_39) , l_1261) , l_1261))) >= p_39)) | l_1283) > (*l_1234)))) && g_42) && 1L) & l_1283), p_39)))) & g_42) , 6UL)) < 0L);
            }
            l_1304 = g_1301[0];
        }
        for (l_946 = 0; (l_946 < 59); l_946++)
        { 
            int8_t *****l_1313 = (void*)0;
            int32_t l_1319 = 0x9BA0C5CEL;
            int32_t l_1320[2];
            int32_t l_1341 = 0xA4A6D362L;
            uint32_t l_1343 = 18446744073709551615UL;
            union U0 ** const l_1375 = &l_897[0];
            int32_t l_1413 = 0x8D65B1D1L;
            uint64_t *l_1414 = &l_1374;
            int i;
            for (i = 0; i < 2; i++)
                l_1320[i] = (-8L);
            for (g_616 = 0; (g_616 != 7); g_616 = safe_add_func_int8_t_s_s(g_616, 7))
            { 
                uint64_t *l_1310 = &g_198;
                int64_t *l_1316[5][6][7] = {{{&g_163,(void*)0,&g_163,&g_223,&g_223,&g_163,&g_163},{&g_223,&g_163,&g_223,&g_223,&g_163,&g_223,(void*)0},{&g_163,&g_223,(void*)0,&g_163,&g_163,&g_163,&g_163},{&g_223,(void*)0,&g_223,(void*)0,&g_223,(void*)0,&g_223},{(void*)0,&g_163,(void*)0,&g_223,&g_223,(void*)0,&g_223},{&g_223,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163}},{{&g_163,(void*)0,(void*)0,(void*)0,(void*)0,&g_223,&g_163},{(void*)0,&g_163,&g_223,(void*)0,&g_163,(void*)0,&g_223},{&g_223,&g_223,&g_163,(void*)0,&g_163,&g_223,&g_223},{&g_223,&g_223,(void*)0,&g_163,(void*)0,(void*)0,&g_163},{(void*)0,&g_163,(void*)0,&g_223,&g_163,(void*)0,(void*)0},{&g_163,&g_163,&g_163,(void*)0,&g_163,&g_163,&g_163}},{{&g_223,&g_223,&g_223,&g_223,(void*)0,(void*)0,&g_163},{(void*)0,&g_223,&g_223,(void*)0,&g_163,(void*)0,(void*)0},{&g_223,&g_163,&g_163,&g_163,&g_223,&g_223,&g_163},{&g_223,(void*)0,(void*)0,&g_163,&g_223,(void*)0,&g_163},{&g_223,&g_163,(void*)0,(void*)0,&g_163,&g_223,(void*)0},{&g_223,&g_163,&g_163,&g_223,&g_163,&g_163,&g_163}},{{&g_223,(void*)0,&g_223,(void*)0,&g_223,(void*)0,&g_223},{(void*)0,&g_163,(void*)0,&g_223,&g_223,(void*)0,&g_223},{&g_223,&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,(void*)0,(void*)0,(void*)0,(void*)0,&g_223,&g_163},{(void*)0,&g_163,&g_223,(void*)0,&g_163,(void*)0,&g_223},{&g_223,&g_223,&g_163,(void*)0,&g_163,&g_223,&g_223}},{{&g_223,&g_223,(void*)0,&g_163,(void*)0,(void*)0,&g_163},{(void*)0,&g_163,(void*)0,&g_223,&g_163,(void*)0,(void*)0},{&g_163,&g_163,&g_163,(void*)0,&g_163,&g_163,&g_163},{&g_223,&g_223,&g_223,&g_223,(void*)0,(void*)0,&g_163},{(void*)0,&g_223,&g_223,(void*)0,&g_163,(void*)0,(void*)0},{&g_223,&g_163,&g_163,&g_163,&g_223,&g_223,(void*)0}}};
                int32_t l_1317 = 0L;
                int32_t l_1329 = 0x8E8B006EL;
                int64_t l_1333 = 0xD105D67A9E91C757LL;
                int32_t l_1334 = 0xF4DFFE55L;
                int32_t l_1335 = 0x53AF1928L;
                int32_t l_1336 = 0x7930719EL;
                int32_t l_1337[5] = {0L,0L,0L,0L,0L};
                union U0 l_1351 = {18446744073709551615UL};
                int16_t *l_1395[4][7][4] = {{{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]}},{{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]}},{{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]}},{{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]},{&l_863[0][2][3],(void*)0,(void*)0,&l_863[0][2][3]}}};
                int i, j, k;
                (*g_389) = (((*p_38) || ((0x01044F6E9B04AB45LL <= p_40) & 0L)) > p_39);
                if (((safe_unary_minus_func_int64_t_s((l_1317 = (((**l_1107) = ((((((void*)0 == l_1310) >= (safe_div_func_uint8_t_u_u(p_40, 1L))) & (**g_803)) != ((g_1314 = l_1313) == (void*)0)) & p_40)) ^ 0x7B21L)))) ^ (*g_1110)))
                { 
                    uint32_t l_1321 = 4UL;
                    int32_t l_1327 = 1L;
                    int32_t l_1332[5][2][5] = {{{0x96D98077L,0x76A54575L,0xD2366B30L,(-1L),0x76A54575L},{0x96D98077L,0x700C1903L,0xAF5AE405L,(-1L),0x700C1903L}},{{0x41FA5D0EL,0x700C1903L,0xD2366B30L,0xD2366B30L,0x700C1903L},{0x96D98077L,0x76A54575L,0xD2366B30L,(-1L),0x76A54575L}},{{0x96D98077L,0x700C1903L,0xAF5AE405L,(-1L),0x700C1903L},{0x41FA5D0EL,0x700C1903L,0xD2366B30L,0xD2366B30L,0x700C1903L}},{{0x96D98077L,0x76A54575L,0xD2366B30L,(-1L),0x76A54575L},{0x96D98077L,0x700C1903L,0xAF5AE405L,(-1L),0x700C1903L}},{{0x41FA5D0EL,0x700C1903L,0xD2366B30L,0xD2366B30L,0x700C1903L},{0x96D98077L,0x76A54575L,0xD2366B30L,(-1L),0x76A54575L}}};
                    int8_t l_1339 = 0x66L;
                    int32_t l_1342 = 6L;
                    int i, j, k;
                    (*l_1236) |= l_1318;
                    l_1321--;
                    ++l_1324;
                    --l_1343;
                }
                else
                { 
                    int32_t l_1350[3];
                    int64_t **l_1356 = &l_1316[3][4][6];
                    int64_t *l_1358 = &g_223;
                    int64_t **l_1357 = &l_1358;
                    int8_t ***l_1365 = &g_1018;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1350[i] = 0xCE63DD4CL;
                    (*l_1240) ^= (safe_mul_func_int8_t_s_s(((l_1350[0] && (l_1351 , ((void*)0 != l_1294))) ^ (((((*l_1241) = ((*p_37) = (safe_add_func_uint8_t_u_u((((**l_1107) = (p_40 & (((safe_div_func_uint64_t_u_u(0x7331E54083C24F36LL, 2L)) || l_1350[0]) <= 1UL))) >= (**g_299)), (*p_37))))) , 0L) ^ g_68) | (-7L))), g_194[2]));
                    (*l_1237) &= ((&g_163 == ((*l_1357) = ((*l_1356) = &g_223))) >= 7L);
                    (*l_1238) = ((*g_389) = (((**l_1255) = (((((0xF5L ^ ((p_39 < l_1361[0][1]) != (safe_sub_func_uint64_t_u_u(((p_40 & l_1340[1]) < (~253UL)), g_747)))) , (void*)0) == (void*)0) > 0x61C6978011258E11LL) && (*p_37))) == p_39));
                    (*l_1365) = &p_37;
                }
                for (l_1243 = (-14); (l_1243 == 57); l_1243 = safe_add_func_int32_t_s_s(l_1243, 5))
                { 
                    union U0 ***l_1377 = (void*)0;
                    union U0 ***l_1378 = &l_1376;
                    (*l_1236) &= (((p_40 && ((((*l_1278) = (p_40 < g_221[0][4])) , (((*g_41) = (((((g_163 = (safe_lshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u((((l_1328 = g_271[0][1][1]) , (*p_37)) < (safe_lshift_func_int8_t_s_s((l_1340[1] = (*p_37)), 6))), (((*l_1239) >= 4294967289UL) <= 1UL))), 4))) != 1UL) <= l_1343) || g_224[0]) & 0x10L)) != l_1343)) | l_1337[1])) | 9UL) || l_1374);
                    (*l_1241) |= (l_1375 != ((*l_1378) = l_1376));
                    if (l_1328)
                        break;
                    (*l_1236) &= (-6L);
                }
                (*l_1240) |= (safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_int16_t_s((l_1329 = (p_39 , (p_39 != ((safe_div_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u(((*l_1236) ^ (safe_rshift_func_uint16_t_u_s(0xEDEFL, (((&g_1315[0][4][1] == l_1390[0]) && ((((*l_1310) |= ((safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s((&g_137 == (void*)0), p_39)), g_163)) || 2UL)) < 1L) < p_39)) < p_40)))), 0x409FL)) >= l_1319) ^ 1UL), l_1336)) , 0x59EBE6DA5A330015LL)))))) < l_1330), 0x4DL));
            }
            g_1415 = ((((**l_1304) != (void*)0) <= ((*l_1414) = (safe_rshift_func_int16_t_s_u((g_271[4][2][0] && (((!((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_1320[1], (((safe_add_func_uint8_t_u_u(p_40, ((safe_add_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((**g_1018) < (l_1341 <= (*g_1110))), l_1340[1])), 0xE60680D9L)) >= p_40))) <= l_1343) <= 4294967295UL))), (*g_1110))) == (*p_38)), 6)) && p_39), p_39)) & l_1361[0][0])) <= p_39) , l_1413)), 1)))) , &g_1024);
        }
        ++l_1416;
        (*l_1240) = (safe_sub_func_uint32_t_u_u(p_40, ((void*)0 == &l_1374)));
    }
    if ((*p_38))
    { 
        uint8_t l_1432 = 0x6EL;
        union U0 l_1443 = {0xA5AFE37301D5B81CLL};
        int32_t l_1447 = 0x1D27E133L;
        int32_t l_1448[6][4][4] = {{{8L,0x89A13656L,0xC8D85545L,0L},{(-8L),0x064586D1L,(-1L),(-2L)},{0x7D64F8B7L,0x126A97D5L,0L,0x9B59C7A2L},{0x0D1C51FBL,0L,0x0D1C51FBL,(-2L)}},{{0xE7001E65L,8L,0x7CEBDD7FL,1L},{0x126A97D5L,(-1L),1L,(-2L)},{0x7CEBDD7FL,0L,(-2L),0x3103B8F0L},{0L,0x7CEBDD7FL,0xC8D85545L,0x064586D1L}},{{0x0D1C51FBL,0x89A13656L,(-7L),(-7L)},{(-7L),(-7L),0x89A13656L,0x0D1C51FBL},{0x064586D1L,0xC8D85545L,0x7CEBDD7FL,0L},{0x3103B8F0L,(-2L),0L,0x7CEBDD7FL}},{{(-2L),(-2L),0xE7001E65L,0L},{(-2L),0xC8D85545L,(-2L),0x0D1C51FBL},{(-1L),(-7L),(-1L),(-7L)},{(-1L),0x89A13656L,0L,0x064586D1L}},{{8L,0x7CEBDD7FL,1L,0x3103B8F0L},{(-1L),0L,(-8L),(-2L)},{(-1L),0xE7001E65L,1L,(-2L)},{8L,(-2L),0L,(-1L)}},{{(-1L),(-1L),(-1L),(-1L)},{(-1L),0L,(-2L),8L},{(-2L),1L,0xE7001E65L,(-1L)},{(-2L),(-8L),0L,(-1L)}}};
        int64_t l_1451 = 0x077498C38D2B9853LL;
        int16_t l_1455 = 1L;
        int i, j, k;
        for (g_197 = 0; (g_197 <= 0); g_197 += 1)
        { 
            int64_t *l_1422 = &g_223;
            uint64_t *l_1430 = &l_946;
            uint64_t **l_1429[7] = {&l_1430,&l_1430,&l_1430,&l_1430,&l_1430,&l_1430,&l_1430};
            int32_t l_1444 = 5L;
            int32_t l_1449 = 0x07CEBCEEL;
            int32_t l_1450[6][1][3] = {{{1L,0xA469EA61L,0xA469EA61L}},{{(-1L),0xA469EA61L,0x8DAB7FF3L}},{{0x0A2161D6L,0xA469EA61L,0L}},{{1L,0xA469EA61L,0xA469EA61L}},{{(-1L),0xA469EA61L,0x8DAB7FF3L}},{{0x0A2161D6L,0xA469EA61L,0L}}};
            int i, j, k;
            (*l_1235) = ((*p_37) | ((!p_40) >= (((p_40 ^ ((*l_1422) = p_39)) , &p_38) == &g_154[0])));
            for (l_1374 = 0; (l_1374 <= 0); l_1374 += 1)
            { 
                int32_t **l_1424[2][5] = {{&l_1241,&l_1238,&l_1238,&l_1241,&l_1238},{&l_1241,&l_1241,&l_1242[1][2][0],&l_1241,&l_1241}};
                uint64_t *l_1428[1][6][7] = {{{&l_1374,(void*)0,&l_946,&l_946,&l_946,(void*)0,&l_1374},{&g_49,&l_1374,&g_49,&l_946,&l_1374,&l_946,&l_1374},{&l_1374,&g_747,&g_198,&l_1374,&g_49,&g_198,&g_198},{&g_198,&l_946,&g_49,&l_946,&g_198,&g_49,&g_49},{&g_49,&l_946,&l_946,&l_1374,&l_946,(void*)0,&g_49},{&l_946,&g_747,&l_946,&g_49,&g_49,&g_49,&g_49}}};
                uint64_t **l_1427 = &l_1428[0][3][6];
                uint8_t l_1452 = 255UL;
                uint32_t l_1456 = 0x57E21649L;
                int i, j, k;
                p_38 = &g_224[(g_197 + 3)];
                for (l_1243 = 1; (l_1243 <= 4); l_1243 += 1)
                { 
                    uint64_t ***l_1431[6] = {&l_1427,&l_1427,&l_1427,&l_1427,&l_1427,&l_1427};
                    int16_t *l_1445 = &l_1282;
                    int i;
                    (*l_1241) = (0L ^ (safe_add_func_uint32_t_u_u(g_224[(g_197 + 4)], (l_1427 == (l_1429[1] = l_1429[1])))));
                    l_1432++;
                    p_38 = (((*l_1445) |= ((**g_1018) , (((((((safe_sub_func_uint32_t_u_u(l_1432, (safe_rshift_func_int16_t_s_s((safe_mod_func_int64_t_s_s((safe_div_func_uint64_t_u_u((0x4BL != p_39), p_39)), (g_224[(g_197 + 4)] | (((l_1443 , g_224[(g_197 + 4)]) | 0xE3C8L) | (*p_38))))), (*l_1234))))) < p_39) || 0xBCL) < l_1444) < 1UL) ^ (*l_1238)) ^ 0x91FDF116289BDC9ELL))) , l_1446);
                    ++l_1452;
                }
                l_1456++;
            }
        }
    }
    else
    { 
        int64_t l_1477 = (-6L);
        int32_t l_1478 = 0x567A50C1L;
        int32_t l_1481 = 0x443F6ED3L;
        int32_t l_1482 = 0x983AD482L;
        int32_t l_1484 = (-1L);
        int32_t l_1487 = 0x944F7BBFL;
        int32_t l_1489[3][5][7] = {{{0x066F6D8FL,(-1L),(-2L),0x066F6D8FL,(-1L),0x06904424L,0x9F69BC56L},{(-1L),(-1L),(-7L),(-1L),(-9L),(-1L),(-1L)},{0x5F75175DL,(-1L),0x06904424L,(-3L),0x06904424L,(-1L),0x5F75175DL},{0x11491C20L,(-3L),(-1L),0x5A0AF5CBL,(-1L),0x20904F4AL,(-2L)},{0x0A1CFB98L,5L,0x4F927230L,(-1L),(-9L),0x665378F0L,(-1L)}},{{0L,0x6A72C175L,(-1L),0x11491C20L,(-1L),(-10L),(-1L)},{(-1L),0x06904424L,0L,1L,0x39F662ECL,0x6A72C175L,(-10L)},{0x5A0AF5CBL,(-2L),0x1C6AFAECL,(-1L),(-2L),(-1L),0x7429957EL},{(-2L),0L,1L,(-1L),(-7L),0x6115E793L,0L},{0xFB63BB47L,0x5A0AF5CBL,0x4F927230L,1L,0x06904424L,1L,0x4F927230L}},{{0x9F69BC56L,0x9F69BC56L,5L,0x11491C20L,(-1L),(-1L),(-1L)},{0x7429957EL,3L,0x8B4666F3L,0x9F69BC56L,0x4F927230L,(-1L),0L},{(-1L),0x06904424L,0xFB63BB47L,0x6851847DL,(-1L),0L,0x665378F0L},{0L,0x20904F4AL,(-3L),0x066F6D8FL,0x06904424L,(-8L),0x5A0AF5CBL},{0x066F6D8FL,1L,0x8B4666F3L,0xF39529E1L,(-7L),0x8B4666F3L,(-1L)}}};
        uint16_t l_1513 = 0x5FC4L;
        int i, j, k;
        for (g_747 = 0; (g_747 > 39); g_747 = safe_add_func_int32_t_s_s(g_747, 1))
        { 
            int16_t l_1465[4] = {0x3F5BL,0x3F5BL,0x3F5BL,0x3F5BL};
            int32_t l_1479 = 0x3F12E1C2L;
            int32_t l_1480 = 0L;
            int32_t l_1483 = (-1L);
            int32_t l_1485 = 0x14692CAFL;
            int32_t l_1486 = 2L;
            int32_t l_1488[2][7][4] = {{{(-1L),0L,(-1L),0xE06A2E3BL},{(-1L),0xE06A2E3BL,0xE06A2E3BL,(-1L)},{(-1L),0xE06A2E3BL,0x666B6D5CL,0xE06A2E3BL},{0xE06A2E3BL,0L,0x666B6D5CL,0x666B6D5CL},{(-1L),(-1L),0xE06A2E3BL,0x666B6D5CL},{(-1L),0L,(-1L),0xE06A2E3BL},{(-1L),0xE06A2E3BL,0xE06A2E3BL,(-1L)}},{{(-1L),0xE06A2E3BL,0x666B6D5CL,0xE06A2E3BL},{0xE06A2E3BL,0L,0x666B6D5CL,0x666B6D5CL},{(-1L),(-1L),0xE06A2E3BL,0x666B6D5CL},{(-1L),0L,(-1L),0xE06A2E3BL},{(-1L),0xE06A2E3BL,0xE06A2E3BL,(-1L)},{(-1L),0xE06A2E3BL,0x666B6D5CL,0xE06A2E3BL},{0xE06A2E3BL,0L,0x666B6D5CL,0x666B6D5CL}}};
            int32_t l_1490 = (-4L);
            int8_t *** const *l_1499 = &g_1017[0];
            int i, j, k;
            for (g_223 = 0; (g_223 < (-10)); g_223 = safe_sub_func_uint8_t_u_u(g_223, 4))
            { 
                union U0 l_1469 = {1UL};
                int32_t l_1472[4][3];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1472[i][j] = 0xCC10E262L;
                }
                for (g_197 = 12; (g_197 != 51); ++g_197)
                { 
                    union U0 *****l_1468 = &l_1094;
                    int32_t l_1473 = 1L;
                    int32_t **l_1474 = &l_1236;
                    int32_t l_1476[3];
                    uint64_t l_1491 = 0xD62E74611981CD22LL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1476[i] = 0L;
                    if (l_1465[1])
                        break;
                    (*l_1446) ^= 0x9EBBC6DAL;
                }
            }
            (*g_389) |= (safe_rshift_func_uint8_t_u_u((((safe_unary_minus_func_uint16_t_u(((**l_1107) = ((((p_39 != (g_1497[0] != (void*)0)) | (l_1499 == l_1499)) > (((*l_1238) = (255UL & 3UL)) , p_40)) , l_1465[1])))) && 0xB3L) >= g_49), (*l_1240)));
            for (l_1101 = 0; (l_1101 < 40); l_1101 = safe_add_func_int16_t_s_s(l_1101, 6))
            { 
                (*l_1234) = (0xDCB6DEAF519C5CBALL < l_1465[1]);
                for (l_1331 = 0; (l_1331 <= 22); l_1331 = safe_add_func_uint64_t_u_u(l_1331, 2))
                { 
                    (*l_1239) |= (*p_38);
                    (*l_1239) = ((safe_div_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(p_40, ((((safe_lshift_func_uint8_t_u_u(p_40, 2)) , 0x34CDA40F74922FF7LL) , l_1489[1][0][1]) , p_39))), (safe_mod_func_int32_t_s_s((*l_1236), 0xBC32DD31L)))) & l_1485);
                }
            }
            if (l_1512)
                continue;
        }
        l_1513--;
    }
    return p_38;
}



static const uint64_t  func_45(uint32_t  p_46)
{ 
    uint32_t l_385 = 0xF448ECC7L;
    union U0 l_386 = {1UL};
    int32_t *l_392 = &g_9;
    int8_t *l_457[1];
    int8_t **l_456 = &l_457[0];
    int32_t l_483 = 9L;
    int32_t l_495 = (-1L);
    int32_t l_497 = (-1L);
    int32_t l_498[6] = {0x2AB8FF7BL,0x2AB8FF7BL,0x2AB8FF7BL,0x2AB8FF7BL,0x2AB8FF7BL,0x2AB8FF7BL};
    int16_t l_502 = (-2L);
    uint32_t *l_594 = &g_75.f4;
    uint32_t **l_593[4][4] = {{&l_594,(void*)0,&l_594,&l_594},{(void*)0,(void*)0,&l_594,(void*)0},{(void*)0,&l_594,&l_594,(void*)0},{&l_594,(void*)0,&l_594,&l_594}};
    union U0 ***l_615 = &g_140;
    int8_t l_621 = 0xE9L;
    const uint32_t *l_630 = &g_317;
    const int64_t *l_643 = &g_223;
    const uint8_t *l_796 = &g_629;
    int i, j;
    for (i = 0; i < 1; i++)
        l_457[i] = &g_194[3];
    for (g_49 = 0; (g_49 <= 0); g_49 += 1)
    { 
        const union U0 *l_384[3];
        const union U0 **l_383 = &l_384[0];
        int8_t l_418[3][6] = {{(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)}};
        int64_t *l_449 = &g_163;
        int32_t l_494 = 0xBE9886F2L;
        int32_t l_496 = 6L;
        int32_t l_499 = 0L;
        int32_t l_500 = (-3L);
        int32_t l_501[6] = {4L,4L,4L,4L,4L,4L};
        uint32_t l_516 = 6UL;
        const int8_t * const l_540[1] = {(void*)0};
        const int8_t * const *l_539 = &l_540[0];
        int16_t *l_568[5][4] = {{&g_80,&l_502,&l_502,&l_502},{&g_80,&l_502,&g_80,&g_417},{&l_502,&l_502,&g_417,&g_417},{&l_502,&g_417,&l_502,&g_417},{&g_417,&g_80,&l_502,&g_80}};
        int16_t *l_570 = &l_502;
        uint64_t *l_626[5];
        uint8_t *l_627 = &g_68;
        uint8_t *l_628 = &g_629;
        int i, j;
        for (i = 0; i < 3; i++)
            l_384[i] = &g_75;
        for (i = 0; i < 5; i++)
            l_626[i] = &g_75.f0;
        for (g_188 = 0; (g_188 <= 0); g_188 += 1)
        { 
            uint8_t l_379 = 0x91L;
            union U0 *l_382[5];
            union U0 **l_381 = &l_382[0];
            int32_t l_419 = 1L;
            int8_t l_475 = (-1L);
            int32_t l_476 = (-8L);
            int32_t l_480 = (-1L);
            int32_t l_493[7] = {0L,0L,0L,0L,0L,0L,0L};
            union U0 * const *l_586 = &l_382[0];
            union U0 * const **l_585 = &l_586;
            int i;
            for (i = 0; i < 5; i++)
                l_382[i] = &g_75;
            if ((p_46 | (((safe_lshift_func_int16_t_s_u(((((safe_lshift_func_int16_t_s_u(p_46, (safe_sub_func_int16_t_s_s(l_379, (!(l_381 == l_383)))))) < (l_385 & ((((l_386 , (-5L)) , 1UL) | l_379) | p_46))) ^ 0xB8A4L) , p_46), 5)) , g_75.f2) , 0xF2B4DD08391A86DALL)))
            { 
                int64_t *l_442[3];
                const int32_t l_450 = (-6L);
                int16_t *l_451 = &g_80;
                union U0 l_455[3][7][6] = {{{{0xA0DFD86312A780D6LL},{1UL},{1UL},{0x1DB5BBA43CEBBD08LL},{0x1DB5BBA43CEBBD08LL},{1UL}},{{0xA0DFD86312A780D6LL},{0xA0DFD86312A780D6LL},{0x1DB5BBA43CEBBD08LL},{0xCD2840640C8A85E2LL},{1UL},{0xCD2840640C8A85E2LL}},{{1UL},{0xA0DFD86312A780D6LL},{1UL},{1UL},{0x1DB5BBA43CEBBD08LL},{0x1DB5BBA43CEBBD08LL}},{{0x6322041FA79749A4LL},{1UL},{1UL},{0x6322041FA79749A4LL},{0xA0DFD86312A780D6LL},{0xCD2840640C8A85E2LL}},{{0xCD2840640C8A85E2LL},{0x6322041FA79749A4LL},{0x1DB5BBA43CEBBD08LL},{0x6322041FA79749A4LL},{0xCD2840640C8A85E2LL},{1UL}},{{0x6322041FA79749A4LL},{0xCD2840640C8A85E2LL},{1UL},{1UL},{0xCD2840640C8A85E2LL},{0x6322041FA79749A4LL}},{{1UL},{0x6322041FA79749A4LL},{0xA0DFD86312A780D6LL},{0xCD2840640C8A85E2LL},{0xA0DFD86312A780D6LL},{0x6322041FA79749A4LL}}},{{{0xA0DFD86312A780D6LL},{1UL},{1UL},{0x1DB5BBA43CEBBD08LL},{0x1DB5BBA43CEBBD08LL},{1UL}},{{0xA0DFD86312A780D6LL},{0xA0DFD86312A780D6LL},{0x1DB5BBA43CEBBD08LL},{0xCD2840640C8A85E2LL},{1UL},{0xCD2840640C8A85E2LL}},{{1UL},{0xA0DFD86312A780D6LL},{1UL},{1UL},{0x1DB5BBA43CEBBD08LL},{0x1DB5BBA43CEBBD08LL}},{{0x6322041FA79749A4LL},{1UL},{1UL},{0x6322041FA79749A4LL},{0xA0DFD86312A780D6LL},{0xCD2840640C8A85E2LL}},{{0xCD2840640C8A85E2LL},{0x6322041FA79749A4LL},{0x1DB5BBA43CEBBD08LL},{0x6322041FA79749A4LL},{0xCD2840640C8A85E2LL},{1UL}},{{0x6322041FA79749A4LL},{0xCD2840640C8A85E2LL},{1UL},{1UL},{0xCD2840640C8A85E2LL},{0x6322041FA79749A4LL}},{{1UL},{0x6322041FA79749A4LL},{0xA0DFD86312A780D6LL},{0xCD2840640C8A85E2LL},{0xA0DFD86312A780D6LL},{0x6322041FA79749A4LL}}},{{{0xA0DFD86312A780D6LL},{1UL},{1UL},{0x1DB5BBA43CEBBD08LL},{0x1DB5BBA43CEBBD08LL},{1UL}},{{0xA0DFD86312A780D6LL},{0xA0DFD86312A780D6LL},{0x1DB5BBA43CEBBD08LL},{0xCD2840640C8A85E2LL},{1UL},{0xCD2840640C8A85E2LL}},{{1UL},{0xA0DFD86312A780D6LL},{1UL},{1UL},{0x1DB5BBA43CEBBD08LL},{0x1DB5BBA43CEBBD08LL}},{{0x6322041FA79749A4LL},{1UL},{1UL},{0x6322041FA79749A4LL},{0xA0DFD86312A780D6LL},{0xCD2840640C8A85E2LL}},{{0xCD2840640C8A85E2LL},{0x6322041FA79749A4LL},{0x1DB5BBA43CEBBD08LL},{0x6322041FA79749A4LL},{0xCD2840640C8A85E2LL},{1UL}},{{0x6322041FA79749A4LL},{0xCD2840640C8A85E2LL},{1UL},{1UL},{0xCD2840640C8A85E2LL},{0x6322041FA79749A4LL}},{{1UL},{0x6322041FA79749A4LL},{0xA0DFD86312A780D6LL},{0xCD2840640C8A85E2LL},{0xA0DFD86312A780D6LL},{0x6322041FA79749A4LL}}}};
                int32_t l_478 = 0xB7078473L;
                int32_t l_491 = 6L;
                int32_t l_492[2][3] = {{(-1L),(-2L),(-2L)},{(-1L),(-2L),(-2L)}};
                int16_t l_503[4][7] = {{0L,0L,6L,0x2806L,0x9048L,0L,(-1L)},{(-1L),0x398FL,6L,6L,0x398FL,(-1L),0xC85EL},{0xB85FL,6L,0xBFD8L,0xC85EL,0x9048L,0x9048L,0xC85EL},{0x2806L,0x97F0L,0x2806L,0L,0xC85EL,0xB85FL,(-1L)}};
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_442[i] = &g_223;
                for (g_127 = 0; (g_127 <= 0); g_127 += 1)
                { 
                    int32_t **l_387 = &g_309;
                    int32_t **l_391[2];
                    int16_t *l_415 = &g_80;
                    int16_t *l_416 = &g_417;
                    uint64_t *l_420 = &l_386.f0;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_391[i] = (void*)0;
                    l_392 = ((*l_387) = &g_9);
                    (*g_389) = ((*g_309) = (safe_sub_func_int64_t_s_s(g_301[(g_49 + 3)][g_188][g_188], (l_379 > (safe_mod_func_uint8_t_u_u(((((*g_41) = (safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s((*g_41), ((safe_mul_func_int16_t_s_s((((*l_420) ^= ((safe_sub_func_int64_t_s_s(l_379, 18446744073709551611UL)) , (((safe_mod_func_uint64_t_u_u((g_75.f4 & (l_419 ^= (safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((((safe_sub_func_uint16_t_u_u((((*l_416) ^= (safe_lshift_func_int16_t_s_s(((*l_415) = (*l_392)), p_46))) | 1UL), g_42)) >= g_271[4][2][0]) == 0xB7L) && l_418[0][3]) , g_42), 0xCF7BL)), 2)))), g_2)) , 0x6D73L) >= 1L))) & g_75.f3), g_127)) == (*g_41)))), g_223))) || p_46) ^ l_379), g_47[3]))))));
                }
                if (g_223)
                    goto lbl_820;
                if (((*g_389) ^= (safe_rshift_func_uint8_t_u_u(0x23L, (((safe_sub_func_int16_t_s_s(((((g_417 = (((safe_rshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((~(safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((((*l_451) &= (((**g_299) ^ g_224[3]) ^ (safe_mod_func_int64_t_s_s(0xB94732FFEC495DDBLL, (safe_mod_func_int64_t_s_s(((*l_392) ^= p_46), (safe_mod_func_int64_t_s_s(((safe_mod_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((l_449 == l_442[1]) & 0xBF9B41F0L), p_46)), p_46)) , 0x5FF7C23049C1B42ALL), l_450)))))))) || g_221[0][4]), 3)), g_198)) , 0UL) , l_450), 0xF4L)), l_418[0][3]))), 0x46L)) < g_163), p_46)) | p_46) | l_450)) | l_450) < p_46) ^ l_450), 0x0A70L)) ^ g_224[3]) && l_418[0][4])))))
                { 
                    return l_450;
                }
                else
                { 
                    uint16_t *l_453[3][1];
                    uint16_t **l_452 = &l_453[2][0];
                    union U0 l_454 = {18446744073709551615UL};
                    int8_t **l_460[1][1][1];
                    int8_t ***l_459 = &l_460[0][0][0];
                    uint64_t *l_477[2];
                    int32_t *l_479 = &g_224[3];
                    int32_t *l_481 = &g_271[2][1][1];
                    int32_t *l_482 = &l_478;
                    int32_t *l_484 = &l_478;
                    int32_t *l_485 = &g_271[4][0][1];
                    int32_t *l_486 = &g_224[3];
                    int32_t *l_487 = (void*)0;
                    int32_t *l_488 = &g_224[3];
                    int32_t *l_489 = &l_483;
                    int32_t *l_490[4][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
                    uint64_t l_504 = 0x1442F06601EDA38FLL;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_453[i][j] = &g_127;
                    }
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_460[i][j][k] = (void*)0;
                        }
                    }
                    for (i = 0; i < 2; i++)
                        l_477[i] = &l_454.f0;
                    (*l_459) = (l_456 = ((((*l_452) = (void*)0) == (((**l_381) = (l_454 , l_455[2][5][0])) , &g_188)) , &g_41));
                    (*g_389) = (safe_unary_minus_func_uint8_t_u((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((+(p_46 , (l_455[2][5][0].f2 > (l_419 = (((g_75 , (safe_div_func_int8_t_s_s((p_46 >= (l_478 = ((((*l_451) = l_455[2][5][0].f2) <= ((l_419 < (safe_lshift_func_uint8_t_u_s(((safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((((0x36E0DEADL | l_455[2][5][0].f3) != p_46) > (-9L)), l_379)), l_475)) < p_46), 2))) , g_223)) & l_476))), l_454.f3))) <= 0UL) , 1UL))))), 10)), (*l_392)))));
                    l_504++;
                    return g_9;
                }
            }
            else
            { 
                int32_t *l_509 = &g_131;
                int32_t l_512 = 1L;
                int32_t l_513 = 0xD3423E3AL;
                int32_t l_514[1][3][1];
                int8_t ** const *l_541 = &l_456;
                uint8_t *l_542 = (void*)0;
                uint8_t *l_543 = &l_379;
                int32_t l_561 = 0x065CC048L;
                uint32_t l_563[6][2][3] = {{{0x7351AA61L,0x7351AA61L,1UL},{0x557FE68BL,0UL,0UL}},{{1UL,0x24C5C132L,4UL},{0UL,0x557FE68BL,0x206B7548L}},{{1UL,1UL,0x5D5EEFFDL},{0x557FE68BL,0UL,7UL}},{{0x24C5C132L,1UL,0x24C5C132L},{0UL,0x557FE68BL,1UL}},{{0x7351AA61L,0x24C5C132L,0x24C5C132L},{1UL,0UL,7UL}},{{0x63E818AAL,0x7351AA61L,0x5D5EEFFDL},{1UL,1UL,0x206B7548L}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_514[i][j][k] = 1L;
                    }
                }
                for (l_476 = (-12); (l_476 == (-20)); l_476 = safe_sub_func_int8_t_s_s(l_476, 8))
                { 
                    int32_t **l_511[1][1];
                    int32_t l_515 = 0x2E9AF64DL;
                    uint8_t *l_521 = &l_379;
                    uint16_t *l_526 = &g_127;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_511[i][j] = (void*)0;
                    }
                    l_509 = l_509;
                    --l_516;
                    (*g_309) &= (safe_mul_func_uint16_t_u_u(p_46, (*l_509)));
                    l_494 = (((((*l_521)--) >= (safe_rshift_func_int8_t_s_s(l_476, 7))) || ((--(*l_526)) || (**g_299))) , (((safe_div_func_uint8_t_u_u((safe_add_func_int32_t_s_s((((p_46 && (((safe_mod_func_int64_t_s_s((safe_div_func_int64_t_s_s((65535UL == (safe_rshift_func_uint8_t_u_u(((*l_521) = (p_46 > ((void*)0 == l_539))), p_46))), p_46)), p_46)) | 8L) != g_75.f4)) , l_419) == 0L), p_46)), p_46)) < 0xFD5DB01E4D28A302LL) < p_46));
                }
                if ((p_46 , (((((*l_543) ^= (g_197 >= (0UL | ((void*)0 == l_541)))) | (safe_lshift_func_uint16_t_u_u(((0xBB0FL != (5L != (*l_509))) & l_499), g_194[0]))) > 0x853F1995L) , (*g_389))))
                { 
                    int32_t *l_546 = &g_131;
                    int32_t *l_547 = &l_499;
                    int32_t *l_548 = &l_480;
                    int32_t *l_549 = &l_483;
                    int32_t *l_550 = &l_499;
                    int32_t *l_551 = (void*)0;
                    int32_t *l_552 = &g_224[2];
                    int32_t *l_553 = &l_496;
                    int32_t *l_554 = &l_501[2];
                    int32_t *l_555 = &l_480;
                    int32_t *l_556 = &l_483;
                    int32_t *l_557 = &g_271[3][0][1];
                    int32_t *l_558 = &g_224[3];
                    int32_t *l_559 = &l_497;
                    int32_t *l_560[6][1][5] = {{{&l_480,&l_480,&l_513,&l_480,&l_480}},{{&l_514[0][2][0],&l_493[3],&l_514[0][2][0],&l_514[0][2][0],&l_493[3]}},{{&l_480,&l_512,&l_512,&l_480,&l_512}},{{&l_493[3],&l_493[3],&l_493[0],&l_493[3],&l_493[3]}},{{&l_512,&l_480,&l_512,&l_512,&l_480}},{{&l_493[3],&l_514[0][2][0],&l_514[0][2][0],&l_493[3],&l_514[0][2][0]}}};
                    int16_t l_562 = 0L;
                    int16_t **l_569 = &l_568[3][0];
                    int16_t **l_571 = &l_570;
                    int i, j, k;
                    l_563[0][0][2]--;
                    (*l_554) = ((((safe_rshift_func_uint8_t_u_s(g_131, 2)) | (g_223 , p_46)) || (g_127 = ((((*l_569) = l_568[3][0]) != (g_572[0][3] = ((*l_571) = l_570))) , (*l_392)))) , (safe_div_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s(l_516, 0L)) && g_317), (*l_392))));
                    (*l_549) |= (g_224[0] && 0L);
                    (*l_557) = ((void*)0 != &l_386);
                }
                else
                { 
                    union U0 * const ***l_587 = &l_585;
                    int32_t l_590[3][4];
                    uint16_t *l_598[6][7][3] = {{{(void*)0,(void*)0,(void*)0},{&g_188,&g_188,&g_188},{&g_127,&g_188,(void*)0},{&g_188,&g_188,&g_188},{&g_127,&g_188,(void*)0},{&g_188,&g_188,&g_188},{&g_127,&g_188,&g_188}},{{&g_127,&g_188,(void*)0},{(void*)0,(void*)0,&g_188},{(void*)0,&g_127,(void*)0},{&g_188,(void*)0,&g_188},{&g_188,&g_127,&g_188},{(void*)0,&g_127,(void*)0},{&g_188,&g_188,&g_188}},{{(void*)0,&g_127,(void*)0},{&g_188,&g_127,&g_188},{&g_188,(void*)0,(void*)0},{(void*)0,&g_127,&g_127},{(void*)0,(void*)0,&g_188},{&g_127,&g_127,&g_127},{&g_127,&g_127,&g_127}},{{&g_188,&g_188,&g_188},{&g_127,&g_127,&g_127},{&g_188,&g_127,&g_127},{&g_127,(void*)0,&g_188},{&g_188,&g_127,&g_127},{(void*)0,(void*)0,(void*)0},{&g_188,&g_188,&g_188}},{{&g_127,&g_188,(void*)0},{&g_188,&g_188,&g_188},{&g_127,&g_188,(void*)0},{&g_188,&g_188,&g_188},{&g_127,&g_188,&g_188},{&g_127,&g_188,(void*)0},{(void*)0,(void*)0,&g_188}},{{(void*)0,&g_127,(void*)0},{&g_188,(void*)0,&g_188},{&g_188,&g_127,&g_188},{(void*)0,&g_127,(void*)0},{&g_188,&g_188,&g_188},{(void*)0,&g_127,(void*)0},{&g_188,&g_127,&g_188}}};
                    int32_t l_599 = 5L;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_590[i][j] = 9L;
                    }
                    (*g_389) = (0x7242L && (-9L));
                    (*g_578) = g_577;
                    (*l_509) &= (~((+(((*l_449) = (safe_sub_func_uint16_t_u_u((1L > (1L > (p_46 , ((safe_lshift_func_int8_t_s_s((((*l_587) = l_585) == ((g_9 == (2UL == (safe_sub_func_int32_t_s_s(p_46, 0xCBAA0670L)))) , &l_586)), 6)) ^ l_516)))), l_590[1][1]))) || 0L)) , 3L));
                    l_599 = ((*g_309) ^= (safe_lshift_func_uint8_t_u_u((l_593[0][1] != ((+(l_494 & (safe_mod_func_uint16_t_u_u((g_127 |= (l_590[1][1] ^= 6UL)), (l_599 , 0xC5ABL))))) , g_325)), (safe_lshift_func_uint8_t_u_s(((*l_543)--), ((((*l_570) = ((*l_509) > (*g_41))) , p_46) == 0x8D8A3ED5L))))));
                }
                for (g_198 = 0; (g_198 != 18); g_198 = safe_add_func_uint64_t_u_u(g_198, 9))
                { 
                    int32_t *l_606 = (void*)0;
                    int32_t *l_607 = &l_514[0][2][0];
                    int32_t l_608 = 0x0B78B93DL;
                    int32_t *l_609 = (void*)0;
                    int32_t *l_610 = &l_493[3];
                    int32_t *l_611[5][6][7] = {{{&l_498[2],(void*)0,(void*)0,&g_224[3],&g_271[4][2][0],&l_480,&l_496},{(void*)0,&g_131,&l_512,(void*)0,&g_224[3],&g_224[3],(void*)0},{(void*)0,&g_224[3],(void*)0,&g_224[3],(void*)0,&g_131,&g_224[3]},{&l_498[3],&l_501[0],&l_480,&l_497,(void*)0,&l_483,&l_496},{&g_224[0],(void*)0,&g_131,&l_501[0],&g_224[2],&g_131,&l_498[2]},{&l_608,&g_5[1][1],&l_501[5],&l_514[0][1][0],&l_501[0],&g_224[3],&l_499}},{{&g_224[3],&l_498[3],(void*)0,&l_419,(void*)0,&l_480,&g_9},{&l_497,&l_493[0],&l_514[0][1][0],&g_224[0],&l_493[0],&g_2,&g_224[3]},{(void*)0,&g_9,&l_514[0][1][0],&g_224[2],&l_608,&l_499,&l_493[0]},{(void*)0,(void*)0,(void*)0,&l_497,&g_271[4][2][0],&g_224[3],&g_271[4][2][0]},{&l_608,&l_501[5],&l_501[5],&l_608,&l_513,&g_224[2],&l_514[0][2][0]},{&g_224[3],(void*)0,&g_131,&g_224[3],&l_496,&l_497,&l_514[0][1][0]}},{{(void*)0,&l_498[3],&l_480,&g_224[3],&g_5[1][1],&l_512,&l_514[0][2][0]},{&g_5[1][1],(void*)0,(void*)0,(void*)0,&l_497,&g_2,&g_271[4][2][0]},{&g_2,&l_498[2],&l_512,&l_501[5],(void*)0,&l_497,&l_493[0]},{&g_224[3],&l_501[0],(void*)0,&g_271[4][2][0],&l_419,&l_512,&g_224[3]},{&l_496,&g_2,&g_224[3],&g_271[4][2][0],(void*)0,&l_493[0],&g_9},{&l_514[0][1][0],&l_501[2],&l_513,&l_501[5],&l_496,&l_499,&l_499}},{{&l_498[3],(void*)0,&l_498[0],(void*)0,&l_498[3],&l_499,&l_498[2]},{&l_498[2],&g_271[0][0][0],&l_497,&g_224[3],&l_512,(void*)0,&l_496},{&g_271[0][0][0],&l_501[2],&l_512,&g_224[3],&l_608,&g_224[3],&g_224[3]},{&l_498[2],&g_224[3],&l_483,&l_608,(void*)0,&l_514[0][2][0],(void*)0},{&l_498[3],&g_224[2],(void*)0,&l_497,&g_224[3],(void*)0,&l_496},{&l_514[0][1][0],&l_498[2],&g_131,&g_224[2],&l_501[0],&g_131,(void*)0}},{{&l_496,&g_5[1][1],&l_608,&g_224[0],&l_501[0],&l_498[0],(void*)0},{&g_224[3],&l_513,(void*)0,&l_419,&g_224[3],(void*)0,&g_9},{&g_2,(void*)0,&l_514[0][1][0],&l_514[0][1][0],(void*)0,&g_2,&g_2},{&g_5[1][1],&g_9,&l_608,&l_497,(void*)0,(void*)0,&g_224[3]},{&g_271[4][2][0],&l_480,&g_2,&l_512,&g_271[2][2][0],&l_419,&l_514[0][1][0]},{&l_483,(void*)0,(void*)0,&l_483,&g_271[0][0][0],(void*)0,&l_512}}};
                    uint32_t l_612 = 18446744073709551615UL;
                    int i, j, k;
                    ++l_612;
                }
            }
            (*g_389) |= ((((l_516 & (255UL | ((((**l_381) = l_386) , l_615) != ((g_616 &= p_46) , &l_381)))) > (((safe_rshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u(p_46, l_493[2])) , p_46), 4)) != g_187[0]) , l_621)) != l_418[0][3]) < 0x4FL);
        }
        if ((g_49 < (((safe_mod_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(((g_75.f2 = 18446744073709551609UL) & 2L), ((*l_628) = ((*l_627) &= (*l_392))))), (*l_392))) | ((((((p_46 || (((&g_317 != l_630) & p_46) >= g_301[4][0][0])) != g_271[4][2][0]) , (**g_299)) , (void*)0) == &g_49) < p_46)) | 0xE7L)))
        { 
            return p_46;
        }
        else
        { 
            int32_t l_644 = (-1L);
            (*g_389) &= (safe_mul_func_uint8_t_u_u((p_46 > (((safe_sub_func_uint16_t_u_u(((void*)0 == &g_154[0]), ((*l_570) = (safe_add_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u(l_494, 1)) < p_46), ((safe_mul_func_int16_t_s_s(p_46, (safe_rshift_func_uint8_t_u_s(((void*)0 == l_643), 1)))) , p_46)))))) | g_75.f2) ^ l_644)), 0UL));
            for (g_197 = 0; (g_197 >= 11); g_197 = safe_add_func_uint64_t_u_u(g_197, 8))
            { 
                for (g_616 = 0; (g_616 != 52); ++g_616)
                { 
                    int32_t *l_649 = &g_224[3];
                    (*g_651) = l_649;
                }
                (*g_389) |= ((*g_309) |= ((*l_392) = p_46));
            }
            if (p_46)
                continue;
        }
    }
lbl_820:
    for (p_46 = 28; (p_46 >= 42); p_46 = safe_add_func_uint8_t_u_u(p_46, 8))
    { 
        uint16_t *l_658 = &g_188;
        int32_t l_660 = 0x1AD5DCAEL;
        union U0 l_691 = {0x9A8A3AE2F88B20DALL};
        uint16_t l_706 = 7UL;
        int32_t *l_727 = &l_498[5];
        int32_t l_773[3];
        uint8_t *l_812 = &g_68;
        int i;
        for (i = 0; i < 3; i++)
            l_773[i] = 0x84BA2F79L;
    }
    (*g_821) = &l_498[2];
    for (g_127 = 0; (g_127 != 9); g_127 = safe_add_func_uint32_t_u_u(g_127, 9))
    { 
        int16_t l_827 = 0x7733L;
        union U0 l_846[4][1][7] = {{{{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL}}},{{{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL}}},{{{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL}}},{{{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL},{18446744073709551606UL}}}};
        uint64_t *l_847 = &g_747;
        union U0 **** const l_850 = &g_139;
        union U0 **** const *l_849 = &l_850;
        const int32_t l_852 = 0x46FA785EL;
        int i, j, k;
        for (g_9 = 0; (g_9 <= 19); g_9 = safe_add_func_uint16_t_u_u(g_9, 7))
        { 
            uint32_t l_826 = 0UL;
            uint64_t *l_838[1][2];
            int32_t l_839[7] = {(-1L),0x260F5791L,0x260F5791L,(-1L),0x260F5791L,0x260F5791L,(-1L)};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_838[i][j] = (void*)0;
            }
            if ((0x99844B42L && (((p_46 < (l_826 >= l_827)) || (((((void*)0 != &g_300[3]) | ((l_839[1] = ((safe_add_func_uint32_t_u_u(((*l_594) = ((safe_mul_func_int16_t_s_s(((((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((((((safe_add_func_uint32_t_u_u((p_46 | p_46), 0x66D522C9L)) | 1L) | l_826) || l_827) , p_46), 1)), p_46)) <= 65535UL) , (-4L)) <= p_46), (*l_392))) >= 1UL)), 0x07375E6AL)) & l_827)) & p_46)) != 1UL) || l_839[1])) & (-4L))))
            { 
                int32_t *l_840 = &l_498[1];
                int32_t **l_841 = &l_392;
                (*l_841) = l_840;
                return g_198;
            }
            else
            { 
                uint64_t l_851 = 5UL;
                (*g_309) = ((safe_sub_func_uint32_t_u_u((((safe_mod_func_uint32_t_u_u(((l_846[1][0][0] , l_847) != (void*)0), (~((((void*)0 == l_849) != (1L || ((l_846[1][0][0].f3 != 0x77ECL) && g_131))) ^ l_851)))) , p_46) | p_46), l_846[1][0][0].f3)) > 0xE02A1CEED7A664A2LL);
            }
        }
        return l_852;
    }
    return (*l_392);
}



static int32_t * func_52(uint32_t  p_53, const int8_t * p_54, int8_t * p_55, int32_t * p_56)
{ 
    uint32_t l_195 = 0x0CB797A8L;
    int32_t *l_196[5][7][7] = {{{&g_5[5][0],&g_9,&g_9,&g_9,&g_5[5][0],&g_131,&g_131},{(void*)0,&g_9,(void*)0,&g_131,&g_131,(void*)0,&g_9},{&g_131,&g_9,&g_9,&g_131,&g_2,&g_9,&g_2},{(void*)0,&g_131,&g_131,(void*)0,&g_9,(void*)0,&g_131},{&g_5[5][0],&g_131,&g_131,&g_131,&g_131,&g_131,&g_5[5][0]},{&g_9,&g_131,&g_9,&g_131,&g_9,&g_9,&g_131},{&g_5[4][1],&g_9,&g_5[4][1],&g_9,&g_131,&g_131,&g_2}},{{&g_131,&g_9,&g_9,&g_9,&g_9,&g_131,&g_9},{&g_5[4][1],&g_9,&g_131,&g_131,&g_2,&g_131,&g_131},{&g_9,&g_9,&g_131,&g_9,&g_131,&g_9,&g_9},{&g_5[5][0],&g_9,&g_9,&g_9,&g_5[5][0],&g_131,&g_131},{(void*)0,&g_9,(void*)0,&g_131,&g_131,(void*)0,&g_9},{&g_131,&g_9,&g_9,&g_131,&g_2,&g_9,&g_2},{(void*)0,&g_131,&g_131,(void*)0,&g_9,(void*)0,&g_131}},{{&g_5[5][0],&g_131,&g_131,&g_131,&g_131,&g_131,&g_5[5][0]},{&g_9,&g_131,&g_9,&g_131,&g_9,&g_9,&g_131},{&g_5[4][1],&g_9,&g_5[4][1],&g_9,&g_131,&g_131,&g_2},{&g_131,&g_9,&g_9,&g_9,&g_9,&g_131,&g_9},{&g_5[4][1],&g_9,&g_131,&g_131,&g_2,&g_131,&g_131},{&g_9,&g_9,&g_131,&g_9,(void*)0,&g_131,&g_131},{&g_131,&g_131,&g_2,&g_131,&g_131,&g_9,&g_5[4][1]}},{{&g_9,&g_9,&g_9,(void*)0,(void*)0,&g_9,&g_9},{&g_5[4][1],&g_131,&g_2,&g_9,&g_5[5][0],&g_131,&g_5[5][0]},{&g_9,(void*)0,(void*)0,&g_9,&g_9,&g_9,(void*)0},{&g_131,&g_9,&g_5[4][1],&g_9,&g_5[4][1],&g_9,&g_131},{&g_131,(void*)0,&g_9,(void*)0,&g_131,&g_131,(void*)0},{&g_9,&g_131,&g_9,&g_131,&g_5[4][1],&g_131,&g_5[5][0]},{(void*)0,&g_9,&g_9,&g_9,&g_9,(void*)0,&g_9}},{{&g_9,&g_131,&g_5[4][1],&g_131,&g_5[5][0],&g_131,&g_5[4][1]},{&g_131,&g_131,(void*)0,&g_9,(void*)0,&g_131,&g_131},{&g_131,&g_131,&g_2,&g_131,&g_131,&g_9,&g_5[4][1]},{&g_9,&g_9,&g_9,(void*)0,(void*)0,&g_9,&g_9},{&g_5[4][1],&g_131,&g_2,&g_9,&g_5[5][0],&g_131,&g_5[5][0]},{&g_9,(void*)0,(void*)0,&g_9,&g_9,&g_9,(void*)0},{&g_131,&g_9,&g_5[4][1],&g_9,&g_5[4][1],&g_9,&g_131}}};
    int16_t *l_245 = &g_80;
    uint16_t l_341 = 4UL;
    uint32_t l_368 = 0xC2CDBFB1L;
    int i, j, k;
lbl_205:
    g_197 |= l_195;
    --g_198;
    for (g_9 = 0; (g_9 < 7); g_9++)
    { 
        int32_t **l_206[5][7] = {{&l_196[4][6][1],&l_196[4][6][1],&l_196[3][1][1],&l_196[3][1][1],&l_196[4][6][1],&l_196[4][6][1],&l_196[3][1][1]},{&l_196[1][0][6],&l_196[4][2][4],&l_196[1][0][6],&l_196[4][2][4],&l_196[1][0][6],&l_196[4][2][4],&l_196[1][0][6]},{&l_196[4][6][1],&l_196[3][1][1],&l_196[3][1][1],&l_196[4][6][1],&l_196[4][6][1],&l_196[3][1][1],&l_196[3][1][1]},{&l_196[2][2][6],&l_196[4][2][4],&l_196[2][2][6],&l_196[4][2][4],&l_196[2][2][6],&l_196[4][2][4],&l_196[2][2][6]},{&l_196[4][6][1],&l_196[4][6][1],&l_196[3][1][1],&l_196[3][1][1],&l_196[4][6][1],&l_196[4][6][1],&l_196[3][1][1]}};
        const union U0 *l_331[2][3][2] = {{{&g_75,&g_75},{(void*)0,&g_75},{&g_75,&g_75}},{{(void*)0,&g_75},{&g_75,&g_75},{&g_75,&g_75}}};
        int32_t l_335 = (-1L);
        uint8_t l_338[6][7] = {{1UL,0xAAL,1UL,0xAAL,1UL,0xAAL,1UL},{255UL,255UL,255UL,255UL,255UL,255UL,255UL},{1UL,0xAAL,1UL,0xAAL,1UL,0xAAL,1UL},{255UL,255UL,255UL,255UL,255UL,255UL,255UL},{1UL,0xAAL,1UL,0xAAL,1UL,0xAAL,1UL},{255UL,255UL,255UL,255UL,255UL,255UL,255UL}};
        int i, j, k;
        for (g_80 = 0; (g_80 >= 10); ++g_80)
        { 
            if (l_195)
                goto lbl_205;
        }
        p_56 = p_56;
        if ((safe_rshift_func_uint16_t_u_u(g_131, p_53)))
        { 
            union U0 l_215 = {2UL};
            int32_t l_222 = 0x3523AF13L;
            int32_t l_225[2][3][4] = {{{0x0E617A3CL,(-1L),0x0E617A3CL,(-1L)},{0x0E617A3CL,(-1L),0x0E617A3CL,(-1L)},{0x0E617A3CL,(-1L),0x0E617A3CL,(-1L)}},{{0x0E617A3CL,(-1L),0x0E617A3CL,(-1L)},{0x0E617A3CL,(-1L),0x0E617A3CL,(-1L)},{0x0E617A3CL,(-1L),0x0E617A3CL,(-1L)}}};
            int64_t l_247[5];
            int16_t *l_303 = &g_80;
            uint32_t *l_314 = &l_195;
            const uint32_t *l_316 = &g_317;
            const uint32_t **l_315 = &l_316;
            uint8_t *l_318[2];
            uint32_t l_322 = 0UL;
            int32_t *l_332 = &g_131;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_247[i] = 0x4240040767F2EEB8LL;
            for (i = 0; i < 2; i++)
                l_318[i] = &g_68;
            for (g_163 = 0; (g_163 <= 0); g_163 += 1)
            { 
                int8_t l_226 = 0x0DL;
                int32_t *l_234 = &l_225[1][2][2];
                const uint16_t *l_272 = &g_127;
                uint16_t *l_310 = &g_188;
            }
            if (((~(safe_mul_func_int16_t_s_s(((void*)0 == l_314), ((*l_303) = ((0L < (((l_215 , ((*l_315) = l_314)) == p_56) == (++g_68))) <= 4294967286UL))))) , (*g_309)))
            { 
                int8_t l_321 = 0x72L;
                l_322--;
                (*g_309) |= (p_53 && (((void*)0 == g_325) >= (safe_add_func_uint8_t_u_u(0xADL, (((~(safe_lshift_func_uint16_t_u_s(((((void*)0 == l_331[0][0][0]) & 0UL) != p_53), (**g_299)))) , 0x2D47B12DL) <= 0x0EE9E584L)))));
            }
            else
            { 
                const uint8_t *l_336[3][2][5] = {{{&g_68,&g_68,(void*)0,(void*)0,(void*)0},{&g_68,&g_68,(void*)0,(void*)0,(void*)0}},{{&g_68,&g_68,(void*)0,(void*)0,(void*)0},{&g_68,&g_68,(void*)0,(void*)0,(void*)0}},{{&g_68,&g_68,(void*)0,(void*)0,(void*)0},{&g_68,&g_68,(void*)0,(void*)0,(void*)0}}};
                const int16_t **l_337 = (void*)0;
                int i, j, k;
                if ((*p_56))
                    break;
                l_332 = p_56;
                (*g_309) = (((((((18446744073709551615UL & ((&g_68 == ((((*g_309) == 1L) && (safe_sub_func_int64_t_s_s((0x158DL || (l_335 == g_5[4][0])), 0x462A0D870CEF4032LL))) , l_336[0][0][3])) > g_271[4][2][0])) , &l_303) != l_337) ^ g_221[0][4]) == g_16) & g_188) , l_338[2][0]);
            }
        }
        else
        { 
            uint32_t l_356 = 0x89537BCFL;
            int32_t l_370 = 0xFA5DF556L;
            if ((g_75.f0 >= p_53))
            { 
                uint32_t l_346 = 18446744073709551607UL;
                for (g_49 = (-5); (g_49 > 7); g_49++)
                { 
                    union U0 *l_345[1];
                    union U0 **l_344 = &l_345[0];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_345[i] = &g_75;
                    l_341++;
                    if ((*p_56))
                        continue;
                    (*g_309) = 0x0CED65FBL;
                    (*l_344) = (void*)0;
                }
                l_346--;
            }
            else
            { 
                for (p_53 = 0; (p_53 <= 0); p_53 += 1)
                { 
                    uint16_t *l_369[4][2][1] = {{{&g_188},{&g_188}},{{&l_341},{&g_188}},{{&g_188},{&l_341}},{{&g_188},{&g_188}}};
                    uint8_t *l_371 = &g_68;
                    int32_t l_372 = (-1L);
                    int i, j, k;
                    (*g_309) = (((*l_245) &= 0L) , (safe_mul_func_int16_t_s_s(0xE600L, (l_372 = (((*l_371) = (~(safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(g_221[p_53][(p_53 + 3)], (**g_299))), (((l_356 = g_194[2]) & ((((g_127 = (safe_sub_func_int8_t_s_s(((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((((safe_div_func_int64_t_s_s((((0xE706F268A607B733LL >= (~(safe_div_func_int16_t_s_s((-1L), 65535UL)))) | l_368) && p_53), 0x7E5D2D68ED2F359ALL)) == g_75.f3) >= (*g_41)), 2)), p_53)) && g_188), (*p_55)))) == g_2) >= p_53) == l_370)) , p_53))))) != p_53)))));
                }
                l_370 = ((*g_309) &= (p_53 & g_75.f2));
            }
        }
        if ((*p_56))
            break;
    }
    return p_56;
}



static int8_t * func_57(uint32_t  p_58, int32_t  p_59, int64_t  p_60, uint32_t  p_61)
{ 
    union U0 *l_74 = &g_75;
    const int32_t l_112 = 1L;
    uint64_t l_132 = 0x7503BCFB6DD939A8LL;
    int32_t *l_151 = &g_9;
    int32_t l_161 = (-3L);
    int32_t l_164 = (-9L);
    int32_t l_174 = 7L;
    int32_t l_175[2][7] = {{(-1L),(-9L),(-9L),(-1L),0xBBADE577L,(-1L),(-9L)},{(-1L),(-1L),(-9L),0xC40C0AAEL,(-9L),(-1L),(-1L)}};
    uint64_t l_176 = 18446744073709551615UL;
    int32_t *l_180 = &l_174;
    int32_t *l_181 = &l_175[0][0];
    int32_t *l_182 = &l_175[0][6];
    int32_t *l_183 = &g_131;
    int32_t *l_184 = &g_131;
    int32_t *l_185 = &g_9;
    int32_t *l_186[7][2][3] = {{{(void*)0,&l_164,(void*)0},{&g_5[4][1],&g_5[4][1],&l_174}},{{&g_5[4][1],&l_164,&g_5[4][1]},{&g_5[4][1],&l_174,&l_174}},{{(void*)0,&l_164,(void*)0},{&g_5[4][1],&g_5[4][1],&l_174}},{{&g_5[4][1],&l_164,&g_5[4][1]},{&g_5[4][1],&l_174,&l_174}},{{(void*)0,&l_164,(void*)0},{&g_5[4][1],&g_5[4][1],&l_174}},{{&g_5[4][1],&l_164,&g_5[4][1]},{&g_5[4][1],&l_174,&l_174}},{{(void*)0,&l_164,(void*)0},{&g_5[4][1],&g_5[4][1],&l_174}}};
    int8_t *l_192[7];
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_192[i] = &g_42;
lbl_191:
    for (g_42 = 6; (g_42 != 17); g_42++)
    { 
        union U0 *l_90 = &g_75;
        int64_t l_125[5][2];
        uint16_t l_128 = 0x755EL;
        int8_t *l_135 = &g_42;
        int32_t *l_149 = &g_9;
        const union U0 *l_158 = &g_75;
        const union U0 **l_157 = &l_158;
        const union U0 ***l_156[5];
        int32_t l_165 = 2L;
        uint8_t l_166 = 0x6EL;
        int32_t *l_170 = &l_164;
        int32_t *l_171 = &g_131;
        int32_t *l_172 = &l_161;
        int32_t *l_173[6] = {&l_165,&l_165,&l_165,&l_165,&l_165,&l_165};
        int8_t *l_179[4];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
                l_125[i][j] = 0xB2271DC8D5A9C18ALL;
        }
        for (i = 0; i < 5; i++)
            l_156[i] = &l_157;
        for (i = 0; i < 4; i++)
            l_179[i] = (void*)0;
        for (p_61 = 0; (p_61 <= 6); p_61 += 1)
        { 
            union U0 **l_76 = &l_74;
            int32_t *l_77 = &g_2;
            int32_t l_129[3];
            int32_t l_143[6];
            int8_t l_144 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_129[i] = 6L;
            for (i = 0; i < 6; i++)
                l_143[i] = 0x50F4D7AAL;
            (*l_76) = l_74;
            for (g_68 = 2; (g_68 <= 6); g_68 += 1)
            { 
                int32_t *l_78 = (void*)0;
                int32_t *l_79 = &g_9;
                int i;
                l_78 = l_77;
                g_80 = (4294967293UL && ((*l_79) |= g_47[g_68]));
            }
            for (p_59 = 4; (p_59 >= 0); p_59 -= 1)
            { 
                int16_t *l_91 = &g_80;
                int32_t l_92 = (-9L);
                union U0 *l_93 = &g_75;
                uint32_t l_145 = 0x347DC9BEL;
                union U0 ***l_148 = &g_140;
                union U0 ****l_159 = &g_139;
                int32_t *l_160[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int32_t **l_169 = &l_160[4];
                int i;
                if (((g_47[p_59] > 2UL) , ((safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((g_47[(p_59 + 1)] &= (safe_sub_func_uint16_t_u_u((((*l_91) |= ((safe_add_func_int16_t_s_s(((+((((*l_76) = (void*)0) == l_90) != g_49)) & g_49), (((0xFBB8911FL >= p_59) != 8UL) >= (*l_77)))) > 65527UL)) == p_59), g_5[3][0]))), 3)), l_92)) == 0xC7BD553F327E0E8BLL)))
                { 
                    union U0 *l_94[5][2] = {{&g_75,&g_75},{&g_75,&g_75},{&g_75,&g_75},{&g_75,&g_75},{&g_75,&g_75}};
                    int32_t *l_95 = &g_9;
                    uint16_t *l_126 = &g_127;
                    int32_t *l_130[5][2][5] = {{{&g_131,&g_5[0][0],(void*)0,(void*)0,&g_5[0][0]},{&g_131,&g_2,&g_9,&g_131,&g_5[4][1]}},{{&g_5[4][1],&g_5[0][0],(void*)0,&g_5[0][0],&g_5[4][1]},{&g_9,&g_2,&g_2,&g_5[4][1],&g_2}},{{&g_5[4][1],&g_131,&g_131,&g_5[4][1],(void*)0},{&g_131,&g_5[1][1],(void*)0,&g_2,&g_2}},{{&g_131,&g_5[4][1],&g_131,(void*)0,&g_5[4][1]},{&g_2,&g_2,&g_5[4][1],&g_2,&g_5[4][1]}},{{&g_5[5][1],&g_5[5][1],(void*)0,&g_5[4][1],(void*)0},{&g_9,&g_5[4][1],&g_9,&g_9,&g_5[4][1]}}};
                    int i, j, k;
                    (*l_95) = ((l_94[0][1] = l_93) == l_90);
                    (*l_95) = (safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((*l_95), 0x76L)), (g_131 = (~(safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s((g_47[p_61] = (+(safe_mul_func_uint16_t_u_u(l_112, ((*l_126) = ((safe_mod_func_int64_t_s_s((p_58 || (safe_lshift_func_int16_t_s_u((-3L), (safe_div_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(((((safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((l_112 & (0xD9FD67D06F957EEBLL ^ 4L)) > p_61), l_125[3][1])), 0xB829F48D0B90E515LL)) ^ g_47[p_59]) != g_47[3]) < g_47[3]), p_58)), l_112))))), (-3L))) > l_125[3][1])))))), l_128)), l_129[0])) && g_75.f0), p_59)), (*l_77)))))));
                    l_132++;
                    return l_135;
                }
                else
                { 
                    union U0 ***l_136[5] = {&l_76,&l_76,&l_76,&l_76,&l_76};
                    int32_t *l_141[3];
                    int32_t **l_142 = &l_141[1];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_141[i] = (void*)0;
                    (*g_138) = l_136[0];
                    (*l_142) = l_141[2];
                    --l_145;
                }
                if ((l_148 != (void*)0))
                { 
                    int32_t **l_150[7] = {(void*)0,(void*)0,&l_77,(void*)0,(void*)0,&l_77,(void*)0};
                    int i;
                    l_151 = l_149;
                    (*l_151) = g_75.f0;
                    if (p_58)
                        break;
                    (*g_153) = &l_112;
                }
                else
                { 
                    int8_t l_155 = 0xFFL;
                    if (l_155)
                        break;
                    (*l_149) |= l_92;
                }
                (*l_149) = (l_156[4] != ((*l_159) = (*g_138)));
                ++l_166;
                (*l_169) = ((*l_77) , &l_143[0]);
            }
            (*l_151) = p_58;
        }
        l_176--;
        return l_179[3];
    }
    g_188++;
    if (g_9)
        goto lbl_191;
    for (l_161 = 0; l_161 < 7; l_161 += 1)
    {
        g_47[l_161] = 0xEAL;
    }
    return l_192[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_5[i][j], "g_5[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_47[i], "g_47[i]", print_hash_value);

    }
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_75.f0, "g_75.f0", print_hash_value);
    transparent_crc(g_75.f2, "g_75.f2", print_hash_value);
    transparent_crc(g_75.f3, "g_75.f3", print_hash_value);
    transparent_crc(g_75.f4, "g_75.f4", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_187[i], "g_187[i]", print_hash_value);

    }
    transparent_crc(g_188, "g_188", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_194[i], "g_194[i]", print_hash_value);

    }
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_221[i][j], "g_221[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_223, "g_223", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_224[i], "g_224[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_271[i][j][k], "g_271[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_301[i][j][k], "g_301[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_417, "g_417", print_hash_value);
    transparent_crc(g_616, "g_616", print_hash_value);
    transparent_crc(g_629, "g_629", print_hash_value);
    transparent_crc(g_747, "g_747", print_hash_value);
    transparent_crc(g_962, "g_962", print_hash_value);
    transparent_crc(g_1128, "g_1128", print_hash_value);
    transparent_crc(g_1627, "g_1627", print_hash_value);
    transparent_crc(g_1638, "g_1638", print_hash_value);
    transparent_crc(g_1655, "g_1655", print_hash_value);
    transparent_crc(g_1658, "g_1658", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1760[i], "g_1760[i]", print_hash_value);

    }
    transparent_crc(g_1932, "g_1932", print_hash_value);
    transparent_crc(g_2116, "g_2116", print_hash_value);
    transparent_crc(g_2204, "g_2204", print_hash_value);
    transparent_crc(g_2332.f0, "g_2332.f0", print_hash_value);
    transparent_crc(g_2332.f2, "g_2332.f2", print_hash_value);
    transparent_crc(g_2332.f3, "g_2332.f3", print_hash_value);
    transparent_crc(g_2332.f4, "g_2332.f4", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2383[i][j][k], "g_2383[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2521[i], "g_2521[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2534[i], "g_2534[i]", print_hash_value);

    }
    transparent_crc(g_2553, "g_2553", print_hash_value);
    transparent_crc(g_2630, "g_2630", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
