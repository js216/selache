// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_59713474.c --- cctest case csmith_59713474 (csmith seed 1500591220)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d226c20 */
/* @exp_ticks 0x57ba */
/* @sim_err 5.35 */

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

// Options:   -s 1500591220 -o /tmp/csmith_gen_lle_mhyt/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   volatile uint8_t  f0;
   uint8_t  f1;
   volatile int8_t * f2;
   int8_t  f3;
};


static int8_t g_3 = 0x24L;
static int8_t *g_5[3] = {&g_3,&g_3,&g_3};
static int16_t g_21 = 0xCD49L;
static int64_t g_34 = 0x53B1DAB551FA4C82LL;
static int8_t g_43 = 1L;
static uint8_t g_45 = 0x4AL;
static int16_t g_60[7] = {(-3L),(-3L),(-3L),(-3L),(-3L),(-3L),(-3L)};
static int64_t g_68[1] = {1L};
static int16_t g_79 = 0xBABAL;
static volatile int32_t g_81[6] = {1L,1L,1L,1L,1L,1L};
static volatile int32_t * volatile g_80 = &g_81[2];
static volatile int32_t * volatile * volatile g_82 = &g_80;
static union U0 g_85 = {250UL};
static int64_t g_116 = (-1L);
static const int64_t g_117 = 0x05A18A5C6425F0F4LL;
static uint16_t g_149 = 0x4ABBL;
static uint64_t g_159 = 0UL;
static volatile int8_t * volatile g_165 = (void*)0;
static volatile int8_t * volatile *g_164 = &g_165;
static uint32_t g_171 = 0x354A0364L;
static uint64_t *g_173 = (void*)0;
static int16_t *g_177 = &g_60[5];
static int16_t **g_176 = &g_177;
static int16_t *** volatile g_175[3] = {&g_176,&g_176,&g_176};
static int16_t *** volatile g_178 = &g_176;
static uint8_t g_194[2][2] = {{0x88L,0x88L},{0x88L,0x88L}};
static uint32_t g_229 = 0x71D36573L;
static uint32_t g_231 = 0xC1EF9869L;
static int16_t g_268[7][4][1] = {{{(-2L)},{0xEFCCL},{(-2L)},{0xEFCCL}},{{(-2L)},{0xEFCCL},{(-2L)},{0xEFCCL}},{{(-2L)},{0xEFCCL},{(-2L)},{0xEFCCL}},{{(-2L)},{0xEFCCL},{(-2L)},{0xEFCCL}},{{(-2L)},{0xEFCCL},{(-2L)},{0xEFCCL}},{{(-2L)},{0xEFCCL},{(-2L)},{0xEFCCL}},{{(-2L)},{0xEFCCL},{(-2L)},{0xEFCCL}}};
static uint32_t g_269 = 9UL;
static volatile int32_t * volatile * const  volatile g_287[1] = {&g_80};
static int32_t g_290 = 0xE1D1B8B1L;
static uint64_t g_297 = 18446744073709551614UL;
static volatile int64_t g_378 = 0x573BACF7F68F9FB7LL;
static volatile int64_t *g_377 = &g_378;
static volatile int64_t **g_376 = &g_377;
static union U0 g_424[2][4][6] = {{{{254UL},{0xCAL},{254UL},{0x88L},{0x88L},{254UL}},{{1UL},{1UL},{0x88L},{0x14L},{0x88L},{1UL}},{{0x88L},{0xCAL},{0x14L},{0x14L},{0xCAL},{0x88L}},{{1UL},{0x88L},{0x14L},{0x88L},{1UL},{1UL}}},{{{254UL},{0x88L},{0x88L},{254UL},{0xCAL},{254UL}},{{254UL},{0xCAL},{254UL},{0x88L},{0x88L},{254UL}},{{1UL},{1UL},{0x88L},{0x14L},{0x88L},{1UL}},{{0x88L},{0xCAL},{0x14L},{0x14L},{0xCAL},{0x88L}}}};
static const uint16_t g_469 = 6UL;
static uint64_t g_510 = 8UL;
static volatile int32_t * volatile * volatile g_512 = &g_80;
static const union U0 g_561 = {0xE4L};
static int16_t *g_585 = (void*)0;
static union U0 g_629 = {0xCBL};
static union U0 g_641 = {1UL};
static volatile int32_t * volatile * volatile g_651 = &g_80;
static uint8_t *g_724 = &g_194[1][0];
static uint8_t **g_723 = &g_724;
static int32_t *g_749 = &g_290;
static int32_t ** volatile g_776 = &g_749;
static volatile int32_t * volatile * volatile g_781 = &g_80;
static uint32_t g_793 = 0x5C7D54FFL;
static int16_t ***g_822[6][7] = {{&g_176,&g_176,&g_176,&g_176,&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176,&g_176,&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176,&g_176,&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176,&g_176,&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176,&g_176,&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176,&g_176,&g_176,&g_176,&g_176}};
static int16_t ****g_821 = &g_822[2][6];
static int16_t ***** volatile g_820 = &g_821;
static volatile int32_t *g_848 = (void*)0;
static volatile int32_t ** volatile g_847[2] = {&g_848,&g_848};
static volatile int8_t g_898 = 9L;
static volatile int8_t *g_897 = &g_898;
static volatile union U0 * volatile g_935 = (void*)0;
static volatile union U0 * volatile *g_934[1][5][5] = {{{(void*)0,&g_935,(void*)0,&g_935,(void*)0},{&g_935,&g_935,&g_935,&g_935,&g_935},{&g_935,&g_935,&g_935,&g_935,&g_935},{&g_935,&g_935,&g_935,&g_935,&g_935},{(void*)0,&g_935,(void*)0,&g_935,(void*)0}}};
static uint32_t g_939 = 0UL;
static union U0 g_973 = {249UL};
static union U0 g_974 = {0x7DL};
static int8_t *g_978 = &g_424[0][1][1].f3;
static int8_t **g_977 = &g_978;
static union U0 g_997 = {255UL};
static volatile uint64_t g_1027 = 0x4D2F9443ADC7B86FLL;
static volatile union U0 g_1114 = {0x2EL};
static int16_t *****g_1123[4] = {&g_821,&g_821,&g_821,&g_821};
static union U0 *g_1170 = &g_997;
static volatile uint32_t g_1180 = 0xFCBA94B6L;
static int32_t ** const  volatile g_1184 = &g_749;
static const union U0 ** volatile g_1217 = (void*)0;
static union U0 **g_1224[3] = {&g_1170,&g_1170,&g_1170};
static union U0 ***g_1223 = &g_1224[0];
static union U0 ****g_1222 = &g_1223;
static union U0 ***** const  volatile g_1221 = &g_1222;
static volatile int32_t * volatile * volatile g_1243[5] = {&g_80,&g_80,&g_80,&g_80,&g_80};
static volatile int32_t * volatile * volatile g_1244[6] = {&g_80,&g_80,&g_80,&g_80,&g_80,&g_80};
static volatile int32_t * volatile * volatile g_1245 = &g_848;
static volatile union U0 g_1246[7][5] = {{{5UL},{0xFAL},{0xFAL},{5UL},{5UL}},{{0UL},{2UL},{0UL},{2UL},{0UL}},{{5UL},{5UL},{0xFAL},{0xFAL},{5UL}},{{0UL},{2UL},{0UL},{2UL},{0UL}},{{5UL},{0xFAL},{0xFAL},{5UL},{5UL}},{{0UL},{2UL},{0UL},{2UL},{0UL}},{{5UL},{5UL},{0xFAL},{0xFAL},{5UL}}};
static int32_t ** volatile g_1269 = &g_749;
static volatile union U0 g_1275 = {255UL};
static uint16_t g_1289[6][6][7] = {{{0xB45BL,65526UL,65535UL,1UL,0x1177L,0x50D0L,0UL},{65535UL,0xE637L,0x8800L,0xF680L,0xEF4EL,0x1177L,1UL},{0xD5C6L,1UL,0x0927L,0UL,65530UL,65535UL,0x07D7L},{5UL,0x5837L,65535UL,0xEC5FL,1UL,4UL,1UL},{0xB27AL,65535UL,65535UL,0xB45BL,5UL,7UL,65526UL},{0x82CEL,65529UL,0x8D2EL,0UL,0x8B64L,0x8800L,0xD5D0L}},{{0x2ADCL,65529UL,1UL,65535UL,0x7F1FL,0x50D0L,7UL},{0xF680L,65535UL,0x1DF3L,65531UL,0x9DE8L,0x8D2EL,65531UL},{9UL,0x5837L,0x2ADCL,0xE637L,0x54D9L,65535UL,0x509CL},{1UL,1UL,0UL,0x6EF2L,0x509CL,9UL,0x2A25L},{0x65E8L,0xD5D0L,0xC18AL,1UL,1UL,0xC18AL,0xD5D0L},{0x2A25L,0x61C2L,65526UL,6UL,0xCE56L,65535UL,0x31A5L}},{{0xD5C6L,0x8B64L,1UL,65535UL,0x7E99L,0xEA52L,0xB45BL},{65527UL,4UL,0xDED8L,6UL,0x54D9L,65527UL,0x5837L},{1UL,0xB45BL,6UL,1UL,0UL,7UL,0x54D9L},{0x2707L,0x7E99L,1UL,0x6EF2L,0x1DF3L,0xFCC4L,0x7F1FL},{65535UL,0x669FL,65526UL,0xE637L,65532UL,1UL,0xC9C2L},{0x8D2EL,0x54D9L,65535UL,65531UL,7UL,65535UL,0xDED8L}},{{7UL,1UL,0x50D0L,65535UL,1UL,0x5837L,0xF36DL},{1UL,1UL,0xC8C3L,0UL,0x4F45L,0x5837L,0x1DF3L},{0x8800L,0xD5D0L,0UL,0xB45BL,65526UL,65535UL,0x43A1L},{0x07D7L,0xCE56L,1UL,0xEC5FL,65530UL,1UL,0x2176L},{0x86C0L,0x07D7L,65535UL,0UL,0x61C2L,0xFCC4L,0xB45BL},{0xB27AL,65535UL,0x8B64L,65526UL,0x2A25L,7UL,7UL}},{{1UL,0UL,0xE637L,0UL,1UL,65527UL,0x2ADCL},{65535UL,65529UL,65535UL,0x07D7L,0x1DF3L,0xEA52L,7UL},{0UL,0UL,0xEC5FL,0x912BL,0x9DE8L,65535UL,0x7E99L},{65535UL,0x07D7L,0x2ADCL,0x8D2EL,0x43A1L,0xC18AL,65531UL},{1UL,0x1177L,0x50D0L,0UL,65531UL,9UL,5UL},{0xB27AL,0x86C0L,65528UL,65535UL,0x0927L,0x6EF2L,0x86C0L}},{{0x8990L,7UL,0xEF4EL,0x8D2EL,65535UL,0xC8C3L,0xF95BL},{0xC18AL,65535UL,0x31A5L,65532UL,0xF36DL,0xD5C6L,1UL},{0xEC5FL,65531UL,0x8D2EL,0xE637L,0x509CL,0xEC5FL,0xC18AL},{65526UL,1UL,0x8D2EL,65530UL,65535UL,0x7F7CL,65531UL},{0x7F7CL,0xEA52L,0x31A5L,0UL,0xDED8L,65531UL,0x65E8L},{0xC8C3L,1UL,0xEF4EL,65535UL,0xF680L,1UL,0x5837L}}};
static uint16_t *g_1288 = &g_1289[3][0][4];
static uint16_t **g_1287[6][1] = {{(void*)0},{(void*)0},{&g_1288},{(void*)0},{(void*)0},{&g_1288}};
static volatile int32_t g_1306 = 0x1992931CL;
static union U0 * const **g_1403 = (void*)0;
static union U0 * const ** const *g_1402 = &g_1403;
static union U0 g_1428 = {250UL};
static union U0 g_1429 = {255UL};
static int32_t ** volatile g_1460 = &g_749;
static int32_t g_1467 = 0xF49B91D2L;
static uint32_t g_1542 = 0xCC65716AL;
static union U0 g_1579 = {0xCFL};
static uint32_t g_1619 = 0x75F7546DL;
static int32_t ** volatile g_1652 = (void*)0;
static union U0 g_1654 = {0x45L};
static union U0 g_1691[1][1] = {{{0xDCL}}};
static uint64_t * volatile * volatile * volatile g_1695 = (void*)0;
static union U0 g_1697[1] = {{0x39L}};
static union U0 g_1716[1] = {{7UL}};
static uint32_t g_1746 = 0x8D59A6A1L;
static int8_t g_1771[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static union U0 g_1794 = {0xF1L};
static int32_t * volatile g_1815 = &g_290;
static volatile int16_t g_1875[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static uint16_t g_1876 = 6UL;
static int16_t g_1894 = 0x84DDL;
static volatile int32_t * volatile * volatile g_1898[6][3][6] = {{{&g_80,&g_80,&g_848,&g_80,&g_848,&g_80},{&g_80,&g_80,&g_848,&g_848,&g_80,&g_80},{&g_80,&g_848,&g_848,&g_80,&g_80,&g_80}},{{&g_848,&g_848,&g_80,&g_80,&g_80,(void*)0},{&g_848,&g_80,&g_80,&g_80,&g_848,&g_848},{&g_848,&g_80,&g_80,&g_80,&g_80,(void*)0}},{{&g_848,&g_848,&g_80,&g_80,&g_80,(void*)0},{&g_80,(void*)0,&g_80,&g_848,&g_80,&g_848},{&g_80,(void*)0,&g_80,&g_80,&g_80,(void*)0}},{{&g_80,(void*)0,&g_80,(void*)0,&g_80,&g_80},{&g_80,&g_848,&g_848,(void*)0,&g_80,&g_80},{&g_80,&g_80,&g_848,&g_80,&g_848,&g_80}},{{&g_80,&g_80,&g_848,&g_848,&g_80,&g_80},{&g_80,&g_848,&g_848,&g_80,&g_80,&g_80},{&g_848,&g_848,&g_80,&g_80,&g_80,(void*)0}},{{&g_848,&g_80,&g_80,&g_80,&g_848,&g_848},{&g_848,&g_80,&g_80,&g_80,&g_80,(void*)0},{&g_848,&g_848,&g_80,&g_80,&g_80,(void*)0}}};
static volatile int32_t * volatile * volatile g_1899 = (void*)0;
static int32_t ** volatile g_1910 = &g_749;
static int32_t *g_1992[3] = {&g_1467,&g_1467,&g_1467};
static int32_t g_1998 = (-2L);
static uint64_t g_2019 = 0x455C3E773EED7711LL;
static uint32_t *g_2056 = (void*)0;
static uint32_t **g_2055 = &g_2056;
static volatile uint8_t g_2073 = 1UL;
static union U0 g_2115 = {0x55L};
static union U0 g_2116 = {246UL};
static union U0 g_2117 = {0x0AL};
static union U0 g_2118[3][1] = {{{0x42L}},{{0x42L}},{{0x42L}}};
static union U0 g_2119 = {0x78L};
static union U0 g_2120 = {1UL};
static union U0 g_2121 = {1UL};
static int8_t ***g_2124 = &g_977;
static int8_t *** volatile *g_2123 = &g_2124;



static uint16_t  func_1(void);
static int8_t * func_6(uint32_t  p_7);
static int8_t  func_12(uint32_t  p_13, int16_t  p_14);
static union U0  func_22(int8_t * p_23, uint32_t  p_24, int16_t * p_25, int8_t ** p_26);
static union U0  func_28(int16_t * p_29);
static int16_t * func_30(int32_t  p_31, int64_t  p_32);
static const int8_t * func_48(int8_t * p_49, int16_t * p_50, int16_t  p_51);
static int16_t * func_52(const int8_t * p_53, uint16_t  p_54, uint8_t * p_55, int64_t  p_56);




static uint16_t  func_1(void)
{ 
    int8_t *l_2 = &g_3;
    int8_t **l_4[7][4];
    int32_t l_1823[2][6][5] = {{{0xB3C00F6DL,4L,(-6L),(-6L),4L},{(-1L),0xB2C19178L,6L,0x5855C733L,0L},{0xD7147BC9L,(-1L),0x96EB2B68L,(-6L),0xB2C19178L},{0L,6L,8L,0L,0xB3C00F6DL},{0xD7147BC9L,2L,(-1L),0xD7147BC9L,0xC61ACE5BL},{(-6L),(-8L),0x96EB2B68L,6L,6L}},{{0xC39540BEL,(-8L),0xC39540BEL,0xC61ACE5BL,0xD7147BC9L},{6L,2L,0xC61ACE5BL,0xB3C00F6DL,0L},{0xB3C00F6DL,6L,1L,0xB2C19178L,(-6L)},{0xC39540BEL,(-1L),0xC61ACE5BL,0L,(-1L)},{(-1L),8L,0xC39540BEL,6L,0L},{(-8L),6L,0x96EB2B68L,6L,(-8L)}}};
    uint64_t **l_1837 = &g_173;
    int32_t *l_1901 = &l_1823[0][0][2];
    int32_t *l_1902[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    int16_t l_1903 = 0x2732L;
    int64_t l_1904 = 1L;
    int8_t l_1905 = 0x6EL;
    uint8_t l_1906 = 0UL;
    int32_t *l_1909[5][6][3] = {{{&l_1823[1][4][0],&l_1823[0][5][3],&l_1823[1][4][0]},{&l_1823[0][3][4],&l_1823[0][0][1],&g_290},{(void*)0,&l_1823[1][4][0],&l_1823[1][4][0]},{&g_290,&l_1823[0][3][4],&l_1823[1][1][1]},{&l_1823[0][4][3],(void*)0,&g_290},{&g_290,&g_290,(void*)0}},{{(void*)0,&l_1823[0][4][3],&l_1823[1][4][0]},{&l_1823[0][3][4],&g_290,&l_1823[0][3][4]},{&l_1823[1][4][0],(void*)0,&l_1823[0][5][3]},{&l_1823[0][0][1],&l_1823[0][3][4],&l_1823[0][3][4]},{&l_1823[0][5][3],&l_1823[1][4][0],&l_1823[1][4][0]},{&l_1823[1][4][0],&l_1823[0][0][1],(void*)0}},{{&l_1823[0][5][3],&l_1823[0][5][3],&g_290},{&l_1823[0][0][1],&l_1823[1][4][0],&l_1823[1][1][1]},{&l_1823[1][4][0],&l_1823[0][5][3],&l_1823[1][4][0]},{&l_1823[0][3][4],&l_1823[0][0][1],&g_290},{(void*)0,&l_1823[1][4][0],&l_1823[1][4][0]},{&g_290,&l_1823[0][3][4],&l_1823[1][1][1]}},{{&l_1823[0][4][3],(void*)0,&g_290},{&g_290,&g_290,(void*)0},{(void*)0,&l_1823[0][4][3],&l_1823[1][4][0]},{&l_1823[0][3][4],&g_290,&l_1823[0][3][4]},{&l_1823[1][4][0],(void*)0,&l_1823[0][5][3]},{&l_1823[0][0][1],&l_1823[0][3][4],&l_1823[0][3][4]}},{{&l_1823[0][5][3],&l_1823[1][4][0],&l_1823[1][4][0]},{&l_1823[1][4][0],&l_1823[0][0][1],(void*)0},{&l_1823[0][5][3],&l_1823[0][5][3],&g_290},{&l_1823[0][0][1],&l_1823[1][4][0],&l_1823[1][1][1]},{&l_1823[1][4][0],&l_1823[0][5][3],&l_1823[1][4][0]},{&l_1823[0][3][4],&l_1823[0][0][1],&g_290}}};
    uint64_t *l_1921 = &g_510;
    int64_t *l_1982 = &g_116;
    int64_t * const * const l_1981 = &l_1982;
    uint8_t l_1994 = 0xEAL;
    const uint32_t l_2008 = 2UL;
    uint32_t l_2025 = 1UL;
    int32_t l_2032 = 0x356BD4D0L;
    union U0 *l_2114[3][3][3] = {{{&g_2119,(void*)0,&g_2119},{(void*)0,&g_2116,&g_2120},{&g_2115,&g_2117,&g_2120}},{{&g_2121,&g_2115,&g_2119},{(void*)0,(void*)0,(void*)0},{&g_2121,(void*)0,&g_2115}},{{&g_2115,(void*)0,&g_2121},{(void*)0,(void*)0,(void*)0},{&g_2119,&g_2115,&g_2121}}};
    uint16_t l_2130 = 0x91F2L;
    uint8_t l_2133[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
            l_4[i][j] = &l_2;
    }
    return (*g_1288);
}



static int8_t * func_6(uint32_t  p_7)
{ 
    uint64_t l_15 = 0xB963AB1943C6FE23LL;
    int16_t *l_20 = &g_21;
    int8_t *l_27 = &g_3;
    int64_t *l_33 = &g_34;
    uint32_t *l_975[3];
    int32_t l_976[3];
    int i;
    for (i = 0; i < 3; i++)
        l_975[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_976[i] = 0xAADA92C5L;
    l_976[2] = (((safe_rshift_func_int8_t_s_s(((**g_977) = (safe_mul_func_int16_t_s_s((func_12(l_15, ((*g_177) = ((safe_mod_func_uint32_t_u_u((safe_add_func_int16_t_s_s(((*l_20) = l_15), ((func_22(l_27, (l_976[0] = ((func_28(func_30(g_3, ((*l_33) = p_7))) , 0UL) >= p_7)), l_20, g_977) , g_1654.f0) & 0x9F7FFE51L))), l_15)) , l_976[2]))) <= l_15), p_7))), 0)) , l_15) >= 0xCFC81975L);
    return (*g_977);
}



static int8_t  func_12(uint32_t  p_13, int16_t  p_14)
{ 
    uint16_t l_1776 = 0x947DL;
    const union U0 *l_1779[1];
    int8_t ***l_1781 = &g_977;
    uint8_t **l_1787 = (void*)0;
    int64_t *l_1802 = (void*)0;
    int64_t *l_1803 = &g_68[0];
    int32_t *l_1804 = &g_290;
    int64_t l_1805 = 0x78B45878954A838CLL;
    int32_t *l_1806 = &g_1467;
    int i;
    for (i = 0; i < 1; i++)
        l_1779[i] = &g_424[0][3][2];
    for (g_34 = (-22); (g_34 == (-6)); g_34 = safe_add_func_int32_t_s_s(g_34, 9))
    { 
        union U0 *l_1775 = &g_1697[0];
        int8_t *** const l_1780 = &g_977;
        (**g_1223) = l_1775;
        if (l_1776)
            continue;
        for (g_1542 = 0; (g_1542 <= 0); g_1542 += 1)
        { 
            int i;
            return g_68[g_1542];
        }
        if ((l_1776 > (l_1775 == l_1779[0])))
        { 
            l_1781 = l_1780;
        }
        else
        { 
            uint8_t l_1782 = 254UL;
            (*g_848) &= l_1782;
        }
    }
    (*g_848) = (((-6L) | ((safe_div_func_uint16_t_u_u((((p_14 || (safe_mod_func_int64_t_s_s(((void*)0 != l_1787), (safe_div_func_int16_t_s_s(((&g_977 != (void*)0) <= ((((**g_723) ^= ((safe_add_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u((l_1776 <= l_1776), l_1776)) , 0xD8L), p_13)) > 0UL)) , 18446744073709551615UL) , l_1776)), l_1776))))) , p_13) == 0x80867059L), p_13)) == p_13)) < p_14);
    (*g_848) = ((*l_1804) = (g_1794 , (+((((safe_div_func_int8_t_s_s((*g_897), p_13)) , (safe_lshift_func_uint16_t_u_u(65535UL, 5))) & ((safe_mul_func_int16_t_s_s((((*g_1288) = (((g_116 = (0xB6L | ((0x9493C37373438F42LL && ((*l_1803) = l_1776)) <= p_13))) != 0L) < l_1776)) ^ 9L), l_1776)) ^ l_1776)) | l_1776))));
    if ((((*l_1806) = l_1805) , (p_13 == p_13)))
    { 
        uint32_t l_1812[4][2] = {{4294967286UL,0x446FD43CL},{4294967286UL,0x446FD43CL},{4294967286UL,0x446FD43CL},{4294967286UL,0x446FD43CL}};
        int i, j;
        for (g_45 = 0; (g_45 < 29); ++g_45)
        { 
            int32_t l_1809 = 0x1DE57836L;
            int32_t *l_1810 = &g_290;
            int32_t *l_1811 = &g_290;
            ++l_1812[0][1];
            (*l_1811) |= p_14;
        }
        return (*l_1804);
    }
    else
    { 
        return p_14;
    }
}



static union U0  func_22(int8_t * p_23, uint32_t  p_24, int16_t * p_25, int8_t ** p_26)
{ 
    int32_t l_981 = 0xB431B870L;
    int32_t l_984 = 0xA9657761L;
    int32_t l_985 = 0L;
    int32_t l_986 = 0x694E734EL;
    int32_t l_987 = 0x5653174EL;
    int32_t l_988 = 0xF76D4DE1L;
    int32_t l_989[3];
    uint64_t l_990 = 7UL;
    uint16_t l_1005[3][5][6] = {{{0UL,65535UL,0UL,0UL,0x3F76L,0x4ED5L},{4UL,0x54CDL,0x4720L,0x6CDEL,1UL,65527UL},{65535UL,0xDF05L,0x3F76L,0UL,0xD285L,65530UL},{65535UL,0xD291L,0UL,0x6CDEL,1UL,0x4E3EL},{4UL,1UL,3UL,1UL,0x4720L,0x2DC7L}},{{0x4ED5L,0x6CDEL,0x37A3L,0x0D23L,0xE5C7L,65535UL},{0xD285L,0x37A3L,0UL,65530UL,0UL,0xE5C7L},{1UL,65534UL,0xDF05L,0x761AL,0xDF05L,65534UL},{0UL,1UL,65535UL,0x37A3L,65534UL,9UL},{1UL,4UL,0xCF94L,0xE5C7L,0x4ED5L,0x98D8L}},{{0x2CB2L,4UL,0x4E3EL,0x9093L,65534UL,0x3F76L},{9UL,1UL,65535UL,65535UL,0xDF05L,3UL},{0x8167L,65534UL,0x54CDL,0UL,0UL,0x2C16L},{0x2C16L,0x37A3L,65527UL,0xF621L,0xE5C7L,0x6CDEL},{65534UL,0x6CDEL,0xD285L,0x4720L,0x4720L,0xD285L}}};
    uint16_t l_1018[2];
    union U0 *l_1023 = &g_641;
    union U0 **l_1022[4];
    int16_t *****l_1121 = &g_821;
    uint8_t l_1129 = 0xCCL;
    int8_t **l_1148 = &g_978;
    const union U0 *l_1219 = (void*)0;
    uint16_t l_1233 = 5UL;
    int64_t l_1236 = 5L;
    uint16_t l_1240 = 0x01C0L;
    int64_t *l_1247 = &g_116;
    uint64_t *l_1248[1];
    uint32_t *l_1253 = &g_231;
    const uint32_t l_1265 = 0x1F97B8D5L;
    int32_t l_1283 = (-8L);
    uint32_t l_1427[1][2][5] = {{{0x81F04308L,2UL,0x6E5462C8L,0x6E5462C8L,2UL},{0x81F04308L,2UL,0x6E5462C8L,0x6E5462C8L,2UL}}};
    int32_t *l_1459 = &l_986;
    int8_t l_1495 = 0x5BL;
    int8_t l_1509 = 0xD8L;
    uint16_t l_1535[4][1] = {{0UL},{0UL},{0UL},{0UL}};
    int8_t l_1590 = (-1L);
    uint64_t l_1591 = 0x35CDBDBBCB1BD5AALL;
    uint64_t * const *l_1607[4][4];
    uint64_t * const **l_1606 = &l_1607[3][2];
    const uint32_t l_1612 = 0xBC649299L;
    int32_t l_1733 = 0x3EB40605L;
    uint32_t l_1745 = 4294967293UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_989[i] = 1L;
    for (i = 0; i < 2; i++)
        l_1018[i] = 65535UL;
    for (i = 0; i < 4; i++)
        l_1022[i] = &l_1023;
    for (i = 0; i < 1; i++)
        l_1248[i] = &g_510;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
            l_1607[i][j] = &g_173;
    }
    for (g_297 = 15; (g_297 >= 17); ++g_297)
    { 
        int32_t *l_982 = &g_290;
        int32_t *l_983[1][5][1] = {{{&g_290},{(void*)0},{&g_290},{(void*)0},{&g_290}}};
        int16_t *l_1016 = (void*)0;
        uint32_t l_1020 = 0x5B9C4415L;
        int8_t ***l_1026 = &g_977;
        uint32_t l_1078[6] = {4294967291UL,0xF14013BBL,0xF14013BBL,4294967291UL,0xF14013BBL,0xF14013BBL};
        int16_t *****l_1122[5];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1122[i] = &g_821;
        --l_990;
    }
    for (g_510 = 0; (g_510 <= 0); g_510 += 1)
    { 
        int32_t *l_1225 = &l_989[0];
        int32_t l_1226 = 0x7F9E8CB7L;
        int32_t *l_1227 = (void*)0;
        int32_t *l_1228 = &l_1226;
        int32_t *l_1229 = (void*)0;
        int32_t l_1230 = (-1L);
        int32_t *l_1231 = &l_986;
        int32_t *l_1232[2][3][3] = {{{(void*)0,(void*)0,&l_989[1]},{&g_290,(void*)0,&g_290},{&l_987,(void*)0,&l_989[1]}},{{&l_987,&l_987,(void*)0},{&g_290,(void*)0,(void*)0},{(void*)0,(void*)0,&l_989[1]}}};
        int64_t l_1237 = 1L;
        int32_t l_1238 = 1L;
        int32_t l_1239[4][1] = {{0xB180C3B6L},{0x58CD9B4DL},{0xB180C3B6L},{0x58CD9B4DL}};
        int i, j, k;
        l_1233++;
        l_1240++;
    }
    l_985 |= (((void*)0 == &g_469) & p_24);
    (*g_1245) = (*g_512);
    if (((*g_749) |= ((((*l_1247) &= (g_1246[3][3] , l_987)) >= (--g_510)) , ((safe_mul_func_int16_t_s_s(l_989[1], (l_1253 == l_1253))) <= (safe_div_func_uint32_t_u_u((6UL || l_1129), l_987))))))
    { 
        const int32_t l_1258 = 0xDD6A3ACAL;
        int32_t *l_1268[3];
        volatile int32_t * volatile l_1270 = &g_81[2];
        int32_t l_1303[4][2];
        union U0 *l_1328 = &g_424[0][1][2];
        int32_t l_1387[2][6][3] = {{{0x549FD7AAL,0x3A86CF2BL,0x3A86CF2BL},{0x3A86CF2BL,0xB6B9A59DL,(-2L)},{0x549FD7AAL,0xB6B9A59DL,0x549FD7AAL},{(-6L),0x3A86CF2BL,(-2L)},{(-6L),(-6L),0x3A86CF2BL},{0x549FD7AAL,0x3A86CF2BL,0x3A86CF2BL}},{{0x3A86CF2BL,0xB6B9A59DL,(-2L)},{0x549FD7AAL,0xB6B9A59DL,0x549FD7AAL},{(-6L),0x3A86CF2BL,(-2L)},{(-6L),(-6L),0x3A86CF2BL},{0x549FD7AAL,0x3A86CF2BL,0x3A86CF2BL},{0x3A86CF2BL,0xB6B9A59DL,(-2L)}}};
        int8_t l_1432 = 8L;
        uint32_t l_1436 = 4294967294UL;
        uint64_t * const l_1457 = &g_159;
        uint64_t l_1464 = 0x39A1F7362562B6D4LL;
        int8_t l_1468 = 0L;
        int8_t l_1469 = 0x09L;
        uint64_t l_1470 = 3UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1268[i] = &l_987;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_1303[i][j] = (-1L);
        }
        if ((((safe_add_func_int16_t_s_s(l_1258, g_3)) <= ((l_1258 < l_1258) , (safe_div_func_uint8_t_u_u((g_974.f0 || (safe_mul_func_int16_t_s_s(((safe_div_func_int8_t_s_s(l_1265, (*p_23))) && 0xCB72DA99E2A5D151LL), p_24))), p_24)))) >= l_1258))
        { 
            uint16_t *l_1284 = (void*)0;
            uint16_t *l_1285 = &g_149;
            int32_t l_1286 = (-1L);
            int32_t l_1290 = 1L;
            int32_t l_1302 = 0xDFD1064CL;
            int32_t *l_1332 = &l_1286;
            int32_t l_1334 = 0L;
            uint32_t l_1339 = 0x6005838EL;
            const union U0 *l_1379 = &g_973;
            for (g_231 = 27; (g_231 != 40); g_231++)
            { 
                (*g_1269) = l_1268[1];
            }
            l_1270 = (*g_512);
            (*l_1270) = ((safe_sub_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((((g_1275 , (((void*)0 != &g_1222) || (safe_mod_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u((**p_26), 3)) && ((safe_unary_minus_func_uint16_t_u((((((l_1286 = (((*l_1285) = ((safe_mul_func_int16_t_s_s((l_1283 |= ((((*g_177) = p_24) , p_24) < l_1005[2][0][4])), (-2L))) < l_1240)) < g_81[3])) != p_24) && l_988) , (void*)0) != g_1287[4][0]))) || p_24)), 0xC89175FEL)))) , p_25) != p_25), p_24)) == 0xA6A6E2A45233C3ADLL), l_1290)) | p_24);
            for (l_1290 = 4; (l_1290 > (-2)); l_1290 = safe_sub_func_int16_t_s_s(l_1290, 1))
            { 
                uint16_t l_1293 = 0x2163L;
                ++l_1293;
            }
            for (l_985 = 0; (l_985 != (-9)); l_985--)
            { 
                int32_t l_1304 = 0x1CC4C572L;
                int32_t l_1305 = 0x7A77A344L;
                int32_t l_1307 = (-10L);
                int32_t l_1335 = (-5L);
                int32_t l_1336 = 0x0CC599F2L;
                int32_t l_1338[2][7][3] = {{{0L,0xA49B2C78L,0xD5C4275BL},{(-7L),0x1AF716D3L,(-7L)},{0L,0xD5C4275BL,0xEE93055EL},{0x6E1CAD90L,0x1AF716D3L,(-9L)},{0xA49B2C78L,0xA49B2C78L,0xEE93055EL},{(-7L),5L,(-7L)},{0xA49B2C78L,0xD5C4275BL,0xD5C4275BL}},{{0x6E1CAD90L,5L,(-9L)},{0L,0xA49B2C78L,0xD5C4275BL},{(-7L),0x1AF716D3L,(-7L)},{0L,0xD5C4275BL,0xEE93055EL},{0x6E1CAD90L,0x1AF716D3L,(-9L)},{0xA49B2C78L,0xA49B2C78L,0xEE93055EL},{(-7L),5L,(-7L)}}};
                int i, j, k;
                for (l_1286 = 27; (l_1286 <= (-13)); --l_1286)
                { 
                    int16_t l_1300 = 0xB102L;
                    int32_t l_1301 = (-1L);
                    uint16_t l_1308 = 0x6500L;
                    --l_1308;
                    if ((**g_776))
                        continue;
                }
                if ((((safe_rshift_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(((*p_23) | (safe_mul_func_int16_t_s_s((l_984 >= ((safe_mod_func_uint8_t_u_u(0xFCL, (safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((((safe_mul_func_int8_t_s_s(0x18L, (safe_mod_func_uint16_t_u_u((~(l_1304 = (8L >= ((((*g_1221) == (void*)0) < p_24) | l_1286)))), p_24)))) == 0UL) , l_1290), 5)), (**p_26))))) == l_1305)), 0x5288L))), p_24)) ^ l_1005[0][2][4]) <= p_24), (*p_23))) && 0x8255L) || p_24))
                { 
                    uint8_t l_1329 = 0x71L;
                    l_1304 |= 0x69C2274FL;
                    (**g_1223) = l_1328;
                    l_1329--;
                }
                else
                { 
                    int32_t *l_1333 = &l_986;
                    int32_t l_1337 = 1L;
                    (*l_1270) &= (l_1332 != l_1333);
                    --l_1339;
                    return (*l_1328);
                }
                if (((+((safe_sub_func_int32_t_s_s(((**p_26) != (-1L)), ((((((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((*l_1332), ((~(func_28(func_30((safe_mod_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(0xD8DFL, 0x8A64L)), l_1336)), (safe_mod_func_int32_t_s_s((((**g_723) = (((*l_1247) |= (((*g_749) = (safe_div_func_int8_t_s_s((p_24 || (*l_1332)), l_985))) && 0L)) == p_24)) | 0UL), p_24)))) , l_1307)) | p_24))), l_984)) != p_24) || p_24) , 0UL) > g_997.f1) , p_24))) <= (-1L))) , (-1L)))
                { 
                    uint32_t *l_1364 = (void*)0;
                    uint32_t *l_1365 = (void*)0;
                    uint32_t *l_1366 = &g_269;
                    int32_t l_1380 = 0x13FCC2CCL;
                    uint32_t l_1381 = 4294967295UL;
                    int32_t l_1384 = 0xEE791D04L;
                    (**g_1245) = p_24;
                    (*l_1332) = (safe_lshift_func_int16_t_s_s((l_1335 == (((*g_749) = (safe_mod_func_int32_t_s_s((((*l_1366) = ((*l_1253)--)) , 0xBCAEAB8DL), (~(safe_sub_func_int16_t_s_s((((safe_div_func_uint16_t_u_u((safe_add_func_int32_t_s_s((((18446744073709551615UL != (+(((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint64_t_u_u(1UL, p_24)), 0)) && (l_1005[1][1][4] , ((**p_26) = (l_1379 != (***g_1222))))) && (*p_23)))) , (*l_1121)) == (*g_820)), (*g_749))), 0x96CDL)) && (*l_1332)) != p_24), p_24)))))) <= 3L)), 10));
                    ++l_1381;
                    (*l_1270) = (((*g_1288)--) != l_1387[1][0][1]);
                    (*l_1332) = (((l_1384 |= (p_24 != l_1380)) ^ (!(safe_mul_func_uint8_t_u_u((((*l_1366) = p_24) | (safe_div_func_uint16_t_u_u(l_985, p_24))), 0xA9L)))) | p_24);
                }
                else
                { 
                    union U0 ****l_1401 = (void*)0;
                    union U0 * const ** const **l_1404 = &g_1402;
                    int32_t l_1405 = (-10L);
                    (*g_749) = (((safe_rshift_func_uint16_t_u_u(((p_24 , (safe_mul_func_int8_t_s_s(((((*l_1332) > (((((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(6L, p_24)), ((*g_1221) != l_1401))) , ((*l_1404) = g_1402)) != (void*)0) || l_1018[1]) | g_939)) <= l_985) < 0x9183C9F1L), l_988))) | p_24), l_1338[1][4][0])) <= l_1405) < 8L);
                }
                if (p_24)
                    break;
            }
        }
        else
        { 
            int16_t **l_1426 = &g_585;
            int32_t l_1431[3][1];
            uint32_t l_1439[5] = {9UL,9UL,9UL,9UL,9UL};
            int32_t **l_1441 = &l_1268[1];
            int32_t ***l_1440 = &l_1441;
            int64_t **l_1442 = &l_1247;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1431[i][j] = 1L;
            }
            for (l_984 = 0; (l_984 < 14); ++l_984)
            { 
                uint8_t l_1410 = 255UL;
                for (l_1233 = (-18); (l_1233 > 6); l_1233 = safe_add_func_uint16_t_u_u(l_1233, 1))
                { 
                    uint32_t l_1415[6] = {0x4817C666L,0UL,0UL,0x4817C666L,0UL,0UL};
                    int i;
                    (*g_749) |= p_24;
                    (*g_848) = (1UL >= ((l_1410 <= ((**g_977) &= (safe_rshift_func_uint8_t_u_u((((((*g_724) = ((safe_lshift_func_uint16_t_u_u(l_1018[1], (l_1415[1] == ((*g_177) = (safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((((((*g_1288) = ((65535UL | (((safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s((&p_25 == ((***l_1121) = l_1426)), l_981)), (-2L))) , 4294967287UL) <= 0xDA2AFEE0L)) != 0L)) ^ l_1427[0][1][3]) , p_24) , (*p_23)), p_24)), 65532UL)), l_1415[3])))))) <= (-8L))) ^ p_24) | 4294967289UL) , l_1233), l_1410)))) < l_1410));
                    return g_1428;
                }
                return g_1429;
            }
            for (g_290 = 4; (g_290 >= 0); g_290 -= 1)
            { 
                int32_t l_1430[6];
                uint32_t l_1433[7] = {0x7F08C09AL,0x7F08C09AL,0x7F08C09AL,0x7F08C09AL,0x7F08C09AL,0x7F08C09AL,0x7F08C09AL};
                int i;
                for (i = 0; i < 6; i++)
                    l_1430[i] = (-8L);
                l_1433[0]--;
                l_1436++;
            }
