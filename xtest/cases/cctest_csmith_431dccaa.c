// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_431dccaa.c --- cctest case csmith_431dccaa (csmith seed 1126026410)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf5f72644 */
/* @exp_ticks 0x33c7 */
/* @sim_err 0.19 */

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

// Options:   -s 1126026410 -o /tmp/csmith_gen_8_en50ox/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int64_t  f0;
   volatile uint32_t  f1;
   uint32_t  f2;
   int32_t  f3;
   volatile uint16_t  f4;
   const uint32_t  f5;
};

struct S1 {
   const struct S0  f0;
   uint8_t  f1;
   volatile uint32_t  f2;
};


static int32_t g_18 = 0L;
static int32_t *g_17 = &g_18;
static uint64_t g_23 = 0x8ED40A16501874DALL;
static uint32_t g_35[4] = {0xDC87778EL,0xDC87778EL,0xDC87778EL,0xDC87778EL};
static int32_t g_57 = 0xF510212AL;
static int32_t * volatile g_59 = &g_57;
static int32_t * const  volatile g_60 = &g_57;
static uint32_t g_78 = 1UL;
static struct S1 g_81 = {{0xE0DAEE255298A7B9LL,4294967292UL,0x205A4AACL,3L,65535UL,6UL},0x2FL,0x70B9C45DL};
static uint32_t g_101 = 0UL;
static uint64_t g_119 = 0x153B42EBA3859457LL;
static int16_t g_121 = 0xC4E4L;
static int32_t g_124 = 0xF6EB6F9EL;
static uint32_t g_135 = 3UL;
static uint16_t g_189 = 0x2C15L;
static int32_t * volatile g_191 = (void*)0;
static volatile uint32_t g_195 = 0xF3680C6DL;
static volatile struct S0 g_201 = {0x2765BD87C1AF1848LL,0xC93B0269L,4294967295UL,1L,0x2DFEL,0x5A55B72AL};
static int8_t g_213[2] = {(-10L),(-10L)};
static volatile struct S1 g_223 = {{0x12F2D70274592CBALL,0xC9538896L,0UL,0x2851A426L,1UL,0x133A8E69L},0xF7L,0xBAF5E34AL};
static volatile int16_t g_240 = (-1L);
static volatile int16_t g_241 = 0xF404L;
static volatile int16_t *g_239[7] = {&g_240,&g_240,&g_240,&g_240,&g_240,&g_240,&g_240};
static volatile int16_t **g_238 = &g_239[6];
static int32_t ** volatile g_248 = &g_17;
static struct S1 ** volatile g_262[1] = {(void*)0};
static volatile int64_t g_280[2] = {0x2C016A6488293935LL,0x2C016A6488293935LL};
static volatile int32_t g_281 = 0x263778AAL;
static volatile uint8_t g_282 = 4UL;
static int64_t g_298 = 4L;
static int64_t g_299 = (-1L);
static int32_t g_300 = 0x71DA7182L;
static volatile uint64_t g_301[3] = {0xCE31580933D41CA1LL,0xCE31580933D41CA1LL,0xCE31580933D41CA1LL};
static uint16_t *g_331[2][4][2] = {{{&g_189,&g_189},{&g_189,&g_189},{&g_189,&g_189},{&g_189,&g_189}},{{&g_189,&g_189},{&g_189,&g_189},{&g_189,&g_189},{&g_189,&g_189}}};
static uint16_t **g_330 = &g_331[1][1][0];
static const uint16_t **g_337 = (void*)0;
static volatile int32_t g_342 = 0x0D19E221L;
static volatile int8_t g_354[6][7][6] = {{{0xFAL,0x7AL,0x7AL,0xFAL,2L,(-6L)},{0xE6L,0x2DL,0x72L,0x47L,0x97L,(-6L)},{0x47L,0x97L,5L,0xA0L,(-6L),0xA0L},{2L,6L,2L,0xCDL,0x2DL,0x97L},{0x72L,0L,0x9DL,(-6L),0xB4L,0x2DL},{0xFAL,0xA0L,0xCDL,(-6L),(-6L),0xCDL},{0x72L,0x72L,6L,0xCDL,0x9DL,2L}},{{2L,(-6L),0x72L,0xA0L,0L,6L},{0x47L,2L,0x72L,0xFAL,0x72L,2L},{0xB4L,0xFAL,6L,0xE6L,0x7AL,0xCDL},{0xE6L,0x7AL,0xCDL,0x72L,5L,0x2DL},{0x97L,0x7AL,0x9DL,0x9DL,0x7AL,0x97L},{0x7AL,0xFAL,2L,(-6L),0x72L,0xA0L},{0x9DL,2L,5L,0x47L,0L,(-6L)}},{{0x9DL,(-6L),0x47L,(-6L),0x9DL,0x72L},{0x7AL,0x72L,0L,0x9DL,(-6L),0xB4L},{0x97L,0xA0L,(-6L),0x72L,0xB4L,0xB4L},{0xE6L,0L,0L,0xE6L,0x2DL,0x72L},{0xB4L,6L,0x47L,0xFAL,(-6L),(-6L)},{0x47L,0x97L,5L,0xA0L,(-6L),0xA0L},{2L,6L,2L,0xCDL,0x2DL,0x97L}},{{0x72L,0L,0x9DL,(-6L),0xB4L,0x2DL},{0xFAL,0xA0L,0xCDL,(-6L),(-6L),0xCDL},{0x72L,0x72L,6L,0xCDL,0x9DL,2L},{2L,(-6L),0x72L,0xA0L,0L,6L},{0x47L,2L,0x72L,0xFAL,0x72L,2L},{0xB4L,0xFAL,6L,0xE6L,0x7AL,0xCDL},{0xE6L,0x7AL,0xCDL,0x72L,5L,0x2DL}},{{0x97L,0x7AL,0x9DL,0x9DL,0x7AL,0x97L},{0x7AL,0xFAL,2L,(-6L),0x72L,0xA0L},{0x9DL,2L,5L,0x47L,0L,(-6L)},{0x9DL,(-6L),0x47L,(-6L),0x9DL,0x72L},{0x7AL,0x72L,0L,0x9DL,(-6L),0xB4L},{0x97L,0xA0L,(-6L),0x72L,0xCDL,0xCDL},{0xB4L,5L,5L,0xB4L,6L,0x47L}},{{0xCDL,0xA0L,0xFAL,0xE6L,0x72L,0x9DL},{0xFAL,(-6L),(-6L),0x97L,0x72L,0x97L},{0x2DL,0xA0L,0x2DL,0x7AL,6L,(-6L)},{0x47L,5L,2L,0x9DL,0xCDL,6L},{0xE6L,0x97L,0x7AL,0x9DL,0x9DL,0x7AL},{0x47L,0x47L,0xA0L,0x7AL,2L,0x2DL},{0x2DL,0x72L,0x47L,0x97L,5L,0xA0L}}};
static volatile int64_t g_356 = 0x3ED5398EA8F6F076LL;
static volatile int64_t g_357 = (-1L);
static uint8_t g_358 = 0x2EL;
static struct S1 g_425 = {{6L,1UL,1UL,0xB5C08645L,0xB0EFL,5UL},0xC6L,0xC37674FBL};
static struct S1 *g_424 = &g_425;
static struct S1 g_443 = {{0x5CC06E60C67030E3LL,4294967295UL,4294967295UL,0x87FEB0DEL,6UL,0xC3F52E77L},9UL,18446744073709551615UL};
static volatile int32_t g_453 = 0xAA163FD9L;
static volatile uint16_t g_468 = 5UL;
static const int32_t *g_471 = &g_124;
static struct S0 g_472 = {-1L,2UL,0xF0EC3F2DL,-3L,65533UL,6UL};
static struct S1 **g_480[6][1] = {{(void*)0},{&g_424},{(void*)0},{(void*)0},{&g_424},{(void*)0}};
static struct S0 g_495 = {-1L,0xCD65B9FEL,0UL,0x4A30AB16L,0UL,18446744073709551612UL};
static struct S0 *g_494 = &g_495;
static struct S0 **g_497 = &g_494;
static struct S0 *** volatile g_496 = &g_497;
static int16_t * volatile g_500 = (void*)0;
static int16_t * volatile *g_499 = &g_500;
static int16_t * volatile * volatile *g_498 = &g_499;
static uint8_t g_527 = 0x7BL;
static int32_t *g_528 = &g_472.f3;
static uint32_t g_577[7] = {0xCA612847L,5UL,5UL,0xCA612847L,5UL,5UL,0xCA612847L};
static uint16_t g_614 = 0x7603L;
static uint16_t * const g_613[3][7] = {{&g_614,&g_614,&g_614,&g_614,&g_614,&g_614,&g_614},{&g_614,&g_614,&g_614,&g_614,&g_614,&g_614,&g_614},{&g_614,&g_614,&g_614,&g_614,&g_614,&g_614,&g_614}};
static uint16_t * const *g_612 = &g_613[1][2];
static volatile uint16_t g_627 = 65535UL;
static int32_t ** volatile g_654[2][6][2] = {{{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528}},{{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528},{&g_528,&g_528}}};
static int32_t ** volatile g_662 = &g_528;



