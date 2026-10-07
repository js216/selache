// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c8a04c8e.c --- cctest case csmith_c8a04c8e (csmith seed 3365948558)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x15ed3849 */
/* @exp_ticks 0x24ed */
/* @sim_err 5051 */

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

// Options:   -s 3365948558 -o /tmp/csmith_gen_zpcy87ux/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int32_t  f1;
   const int16_t  f2;
   uint16_t  f3;
};

union U1 {
   volatile int8_t  f0;
};

union U2 {
   struct S0  f0;
};

union U3 {
   volatile uint32_t  f0;
   const int32_t  f1;
};


static volatile int8_t g_3 = (-5L);
static int16_t g_4 = (-1L);
static union U1 g_8 = {1L};
static const struct S0 g_14[4][3][5] = {{{{0UL,3L,0xB611L,0xB8EBL},{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L},{0UL,3L,0xB611L,0xB8EBL},{0UL,0x294B58FEL,0xDE5AL,65535UL},{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L}},{{0UL,-1L,-1L,0xAA23L},{1UL,0L,0x5ECCL,0x35A1L},{0UL,0x294B58FEL,0xDE5AL,65535UL},{0UL,-1L,-1L,0xAA23L},{0UL,0x294B58FEL,0xDE5AL,65535UL}},{{0UL,-1L,-1L,0xAA23L},{0UL,-1L,-1L,0xAA23L},{0UL,0x5FB26C4FL,0x2B7BL,65535UL},{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L},{0x329EF4A0L,0x26A7609FL,-1L,1UL}}},{{{0UL,3L,0xB611L,0xB8EBL},{0x329EF4A0L,0x26A7609FL,-1L,1UL},{0UL,0x294B58FEL,0xDE5AL,65535UL},{0UL,0x294B58FEL,0xDE5AL,65535UL},{0x329EF4A0L,0x26A7609FL,-1L,1UL}},{{0x329EF4A0L,0x26A7609FL,-1L,1UL},{1UL,0L,0x5ECCL,0x35A1L},{0UL,3L,0xB611L,0xB8EBL},{0x329EF4A0L,0x26A7609FL,-1L,1UL},{0UL,0x294B58FEL,0xDE5AL,65535UL}},{{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L},{0x329EF4A0L,0x26A7609FL,-1L,1UL},{0UL,0x5FB26C4FL,0x2B7BL,65535UL},{0x329EF4A0L,0x26A7609FL,-1L,1UL},{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L}}},{{{0UL,3L,0xB611L,0xB8EBL},{0UL,-1L,-1L,0xAA23L},{1UL,0L,0x5ECCL,0x35A1L},{0UL,0x294B58FEL,0xDE5AL,65535UL},{0UL,-1L,-1L,0xAA23L}},{{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L},{1UL,0L,0x5ECCL,0x35A1L},{1UL,0L,0x5ECCL,0x35A1L},{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L},{0UL,0x294B58FEL,0xDE5AL,65535UL}},{{0x329EF4A0L,0x26A7609FL,-1L,1UL},{0xA2EF7E29L,0x920B2455L,-1L,0xDB75L},{0UL,0x5FB26C4FL,0x2B7BL,65535UL},{0UL,-1L,-1L,0xAA23L},{0UL,-1L,-1L,0xAA23L}}},{{{0UL,3L,0xB611L,0xB8EBL},{1UL,0L,0x5ECCL,0x35A1L},{0x260389A9L,1L,1L,0x2B8EL},{18446744073709551615UL,8L,1L,0x3090L},{1UL,0L,0x5ECCL,0x35A1L}},{{0UL,3L,0xB611L,0xB8EBL},{0UL,0x5FB26C4FL,0x2B7BL,65535UL},{18446744073709551615UL,8L,1L,0x3090L},{0UL,3L,0xB611L,0xB8EBL},{18446744073709551615UL,8L,1L,0x3090L}},{{0UL,3L,0xB611L,0xB8EBL},{0UL,3L,0xB611L,0xB8EBL},{0UL,-1L,-1L,0xAA23L},{1UL,0L,0x5ECCL,0x35A1L},{0UL,0x294B58FEL,0xDE5AL,65535UL}}}};
static int64_t g_30 = (-1L);
static int64_t g_31 = 0x3B3BBBB531EAA473LL;
static int32_t g_32 = (-7L);
static volatile int32_t g_35 = 0L;
static volatile int64_t g_36 = 0x77355A2C03FDDA78LL;
static volatile int16_t g_38 = 1L;
static int16_t g_45 = (-8L);
static volatile uint32_t g_51[5][4] = {{0x1739BB5FL,1UL,1UL,0x1739BB5FL},{0x1739BB5FL,1UL,1UL,0x1739BB5FL},{0x1739BB5FL,1UL,1UL,0x1739BB5FL},{0x1739BB5FL,1UL,1UL,0x1739BB5FL},{0x1739BB5FL,1UL,1UL,0x1739BB5FL}};
static volatile union U2 g_64 = {{6UL,-10L,0x4D62L,1UL}};
static uint32_t g_68 = 0x92579B7BL;
static int8_t g_79 = 0L;
static int32_t g_80[1] = {7L};
static int16_t g_90 = (-1L);
static union U3 g_93 = {0x349BDABDL};
static uint32_t g_94 = 0UL;