lbl_1447:
            l_989[1] |= (((((((*g_177) = l_1439[1]) , &l_1270) != ((*l_1440) = &g_749)) , p_24) == (((*l_1442) = &g_34) != ((safe_lshift_func_uint16_t_u_s(((*g_1288) = ((((*g_821) = (void*)0) == (void*)0) < p_24)), 7)) , (*g_376)))) , 0x490AFA83L);
            (**l_1441) = (**g_512);
            for (g_159 = 29; (g_159 <= 20); g_159--)
            { 
                if (g_1429.f1)
                    goto lbl_1447;
                (*l_1441) = &l_984;
            }
        }
        if ((safe_unary_minus_func_int8_t_s((safe_mod_func_uint64_t_u_u((l_989[1] ^= 0x455AC25AF601CEC3LL), 18446744073709551613UL)))))
        { 
            int32_t l_1451[1][7] = {{5L,0L,5L,5L,0L,5L,5L}};
            uint32_t l_1452 = 0x8BCD891CL;
            int32_t l_1458 = 0L;
            int i, j;
            ++l_1452;
            l_1458 &= ((safe_lshift_func_uint16_t_u_s((l_1457 == (g_173 = (void*)0)), 13)) & (0xA320EDB40AC4C059LL <= g_1289[0][5][1]));
        }
        else
        { 
            uint64_t l_1461 = 1UL;
            (*g_1460) = l_1459;
            ++l_1461;
        }
        for (g_229 = 0; (g_229 <= 1); g_229 += 1)
        { 
            int i;
            l_1459 = (*g_1460);
            if (l_1018[g_229])
                continue;
            (*g_749) ^= (*g_80);
        }
        l_1464++;
        --l_1470;
    }
    else
    { 
        uint8_t l_1473 = 0x13L;
        uint32_t *l_1490 = &g_939;
        int32_t l_1505[4] = {(-6L),(-6L),(-6L),(-6L)};
        int64_t l_1507 = (-1L);
        uint16_t l_1512 = 0xB835L;
        int16_t *****l_1541 = &g_821;
        uint64_t **l_1605[3][1];
        uint64_t ***l_1604 = &l_1605[1][0];
        int32_t l_1621 = 2L;
        int16_t l_1649 = 0x4880L;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_1605[i][j] = &g_173;
        }
        (*g_749) = ((((*l_1459) = l_1473) && (safe_lshift_func_int8_t_s_u((safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_u(((**g_723) = ((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((*l_1490) = ((((safe_sub_func_int32_t_s_s(p_24, ((((p_24 ^ (safe_sub_func_uint8_t_u_u((*g_724), (l_1473 | (g_1027 , ((((*l_1459) = (safe_sub_func_int8_t_s_s((-1L), (*g_724)))) <= p_24) & (**g_977))))))) | p_24) & 0x6D766F46L) <= l_1473))) , (void*)0) == &g_848) & 1L)) , 0x263FD0957CEF5C82LL), p_24)), 0)) > (-7L))), 6)) , p_24), 0xA54D2F77L)), 1))) | p_24);
        if ((((***l_1121) != &p_25) < ((65535UL < ((safe_lshift_func_uint8_t_u_s((p_24 > (safe_lshift_func_int16_t_s_s(l_1495, 1))), (~1UL))) <= (safe_mul_func_uint16_t_u_u(l_1473, 65528UL)))) < 5L)))
        { 
            int8_t l_1503 = (-1L);
            int32_t l_1504 = 0xF8FDC494L;
            int32_t l_1506 = 0xD3E756ECL;
            int32_t l_1508 = (-1L);
            int32_t l_1510[2][3];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1510[i][j] = 2L;
            }
            for (g_269 = 0; (g_269 < 45); g_269 = safe_add_func_uint8_t_u_u(g_269, 1))
            { 
                int32_t *l_1501 = &l_987;
                int32_t *l_1502[4][5] = {{&l_989[1],&l_989[1],&l_988,&g_290,&l_988},{(void*)0,(void*)0,&g_290,&l_986,&g_290},{&l_989[1],&l_989[1],&l_988,&g_290,&l_988},{(void*)0,(void*)0,&g_290,&l_986,&g_290}};
                int8_t l_1511 = 0x6EL;
                int i, j;
                l_1512--;
                (*l_1459) = l_1503;
            }
        }
        else
        { 
            int64_t l_1519[7][2][1] = {{{0x611ADC0B99AA8FB8LL},{(-2L)}},{{0x611ADC0B99AA8FB8LL},{0x8323485CEA3F0379LL}},{{0x8323485CEA3F0379LL},{0x611ADC0B99AA8FB8LL}},{{(-2L)},{0x611ADC0B99AA8FB8LL}},{{0x8323485CEA3F0379LL},{0x8323485CEA3F0379LL}},{{0x611ADC0B99AA8FB8LL},{(-2L)}},{{0x611ADC0B99AA8FB8LL},{0x8323485CEA3F0379LL}}};
            int32_t l_1531 = 0x10EB0FE2L;
            int32_t l_1532 = 0L;
            int32_t l_1534[2][1][1];
            int32_t *l_1580 = &l_987;
            int32_t *l_1581 = (void*)0;
            int32_t *l_1582 = &l_989[1];
            int32_t *l_1583 = &l_1532;
            int32_t *l_1584 = (void*)0;
            int32_t *l_1585 = &l_989[1];
            int32_t *l_1586 = &l_984;
            int32_t *l_1587 = &l_1534[0][0][0];
            int32_t *l_1588 = (void*)0;
            int32_t *l_1589[4];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1534[i][j][k] = 1L;
                }
            }
            for (i = 0; i < 4; i++)
                l_1589[i] = (void*)0;
            for (l_981 = 14; (l_981 > 3); l_981 = safe_sub_func_uint16_t_u_u(l_981, 9))
            { 
                int32_t *l_1517 = &l_1505[0];
                int32_t *l_1518 = &l_984;
                int32_t *l_1520 = (void*)0;
                int32_t *l_1521 = (void*)0;
                int32_t *l_1522 = &l_989[1];
                int32_t *l_1523 = &l_987;
                int32_t *l_1524 = &g_290;
                int32_t *l_1525 = (void*)0;
                int32_t *l_1526 = &l_987;
                int32_t *l_1527 = &l_986;
                int32_t *l_1528 = (void*)0;
                int32_t *l_1529 = (void*)0;
                int32_t *l_1530[3];
                int32_t l_1533 = 0x48225F74L;
                int16_t ** const **l_1540 = (void*)0;
                int16_t ** const ***l_1539 = &l_1540;
                int16_t *****l_1545[6];
                int i;
                for (i = 0; i < 3; i++)
                    l_1530[i] = &g_290;
                for (i = 0; i < 6; i++)
                    l_1545[i] = &g_821;
                for (l_984 = 0; (l_984 <= 0); l_984 += 1)
                { 
                    if (p_24)
                        break;
                    (*g_512) = (*g_512);
                }
                l_1535[0][0]--;
                if ((((+((*l_1517) ^ (l_1539 == l_1541))) > (((((*l_1023) , p_24) <= 0x9A4AD2C8L) & ((p_24 < g_1542) & p_24)) , (*l_1459))) , p_24))
                { 
                    const uint32_t l_1552[5] = {4294967289UL,4294967289UL,4294967289UL,4294967289UL,4294967289UL};
                    int i;
                    (*g_749) |= ((safe_add_func_int32_t_s_s(((*l_1518) = (((p_24 , &l_1540) == (l_1545[0] = (g_1123[0] = l_1541))) > (safe_mul_func_uint8_t_u_u((((*l_1253) |= (safe_sub_func_int16_t_s_s(0x25D0L, ((safe_mul_func_int16_t_s_s((((*g_1170) , ((((*p_23) && l_1552[2]) , l_1519[2][0][0]) != l_1473)) ^ 0xBAL), (-6L))) || l_1473)))) < 0x7D416DCDL), 0x85L)))), l_1519[4][1][0])) , l_1552[2]);
                }
                else
                { 
                    int32_t l_1553 = 0xCD53392DL;
                    int32_t l_1554 = 0xB74EE079L;
                    uint64_t l_1555 = 0x4DE7DEA0E584D4F0LL;
                    int16_t *****l_1566[3][3];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1566[i][j] = &g_821;
                    }
                    l_1555++;
                    (*l_1524) = ((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((*p_23) &= ((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((l_1505[3] = p_24), 2)), ((l_1555 , (void*)0) != l_1566[0][0]))) || (safe_mod_func_int8_t_s_s((*g_897), 1UL)))), 6)), (safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((((*l_1253) = (safe_lshift_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(0xEF6F3F19F54727C0LL, g_629.f3)) | (*g_724)), l_1534[1][0][0]))) || 0UL), g_68[0])), 8)))) >= 0x7975L);
                }
            }
            for (g_510 = 0; (g_510 != 42); g_510 = safe_add_func_uint8_t_u_u(g_510, 6))
            { 
                return g_1579;
            }
            (*g_848) = 0xEEA7A38EL;
            l_1591--;
        }
        if (((((*l_1459) || ((*l_1459) > (((*l_1459) != ((((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u(((p_24 == (safe_div_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u((safe_add_func_int32_t_s_s(((l_1604 != l_1606) != ((*g_1288) <= 2UL)), p_24)), 0xB08AL)) != (*l_1459)) , 2UL), 2UL))) , (*g_724)), 0x18L)), (**p_26))) || (*l_1459)) < (*g_377)) && (**p_26))) , (*g_1288)))) , 0xDF7720E794E91C4FLL) > 9UL))
        { 
            uint32_t *l_1620 = &g_229;
            int32_t l_1622 = 7L;
            (*l_1459) ^= (safe_lshift_func_uint16_t_u_u(0UL, 13));
            l_989[2] ^= ((*l_1459) = ((0x83DB0406L != (((((0L ^ (l_1507 > (safe_rshift_func_uint8_t_u_u((((p_24 | (l_1507 < l_1612)) ^ (l_1621 |= (((((((~(((*l_1620) = ((*l_1253) = (~(l_1505[0] ^= (g_1619 = (safe_sub_func_int8_t_s_s(((((safe_mod_func_uint32_t_u_u(g_561.f1, 4294967289UL)) & 1L) || p_24) , 0xBBL), (*g_724)))))))) <= g_1428.f0)) || p_24) ^ p_24) & (*l_1459)) | l_1507) < (*g_978)) , p_24))) >= l_1507), l_1622)))) , p_24) != p_24) && (**p_26)) < 0xCAL)) != g_1289[3][0][4]));
        }
        else
        { 
            int64_t *l_1625 = &g_68[0];
            int32_t l_1634 = (-6L);
            int16_t ***l_1640 = &g_176;
            uint8_t l_1720 = 0xE4L;
            int32_t l_1772 = 0x6E300555L;
            if (((*l_1459) = ((0xDCL <= 0x78L) || ((((*l_1247) = (*l_1459)) || ((safe_lshift_func_int8_t_s_u((l_1625 == &l_1236), 0)) ^ (safe_mod_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((-1L), (*l_1459))), p_24)), 2L)), (**g_1269))))) & l_1634))))
            { 
                uint16_t ***l_1635 = &g_1287[4][0];
                (*l_1635) = &g_1288;
            }
            else
            { 
                uint32_t l_1650[3][6] = {{2UL,2UL,2UL,2UL,2UL,2UL},{2UL,2UL,2UL,2UL,2UL,2UL},{2UL,2UL,2UL,2UL,2UL,2UL}};
                int i, j;
                if ((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((((((void*)0 == l_1640) == p_24) , (safe_div_func_uint8_t_u_u(((((void*)0 != (**l_1541)) == (safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s((((((*g_724) && ((safe_add_func_uint8_t_u_u(((*g_724) = ((l_1473 <= (**g_723)) , (*g_724))), p_24)) > (*g_1288))) , l_1649) < (*g_177)) ^ (**g_376)), p_24)), l_1473))) != p_24), l_1650[2][5]))) ^ (*g_978)), g_1289[3][0][4])), l_1650[0][4])))
                { 
                    return (***g_1223);
                }
                else
                { 
                    int32_t *l_1651 = (void*)0;
                    int32_t **l_1653 = &g_749;
                    (*g_848) = 9L;
                    (*l_1653) = l_1651;
                    return g_1654;
                }
            }
            (*l_1459) = ((*l_1459) , ((safe_div_func_uint64_t_u_u(p_24, p_24)) > (((safe_add_func_int16_t_s_s(l_1634, p_24)) & (p_24 || (safe_div_func_int32_t_s_s(((((-10L) || 0x40D1B1AB78E94862LL) | p_24) , (-1L)), (*l_1459))))) || p_24)));
            for (g_297 = 0; (g_297 < 52); g_297 = safe_add_func_int16_t_s_s(g_297, 2))
            { 
                int32_t l_1674 = (-3L);
                uint8_t **l_1677 = &g_724;
                uint8_t * const *l_1685[1][6][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}}};
                uint8_t * const **l_1684 = &l_1685[0][0][0];
                uint64_t ***l_1714[1][7] = {{&l_1605[1][0],&l_1605[1][0],&l_1605[1][0],&l_1605[1][0],&l_1605[1][0],&l_1605[1][0],&l_1605[1][0]}};
                int32_t l_1715[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1715[i] = 1L;
            }
        }
    }
    return (****g_1222);
}



