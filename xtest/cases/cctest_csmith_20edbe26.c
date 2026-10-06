// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_20edbe26.c --- cctest case csmith_20edbe26 (csmith seed 552451622)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa95e684b */
/* @exp_ticks 0x25a2 */
/* @sim_err 6.03 */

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

// Options:   -s 552451622 -o /tmp/csmith_gen_n83yih80/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int64_t  f0;
   volatile uint32_t  f1;
   uint32_t  f2;
   int32_t  f3;
};

struct S1 {
   int8_t  f0;
   uint8_t  f1;
   volatile int8_t  f2;
   int32_t  f3;
   uint64_t  f4;
};

union U2 {
   int32_t  f0;
   struct S1  f1;
   volatile int16_t  f2;
};


static volatile int32_t g_2 = 0x8872FA4AL;
static int32_t g_3 = 0x4D0289A6L;
static int16_t g_28[4][1][3] = {{{(-1L),0x5009L,0L}},{{0xA164L,0x5009L,0xA164L}},{{(-1L),(-1L),0L}},{{(-1L),(-1L),(-1L)}}};
static volatile int32_t g_29 = 0xA0211E9AL;
static int32_t g_30 = 0x127420EAL;
static volatile int32_t g_31 = 0x4E630971L;
static volatile int32_t g_32 = (-1L);
static volatile int32_t g_33 = 0x5701832DL;
static volatile int32_t g_34 = 0L;
static int32_t g_35 = (-1L);
static int32_t g_36 = 0x9B8A5142L;
static volatile struct S1 g_37 = {3L,0x26L,-1L,0x09457720L,0x84B0F4F2D89188B9LL};
static union U2 g_38[3] = {{0xFA8B742DL},{0xFA8B742DL},{0xFA8B742DL}};
static union U2 g_57[5][2] = {{{0xA6C9C6C2L},{0xC40B387EL}},{{0x92AFB55EL},{0xA6C9C6C2L}},{{0xD9F6C850L},{0xD9F6C850L}},{{0xD9F6C850L},{0xA6C9C6C2L}},{{0x92AFB55EL},{0xC40B387EL}}};
static int8_t g_85[3] = {0x40L,0x40L,0x40L};
static const struct S0 g_88 = {0L,0xB81C666DL,0x6EF7D18CL,0x6E20A5F0L};
static struct S0 g_89 = {0x61B9AEE731193F73LL,1UL,4294967295UL,0x050866D8L};
static struct S0 g_96 = {0x3341C0C2345427DALL,18446744073709551609UL,8UL,1L};
static struct S0 g_98 = {0L,0UL,0UL,0x4AB819B1L};
static volatile struct S0 g_105 = {0x195449CDFC879DA9LL,1UL,0x70CE46C4L,0x319CD64BL};
static volatile struct S0 g_106[5][4] = {{{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL}},{{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL}},{{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL}},{{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL}},{{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL},{0L,0x074A6A36L,4294967290UL,0x3CF271EEL}}};
static union U2 g_107 = {-1L};
static const volatile struct S0 g_110 = {0xB8F1E77B9E4BA4E5LL,18446744073709551611UL,0x9712D87DL,0x775BE2A3L};
static volatile struct S0 g_111 = {0x01646CDBDE630C7DLL,18446744073709551608UL,1UL,0xAEA978AFL};
static union U2 g_120 = {0x620DE400L};
static struct S0 g_121 = {5L,0x7E3BC08CL,0x137E7E5DL,0x9A1ACFD0L};
static int8_t g_127 = (-2L);
static struct S1 g_129 = {0x78L,0x14L,0x21L,0L,18446744073709551615UL};
static struct S1 g_130[3][5][1] = {{{{1L,255UL,1L,8L,18446744073709551615UL}},{{-1L,2UL,1L,-1L,0xB7F88A73A985D356LL}},{{0xD8L,0xB7L,0x5AL,0x3A27DD60L,9UL}},{{-1L,2UL,1L,-1L,0xB7F88A73A985D356LL}},{{1L,255UL,1L,8L,18446744073709551615UL}}},{{{1L,255UL,1L,8L,18446744073709551615UL}},{{-1L,2UL,1L,-1L,0xB7F88A73A985D356LL}},{{0xD8L,0xB7L,0x5AL,0x3A27DD60L,9UL}},{{-1L,2UL,1L,-1L,0xB7F88A73A985D356LL}},{{1L,255UL,1L,8L,18446744073709551615UL}}},{{{1L,255UL,1L,8L,18446744073709551615UL}},{{-1L,2UL,1L,-1L,0xB7F88A73A985D356LL}},{{0xD8L,0xB7L,0x5AL,0x3A27DD60L,9UL}},{{-1L,2UL,1L,-1L,0xB7F88A73A985D356LL}},{{1L,255UL,1L,8L,18446744073709551615UL}}}};
static struct S0 g_131 = {-1L,18446744073709551608UL,1UL,-5L};
static struct S1 g_138 = {0xEDL,0x5EL,0L,0xD6885C31L,1UL};
static volatile int64_t g_151 = (-1L);
static uint32_t g_164 = 0xD2B78A18L;
static volatile uint32_t g_190 = 0x2750AFB2L;
static volatile struct S1 g_194 = {0L,0x73L,0x1CL,1L,18446744073709551615UL};
static const volatile union U2 g_227[2] = {{0L},{0L}};
static uint16_t g_251 = 0x74ADL;
static uint32_t g_260[3] = {0x9B3D012AL,0x9B3D012AL,0x9B3D012AL};
static struct S0 g_261 = {0x06A485D6D75DE3B2LL,0xC0020281L,4UL,0L};