static uint32_t  func_1(void);
static int16_t  func_5(union U2  p_6, uint32_t  p_7);
static union U2  func_9(int32_t  p_10, int16_t  p_11, const struct S0  p_12);
static uint16_t  func_16(int64_t  p_17, uint8_t  p_18, int32_t  p_19, union U2  p_20, uint64_t  p_21);




static uint32_t  func_1(void)
{ 
    int64_t l_2[4];
    int32_t l_13 = (-8L);
    uint32_t l_102 = 0xA86A1919L;
    int i;
    for (i = 0; i < 4; i++)
        l_2[i] = 2L;
    l_2[2] = 0x0B999FB0L;
    if (((((g_4 = (l_2[1] >= g_3)) || (func_5((g_8 , func_9((l_13 &= 0L), g_3, g_14[2][1][0])), g_4) == g_90)) && l_13) , (-2L)))
    { 
        int16_t l_95 = 0xC081L;
        g_32 = 9L;
        g_32 = (safe_div_func_int8_t_s_s(((l_2[2] > ((g_93 , (g_94 |= g_90)) < ((l_95 > g_80[0]) | g_93.f1))) , l_13), g_80[0]));
    }
    else
    { 
        for (g_94 = 0; (g_94 > 58); g_94++)
        { 
            return g_14[2][1][0].f1;
        }
    }
    g_32 &= ((safe_mul_func_uint16_t_u_u(l_13, (0UL || (safe_lshift_func_int8_t_s_s(((-8L) == ((-1L) ^ l_13)), 7))))) != l_102);
    return l_102;
}



static int16_t  func_5(union U2  p_6, uint32_t  p_7)
{ 
    int8_t l_84 = 7L;
    int32_t l_87 = (-1L);
    int32_t l_88 = 0x3EF0B8C2L;
    int32_t l_89 = 0L;
    l_89 = (g_14[2][1][0].f2 & (l_88 = (l_87 = (!((l_84 || p_6.f0.f3) >= (((g_68 = (((g_32 = (safe_sub_func_uint8_t_u_u(252UL, g_14[2][1][0].f0))) | g_8.f0) >= p_6.f0.f2)) ^ 0xE2876691L) & p_6.f0.f3))))));
    return g_80[0];
}