static union U0  func_28(int16_t * p_29)
{ 
    const int8_t *l_591 = (void*)0;
    int32_t *l_592 = &g_290;
    int32_t l_622 = 1L;
    uint32_t l_669 = 1UL;
    volatile int32_t * volatile l_766 = &g_81[2];
    int16_t ***l_768[1];
    int16_t ****l_767 = &l_768[0];
    int32_t l_824[6] = {0x0CBADC60L,0x76B54AE6L,0x0CBADC60L,0x0CBADC60L,0x76B54AE6L,0x0CBADC60L};
    uint64_t l_827[2];
    uint32_t l_875 = 1UL;
    uint8_t l_923 = 0xD8L;
    uint64_t **l_928[4][2][6] = {{{&g_173,&g_173,&g_173,&g_173,(void*)0,&g_173},{&g_173,&g_173,&g_173,&g_173,(void*)0,&g_173}},{{&g_173,&g_173,&g_173,&g_173,&g_173,&g_173},{&g_173,&g_173,&g_173,&g_173,&g_173,&g_173}},{{&g_173,&g_173,&g_173,&g_173,&g_173,&g_173},{&g_173,&g_173,&g_173,&g_173,&g_173,&g_173}},{{&g_173,&g_173,&g_173,&g_173,&g_173,&g_173},{&g_173,&g_173,&g_173,(void*)0,&g_173,&g_173}}};
    uint64_t **l_931 = &g_173;
    union U0 *l_937 = &g_424[0][1][1];
    union U0 **l_936[4][5] = {{&l_937,(void*)0,&l_937,&l_937,&l_937},{(void*)0,&l_937,(void*)0,&l_937,&l_937},{&l_937,(void*)0,&l_937,(void*)0,&l_937},{&l_937,(void*)0,&l_937,&l_937,&l_937}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_768[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_827[i] = 0xF31B2CDBB00F40E5LL;
    for (g_149 = 0; (g_149 > 54); g_149 = safe_add_func_uint32_t_u_u(g_149, 1))
    { 
        uint8_t l_588 = 0x7FL;
        l_588++;
    }
    (*l_592) ^= (l_591 == l_591);
    return g_974;
}



static int16_t * func_30(int32_t  p_31, int64_t  p_32)
{ 
    int8_t *l_40[4][1][5] = {{{(void*)0,&g_3,&g_3,(void*)0,&g_3}},{{(void*)0,(void*)0,&g_3,(void*)0,(void*)0}},{{&g_3,(void*)0,&g_3,&g_3,(void*)0}},{{(void*)0,&g_3,&g_3,(void*)0,&g_3}}};
    int32_t l_41 = (-6L);
    uint8_t *l_42 = (void*)0;
    uint8_t *l_44 = &g_45;
    uint16_t *l_57 = (void*)0;
    uint16_t *l_58 = (void*)0;
    int32_t l_59 = 0x7F54AB10L;
    uint32_t l_306 = 0xAB12BAFEL;
    int32_t l_337[3];
    int16_t l_355 = 9L;
    int16_t l_356 = 0x667CL;
    int64_t l_358 = 0x06C2CBC2341E3514LL;
    int8_t l_359 = 0xA6L;
    const int8_t * const *l_372 = (void*)0;
    const int8_t * const **l_371[7] = {&l_372,&l_372,&l_372,&l_372,&l_372,&l_372,&l_372};
    int64_t *l_375 = &g_68[0];
    int64_t **l_374 = &l_375;
    uint32_t l_462 = 4294967295UL;
    uint64_t l_472 = 8UL;
    uint32_t l_511 = 0xA53B729DL;
    int16_t *l_567 = (void*)0;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_337[i] = 0x47CB3112L;
    if (((~(safe_unary_minus_func_int32_t_s(((!g_3) || ((safe_sub_func_uint32_t_u_u((0x1DD2L && g_34), (l_40[3][0][4] == (((*l_44)--) , func_48(&g_3, func_52(l_40[1][0][4], (l_59 = (l_41 = (1L == 0x319BL))), l_42, p_32), p_32))))) , 0x620BL))))) == l_306))
    { 
        int16_t ***l_308 = &g_176;
        int16_t ****l_307 = &l_308;
        int32_t *l_309 = &l_59;
        int32_t l_334 = 0L;
        int32_t l_336[4][3][4] = {{{(-2L),0L,0L,(-2L)},{0L,(-2L),0L,0L},{(-2L),(-2L),0xB2CAF75AL,(-2L)}},{{(-2L),0L,0L,(-2L)},{0L,(-2L),0L,0L},{(-2L),(-2L),0xB2CAF75AL,(-2L)}},{{(-2L),0L,0L,(-2L)},{0L,(-2L),0L,0L},{(-2L),(-2L),0xB2CAF75AL,(-2L)}},{{(-2L),0L,0L,(-2L)},{0L,(-2L),0L,0L},{(-2L),(-2L),0xB2CAF75AL,(-2L)}}};
        int8_t ***l_373 = (void*)0;
        int8_t l_381 = (-8L);
        int32_t l_382 = 0x6C0F0356L;
        int32_t **l_383 = &l_309;
        int64_t *l_395 = &g_68[0];
        int64_t **l_394 = &l_395;
        int16_t *l_417[6];
        uint32_t l_418[5] = {0x174981BCL,0x174981BCL,0x174981BCL,0x174981BCL,0x174981BCL};
        int16_t l_440 = 0x23ACL;
        uint32_t l_446 = 4294967293UL;
        int16_t l_492 = 0xCB23L;
        int8_t **l_571 = (void*)0;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_417[i] = &l_355;
        (*l_307) = (void*)0;
        (*l_309) = p_31;
        for (g_171 = 0; (g_171 <= 2); g_171 += 1)
        { 
            uint64_t *l_314 = &g_297;
            uint64_t *l_317 = &g_159;
            int32_t l_329 = (-7L);
            int32_t l_333 = 0x52B119D4L;
            int32_t l_335 = 1L;
            int32_t l_338[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
            uint8_t l_339 = 1UL;
            int32_t *l_344 = &l_333;
            int32_t *l_345 = &l_334;
            int32_t *l_346 = &l_41;
            int32_t *l_347 = &l_329;
            int32_t *l_348 = &l_337[1];
            int32_t *l_349 = (void*)0;
            int32_t *l_350 = (void*)0;
            int32_t *l_351 = &g_290;
            int32_t *l_352 = (void*)0;
            int32_t *l_353 = (void*)0;
            int32_t *l_354[1];
            int64_t l_357 = 0xB4442B03CFD7B8CELL;
            uint32_t l_360[6] = {0x22232924L,0x22232924L,0x22232924L,0x22232924L,0x22232924L,0x22232924L};
            int i;
            for (i = 0; i < 1; i++)
                l_354[i] = &l_338[6];
            (*l_309) &= (g_194[1][0] > (safe_mod_func_int16_t_s_s(((*g_177) |= (-1L)), (safe_div_func_uint64_t_u_u(((*l_317) |= (++(*l_314))), g_149)))));
            if ((**g_82))
                continue;
            for (g_229 = 0; (g_229 <= 1); g_229 += 1)
            { 
                uint32_t l_323[2][6] = {{0x6A29B00BL,1UL,1UL,0x6A29B00BL,4294967295UL,0x6A29B00BL},{0x6A29B00BL,4294967295UL,0x6A29B00BL,1UL,1UL,0x6A29B00BL}};
                int32_t *l_326 = &l_41;
                int32_t *l_327 = (void*)0;
                int32_t *l_328 = &l_59;
                int32_t *l_330 = &l_59;
                int32_t *l_331 = &l_329;
                int32_t *l_332[3][6][5] = {{{&l_41,&l_59,(void*)0,&l_41,&l_41},{&g_290,&l_41,(void*)0,(void*)0,(void*)0},{&l_59,&l_41,&l_59,&l_41,&l_41},{(void*)0,&l_59,&l_41,&g_290,(void*)0},{&g_290,(void*)0,&l_329,(void*)0,&g_290},{&l_59,(void*)0,&l_41,(void*)0,(void*)0}},{{(void*)0,&g_290,&l_59,&l_329,(void*)0},{&l_41,&l_329,(void*)0,&l_329,&l_41},{(void*)0,&g_290,(void*)0,(void*)0,&l_59},{(void*)0,&l_59,&g_290,(void*)0,&l_41},{&l_329,&l_41,(void*)0,&g_290,&l_59},{&l_59,(void*)0,(void*)0,&l_41,&l_41}},{{&l_59,&l_59,(void*)0,(void*)0,(void*)0},{&l_59,&l_59,&l_329,&l_41,(void*)0},{&l_59,&g_290,&g_290,(void*)0,&g_290},{&l_329,&g_290,&l_41,(void*)0,&g_290},{&g_290,(void*)0,&g_290,&l_41,&l_59},{&l_41,&l_41,(void*)0,&g_290,(void*)0}}};
                int i, j, k;
                (*l_309) &= (safe_rshift_func_int8_t_s_s(p_32, ((safe_sub_func_int8_t_s_s(0x13L, g_79)) >= (((~(p_31 <= l_323[1][2])) , ((-1L) != (safe_mod_func_uint32_t_u_u(p_31, g_79)))) ^ g_79))));
                --l_339;
                for (g_45 = 0; (g_45 <= 0); g_45 += 1)
                { 
                    int8_t **l_343 = &l_40[2][0][1];
                    int8_t ***l_342 = &l_343;
                    int i, j, k;
                    (*l_342) = &l_40[(g_45 + 1)][g_45][(g_171 + 1)];
                    (*l_331) = 0L;
                    if (p_32)
                        continue;
                }
            }
            l_360[5]++;
            for (l_334 = 0; (l_334 <= 0); l_334 += 1)
            { 
                const uint8_t l_367 = 0x00L;
                int i;
                (*l_309) = (safe_rshift_func_uint8_t_u_s(((void*)0 != &g_173), ((((safe_lshift_func_uint16_t_u_u(p_32, l_367)) & (*l_309)) && (safe_mul_func_uint8_t_u_u(l_367, (!((l_367 , l_371[0]) == l_373))))) ^ g_68[0])));
            }
        }
        (*l_383) = ((((((l_374 != (p_31 , g_376)) && (g_297 = l_41)) , (0x8ACB194F73EE0B14LL <= (safe_div_func_uint32_t_u_u((p_32 && l_381), p_31)))) > 0xD3L) , l_382) , (void*)0);
        if ((l_358 != ((safe_mul_func_uint16_t_u_u(g_85.f1, ((*g_177) |= (safe_div_func_int32_t_s_s((((void*)0 == (*g_164)) | (safe_rshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u(1UL, (safe_rshift_func_uint16_t_u_u((((*l_394) = ((*l_374) = &g_68[0])) == (void*)0), 7)))), 3))), g_229))))) , 0x7910L)))
        { 
            int32_t *l_396[4][6][5] = {{{&l_337[1],(void*)0,&g_290,&l_337[2],&l_334},{&l_337[1],&g_290,&l_59,&g_290,&l_337[1]},{(void*)0,&l_336[1][1][1],&l_336[2][0][0],&l_337[2],&l_337[1]},{&l_336[2][0][0],&l_336[1][1][1],(void*)0,(void*)0,&l_336[1][1][1]},{&l_59,&g_290,&l_337[1],&l_336[1][1][1],&l_337[1]},{&g_290,(void*)0,&l_337[1],&l_59,&l_337[1]}},{{&l_337[1],&l_337[1],(void*)0,&l_59,&l_334},{&g_290,&l_334,&l_336[2][0][0],&l_59,&l_59},{&l_59,&l_59,&l_59,&l_59,&l_337[2]},{&l_336[2][0][0],&l_334,&g_290,&l_336[1][1][1],&l_337[2]},{(void*)0,&l_337[1],&l_337[1],(void*)0,&l_59},{&l_337[1],(void*)0,&g_290,&l_337[2],&l_334}},{{&l_337[1],&g_290,&l_59,&g_290,&l_337[1]},{(void*)0,&l_336[1][1][1],&l_336[2][0][0],&l_337[2],&l_337[1]},{&l_336[2][0][0],&l_336[1][1][1],(void*)0,(void*)0,&l_336[1][1][1]},{&l_59,&g_290,&l_337[1],&l_336[1][1][1],&l_337[1]},{&g_290,(void*)0,&l_337[1],&l_59,&l_337[1]},{&l_337[1],&l_337[1],(void*)0,&l_59,&l_334}},{{&g_290,&l_334,&l_336[2][0][0],&l_59,&l_59},{&l_59,&l_59,&l_59,&l_59,&l_337[2]},{&l_336[2][0][0],&l_334,&g_290,&l_336[1][1][1],&l_337[2]},{(void*)0,&l_337[1],&l_337[1],(void*)0,&l_59},{&l_337[1],(void*)0,&g_290,&l_337[2],&l_334},{&l_337[1],&g_290,&l_59,&g_290,&l_337[1]}}};
            int16_t **l_399[6] = {&g_177,&g_177,&g_177,&g_177,&g_177,&g_177};
            uint8_t * const l_400 = &g_45;
            int32_t l_439[3][7][2] = {{{0x743EE978L,0x8E44603CL},{(-9L),0x743EE978L},{0x734C3B89L,8L},{0x6EE760F3L,1L},{(-9L),(-9L)},{1L,0x6EE760F3L},{8L,0x734C3B89L}},{{0x743EE978L,(-9L)},{0x8E44603CL,0x743EE978L},{0x6EE760F3L,0x24FE2DF7L},{0x6EE760F3L,0x743EE978L},{0x8E44603CL,(-9L)},{0x743EE978L,0x734C3B89L},{8L,0x6EE760F3L}},{{1L,(-9L)},{(-9L),1L},{0x6EE760F3L,8L},{0x734C3B89L,0x743EE978L},{(-9L),0x8E44603CL},{0x743EE978L,0x6EE760F3L},{0x24FE2DF7L,0x6EE760F3L}}};
            int8_t *l_460[3];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_460[i] = &g_85.f3;
            (*l_383) = l_396[3][1][2];
            if ((safe_div_func_uint8_t_u_u(((p_31 > ((l_399[4] != (void*)0) < (l_400 != l_40[3][0][4]))) ^ (safe_sub_func_uint64_t_u_u((l_337[0] = (((safe_div_func_int32_t_s_s(0x3B2C34FCL, (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((-9L) && p_32) >= p_32), 0x5279L)), p_31)))) & 0x9561FEEBL) || g_34)), l_355))), l_356)))
            { 
                const int32_t l_419 = 7L;
                int32_t *l_433 = &g_290;
                int32_t l_441 = 0x02927D22L;
                int32_t l_442 = 0x0D714CB2L;
                int32_t l_443 = 0x4870DFB6L;
                int32_t l_444[5];
                int8_t **l_461 = &l_40[1][0][2];
                uint64_t *l_477 = &g_297;
                int8_t l_493[6][2] = {{(-5L),2L},{(-5L),(-5L)},{2L,(-5L)},{(-5L),2L},{(-5L),(-5L)},{(-2L),2L}};
                uint8_t l_494 = 1UL;
                int i, j;
                for (i = 0; i < 5; i++)
                    l_444[i] = 0L;
                l_336[1][1][1] ^= ((safe_mul_func_uint8_t_u_u(p_32, (((safe_add_func_uint64_t_u_u(((p_31 , (safe_rshift_func_uint16_t_u_u(p_31, 8))) || ((*g_177) , (safe_div_func_int8_t_s_s(((p_31 == p_32) != (l_417[1] == &l_355)), l_418[3])))), l_419)) == l_419) & l_337[0]))) , 0x86617684L);
                for (g_43 = 0; (g_43 <= 3); g_43++)
                { 
                    uint64_t *l_432 = &g_159;
                    int32_t l_436 = 0x15F3E84BL;
                    uint32_t *l_437 = &g_229;
                    uint64_t *l_438[3];
                    int32_t l_445 = 0x0BF2810DL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_438[i] = &g_297;
                    l_436 = (safe_div_func_int8_t_s_s((g_424[0][1][1] , (safe_mod_func_int16_t_s_s(((l_336[3][0][0] |= ((**g_82) ^ (safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s(p_32, ((((*l_433) = (((((*l_437) = (safe_unary_minus_func_uint64_t_u((((((*l_432) = p_32) < 0xC3CD8B2D7A865FC6LL) ^ (((*l_383) = l_433) == ((safe_lshift_func_int8_t_s_s((0x02B23758L || 0xFCC35F0DL), 3)) , (void*)0))) & l_436)))) | l_436) >= 1L) || p_31)) , 0L) ^ p_31))), g_194[0][0])))) < l_337[2]), 1L))), l_355));
                    ++l_446;
                    l_337[0] &= (*l_433);
                }
                l_337[2] = ((~(((void*)0 == (*l_383)) , (safe_mod_func_int16_t_s_s(p_32, ((safe_lshift_func_uint16_t_u_s(p_31, 11)) & 1UL))))) < (safe_mul_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(p_31, ((-2L) == 0x1E3E0AC787F39B09LL))) , g_424[0][1][1].f3), g_81[2])));
                if ((((safe_rshift_func_uint16_t_u_s(((*l_433) != (((((&g_178 == (void*)0) , ((((*l_400) = 1UL) <= (((*l_461) = l_460[1]) != (void*)0)) & p_31)) | p_32) , 0L) , p_32)), (*g_177))) , g_194[1][0]) == l_41))
                { 
                    const uint16_t *l_468 = &g_469;
                    const uint16_t **l_467 = &l_468;
                    uint16_t *l_470 = &g_149;
                    int32_t l_471 = 0x95BB0361L;
                    l_462--;
                    l_337[2] = (((safe_rshift_func_int16_t_s_s((*g_177), 12)) == ((((((*l_467) = ((p_32 , (p_31 | (g_85.f3 > 0x724CF205L))) , &g_149)) == l_470) | l_337[0]) , 0x362DL) != l_471)) , 0x2F5F7F1DL);
                    (*l_383) = &l_471;
                }
                else
                { 
                    int32_t l_473 = 0x073C2761L;
                    int64_t *l_488 = &l_358;
                    int32_t l_490 = (-1L);
                    int32_t l_491[4][3];
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_491[i][j] = 0L;
                    }
                    (*l_433) = (l_473 = l_472);
                    if (l_334)
                        goto lbl_489;