static struct S0  func_1(void);
static struct S1  func_10(int16_t  p_11, uint32_t  p_12);
static int64_t  func_17(uint32_t  p_18, uint8_t  p_19, int64_t  p_20, const int8_t  p_21);
static union U2  func_23(const uint16_t  p_24, const uint32_t  p_25);




static struct S0  func_1(void)
{ 
    uint32_t l_6 = 0xAE4B9A73L;
    uint32_t l_199[5][3] = {{0xB072CAEAL,0x119C35DDL,0x2652C715L},{18446744073709551607UL,0xA642168DL,18446744073709551607UL},{18446744073709551607UL,0xB072CAEAL,0xA642168DL},{0xB072CAEAL,18446744073709551607UL,18446744073709551607UL},{0xA642168DL,18446744073709551607UL,0x2652C715L}};
    int32_t l_202 = (-1L);
    int32_t l_231 = 0x9D2416B4L;
    uint64_t l_233 = 9UL;
    uint64_t l_243 = 0xD86B5120042DFD0DLL;
    int i, j;
    for (g_3 = 0; (g_3 != (-6)); g_3 = safe_sub_func_int32_t_s_s(g_3, 6))
    { 
        int32_t l_9[1][1][5] = {{{0xC6EED1E1L,0xC6EED1E1L,0xC6EED1E1L,0xC6EED1E1L,0xC6EED1E1L}}};
        int64_t l_132 = 0L;
        int32_t l_148 = 0x711E2EA0L;
        int8_t l_197 = 0x2AL;
        int i, j, k;
    }
    if ((safe_mul_func_int16_t_s_s((g_129 , (safe_lshift_func_uint8_t_u_s(255UL, 4))), 0L)))
    { 
        int64_t l_215 = 0x40F40E8074C4DBC6LL;
        int32_t l_229[5][2] = {{7L,0xE03B3499L},{0L,0xE03B3499L},{7L,0L},{0x86FB3001L,0x86FB3001L},{0x86FB3001L,0L}};
        int32_t l_232 = 1L;
        int i, j;
lbl_246:
        for (g_127 = 0; (g_127 >= (-27)); g_127 = safe_sub_func_int64_t_s_s(g_127, 2))
        { 
            uint16_t l_228[2][3][3] = {{{0x7415L,0x3687L,0x3687L},{0xE356L,0x3687L,65535UL},{0x44A6L,0x3687L,4UL}},{{0x7415L,0x3687L,0x3687L},{0xE356L,0x3687L,65535UL},{0x44A6L,0x3687L,4UL}}};
            int i, j, k;
            l_215 ^= g_57[4][1].f2;
            if ((safe_add_func_int8_t_s_s(((((l_215 , (!((safe_div_func_uint8_t_u_u(((((safe_sub_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s((g_30 != (g_111 , l_6)), l_215)), l_215)) == (-1L)), g_36)) , g_227[1]) , l_215) <= l_6), 255UL)) , l_228[1][2][0]))) , 0x758DL) & 0xAF29L) > l_6), 0xFCL)))
            { 
                int8_t l_230 = 1L;
                ++l_233;
            }
            else
            { 
                l_232 = 0x94E6F43DL;
            }
            for (g_121.f2 = 0; (g_121.f2 <= 12); ++g_121.f2)
            { 
                int64_t l_242[4] = {0xFDC2CA2C02139C09LL,0xFDC2CA2C02139C09LL,0xFDC2CA2C02139C09LL,0xFDC2CA2C02139C09LL};
                int i;
                l_232 = (safe_lshift_func_int8_t_s_s(((safe_add_func_uint8_t_u_u((g_98.f0 ^ (g_89.f3 || l_242[2])), (l_228[1][2][0] , 0L))) && l_242[2]), g_130[0][2][0].f4));
            }
        }
        l_243++;
        if (g_36)
            goto lbl_246;
    }
    else
    { 
        g_107.f1 = func_10((g_28[3][0][0] = (safe_lshift_func_uint16_t_u_u(g_120.f0, (0xCE430C6EL ^ g_138.f3)))), g_30);
        return g_121;
    }
    g_3 = (((safe_mod_func_uint16_t_u_u((g_251--), (safe_lshift_func_int8_t_s_s(l_243, 3)))) <= ((-6L) ^ (l_6 || (g_260[1] = ((safe_mod_func_int32_t_s_s(((g_30 <= 2UL) < 0UL), l_199[4][1])) >= g_121.f2))))) , g_129.f0);
    return g_261;
}