static uint32_t  func_1(void);
static int32_t * func_2(int32_t * p_3, int32_t * p_4, const int32_t * p_5, int32_t  p_6);
static const uint16_t  func_9(int32_t * p_10, int32_t * p_11, uint16_t  p_12);
static int32_t * func_13(int32_t * p_14, const int32_t * p_15, uint8_t  p_16);
static uint16_t  func_27(uint64_t  p_28, const int64_t  p_29, uint32_t  p_30, int32_t * p_31);
static int32_t  func_37(int64_t  p_38, uint32_t * p_39, uint64_t  p_40);
static uint32_t  func_54(uint64_t * p_55);
static uint16_t  func_67(uint32_t * p_68);




static uint32_t  func_1(void)
{ 
    const int32_t *l_19 = &g_18;
    uint64_t *l_22[2][2][7] = {{{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23,&g_23}},{{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23,&g_23}}};
    int32_t l_24 = 0x8A600164L;
    uint32_t *l_34[6];
    int32_t l_36 = 0xA34071E9L;
    int32_t l_515 = 1L;
    const int32_t *l_529[6];
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_34[i] = &g_35[3];
    for (i = 0; i < 6; i++)
        l_529[i] = &g_495.f3;
    (*g_662) = func_2((((safe_div_func_uint16_t_u_u((func_9(func_13(g_17, l_19, ((((safe_lshift_func_uint8_t_u_s((((*l_19) || (l_24 = g_18)) && g_18), (safe_add_func_uint16_t_u_u(func_27(g_18, (safe_div_func_uint32_t_u_u((l_36 |= (&g_18 != &g_18)), g_35[3])), g_35[3], &g_18), 0x79A0L)))) > g_81.f0.f0) <= (*l_19)) , 251UL)), &g_300, l_515) <= g_527), l_515)) , 0x29L) , &l_515), g_528, l_529[2], g_425.f0.f0);
    return g_81.f2;
}