static union U2  func_9(int32_t  p_10, int16_t  p_11, const struct S0  p_12)
{ 
    int8_t l_15[5][1] = {{0xDAL},{0xE5L},{0xDAL},{0xE5L},{0xDAL}};
    const uint16_t l_29 = 0x4383L;
    union U2 l_59 = {{1UL,-3L,-1L,0x78C4L}};
    int32_t l_67 = 3L;
    int32_t l_81 = (-2L);
    union U2 l_82 = {{0xDEAE2A06L,0x03D0BAECL,1L,65535UL}};
    int i, j;
    for (p_10 = 0; (p_10 >= 0); p_10 -= 1)
    { 
        union U2 l_33 = {{0xB1F05996L,0x698B42DCL,0xDED6L,0xB12DL}};
        int32_t l_54 = 0x6E3F992CL;
        l_54 = ((func_16((g_32 &= (safe_add_func_uint16_t_u_u((g_31 &= (g_8 , (safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s(((g_30 ^= (safe_unary_minus_func_int16_t_s((g_14[2][1][0].f2 & l_29)))) ^ p_12.f1), g_8.f0)), p_11)))), l_15[4][0]))), p_12.f0, p_10, l_33, g_14[2][1][0].f3) , 0UL) | p_10);
        for (g_45 = 0; (g_45 >= 0); g_45 -= 1)
        { 
            int i, j;
            l_54 ^= (safe_sub_func_uint8_t_u_u(((l_15[p_10][g_45] & ((((((safe_lshift_func_uint8_t_u_s((l_59 , ((safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u((((g_64 , (safe_mul_func_uint8_t_u_u(0xEBL, (-4L)))) != l_15[(p_10 + 3)][p_10]) >= 0xB11FE8BEL), p_12.f2)), g_45)) != p_12.f1)), 6)) >= g_32) & l_33.f0.f0) || 0x82F88197L) , g_14[2][1][0].f0) > p_10)) >= l_15[(p_10 + 3)][p_10]), l_33.f0.f0));
        }
    }
    g_68++;
    l_81 &= (l_67 = ((safe_mod_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s(g_45, (safe_add_func_int16_t_s_s(p_12.f1, g_14[2][1][0].f1)))) & ((((g_80[0] &= ((g_79 = ((safe_lshift_func_int8_t_s_u((p_12.f0 , p_12.f1), p_12.f3)) >= g_35)) <= l_59.f0.f1)) , (-5L)) >= p_12.f1) & 0xDB2349D53036CC05LL)), (-6L))) && g_32));
    return l_82;
}



static uint16_t  func_16(int64_t  p_17, uint8_t  p_18, int32_t  p_19, union U2  p_20, uint64_t  p_21)
{ 
    int16_t l_34[1][1];
    int32_t l_37 = (-1L);
    int32_t l_39 = 0xB3176A17L;
    int32_t l_40 = 0L;
    int32_t l_41 = 0L;
    int32_t l_42 = 9L;
    int8_t l_43 = 6L;
    int32_t l_44 = 0xA1B5826CL;
    int32_t l_46 = 1L;
    int32_t l_47 = (-8L);
    int32_t l_48 = 0x1D1BA057L;
    int32_t l_49 = 1L;
    int32_t l_50 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_34[i][j] = 0L;
    }
    g_51[4][2]++;
    return g_4;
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
    transparent_crc(g_8.f0, "g_8.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_14[i][j][k].f0, "g_14[i][j][k].f0", print_hash_value);
                transparent_crc(g_14[i][j][k].f1, "g_14[i][j][k].f1", print_hash_value);
                transparent_crc(g_14[i][j][k].f2, "g_14[i][j][k].f2", print_hash_value);
                transparent_crc(g_14[i][j][k].f3, "g_14[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_51[i][j], "g_51[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_64.f0.f0, "g_64.f0.f0", print_hash_value);
    transparent_crc(g_64.f0.f1, "g_64.f0.f1", print_hash_value);
    transparent_crc(g_64.f0.f2, "g_64.f0.f2", print_hash_value);
    transparent_crc(g_64.f0.f3, "g_64.f0.f3", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_80[i], "g_80[i]", print_hash_value);

    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_93.f1, "g_93.f1", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