lbl_489:
                    (**g_82) = ((+((safe_add_func_int8_t_s_s((g_231 | ((&g_297 != l_477) & (l_472 <= (safe_rshift_func_int8_t_s_u((((safe_mod_func_int16_t_s_s(0L, (safe_unary_minus_func_uint64_t_u((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u(0x1EA1L)), ((((*l_488) ^= ((*l_375) = ((safe_div_func_int16_t_s_s(p_32, g_424[0][1][1].f1)) ^ l_462))) , g_290) , p_32))))))) < 0x661E04C250AC2C4CLL) , p_32), 5))))), g_117)) , 1L)) && 0xE298L);
                    (*l_383) = &l_337[0];
                    l_494--;
                }
            }
            else
            { 
                uint32_t l_502[3];
                int16_t **l_509 = &l_417[1];
                int i;
                for (i = 0; i < 3; i++)
                    l_502[i] = 0xB2E5DABEL;
                for (l_356 = 4; (l_356 >= 0); l_356 -= 1)
                { 
                    l_502[2] = ((-1L) | (safe_lshift_func_int16_t_s_u((~(safe_lshift_func_uint16_t_u_s(0x3EA0L, 10))), 4)));
                }
                (**g_82) = ((0x54017492L || (p_31 <= (((((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(p_32, (((0xFD69L || ((0xC9L > (((l_399[1] = l_509) != (p_31 , l_509)) <= 18446744073709551615UL)) , p_31)) & 0x1573C95D2DD57CF0LL) == g_171))), p_32)) & g_510) < 18446744073709551613UL) , 255UL) > p_31))) != l_511);
                (*g_512) = (*g_82);
                (**g_82) = ((&g_176 == &l_509) && (g_34 = (((((safe_div_func_uint64_t_u_u(p_31, (((safe_add_func_int32_t_s_s(p_32, (g_85.f0 || ((*l_44) = (safe_rshift_func_uint16_t_u_s(1UL, (*g_177))))))) && 6UL) , l_502[2]))) == g_60[3]) && 1UL) < 65532UL) != 8UL)));
            }
        }
        else
        { 
            const int16_t *l_548[3];
            const int16_t ** const l_547[2][1][3] = {{{(void*)0,(void*)0,(void*)0}},{{&l_548[1],&l_548[1],&l_548[1]}}};
            const int32_t l_564 = 0xE44AE832L;
            int16_t *l_566 = &l_355;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_548[i] = &g_60[3];
            for (g_231 = 0; (g_231 >= 7); g_231 = safe_add_func_int64_t_s_s(g_231, 4))
            { 
                int8_t l_546[7][7][4] = {{{5L,0xD0L,1L,(-2L)},{0xBFL,1L,0x12L,0L},{0xA0L,0x77L,0xF9L,1L},{0L,7L,0L,0x26L},{0xA1L,0L,0x9CL,0xA5L},{0L,0xBCL,0L,0x64L},{0x61L,1L,1L,0x61L}},{{0xA5L,0xA1L,0x77L,0xB0L},{0x22L,0xA5L,0L,7L},{0xF0L,0xBFL,0xB9L,7L},{0L,0xA5L,0xC7L,0xB0L},{0x9CL,0xA1L,0x99L,0x61L},{0xC4L,1L,0x01L,0x64L},{9L,0xBCL,1L,0xA5L}},{{0L,0L,0xA0L,0x26L},{0xDDL,7L,0x2FL,1L},{0xCCL,0x77L,0xDDL,0L},{0xD0L,1L,0L,(-2L)},{(-2L),0xD0L,0x54L,0L},{0x78L,0x26L,5L,0L},{0xC7L,0xF7L,0L,0x9CL}},{{7L,0x8DL,0xB0L,(-2L)},{0x26L,0xF2L,0L,0x97L},{0xF7L,0xB0L,0L,0xA1L},{0xBCL,0xF9L,0x78L,1L},{0L,1L,1L,0x69L},{0L,0xCCL,0xF7L,(-1L)},{0x35L,0xD7L,1L,0x78L}},{{(-1L),6L,0xBCL,6L},{0x8DL,(-8L),0x26L,1L},{0x99L,0x2FL,0x8DL,0x54L},{0x77L,0L,(-8L),0xB6L},{0x77L,(-7L),0x8DL,0L},{0x99L,0xB6L,0x26L,0xF9L},{0x8DL,0L,0xBCL,0x8DL}},{{(-1L),(-2L),1L,0L},{0x35L,0x12L,0xF7L,0L},{0L,0xB0L,1L,0xD0L},{0L,0xF3L,0x78L,0x26L},{0xBCL,9L,0L,0xF0L},{0xF7L,0L,0L,1L},{0x26L,1L,0xB0L,4L}},{{7L,0xF0L,0L,9L},{0xC7L,0L,5L,3L},{0x78L,0x2CL,0x54L,(-7L)},{(-2L),0x26L,0x26L,0xC7L},{0x12L,0L,0L,0x7FL},{0xF9L,1L,0xF0L,1L},{0L,0L,0xDDL,(-2L)}}};
                int64_t l_549 = 1L;
                int32_t *l_568 = &l_334;
                const int8_t **l_570 = (void*)0;
                int8_t **l_572 = (void*)0;
                volatile int32_t l_573 = 0xCA141635L;
                int i, j, k;
                for (g_510 = 0; (g_510 == 55); g_510++)
                { 
                    uint16_t l_529 = 0UL;
                    uint8_t *l_550[6][6][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,&g_194[1][0],&g_85.f1},{&g_85.f1,&g_194[0][1],&g_424[0][1][1].f1,&g_85.f1,(void*)0,&g_85.f1},{&g_424[0][1][1].f1,&g_194[0][1],(void*)0,&g_424[0][1][1].f1,&g_424[0][1][1].f1,(void*)0},{&g_85.f1,&g_194[0][1],&g_424[0][1][1].f1,&g_85.f1,(void*)0,&g_424[0][1][1].f1},{&g_194[1][0],&g_194[0][1],&g_85.f1,&g_424[0][1][1].f1,&g_194[1][0],(void*)0},{&g_194[1][0],(void*)0,&g_194[1][1],&g_424[0][1][1].f1,(void*)0,&g_85.f1}},{{(void*)0,(void*)0,&g_194[1][1],(void*)0,&g_194[0][1],(void*)0},{&g_85.f1,&g_194[1][0],&g_85.f1,&g_85.f1,&g_85.f1,&g_424[0][1][1].f1},{&g_85.f1,&g_85.f1,&g_424[0][1][1].f1,&g_85.f1,(void*)0,(void*)0},{&g_424[0][1][1].f1,&g_194[1][1],(void*)0,&g_85.f1,&g_424[0][1][1].f1,&g_85.f1},{&g_85.f1,&g_85.f1,&g_424[0][1][1].f1,&g_85.f1,(void*)0,&g_85.f1},{&g_85.f1,&g_194[0][0],(void*)0,(void*)0,&g_424[0][1][1].f1,&g_194[1][1]}},{{(void*)0,(void*)0,&g_194[1][0],&g_424[0][1][1].f1,&g_424[0][1][1].f1,&g_194[1][0]},{&g_194[1][0],&g_194[0][0],&g_85.f1,&g_424[0][1][1].f1,(void*)0,&g_424[0][1][1].f1},{&g_194[1][0],&g_85.f1,&g_85.f1,&g_85.f1,&g_424[0][1][1].f1,(void*)0},{&g_85.f1,&g_194[1][1],&g_194[1][0],&g_424[0][1][1].f1,(void*)0,(void*)0},{&g_424[0][1][1].f1,&g_85.f1,&g_85.f1,&g_85.f1,&g_85.f1,&g_424[0][1][1].f1},{&g_85.f1,&g_194[1][0],&g_85.f1,(void*)0,&g_194[0][1],&g_194[1][0]}},{{(void*)0,(void*)0,&g_194[1][0],(void*)0,(void*)0,&g_194[1][1]},{(void*)0,(void*)0,(void*)0,(void*)0,&g_194[1][0],&g_85.f1},{&g_85.f1,&g_194[0][1],&g_424[0][1][1].f1,&g_85.f1,(void*)0,&g_85.f1},{&g_424[0][1][1].f1,&g_194[0][1],(void*)0,&g_424[0][1][1].f1,&g_424[0][1][1].f1,(void*)0},{&g_85.f1,&g_194[0][1],&g_424[0][1][1].f1,&g_85.f1,(void*)0,&g_424[0][1][1].f1},{&g_194[1][0],&g_194[0][1],&g_85.f1,&g_424[0][1][1].f1,&g_194[1][0],(void*)0}},{{&g_194[1][0],(void*)0,&g_194[1][1],&g_424[0][1][1].f1,(void*)0,&g_85.f1},{(void*)0,(void*)0,&g_194[1][1],(void*)0,&g_194[0][1],(void*)0},{&g_85.f1,&g_194[1][0],&g_85.f1,&g_85.f1,&g_85.f1,&g_424[0][1][1].f1},{&g_85.f1,&g_85.f1,&g_424[0][1][1].f1,&g_85.f1,(void*)0,(void*)0},{&g_424[0][1][1].f1,&g_194[1][1],(void*)0,&g_85.f1,&g_424[0][1][1].f1,&g_85.f1},{&g_85.f1,&g_85.f1,&g_424[0][1][1].f1,&g_194[1][1],&g_424[0][1][1].f1,&g_424[0][1][1].f1}},{{(void*)0,&g_424[0][1][1].f1,&g_424[0][1][1].f1,&g_194[1][0],&g_85.f1,&g_85.f1},{&g_424[0][1][1].f1,&g_194[1][1],(void*)0,&g_194[1][0],&g_85.f1,(void*)0},{&g_194[0][0],&g_424[0][1][1].f1,&g_194[1][1],&g_85.f1,&g_424[0][1][1].f1,&g_194[1][0]},{(void*)0,&g_194[1][0],&g_424[0][1][1].f1,&g_424[0][1][1].f1,&g_85.f1,&g_424[0][1][1].f1},{&g_424[0][1][1].f1,&g_424[0][1][1].f1,&g_194[0][0],&g_424[0][1][1].f1,&g_85.f1,&g_424[0][1][1].f1},{&g_194[1][0],&g_85.f1,&g_424[0][1][1].f1,&g_424[0][1][1].f1,&g_85.f1,&g_194[1][0]}}};
                    int32_t l_552 = 4L;
                    int32_t *l_553 = &l_337[0];
                    int16_t *l_554 = &g_268[3][1][0];
                    int i, j, k;
                    (*g_80) = (safe_lshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((g_85.f1 = ((((*l_44) |= (((safe_sub_func_uint32_t_u_u((((l_529 , (safe_sub_func_uint8_t_u_u(((((safe_add_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(p_31, p_31)), (safe_sub_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((((safe_add_func_int32_t_s_s((g_290 = l_546[3][3][0]), g_171)) & 5UL) >= (0x845602C0L || p_32)), p_31)) , 6L), l_529)) | p_31), g_231)))) , 65528UL), 0x526EL)) <= 1L) , l_547[0][0][2]) != (void*)0), (-10L)))) == 0xD20AE27EL) > p_32), 0x99F11625L)) | p_32) | l_549)) < l_59) , g_297)), 251UL)), 9));
                    (*l_553) ^= (!(l_552 &= l_546[6][4][2]));
                    return l_554;
                }
                for (g_43 = 0; (g_43 < (-15)); g_43--)
                { 
                    uint64_t l_565 = 0x05BE1DE8375E350BLL;
                    (*l_383) = (*l_383);
                    if ((*g_80))
                        continue;
                    l_565 = (safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((g_561 , (*l_374)) == ((safe_sub_func_uint16_t_u_u(p_31, (*g_177))) , &l_549)), (l_373 == (void*)0))), l_564));
                    return l_567;
                }
                l_573 = ((((*l_568) = (**g_512)) || (((((+(((l_570 == (l_572 = l_571)) , (((void*)0 != &g_269) || 18446744073709551611UL)) != 0xCA32B4A4L)) , (*l_568)) && (*l_568)) >= 0xB9DAC76223E1DB8DLL) < 1L)) , (**g_512));
                for (l_511 = 0; l_511 < 7; l_511 += 1)
                {
                    for (l_472 = 0; l_472 < 4; l_472 += 1)
                    {
                        for (l_356 = 0; l_356 < 1; l_356 += 1)
                        {
                            g_268[l_511][l_472][l_356] = 0x481FL;
                        }
                    }
                }
            }
        }
    }
    else
    { 
        uint8_t *l_578 = (void*)0;
        uint8_t **l_579 = &l_578;
        int32_t l_582 = 4L;
        uint8_t l_583[5] = {3UL,3UL,3UL,3UL,3UL};
        int32_t *l_584 = &l_59;
        int i;
        (*l_584) |= ((safe_sub_func_uint8_t_u_u((g_194[1][0] &= ((((0L && (l_511 , (p_32 ^ (((*l_579) = l_578) == (void*)0)))) != (safe_rshift_func_int8_t_s_s(p_32, l_582))) > l_355) | l_582)), l_583[1])) < l_583[1]);
        (*l_584) &= 0L;
    }
    return g_585;
}