static int32_t * func_2(int32_t * p_3, int32_t * p_4, const int32_t * p_5, int32_t  p_6)
{ 
    int32_t *l_536 = &g_300;
    int32_t *l_537 = &g_472.f3;
    int32_t *l_538[2];
    uint8_t l_539 = 0x55L;
    int16_t *l_575 = (void*)0;
    int16_t **l_574[5][6] = {{&l_575,&l_575,&l_575,&l_575,&l_575,&l_575},{&l_575,&l_575,&l_575,&l_575,&l_575,&l_575},{&l_575,&l_575,&l_575,&l_575,&l_575,&l_575},{&l_575,&l_575,&l_575,&l_575,&l_575,&l_575},{&l_575,&l_575,&l_575,&l_575,&l_575,&l_575}};
    int16_t *** const l_573 = &l_574[0][4];
    int8_t l_656 = 0x32L;
    int i, j;
    for (i = 0; i < 2; i++)
        l_538[i] = &g_495.f3;
    (*g_528) &= 0L;
    (*p_3) ^= (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(p_6, (*g_60))), p_6)), 5));
    l_539--;
    for (g_300 = 0; (g_300 == (-23)); g_300 = safe_sub_func_int32_t_s_s(g_300, 2))
    { 
        uint16_t l_544 = 65535UL;
        int32_t l_550[2][2];
        int16_t *l_572 = (void*)0;
        int16_t **l_571[6][3] = {{&l_572,&l_572,&l_572},{&l_572,&l_572,&l_572},{&l_572,&l_572,&l_572},{&l_572,&l_572,&l_572},{&l_572,&l_572,&l_572},{&l_572,&l_572,&l_572}};
        int16_t ***l_570[1][1];
        uint8_t l_587 = 0x6FL;
        int32_t *l_652 = &g_124;
        uint32_t l_657 = 0x4B50BA90L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_550[i][j] = (-1L);
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_570[i][j] = &l_571[3][2];
        }
        for (g_78 = 0; (g_78 <= 1); g_78 += 1)
        { 
            int8_t l_549[5] = {(-9L),(-9L),(-9L),(-9L),(-9L)};
            int32_t l_559 = 0xC1A2D604L;
            uint16_t *l_560 = (void*)0;
            uint16_t *l_561 = (void*)0;
            uint16_t *l_562 = (void*)0;
            uint16_t *l_563 = &l_544;
            int32_t l_576[7] = {1L,1L,0xE7FDA4AFL,0xE7FDA4AFL,1L,0xE7FDA4AFL,0xE7FDA4AFL};
            uint8_t *l_660 = &g_81.f1;
            int i;
            for (g_101 = 0; (g_101 <= 1); g_101 += 1)
            { 
                l_544++;
            }
            (*p_3) = ((((l_550[1][0] = (safe_lshift_func_uint16_t_u_u(l_549[3], 8))) && (safe_mod_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((2L <= (((**g_330) = l_549[2]) != (safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((--(*l_563)), (l_550[1][0] = ((*l_537) = (safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(g_81.f0.f4, 5)), ((((((g_358 , l_570[0][0]) != l_573) , g_18) & p_6) , p_6) <= l_550[1][0]))))))), g_472.f0)))), 255UL)), 18446744073709551614UL))) <= 65527UL) != p_6);
            --g_577[6];
            for (p_6 = 1; (p_6 >= 0); p_6 -= 1)
            { 
                int32_t l_580 = 0x721F9BE9L;
                int32_t l_581 = 0xD7A8A2FFL;
                for (g_101 = 0; (g_101 <= 1); g_101 += 1)
                { 
                    uint32_t l_582 = 4294967295UL;
                    int32_t **l_585 = &l_538[1];
                    l_582++;
                    l_581 &= (*g_60);
                    (*l_585) = (*g_248);
                }
            }
            for (g_358 = 0; (g_358 <= 1); g_358 += 1)
            { 
                int64_t *l_595 = &g_495.f0;
                uint32_t *l_602[2][3] = {{&g_135,&g_135,&g_472.f2},{&g_135,&g_135,&g_472.f2}};
                uint8_t *l_605 = &g_527;
                uint16_t * const *l_611[6];
                uint16_t * const **l_610[1];
                int32_t l_637 = 0x92C8CCEEL;
                uint8_t **l_661 = &l_605;
                int i, j;
                for (i = 0; i < 6; i++)
                    l_611[i] = (void*)0;
                for (i = 0; i < 1; i++)
                    l_610[i] = &l_611[0];
                for (l_539 = 0; (l_539 <= 1); l_539 += 1)
                { 
                    uint16_t ***l_586 = &g_330;
                    (*l_586) = (void*)0;
                    (*g_17) = ((*l_537) |= (l_587 == (safe_add_func_int8_t_s_s(p_6, 9UL))));
                    return p_4;
                }
                for (g_495.f2 = 0; (g_495.f2 <= 6); g_495.f2 += 1)
                { 
                    uint16_t l_594 = 9UL;
                    uint8_t *l_596 = &l_539;
                    int i;
                    (*g_497) = (**g_496);
                    l_576[g_495.f2] &= (((p_6 == ((p_6 < (((safe_sub_func_int8_t_s_s(0L, (safe_div_func_uint8_t_u_u(((*l_596) = (((l_594 = 0UL) , l_595) == (p_6 , l_595))), 0x28L)))) || (-1L)) >= p_6)) , p_6)) ^ (*l_536)) , (*p_4));
                    if ((*p_3))
                        continue;
                }
                (*p_3) = ((safe_div_func_int64_t_s_s((safe_sub_func_int32_t_s_s((*g_59), (+((g_35[3] = g_495.f0) != (safe_rshift_func_uint16_t_u_u((((((*l_605)++) & (l_550[1][0] = l_549[3])) | p_6) || (safe_sub_func_int64_t_s_s(((g_612 = ((l_576[3] |= (l_550[0][1] &= (l_587 , 7UL))) , &l_563)) != (void*)0), g_425.f0.f5))), 8)))))), 0x20F573CAF5BA0836LL)) <= p_6);
                if (((*g_528) = ((safe_mod_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(p_6, (l_637 ^= (safe_mod_func_int8_t_s_s((safe_sub_func_int8_t_s_s((((l_550[1][0] = (((safe_div_func_int16_t_s_s((-2L), ((g_627 == (+((safe_add_func_int8_t_s_s(p_6, ((*l_605)++))) , (safe_sub_func_uint64_t_u_u((((((safe_div_func_int32_t_s_s((*g_471), (((252UL ^ g_81.f0.f5) == 3L) ^ p_6))) , 0xC9E105008FC8D1F6LL) >= g_614) , p_6) | (*l_536)), 0L))))) , 0x6944L))) & g_577[3]) , 0x17A1L)) , l_544) & (*l_537)), 8UL)), l_587))))), 2)), p_6)) , (*p_5))))
                { 
                    uint64_t *l_650 = &g_119;
                    int32_t **l_651[5][1];
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_651[i][j] = (void*)0;
                    }
                    if ((*p_4))
                        break;
                    (*p_3) |= ((safe_rshift_func_uint16_t_u_s(l_587, (safe_add_func_uint64_t_u_u(((*l_650) ^= (((safe_mod_func_uint64_t_u_u((((safe_rshift_func_int16_t_s_s(((0xAEE6F00AL < 0xCB4F4946L) ^ 0xCB7FL), ((((safe_rshift_func_uint16_t_u_u(((*l_563)--), 8)) , g_300) ^ (g_23 >= 0UL)) > p_6))) | 0xFC25C3FAL) || l_559), l_549[3])) | 0x8BL) & 0x8A30E8444EC7A1E0LL)), p_6)))) >= (**g_330));
                    (*p_3) &= (l_550[0][0] & ((*l_595) = 0x9872371FEC273527LL));
                    if ((*g_17))
                        break;
                    l_652 = p_3;
                }
                else
                { 
                    int16_t l_653 = (-8L);
                    int32_t *l_655[2][3] = {{(void*)0,(void*)0,(void*)0},{&g_124,&g_124,&g_124}};
                    int i, j;
                    if (l_653)
                        break;
                    if ((*p_3))
                        break;
                    l_655[1][2] = &l_550[1][0];
                    --l_657;
                }
                (*p_3) = (((((*p_4) = (0x4935L || p_6)) , ((((*l_661) = l_660) == &g_282) , (g_495.f2 |= (l_602[1][1] != l_602[0][1])))) != (*p_3)) | 0xCB7AL);
            }
        }
    }
    return l_538[1];
}