static struct S1  func_10(int16_t  p_11, uint32_t  p_12)
{ 
    return g_129;
}



static int64_t  func_17(uint32_t  p_18, uint8_t  p_19, int64_t  p_20, const int8_t  p_21)
{ 
    uint64_t l_128 = 1UL;
    g_111 = g_110;
    for (g_107.f0 = 2; (g_107.f0 >= 0); g_107.f0 -= 1)
    { 
        uint64_t l_117 = 0xF3F1EC4A5442DF10LL;
        g_36 = (safe_unary_minus_func_int32_t_s(0L));
        l_128 = (safe_mod_func_int32_t_s_s((((((l_117 = (safe_rshift_func_int16_t_s_u((g_28[3][0][0] ^= 1L), 11))) , (safe_rshift_func_uint16_t_u_s((g_120 , ((g_127 = ((g_121 , (safe_lshift_func_uint8_t_u_u((+(safe_add_func_uint16_t_u_u(l_117, p_21))), p_20))) && 65532UL)) && 18446744073709551615UL)), 12))) || l_117) && 1UL) <= p_20), g_98.f2));
    }
    return g_121.f2;
}



static union U2  func_23(const uint16_t  p_24, const uint32_t  p_25)
{ 
    uint8_t l_80[4] = {0x53L,0x53L,0x53L,0x53L};
    int32_t l_108[4];
    int32_t l_109 = 0x3066D203L;
    int i;
    for (i = 0; i < 4; i++)
        l_108[i] = 0x4EDE484DL;
    for (g_30 = 0; (g_30 <= 0); g_30 += 1)
    { 
        const uint8_t l_54[5] = {0UL,0UL,0UL,0UL,0UL};
        int32_t l_56 = (-1L);
        int32_t l_59 = 0x0D197A07L;
        int32_t l_60 = 0x0A4EDB9DL;
        int i;
        for (g_35 = 0; (g_35 >= 0); g_35 -= 1)
        { 
            int64_t l_55 = (-7L);
            int32_t l_83 = 0x911DF381L;
            for (g_36 = 0; (g_36 >= 0); g_36 -= 1)
            { 
                int32_t l_53 = (-7L);
                int i, j, k;
                l_56 |= (g_37 , ((g_38[1] , (safe_sub_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u(((l_55 ^= (((g_28[g_30][g_30][g_35] = (-8L)) < ((+(((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((~((l_53 &= (safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s(p_25, 0xA2L)), g_37.f0))) & p_25)) > l_54[2]), 6)), g_3)) & 0x794FC7BC07E7F6F8LL) == p_25)) == g_30)) && 0x06L)) && g_37.f0), p_24)) , l_54[1]), p_25))) && 0x5771BF39352A55CCLL));
                return g_57[4][1];
            }
            if ((+l_56))
            { 
                uint8_t l_61[3];
                int32_t l_84 = 0xF4F6E089L;
                int i;
                for (i = 0; i < 3; i++)
                    l_61[i] = 255UL;
                ++l_61[1];
                g_85[0] ^= ((safe_rshift_func_uint16_t_u_u(((l_60 ^= p_24) && (safe_add_func_uint16_t_u_u((~(~(safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((safe_div_func_uint16_t_u_u((p_25 >= (safe_add_func_uint32_t_u_u(((l_84 = (safe_sub_func_int16_t_s_s((l_80[1] == (((((((safe_lshift_func_int16_t_s_s(((l_83 = 0xC5FA607100194922LL) && g_38[1].f0), 12)) > g_37.f1) , l_80[1]) < l_60) || l_80[1]) ^ 1UL) , l_83)), g_36))) != p_24), p_24))), g_30)) != p_24), 0)), p_25)))), g_28[2][0][2]))), l_59)) != g_30);
            }
            else
            { 
                g_2 = g_34;
                g_33 = (g_3 < g_35);
            }
            l_83 = (p_25 > (safe_lshift_func_int8_t_s_u(p_24, 1)));
            for (l_56 = 0; (l_56 <= 0); l_56 += 1)
            { 
                uint32_t l_97 = 1UL;
                int i, j, k;
                g_89 = g_88;
                g_89.f3 = (safe_mod_func_uint64_t_u_u((((safe_rshift_func_int16_t_s_u((g_28[g_35][g_35][(l_56 + 1)] = ((((safe_rshift_func_uint8_t_u_s(g_28[g_35][g_35][g_35], 7)) && p_24) > (g_96 , p_24)) | l_97)), 3)) != 18446744073709551607UL) | 4294967295UL), 0x3A56864248A5E38BLL));
            }
        }
        for (g_96.f3 = 0; (g_96.f3 <= 0); g_96.f3 += 1)
        { 
            for (g_89.f2 = 0; (g_89.f2 <= 0); g_89.f2 += 1)
            { 
                g_98 = g_96;
            }
            g_34 = g_28[1][0][0];
            for (l_60 = 0; (l_60 >= 0); l_60 -= 1)
            { 
                int i, j, k;
                g_36 &= (safe_rshift_func_uint8_t_u_u((4294967295UL < (0x47B4L || (safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((g_28[(l_60 + 2)][g_30][(l_60 + 1)] >= 1UL) || p_25), 3)) < p_24), g_32)))), g_98.f3));
                g_106[2][1] = g_105;
                return g_107;
            }
        }
    }
    l_109 = (l_108[2] = (p_24 & p_24));
    return g_38[1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_28[i][j][k], "g_28[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f1, "g_37.f1", print_hash_value);
    transparent_crc(g_37.f2, "g_37.f2", print_hash_value);
    transparent_crc(g_37.f3, "g_37.f3", print_hash_value);
    transparent_crc(g_37.f4, "g_37.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_38[i].f0, "g_38[i].f0", print_hash_value);
        transparent_crc(g_38[i].f2, "g_38[i].f2", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_57[i][j].f0, "g_57[i][j].f0", print_hash_value);
            transparent_crc(g_57[i][j].f2, "g_57[i][j].f2", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_88.f2, "g_88.f2", print_hash_value);
    transparent_crc(g_88.f3, "g_88.f3", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_89.f3, "g_89.f3", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    transparent_crc(g_96.f2, "g_96.f2", print_hash_value);
    transparent_crc(g_96.f3, "g_96.f3", print_hash_value);
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_98.f1, "g_98.f1", print_hash_value);
    transparent_crc(g_98.f2, "g_98.f2", print_hash_value);
    transparent_crc(g_98.f3, "g_98.f3", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_105.f1, "g_105.f1", print_hash_value);
    transparent_crc(g_105.f2, "g_105.f2", print_hash_value);
    transparent_crc(g_105.f3, "g_105.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_106[i][j].f0, "g_106[i][j].f0", print_hash_value);
            transparent_crc(g_106[i][j].f1, "g_106[i][j].f1", print_hash_value);
            transparent_crc(g_106[i][j].f2, "g_106[i][j].f2", print_hash_value);
            transparent_crc(g_106[i][j].f3, "g_106[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_110.f2, "g_110.f2", print_hash_value);
    transparent_crc(g_110.f3, "g_110.f3", print_hash_value);
    transparent_crc(g_111.f0, "g_111.f0", print_hash_value);
    transparent_crc(g_111.f1, "g_111.f1", print_hash_value);
    transparent_crc(g_111.f2, "g_111.f2", print_hash_value);
    transparent_crc(g_111.f3, "g_111.f3", print_hash_value);
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_120.f2, "g_120.f2", print_hash_value);
    transparent_crc(g_121.f0, "g_121.f0", print_hash_value);
    transparent_crc(g_121.f1, "g_121.f1", print_hash_value);
    transparent_crc(g_121.f2, "g_121.f2", print_hash_value);
    transparent_crc(g_121.f3, "g_121.f3", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_129.f1, "g_129.f1", print_hash_value);
    transparent_crc(g_129.f2, "g_129.f2", print_hash_value);
    transparent_crc(g_129.f3, "g_129.f3", print_hash_value);
    transparent_crc(g_129.f4, "g_129.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_130[i][j][k].f0, "g_130[i][j][k].f0", print_hash_value);
                transparent_crc(g_130[i][j][k].f1, "g_130[i][j][k].f1", print_hash_value);
                transparent_crc(g_130[i][j][k].f2, "g_130[i][j][k].f2", print_hash_value);
                transparent_crc(g_130[i][j][k].f3, "g_130[i][j][k].f3", print_hash_value);
                transparent_crc(g_130[i][j][k].f4, "g_130[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    transparent_crc(g_131.f2, "g_131.f2", print_hash_value);
    transparent_crc(g_131.f3, "g_131.f3", print_hash_value);
    transparent_crc(g_138.f0, "g_138.f0", print_hash_value);
    transparent_crc(g_138.f1, "g_138.f1", print_hash_value);
    transparent_crc(g_138.f2, "g_138.f2", print_hash_value);
    transparent_crc(g_138.f3, "g_138.f3", print_hash_value);
    transparent_crc(g_138.f4, "g_138.f4", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_194.f0, "g_194.f0", print_hash_value);
    transparent_crc(g_194.f1, "g_194.f1", print_hash_value);
    transparent_crc(g_194.f2, "g_194.f2", print_hash_value);
    transparent_crc(g_194.f3, "g_194.f3", print_hash_value);
    transparent_crc(g_194.f4, "g_194.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_227[i].f0, "g_227[i].f0", print_hash_value);
        transparent_crc(g_227[i].f2, "g_227[i].f2", print_hash_value);

    }
    transparent_crc(g_251, "g_251", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_260[i], "g_260[i]", print_hash_value);

    }
    transparent_crc(g_261.f0, "g_261.f0", print_hash_value);
    transparent_crc(g_261.f1, "g_261.f1", print_hash_value);
    transparent_crc(g_261.f2, "g_261.f2", print_hash_value);
    transparent_crc(g_261.f3, "g_261.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