static const int8_t * func_48(int8_t * p_49, int16_t * p_50, int16_t  p_51)
{ 
    int32_t *l_288 = (void*)0;
    int32_t *l_289[6][6][7] = {{{&g_290,&g_290,&g_290,&g_290,(void*)0,&g_290,(void*)0},{&g_290,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_290,&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290},{&g_290,&g_290,(void*)0,&g_290,&g_290,&g_290,(void*)0},{(void*)0,&g_290,&g_290,&g_290,&g_290,(void*)0,(void*)0},{&g_290,(void*)0,&g_290,(void*)0,&g_290,(void*)0,&g_290}},{{&g_290,&g_290,&g_290,&g_290,&g_290,(void*)0,&g_290},{(void*)0,(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,(void*)0,(void*)0,&g_290,&g_290,&g_290,&g_290}},{{(void*)0,(void*)0,&g_290,&g_290,(void*)0,&g_290,&g_290},{&g_290,&g_290,(void*)0,&g_290,(void*)0,&g_290,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_290,&g_290},{&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290,&g_290},{(void*)0,&g_290,(void*)0,&g_290,&g_290,(void*)0,&g_290},{&g_290,&g_290,&g_290,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_290,(void*)0,&g_290,(void*)0,&g_290,(void*)0,&g_290},{(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290,&g_290},{(void*)0,&g_290,&g_290,(void*)0,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,(void*)0},{(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290,(void*)0},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,(void*)0},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,(void*)0,(void*)0,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290,(void*)0},{&g_290,(void*)0,&g_290,&g_290,&g_290,(void*)0,(void*)0},{&g_290,(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290,(void*)0}}};
    int16_t l_291 = 0x607FL;
    uint32_t l_292 = 0x88C50BE3L;
    const int8_t *l_305 = &g_3;
    int i, j, k;
    --l_292;
    for (g_159 = 0; (g_159 <= 1); g_159 += 1)
    { 
        uint64_t *l_295 = (void*)0;
        uint64_t *l_296[3][6] = {{(void*)0,&g_297,&g_297,(void*)0,(void*)0,(void*)0},{&g_297,&g_297,(void*)0,&g_297,(void*)0,&g_297},{&g_159,&g_297,(void*)0,&g_159,(void*)0,(void*)0}};
        int32_t l_298 = 0xBFF3A325L;
        int32_t l_299 = 0L;
        int32_t l_300[6][6][1] = {{{0x46068D38L},{0xD69A2AF9L},{6L},{5L},{0L},{0L}},{{0xD03F4879L},{0x2F4191A8L},{0xD03F4879L},{0L},{0L},{5L}},{{6L},{0xD69A2AF9L},{0x46068D38L},{0xD69A2AF9L},{6L},{5L}},{{0L},{0L},{0xD03F4879L},{0x2F4191A8L},{0xD03F4879L},{0L}},{{0L},{5L},{6L},{0xD69A2AF9L},{0x46068D38L},{0xD69A2AF9L}},{{6L},{5L},{0L},{0L},{0xD03F4879L},{0x2F4191A8L}}};
        uint32_t *l_303 = (void*)0;
        uint32_t *l_304 = &g_229;
        int i, j, k;
        g_290 ^= ((p_51 >= (g_297--)) , (l_299 = (p_51 < ((**g_82) & ((*l_304) ^= (8UL >= g_117))))));
        return l_305;
    }
    return &g_3;
}



static int16_t * func_52(const int8_t * p_53, uint16_t  p_54, uint8_t * p_55, int64_t  p_56)
{ 
    int64_t *l_63 = &g_34;
    int32_t l_66 = 5L;
    int8_t l_75[1];
    int32_t l_93 = 0x8877E475L;
    int32_t l_94 = 0xE26160D4L;
    int32_t l_188[2];
    uint8_t *l_196[5];
    int16_t *l_223 = (void*)0;
    int32_t l_280 = (-2L);
    int32_t l_282 = 0x37C08B2CL;
    int i;
    for (i = 0; i < 1; i++)
        l_75[i] = 1L;
    for (i = 0; i < 2; i++)
        l_188[i] = 0x5BCDDAFEL;
    for (i = 0; i < 5; i++)
        l_196[i] = &g_85.f1;
    for (g_3 = 5; (g_3 >= 1); g_3 -= 1)
    { 
        int32_t l_76 = 4L;
        const int16_t l_109 = (-10L);
        int8_t l_114[7] = {(-1L),0L,0L,(-1L),0L,0L,(-1L)};
        const int32_t l_115 = 0L;
        int32_t l_160 = 0xF7AB6CDAL;
        uint64_t l_190 = 7UL;
        int16_t **l_213[5][1];
        uint64_t l_216 = 18446744073709551615UL;
        int32_t *l_217 = &l_66;
        uint16_t l_259[2];
        int32_t l_270 = 0x26CC6B5DL;
        int8_t l_277 = 0x6CL;
        int32_t l_278 = 0xC6798BE1L;
        int32_t l_279 = 0x1950191FL;
        int32_t l_281 = 0x6A148877L;
        int32_t l_283 = 0L;
        uint8_t l_284[5];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_213[i][j] = &g_177;
        }
        for (i = 0; i < 2; i++)
            l_259[i] = 0x9116L;
        for (i = 0; i < 5; i++)
            l_284[i] = 0x88L;
        if ((safe_add_func_uint32_t_u_u((((l_63 = l_63) == (void*)0) , g_60[g_3]), (&g_60[0] == &g_60[g_3]))))
        { 
            int64_t *l_67 = &g_68[0];
            int32_t *l_69 = &l_66;
            uint32_t l_91 = 0xB22BEB85L;
            int16_t **l_174 = (void*)0;
            (*l_69) = ((safe_mul_func_int8_t_s_s(l_66, (p_54 & p_56))) & ((*l_67) = p_56));
            (*l_69) ^= (safe_rshift_func_uint8_t_u_u(0xDFL, 7));
            if (l_66)
            { 
                int16_t *l_77 = (void*)0;
                int16_t *l_78[6][1][5] = {{{&g_60[6],&g_79,&g_60[6],&g_60[6],&g_79}},{{&g_79,&g_60[6],&g_60[6],&g_79,&g_60[6]}},{{&g_79,&g_79,&g_79,&g_79,&g_79}},{{&g_60[6],&g_79,&g_60[6],&g_60[6],&g_79}},{{&g_79,&g_60[6],&g_60[6],&g_79,&g_79}},{{&g_60[6],&g_60[6],&g_79,&g_60[6],&g_60[6]}}};
                int32_t * const l_83 = &l_66;
                int i, j, k;
                if (((g_60[g_3] <= ((g_79 &= ((*l_69) , (0x8C4F412FL != (l_76 &= (safe_sub_func_int8_t_s_s(((*l_69) == (safe_unary_minus_func_uint16_t_u((l_66 || l_75[0])))), 0x86L)))))) < g_60[2])) | g_68[0]))
                { 
                    (*g_82) = g_80;
                }
                else
                { 
                    int32_t **l_84 = &l_69;
                    (*l_69) |= 0x6E60E451L;
                    (*l_84) = l_83;
                    (*l_83) &= 1L;
                }
                if (p_56)
                { 
                    int8_t l_92 = (-1L);
                    l_94 = (g_85 , (safe_lshift_func_int16_t_s_u((((safe_add_func_int16_t_s_s((l_93 = (((g_85.f1 , (0xBFL < (((((*l_69) = ((g_43 , (safe_unary_minus_func_int32_t_s((((l_91 <= l_92) & 7L) < 0x936EL)))) ^ g_81[2])) || (*g_80)) & g_45) , l_76))) , &g_60[3]) == (void*)0)), g_60[2])) < 0UL) ^ 65535UL), 1)));
                }
                else
                { 
                    return &g_60[4];
                }
            }
            else
            { 
                const int16_t *l_105 = &g_60[3];
                const int16_t **l_106 = &l_105;
                const uint8_t **l_110 = (void*)0;
                const uint8_t *l_112 = (void*)0;
                const uint8_t **l_111 = &l_112;
                uint32_t l_113[2];
                int32_t *l_118 = (void*)0;
                int32_t *l_119 = &l_76;
                int32_t *l_120 = &l_93;
                int16_t *l_121[7][6][1] = {{{&g_60[0]},{&g_60[0]},{&g_60[1]},{&g_60[g_3]},{&g_60[g_3]},{&g_60[1]}},{{&g_60[g_3]},{&g_60[g_3]},{&g_60[1]},{&g_60[0]},{&g_60[0]},{&g_60[0]}},{{&g_60[1]},{&g_60[g_3]},{&g_60[g_3]},{&g_60[1]},{&g_60[g_3]},{&g_60[g_3]}},{{&g_60[1]},{&g_60[0]},{&g_60[0]},{&g_60[0]},{&g_60[1]},{&g_60[g_3]}},{{&g_60[g_3]},{&g_60[1]},{&g_60[g_3]},{&g_60[g_3]},{&g_60[1]},{&g_60[0]}},{{&g_60[0]},{&g_60[0]},{&g_60[1]},{&g_60[g_3]},{&g_60[g_3]},{&g_60[1]}},{{&g_60[g_3]},{&g_60[g_3]},{&g_60[1]},{&g_60[0]},{&g_60[0]},{&g_60[0]}}};
                int16_t **l_122 = &l_121[6][4][0];
                int8_t *l_129 = (void*)0;
                int8_t *l_130 = &l_75[0];
                uint8_t *l_133 = &g_85.f1;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_113[i] = 0x07691369L;
                (*l_120) |= ((*l_119) = (safe_mul_func_uint16_t_u_u(((((g_85 , (g_116 = ((*l_69) = (safe_lshift_func_int8_t_s_u(((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s((((*l_106) = l_105) != ((safe_lshift_func_int8_t_s_u(((((((l_109 < (*g_80)) < (l_75[0] & (((*l_111) = p_53) != ((g_34 < l_113[1]) , (void*)0)))) & 0x84D8593DL) == l_114[0]) & l_115) && (*g_80)), 0)) , (void*)0)), l_114[5])), 11)) || (*g_80)), 18446744073709551612UL)) <= p_54), 3))))) != g_117) > 0xDB54L) && 7UL), p_56)));
                (**g_82) = (((p_56 && (((*l_122) = l_121[6][4][0]) != &g_60[6])) < 1L) <= 18446744073709551612UL);
                (*l_120) |= ((safe_add_func_uint8_t_u_u(p_56, ((safe_lshift_func_int16_t_s_u(g_3, l_94)) > ((((*l_130) = (8UL >= l_76)) > (*l_69)) != (safe_mul_func_uint8_t_u_u((++(*l_133)), (safe_rshift_func_int16_t_s_u(g_60[4], p_54)))))))) || g_43);
                (*l_119) = 1L;
                for (g_116 = 14; (g_116 > 10); g_116 = safe_sub_func_int64_t_s_s(g_116, 4))
                { 
                    uint16_t *l_145 = (void*)0;
                    uint16_t *l_146 = (void*)0;
                    uint16_t *l_147 = (void*)0;
                    uint16_t *l_148 = &g_149;
                    int32_t l_157[2][5][2] = {{{0x8D339D48L,0L},{8L,8L},{8L,0L},{0x8D339D48L,3L},{0L,3L}},{{0x8D339D48L,0L},{8L,8L},{8L,0L},{0x8D339D48L,3L},{0L,3L}}};
                    uint64_t *l_158[4][3] = {{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159}};
                    uint8_t *l_166[2];
                    uint64_t **l_172[5][5][7] = {{{(void*)0,&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],(void*)0},{&l_158[2][1],&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],(void*)0,&l_158[2][1]},{(void*)0,(void*)0,&l_158[1][1],(void*)0,(void*)0,&l_158[1][1],(void*)0},{&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1]},{&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1]}},{{&l_158[2][1],&l_158[2][1],&l_158[3][0],&l_158[2][1],&l_158[2][1],&l_158[3][0],&l_158[2][1]},{(void*)0,&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],(void*)0},{&l_158[2][1],&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],(void*)0,&l_158[2][1]},{(void*)0,(void*)0,&l_158[1][1],(void*)0,(void*)0,&l_158[1][1],(void*)0},{&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1]}},{{&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1]},{&l_158[2][1],&l_158[2][1],&l_158[3][0],&l_158[2][1],&l_158[2][1],&l_158[3][0],&l_158[2][1]},{(void*)0,&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],(void*)0},{&l_158[2][1],&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],(void*)0,&l_158[2][1]},{(void*)0,(void*)0,&l_158[1][1],(void*)0,(void*)0,&l_158[1][1],(void*)0}},{{&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1]},{&l_158[1][1],&l_158[2][1],&l_158[1][1],&l_158[1][1],&l_158[2][1],&l_158[1][1],&l_158[1][1]},{&l_158[2][1],(void*)0,&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],&l_158[2][1]},{&l_158[2][1],&l_158[1][1],&l_158[1][1],&l_158[2][1],&l_158[1][1],&l_158[1][1],&l_158[2][1]},{&l_158[3][0],(void*)0,&l_158[3][0],&l_158[3][0],&l_158[2][1],&l_158[3][0],&l_158[3][0]}},{{&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],(void*)0,&l_158[2][1]},{&l_158[2][1],&l_158[3][0],&l_158[3][0],(void*)0,&l_158[3][0],&l_158[3][0],&l_158[2][1]},{&l_158[1][1],&l_158[2][1],&l_158[1][1],&l_158[1][1],&l_158[2][1],&l_158[1][1],&l_158[1][1]},{&l_158[2][1],(void*)0,&l_158[2][1],(void*)0,&l_158[2][1],&l_158[2][1],&l_158[2][1]},{&l_158[2][1],&l_158[1][1],&l_158[1][1],&l_158[2][1],&l_158[1][1],&l_158[1][1],&l_158[2][1]}}};
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_166[i] = &g_45;
                    (*l_119) = ((l_160 = ((g_68[0] < (safe_sub_func_int8_t_s_s((p_54 && (((((*l_148) &= ((safe_unary_minus_func_int16_t_s(l_114[5])) || (safe_rshift_func_uint16_t_u_u(p_56, 5)))) || ((((((*l_120) = (safe_mod_func_uint32_t_u_u((+(safe_div_func_int32_t_s_s(((void*)0 != &g_149), (safe_lshift_func_int16_t_s_s(g_116, 13))))), l_157[0][4][0]))) < (-1L)) , (*l_120)) , &p_55) == &p_55)) > (**g_82)) & (*l_69))), 252UL))) | (-1L))) | 0x1B69L);
                    g_171 ^= (((**l_122) = (-1L)) != (((~((3L <= (g_85.f1 <= (g_164 == (void*)0))) < ((g_45++) & (safe_mul_func_uint8_t_u_u((g_85.f1 < p_56), l_109))))) && (*g_80)) > l_160));
                    (*l_119) = (((g_173 = &g_159) == (void*)0) , (-1L));
                    (*g_178) = l_174;
                }
            }
        }
        else
        { 
            int32_t *l_179 = &l_94;
            int32_t *l_180 = &l_160;
            int32_t *l_181 = &l_160;
            int32_t *l_182 = &l_93;
            int32_t *l_183 = &l_94;
            int32_t *l_184 = &l_94;
            int32_t *l_185 = &l_93;
            int32_t *l_186 = &l_160;
            int32_t *l_187 = &l_76;
            int32_t *l_189[7][7][2] = {{{&l_94,&l_93},{&l_94,&l_76},{&l_94,&l_94},{&l_76,&l_93},{(void*)0,(void*)0},{&l_94,&l_94},{&l_94,&l_94}},{{(void*)0,&l_94},{&l_94,&l_94},{&l_94,(void*)0},{(void*)0,&l_93},{&l_76,&l_94},{&l_94,&l_76},{&l_94,&l_93}},{{&l_94,&l_76},{&l_94,&l_94},{&l_76,&l_93},{(void*)0,(void*)0},{&l_94,&l_94},{&l_94,&l_94},{(void*)0,&l_94}},{{&l_94,&l_94},{&l_94,(void*)0},{(void*)0,&l_93},{&l_76,&l_94},{&l_94,&l_76},{&l_94,&l_93},{&l_94,&l_76}},{{&l_94,&l_94},{&l_76,&l_93},{(void*)0,(void*)0},{&l_94,&l_94},{&l_94,&l_94},{(void*)0,&l_94},{&l_94,&l_94}},{{&l_94,(void*)0},{(void*)0,&l_93},{&l_76,&l_94},{&l_94,&l_76},{&l_94,&l_93},{&l_94,&l_76},{&l_94,&l_94}},{{&l_76,&l_93},{(void*)0,(void*)0},{&l_94,&l_94},{&l_94,&l_94},{(void*)0,&l_94},{&l_94,&l_94},{&l_94,(void*)0}}};
            int i, j, k;
            l_190++;
            if ((l_93 |= (~g_194[1][0])))
            { 
                (*g_80) = p_54;
            }
            else
            { 
                int32_t l_195 = 0L;
                uint8_t **l_197 = &l_196[0];
                uint8_t *l_199 = &g_85.f1;
                uint8_t **l_198 = &l_199;
                (*l_181) = ((l_195 , ((*l_197) = l_196[0])) == ((*l_198) = &g_45));
            }
            if (l_114[2])
                break;
        }
        (*l_217) = ((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(65528UL, 12)), ((safe_add_func_uint64_t_u_u((safe_div_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s((safe_add_func_int64_t_s_s((~p_54), (((((&p_54 == &g_149) , g_85) , l_213[2][0]) != (((safe_lshift_func_int16_t_s_u(0xF9C2L, l_216)) , g_171) , l_213[2][0])) != 7UL))), 3)) != g_79), p_56)), p_56)) & g_117))) > g_194[0][0]);
        for (l_160 = 10; (l_160 >= 5); l_160--)
        { 
            int16_t *l_222 = &g_60[2];
            int16_t *l_224 = &g_79;
            int64_t **l_225 = (void*)0;
            int64_t **l_226 = &l_63;
            uint32_t *l_227 = (void*)0;
            uint32_t *l_228 = &g_229;
            uint32_t *l_230 = &g_231;
            int32_t *l_232 = &l_94;
            int8_t *l_252[5] = {&l_75[0],&l_75[0],&l_75[0],&l_75[0],&l_75[0]};
            int32_t l_257 = (-1L);
            int32_t l_258 = 2L;
            int32_t *l_274 = &l_76;
            int32_t *l_275 = &l_257;
            int32_t *l_276[2];
            int i;
            for (i = 0; i < 2; i++)
                l_276[i] = (void*)0;
            (*l_232) |= ((*l_217) = ((safe_mul_func_uint16_t_u_u(((l_222 == (l_224 = l_223)) | (((*l_226) = (void*)0) != (g_68[0] , &g_116))), (((*l_228) = 4294967295UL) != ((*l_230) = 0x096D4882L)))) ^ (-1L)));
            if (((((18446744073709551608UL <= (((l_75[0] || (safe_lshift_func_uint8_t_u_u(((~g_45) | ((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u(0xB8L, (g_43 = (safe_mul_func_uint8_t_u_u((++g_85.f1), (safe_div_func_int16_t_s_s((safe_add_func_int16_t_s_s(((((safe_sub_func_int32_t_s_s(0x7B4E91CAL, p_56)) | 4294967295UL) , (*l_232)) && g_194[1][0]), (*l_217))), (-4L)))))))) == (*g_80)), p_56)), (*l_232))) <= 9UL)), g_116))) < g_45) || 0x31L)) , p_54) && p_56) || (**g_82)))
            { 
                int32_t *l_255 = &l_66;
                int32_t *l_256[3][1][3] = {{{&l_93,&l_93,&l_93}},{{(void*)0,&l_160,(void*)0}},{{&l_93,&l_93,&l_93}}};
                int i, j, k;
                for (l_190 = 0; (l_190 != 32); l_190 = safe_add_func_int8_t_s_s(l_190, 4))
                { 
                    if (p_54)
                        break;
                }
                ++l_259[0];
                g_269 |= (g_268[3][0][0] ^= (safe_add_func_int8_t_s_s((((1UL || 0x5AL) & ((safe_add_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_s(((*l_255) = (g_194[1][0] = (&l_252[2] != (void*)0))), (*l_232))) , (p_56 ^ ((*l_228) ^= (((((((*l_255) ^ p_54) | (-5L)) > 0xC68B7B371797351ALL) > (*l_217)) > (**g_82)) ^ (*l_232))))) && g_229) , l_188[0]), p_56)) || 0x5E94L)) >= 0x2E38BFB48A0A5ABDLL), 0L)));
                (*l_232) ^= l_270;
                if ((*g_80))
                    break;
            }
            else
            { 
                uint32_t l_271 = 4294967289UL;
                l_271--;
            }
            --l_284[1];
            if ((**g_82))
                continue;
            (*g_82) = (*g_82);
        }
        return l_223;
    }
    return l_223;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_60[i], "g_60[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_79, "g_79", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_81[i], "g_81[i]", print_hash_value);

    }
    transparent_crc(g_85.f0, "g_85.f0", print_hash_value);
    transparent_crc(g_85.f1, "g_85.f1", print_hash_value);
    transparent_crc(g_85.f3, "g_85.f3", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_194[i][j], "g_194[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_268[i][j][k], "g_268[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_290, "g_290", print_hash_value);
    transparent_crc(g_297, "g_297", print_hash_value);
    transparent_crc(g_378, "g_378", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_424[i][j][k].f0, "g_424[i][j][k].f0", print_hash_value);
                transparent_crc(g_424[i][j][k].f1, "g_424[i][j][k].f1", print_hash_value);
                transparent_crc(g_424[i][j][k].f3, "g_424[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_469, "g_469", print_hash_value);
    transparent_crc(g_510, "g_510", print_hash_value);
    transparent_crc(g_561.f0, "g_561.f0", print_hash_value);
    transparent_crc(g_561.f1, "g_561.f1", print_hash_value);
    transparent_crc(g_561.f3, "g_561.f3", print_hash_value);
    transparent_crc(g_629.f0, "g_629.f0", print_hash_value);
    transparent_crc(g_629.f1, "g_629.f1", print_hash_value);
    transparent_crc(g_629.f3, "g_629.f3", print_hash_value);
    transparent_crc(g_641.f0, "g_641.f0", print_hash_value);
    transparent_crc(g_641.f1, "g_641.f1", print_hash_value);
    transparent_crc(g_641.f3, "g_641.f3", print_hash_value);
    transparent_crc(g_793, "g_793", print_hash_value);
    transparent_crc(g_898, "g_898", print_hash_value);
    transparent_crc(g_939, "g_939", print_hash_value);
    transparent_crc(g_973.f0, "g_973.f0", print_hash_value);
    transparent_crc(g_973.f1, "g_973.f1", print_hash_value);
    transparent_crc(g_973.f3, "g_973.f3", print_hash_value);
    transparent_crc(g_974.f0, "g_974.f0", print_hash_value);
    transparent_crc(g_974.f1, "g_974.f1", print_hash_value);
    transparent_crc(g_974.f3, "g_974.f3", print_hash_value);
    transparent_crc(g_997.f0, "g_997.f0", print_hash_value);
    transparent_crc(g_997.f1, "g_997.f1", print_hash_value);
    transparent_crc(g_997.f3, "g_997.f3", print_hash_value);
    transparent_crc(g_1027, "g_1027", print_hash_value);
    transparent_crc(g_1114.f0, "g_1114.f0", print_hash_value);
    transparent_crc(g_1114.f1, "g_1114.f1", print_hash_value);
    transparent_crc(g_1114.f3, "g_1114.f3", print_hash_value);
    transparent_crc(g_1180, "g_1180", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1246[i][j].f0, "g_1246[i][j].f0", print_hash_value);
            transparent_crc(g_1246[i][j].f1, "g_1246[i][j].f1", print_hash_value);
            transparent_crc(g_1246[i][j].f3, "g_1246[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_1275.f0, "g_1275.f0", print_hash_value);
    transparent_crc(g_1275.f1, "g_1275.f1", print_hash_value);
    transparent_crc(g_1275.f3, "g_1275.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1289[i][j][k], "g_1289[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1306, "g_1306", print_hash_value);
    transparent_crc(g_1428.f0, "g_1428.f0", print_hash_value);
    transparent_crc(g_1428.f1, "g_1428.f1", print_hash_value);
    transparent_crc(g_1428.f3, "g_1428.f3", print_hash_value);
    transparent_crc(g_1429.f0, "g_1429.f0", print_hash_value);
    transparent_crc(g_1429.f1, "g_1429.f1", print_hash_value);
    transparent_crc(g_1429.f3, "g_1429.f3", print_hash_value);
    transparent_crc(g_1467, "g_1467", print_hash_value);
    transparent_crc(g_1542, "g_1542", print_hash_value);
    transparent_crc(g_1579.f0, "g_1579.f0", print_hash_value);
    transparent_crc(g_1579.f1, "g_1579.f1", print_hash_value);
    transparent_crc(g_1579.f3, "g_1579.f3", print_hash_value);
    transparent_crc(g_1619, "g_1619", print_hash_value);
    transparent_crc(g_1654.f0, "g_1654.f0", print_hash_value);
    transparent_crc(g_1654.f1, "g_1654.f1", print_hash_value);
    transparent_crc(g_1654.f3, "g_1654.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1691[i][j].f0, "g_1691[i][j].f0", print_hash_value);
            transparent_crc(g_1691[i][j].f1, "g_1691[i][j].f1", print_hash_value);
            transparent_crc(g_1691[i][j].f3, "g_1691[i][j].f3", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1697[i].f0, "g_1697[i].f0", print_hash_value);
        transparent_crc(g_1697[i].f1, "g_1697[i].f1", print_hash_value);
        transparent_crc(g_1697[i].f3, "g_1697[i].f3", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1716[i].f0, "g_1716[i].f0", print_hash_value);
        transparent_crc(g_1716[i].f1, "g_1716[i].f1", print_hash_value);
        transparent_crc(g_1716[i].f3, "g_1716[i].f3", print_hash_value);

    }
    transparent_crc(g_1746, "g_1746", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1771[i], "g_1771[i]", print_hash_value);

    }
    transparent_crc(g_1794.f0, "g_1794.f0", print_hash_value);
    transparent_crc(g_1794.f1, "g_1794.f1", print_hash_value);
    transparent_crc(g_1794.f3, "g_1794.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1875[i], "g_1875[i]", print_hash_value);

    }
    transparent_crc(g_1876, "g_1876", print_hash_value);
    transparent_crc(g_1894, "g_1894", print_hash_value);
    transparent_crc(g_1998, "g_1998", print_hash_value);
    transparent_crc(g_2019, "g_2019", print_hash_value);
    transparent_crc(g_2073, "g_2073", print_hash_value);
    transparent_crc(g_2115.f0, "g_2115.f0", print_hash_value);
    transparent_crc(g_2115.f1, "g_2115.f1", print_hash_value);
    transparent_crc(g_2115.f3, "g_2115.f3", print_hash_value);
    transparent_crc(g_2116.f0, "g_2116.f0", print_hash_value);
    transparent_crc(g_2116.f1, "g_2116.f1", print_hash_value);
    transparent_crc(g_2116.f3, "g_2116.f3", print_hash_value);
    transparent_crc(g_2117.f0, "g_2117.f0", print_hash_value);
    transparent_crc(g_2117.f1, "g_2117.f1", print_hash_value);
    transparent_crc(g_2117.f3, "g_2117.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2118[i][j].f0, "g_2118[i][j].f0", print_hash_value);
            transparent_crc(g_2118[i][j].f1, "g_2118[i][j].f1", print_hash_value);
            transparent_crc(g_2118[i][j].f3, "g_2118[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_2119.f0, "g_2119.f0", print_hash_value);
    transparent_crc(g_2119.f1, "g_2119.f1", print_hash_value);
    transparent_crc(g_2119.f3, "g_2119.f3", print_hash_value);
    transparent_crc(g_2120.f0, "g_2120.f0", print_hash_value);
    transparent_crc(g_2120.f1, "g_2120.f1", print_hash_value);
    transparent_crc(g_2120.f3, "g_2120.f3", print_hash_value);
    transparent_crc(g_2121.f0, "g_2121.f0", print_hash_value);
    transparent_crc(g_2121.f1, "g_2121.f1", print_hash_value);
    transparent_crc(g_2121.f3, "g_2121.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