static const uint16_t  func_9(int32_t * p_10, int32_t * p_11, uint16_t  p_12)
{ 
    int32_t *l_516 = &g_18;
    int32_t *l_517 = &g_18;
    int32_t *l_518 = &g_57;
    int32_t *l_519 = &g_495.f3;
    int32_t *l_520 = &g_57;
    int32_t *l_521 = &g_300;
    int32_t *l_522[1];
    uint32_t l_523 = 4294967295UL;
    int32_t **l_526 = &l_521;
    int i;
    for (i = 0; i < 1; i++)
        l_522[i] = &g_495.f3;
    l_523++;
    (*p_11) = 0L;
    (*l_526) = func_13(p_10, (*g_248), p_12);
    return (*l_517);
}



static int32_t * func_13(int32_t * p_14, const int32_t * p_15, uint8_t  p_16)
{ 
    uint64_t *l_221 = &g_119;
    int32_t l_242[6][5][2] = {{{(-1L),0x52D58216L},{1L,0xA3159ADBL},{0x52D58216L,0x8DD5CAA8L},{0L,0L},{0x2AA1FC9FL,0xD2A3BAFCL}},{{1L,0x8DD5CAA8L},{2L,0x1BAC27B4L},{1L,2L},{0xA3159ADBL,0x50BC8C3AL},{0xA3159ADBL,2L}},{{1L,0x1BAC27B4L},{2L,0x8DD5CAA8L},{1L,0xD2A3BAFCL},{0x2AA1FC9FL,0L},{0L,0x8DD5CAA8L}},{{0x52D58216L,0xA3159ADBL},{1L,0x52D58216L},{(-1L),0x50BC8C3AL},{0x1BAC27B4L,0xF28C12B7L},{1L,(-1L)}},{{0xF28C12B7L,0x8DD5CAA8L},{0xD2A3BAFCL,1L},{0x2AA1FC9FL,1L},{0xD2A3BAFCL,0x8DD5CAA8L},{0xF28C12B7L,(-1L)}},{{1L,0xF28C12B7L},{0x1BAC27B4L,0x50BC8C3AL},{(-1L),0x52D58216L},{1L,0xA3159ADBL},{0x52D58216L,0x8DD5CAA8L}}};
    int32_t l_243 = 1L;
    int32_t l_244 = 0xB3132CC5L;
    uint32_t * const l_259[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    struct S1 *l_261 = &g_81;
    uint16_t *l_264 = &g_189;
    int32_t *l_345 = &g_124;
    uint64_t l_406 = 0xA1244F5741F66E1ELL;
    uint8_t l_427 = 0UL;
    struct S0 *l_513[1];
    int16_t *l_514 = &g_121;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_513[i] = (void*)0;
    if ((*g_17))
    { 
        uint32_t *l_211 = &g_35[3];
        int8_t *l_212[3];
        int16_t *l_219 = &g_121;
        uint64_t *l_220 = &g_23;
        int32_t l_222 = 0x264C3358L;
        int16_t *l_233 = &g_121;
        int16_t **l_232 = &l_233;
        int32_t *l_245[6][2][3] = {{{&g_124,&g_124,&g_124},{&l_242[5][2][0],&l_222,&l_242[5][2][0]}},{{&g_124,&g_124,&g_124},{&l_242[5][2][0],&l_222,&l_242[5][2][0]}},{{&g_124,&g_124,&g_124},{&l_242[5][2][0],&l_222,&l_242[5][2][0]}},{{&g_124,&g_124,&g_124},{&l_242[5][2][0],&l_222,&l_242[5][2][0]}},{{&g_124,&g_124,&g_124},{&l_242[5][2][0],&l_222,&l_242[5][2][0]}},{{&g_124,&g_124,&g_124},{&l_242[5][2][0],&l_222,&l_242[5][2][0]}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_212[i] = &g_213[1];
        (*p_14) |= (((g_213[1] = (4294967295UL | ((*l_211) = 0xFBD20534L))) & p_16) , (g_81 , (!(safe_sub_func_int64_t_s_s((((((&g_121 != l_219) , l_220) != l_221) & 0L) == l_222), l_222)))));
        g_124 ^= (((g_223 , (safe_div_func_uint32_t_u_u(((l_244 ^= (((l_222 , (((safe_lshift_func_int8_t_s_s((((*g_17) = ((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((g_81.f0.f5 | g_223.f0.f4) > (l_219 == ((*l_232) = l_219))), (safe_mul_func_int16_t_s_s(((((safe_div_func_int16_t_s_s(((((void*)0 == g_238) , p_16) >= 0x72L), g_57)) | l_242[0][0][1]) , &l_219) != &g_239[6]), g_135)))), g_35[0])) < l_243)) ^ (-1L)), l_242[0][0][1])) || g_81.f1) , l_222)) && p_16) <= l_242[0][0][1])) & 1UL), l_222))) , p_16) , (*p_15));
        for (l_243 = 0; (l_243 != (-22)); --l_243)
        { 
            (*g_248) = &g_57;
        }
        (*p_14) = (*g_17);
    }
    else
    { 
        uint32_t l_249[3];
        int i;
        for (i = 0; i < 3; i++)
            l_249[i] = 0UL;
        ++l_249[2];
    }
    for (g_78 = 0; (g_78 < 34); g_78 = safe_add_func_int16_t_s_s(g_78, 3))
    { 
        int16_t *l_254 = &g_121;
        int32_t l_260 = (-2L);
        int32_t l_273 = 1L;
        int32_t l_277 = 0xEB692CA0L;
        int32_t l_355[1];
        uint16_t * const *l_372[2];
        uint8_t l_404 = 0xE7L;
        struct S1 **l_411 = &l_261;
        int i;
        for (i = 0; i < 1; i++)
            l_355[i] = 0L;
        for (i = 0; i < 2; i++)
            l_372[i] = &l_264;
    }
    l_242[0][3][1] &= (safe_mod_func_int16_t_s_s(((*l_514) &= (safe_mod_func_int8_t_s_s(p_16, (((*l_345) = ((safe_add_func_int8_t_s_s(1L, g_223.f0.f0)) || (p_16 & (safe_add_func_int16_t_s_s(0xBC76L, (((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((l_513[0] == ((*g_497) = l_513[0])), p_16)), 2)) | 65530UL) , p_16)))))) || g_213[1])))), (**g_330)));
    return p_14;
}



static uint16_t  func_27(uint64_t  p_28, const int64_t  p_29, uint32_t  p_30, int32_t * p_31)
{ 
    uint32_t l_41 = 0xC80F3BBAL;
    int32_t l_44[7];
    uint32_t *l_47 = &g_35[3];
    int32_t l_210 = (-2L);
    int i;
    for (i = 0; i < 7; i++)
        l_44[i] = 3L;
    l_210 |= func_37((((--l_41) != l_44[0]) && (safe_mul_func_int8_t_s_s(g_35[0], 0xE4L))), l_47, p_28);
    return l_210;
}



static int32_t  func_37(int64_t  p_38, uint32_t * p_39, uint64_t  p_40)
{ 
    const int32_t *l_138 = (void*)0;
    const int32_t l_142 = 0xBE070EAEL;
    int32_t l_157 = (-4L);
    for (g_23 = 0; (g_23 >= 52); g_23 = safe_add_func_uint64_t_u_u(g_23, 1))
    { 
        uint64_t *l_56[3][7][6] = {{{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23}},{{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23}},{{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23},{&g_23,&g_23,&g_23,&g_23,&g_23,&g_23}}};
        int32_t l_129 = (-1L);
        uint32_t *l_134 = &g_135;
        const int32_t **l_139 = &l_138;
        int16_t *l_203 = (void*)0;
        int i, j, k;
        for (p_38 = 0; (p_38 == 22); p_38 = safe_add_func_int16_t_s_s(p_38, 3))
        { 
            return (*g_17);
        }
        l_129 = ((safe_sub_func_int16_t_s_s((p_38 && func_54(l_56[1][4][3])), ((safe_mul_func_int8_t_s_s(p_38, (safe_add_func_int32_t_s_s(((l_129 || (safe_sub_func_uint64_t_u_u((((safe_rshift_func_int16_t_s_s((l_134 == (void*)0), p_40)) && 1L) < p_40), p_40))) | l_129), (*g_17))))) == (*g_17)))) , (*g_17));
        if ((safe_mul_func_uint8_t_u_u(p_38, (((p_39 != ((*l_139) = l_138)) , g_18) != (safe_mul_func_int8_t_s_s((((l_142 || (safe_add_func_uint64_t_u_u(0xF5A80FC2DDDAE5F0LL, (((safe_rshift_func_int16_t_s_s(l_142, p_38)) ^ 0L) != 0x19FD8445L)))) , 0xAF25C912L) ^ 0xCA65C328L), 0x6BL))))))
        { 
            uint64_t l_190[1][3][1];
            int32_t l_193 = 0x7EDEB1F1L;
            int32_t l_194 = 0x95B5E54AL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_190[i][j][k] = 7UL;
                }
            }
            for (p_38 = 21; (p_38 == 22); p_38 = safe_add_func_uint32_t_u_u(p_38, 1))
            { 
                uint8_t l_161 = 0xACL;
                int32_t l_181 = (-3L);
                int32_t *l_198 = &g_124;
                for (g_124 = (-16); (g_124 != 2); ++g_124)
                { 
                    int32_t *l_153 = (void*)0;
                    int32_t *l_154 = &l_129;
                    int32_t *l_155 = &l_129;
                    int32_t *l_156 = &g_57;
                    int32_t *l_158 = &l_157;
                    int32_t *l_159 = &l_129;
                    int32_t *l_160 = &l_157;
                    int16_t *l_166 = (void*)0;
                    int16_t *l_167 = &g_121;
                    int16_t l_180 = (-4L);
                    (*l_139) = p_39;
                    l_161++;
                    (*l_160) = (safe_mod_func_uint16_t_u_u((*l_138), ((*l_167) = l_161)));
                    l_181 = ((safe_div_func_uint8_t_u_u(g_81.f0.f3, (safe_mul_func_int16_t_s_s(((*l_167) = (251UL && 0x04L)), g_81.f0.f4)))) | (safe_sub_func_int8_t_s_s(p_40, (((safe_add_func_int16_t_s_s((safe_div_func_int32_t_s_s((((g_35[3] ^ (safe_lshift_func_int16_t_s_s(g_124, p_40))) >= (**l_139)) | p_38), 0xE4CB239FL)), l_180)) | 0UL) > p_40))));
                }
                (*l_139) = p_39;
                for (g_57 = 0; (g_57 <= 2); g_57 += 1)
                { 
                    uint16_t *l_188 = &g_189;
                    int32_t *l_192[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_192[i] = &l_157;
                    l_129 = (g_35[(g_57 + 1)] <= ((((safe_mod_func_uint32_t_u_u((&g_35[g_57] == &g_135), l_161)) , &g_35[g_57]) != (((*l_188) = (safe_sub_func_int16_t_s_s(p_40, (((safe_sub_func_int64_t_s_s(g_81.f0.f4, g_57)) >= (*g_17)) , 0UL)))) , (void*)0)) , l_190[0][2][0]));
                    g_195++;
                    l_181 = (**l_139);
                    return p_38;
                }
                (*l_198) &= 0xCF321D07L;
            }
            return l_193;
        }
        else
        { 
            (*g_59) = ((safe_sub_func_uint64_t_u_u((g_201 , ((~0x59L) >= 1L)), ((l_203 != l_203) > g_57))) , (-1L));
        }
    }
    for (g_23 = 10; (g_23 == 13); ++g_23)
    { 
        for (g_57 = 0; g_57 < 4; g_57 += 1)
        {
            g_35[g_57] = 1UL;
        }
        for (g_119 = 0; (g_119 == 13); ++g_119)
        { 
            for (g_78 = 0; (g_78 > 10); g_78++)
            { 
                return p_40;
            }
            return p_40;
        }
        if (p_38)
            break;
        return l_157;
    }
    return l_142;
}



static uint32_t  func_54(uint64_t * p_55)
{ 
    int16_t l_58 = 0x34F9L;
    uint32_t *l_69 = &g_35[0];
    uint8_t *l_118 = (void*)0;
    int16_t *l_120 = &g_121;
    uint8_t *l_122 = &g_81.f1;
    int32_t *l_123 = &g_124;
    for (g_57 = 0; g_57 < 4; g_57 += 1)
    {
        g_35[g_57] = 0UL;
    }
    (*g_59) = (0xF6L | l_58);
    (*g_60) = (*g_17);
    (*l_123) ^= (safe_mod_func_uint8_t_u_u(((*l_122) = ((safe_mul_func_uint16_t_u_u(0xB05EL, ((*l_120) |= (safe_sub_func_uint16_t_u_u(func_67(l_69), ((l_58 != ((safe_lshift_func_uint8_t_u_u(((((safe_sub_func_uint32_t_u_u(((safe_div_func_int16_t_s_s(l_58, ((((+((g_119 |= (((safe_rshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s((((!l_58) || ((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s(((g_23 , g_23) , l_58), 0)) != l_58), 0L)) >= l_58)) && (-1L)), 0x338EL)) == l_58), 7)) < g_81.f1) != 5UL)) >= l_58)) >= l_58) , l_58) | l_58))) , 0UL), l_58)) < l_58) > (-10L)) && l_58), l_58)) & l_58)) < 0x27L)))))) >= l_58)), 1L));
    return g_35[3];
}



static uint16_t  func_67(uint32_t * p_68)
{ 
    uint32_t l_70 = 4294967291UL;
    int16_t *l_77[7];
    int32_t *l_82 = &g_57;
    int32_t *l_83[2][6] = {{&g_57,&g_57,&g_57,&g_57,&g_57,&g_57},{&g_57,&g_57,&g_57,&g_57,&g_57,&g_57}};
    int64_t l_84 = 0xD31AC0EF148A9B2ALL;
    uint32_t l_85 = 1UL;
    int64_t l_90 = 0x2EB5F757037A9E21LL;
    int8_t l_97[5][7][7] = {{{0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL},{(-1L),(-1L),(-10L),(-1L),(-1L),(-10L),(-1L)},{(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L)},{0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL},{(-1L),(-1L),(-10L),(-1L),(-1L),(-10L),(-1L)},{(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L)},{0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL}},{{(-1L),(-1L),(-10L),(-1L),(-1L),(-10L),(-1L)},{(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L)},{0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL},{(-1L),(-1L),(-10L),(-1L),(-1L),(-10L),(-1L)},{(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L)},{0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL},{(-1L),(-1L),(-10L),(-1L),(-1L),(-10L),(-1L)}},{{(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L)},{0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL},{(-1L),(-1L),(-10L),(-1L),(-1L),(-10L),(-1L)},{(-1L),0x0EL,0x0EL,(-1L),0x0EL,0x0EL,0x0EL},{(-10L),0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L)},{0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL},{0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L),0x0EL}},{{(-10L),0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L)},{0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL},{0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L),0x0EL},{(-10L),0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L)},{0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL},{0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L),0x0EL},{(-10L),0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L)}},{{0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL},{0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L),0x0EL},{(-10L),0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L)},{0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL},{0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L),0x0EL},{(-10L),0x0EL,(-10L),(-10L),0x0EL,(-10L),(-10L)},{0x0EL,0x0EL,(-1L),0x0EL,0x0EL,(-1L),0x0EL}}};
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_77[i] = (void*)0;
    ++l_70;
    (*l_82) = (safe_unary_minus_func_uint16_t_u((((safe_lshift_func_int16_t_s_u(g_57, 2)) != 65535UL) <= ((safe_unary_minus_func_int16_t_s((g_78 = (-1L)))) != (((l_70 && (((safe_mod_func_int64_t_s_s(g_57, l_70)) & ((g_81 , l_70) ^ l_70)) <= l_70)) | l_70) && 0xE94720237AEE56C8LL)))));
    l_85--;
    g_101 ^= (((safe_mul_func_int16_t_s_s((((l_90 < ((((safe_sub_func_int16_t_s_s((((*l_82) != (safe_rshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s(l_97[4][6][2], ((safe_div_func_int64_t_s_s((~4294967289UL), 0x64F5ABE080F98811LL)) || (*g_60)))), 5))) >= (((&l_70 != (void*)0) | g_35[3]) || 0xBD11L)), (-1L))) , 0x80F24A82L) , 0x6DA35237E92B0D2CLL) <= g_81.f0.f2)) && g_81.f0.f4) == g_81.f1), g_81.f0.f5)) , p_68) == (void*)0);
    return g_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_35[i], "g_35[i]", print_hash_value);

    }
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_81.f0.f0, "g_81.f0.f0", print_hash_value);
    transparent_crc(g_81.f0.f1, "g_81.f0.f1", print_hash_value);
    transparent_crc(g_81.f0.f2, "g_81.f0.f2", print_hash_value);
    transparent_crc(g_81.f0.f3, "g_81.f0.f3", print_hash_value);
    transparent_crc(g_81.f0.f4, "g_81.f0.f4", print_hash_value);
    transparent_crc(g_81.f0.f5, "g_81.f0.f5", print_hash_value);
    transparent_crc(g_81.f1, "g_81.f1", print_hash_value);
    transparent_crc(g_81.f2, "g_81.f2", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_201.f0, "g_201.f0", print_hash_value);
    transparent_crc(g_201.f1, "g_201.f1", print_hash_value);
    transparent_crc(g_201.f2, "g_201.f2", print_hash_value);
    transparent_crc(g_201.f3, "g_201.f3", print_hash_value);
    transparent_crc(g_201.f4, "g_201.f4", print_hash_value);
    transparent_crc(g_201.f5, "g_201.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_213[i], "g_213[i]", print_hash_value);

    }
    transparent_crc(g_223.f0.f0, "g_223.f0.f0", print_hash_value);
    transparent_crc(g_223.f0.f1, "g_223.f0.f1", print_hash_value);
    transparent_crc(g_223.f0.f2, "g_223.f0.f2", print_hash_value);
    transparent_crc(g_223.f0.f3, "g_223.f0.f3", print_hash_value);
    transparent_crc(g_223.f0.f4, "g_223.f0.f4", print_hash_value);
    transparent_crc(g_223.f0.f5, "g_223.f0.f5", print_hash_value);
    transparent_crc(g_223.f1, "g_223.f1", print_hash_value);
    transparent_crc(g_223.f2, "g_223.f2", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_280[i], "g_280[i]", print_hash_value);

    }
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_282, "g_282", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    transparent_crc(g_299, "g_299", print_hash_value);
    transparent_crc(g_300, "g_300", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_301[i], "g_301[i]", print_hash_value);

    }
    transparent_crc(g_342, "g_342", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_354[i][j][k], "g_354[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_356, "g_356", print_hash_value);
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    transparent_crc(g_425.f0.f0, "g_425.f0.f0", print_hash_value);
    transparent_crc(g_425.f0.f1, "g_425.f0.f1", print_hash_value);
    transparent_crc(g_425.f0.f2, "g_425.f0.f2", print_hash_value);
    transparent_crc(g_425.f0.f3, "g_425.f0.f3", print_hash_value);
    transparent_crc(g_425.f0.f4, "g_425.f0.f4", print_hash_value);
    transparent_crc(g_425.f0.f5, "g_425.f0.f5", print_hash_value);
    transparent_crc(g_425.f1, "g_425.f1", print_hash_value);
    transparent_crc(g_425.f2, "g_425.f2", print_hash_value);
    transparent_crc(g_443.f0.f0, "g_443.f0.f0", print_hash_value);
    transparent_crc(g_443.f0.f1, "g_443.f0.f1", print_hash_value);
    transparent_crc(g_443.f0.f2, "g_443.f0.f2", print_hash_value);
    transparent_crc(g_443.f0.f3, "g_443.f0.f3", print_hash_value);
    transparent_crc(g_443.f0.f4, "g_443.f0.f4", print_hash_value);
    transparent_crc(g_443.f0.f5, "g_443.f0.f5", print_hash_value);
    transparent_crc(g_443.f1, "g_443.f1", print_hash_value);
    transparent_crc(g_443.f2, "g_443.f2", print_hash_value);
    transparent_crc(g_453, "g_453", print_hash_value);
    transparent_crc(g_468, "g_468", print_hash_value);
    transparent_crc(g_472.f0, "g_472.f0", print_hash_value);
    transparent_crc(g_472.f1, "g_472.f1", print_hash_value);
    transparent_crc(g_472.f2, "g_472.f2", print_hash_value);
    transparent_crc(g_472.f3, "g_472.f3", print_hash_value);
    transparent_crc(g_472.f4, "g_472.f4", print_hash_value);
    transparent_crc(g_472.f5, "g_472.f5", print_hash_value);
    transparent_crc(g_495.f0, "g_495.f0", print_hash_value);
    transparent_crc(g_495.f1, "g_495.f1", print_hash_value);
    transparent_crc(g_495.f2, "g_495.f2", print_hash_value);
    transparent_crc(g_495.f3, "g_495.f3", print_hash_value);
    transparent_crc(g_495.f4, "g_495.f4", print_hash_value);
    transparent_crc(g_495.f5, "g_495.f5", print_hash_value);
    transparent_crc(g_527, "g_527", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_577[i], "g_577[i]", print_hash_value);

    }
    transparent_crc(g_614, "g_614", print_hash_value);
    transparent_crc(g_627, "g_627", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
