// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f132f49d.c --- cctest case csmith_f132f49d (csmith seed 4046648477)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x48c27935 */
/* @exp_ticks 0xfe6 */
/* @sim_err 3.94 */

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

// Options:   -s 4046648477 -o /tmp/csmith_gen_ki64un4t/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   int32_t  f1;
   uint8_t  f2;
   const uint16_t  f3;
};

union U1 {
   uint32_t  f0;
   int16_t  f1;
};


static int32_t g_2 = 0xC75286E8L;
static struct S0 g_18 = {1L,4L,0xF7L,0x6FE6L};
static int32_t g_46 = 0L;
static int32_t g_72 = 0xABC45AFCL;
static uint32_t g_165[3][5] = {{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL},{0UL,0UL,0UL,0UL,0UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL}};



static uint32_t  func_1(void);
static int32_t  func_5(uint32_t  p_6, int32_t  p_7, int8_t  p_8);
static uint32_t  func_9(int16_t  p_10, uint16_t  p_11);
static uint32_t  func_14(struct S0  p_15, int16_t  p_16, uint16_t  p_17);




static uint32_t  func_1(void)
{ 
    int64_t l_19 = 0xB9193C1DE6FC6088LL;
    uint16_t l_170[1][5][4] = {{{65532UL,65535UL,65532UL,0xEDE3L},{0xD520L,0xAE17L,0xEDE3L,0xEDE3L},{65535UL,65535UL,0x30D9L,0xAE17L},{0xAE17L,0xD520L,0x30D9L,0xD520L},{65535UL,65532UL,0xEDE3L,0x30D9L}}};
    uint32_t l_175 = 1UL;
    struct S0 l_176 = {1L,-2L,0x96L,3UL};
    int i, j, k;
    for (g_2 = 0; (g_2 >= (-9)); g_2 = safe_sub_func_int8_t_s_s(g_2, 3))
    { 
        int8_t l_13 = 0x73L;
        int16_t l_159 = 0L;
        int32_t l_167[3][5][5] = {{{1L,0x93169C20L,0xF218DAE9L,0x93169C20L,1L},{0xA4FB355CL,(-1L),0x8FE63D49L,0xD26FA3AEL,0x7F07C662L},{0x93169C20L,0xF218DAE9L,0xA00D3CD3L,0x813BED6CL,1L},{0xF218DAE9L,(-1L),4L,0L,0xD26FA3AEL},{0xF9525C66L,0x813BED6CL,0x7F07C662L,0xD26FA3AEL,0x8FE63D49L}},{{0xD26FA3AEL,0xCC97E973L,0xA4FB355CL,0x15C06DEDL,1L},{4L,0xCC97E973L,0xCC97E973L,4L,0x93169C20L},{0x4DCE6FA7L,0x813BED6CL,0x8FE63D49L,0xF9525C66L,(-1L)},{1L,(-1L),0x56FFF882L,0x047E0269L,0xA4FB355CL},{0x15C06DEDL,0xF218DAE9L,1L,0xF9525C66L,0x56FFF882L}},{{0xCC97E973L,0L,1L,4L,(-1L)},{0x1F4DA1E4L,0x56FFF882L,0xEA376DD0L,0x15C06DEDL,0x15C06DEDL},{0x1F4DA1E4L,0xD7012D8CL,0x1F4DA1E4L,0xD26FA3AEL,(-3L)},{0xCC97E973L,0x1F4DA1E4L,0x047E0269L,0L,(-3L)},{0x15C06DEDL,0x8FE63D49L,(-3L),0x813BED6CL,(-1L)}}};
        int i, j, k;
        l_167[2][2][0] = func_5(func_9(((~(((l_13 = 0x9575L) , func_14(g_18, l_19, l_19)) , l_13)) ^ 0xFF0A8A3E14BFD0F7LL), l_159), g_2, l_19);
        for (l_19 = 23; (l_19 > (-6)); --l_19)
        { 
            g_46 = l_170[0][4][1];
        }
    }
    g_2 = (((safe_rshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s(((l_175 = (-10L)) == (l_176 , l_170[0][4][1])), g_46)), 5)) , 0x9A0EL) , g_165[2][2]);
    return g_165[2][2];
}



static int32_t  func_5(uint32_t  p_6, int32_t  p_7, int8_t  p_8)
{ 
    int16_t l_166 = 3L;
    g_46 = (0L ^ ((+p_6) > ((g_165[2][2] = (((safe_rshift_func_uint8_t_u_s(g_18.f0, ((~(g_72 || 0UL)) | g_18.f1))) <= p_8) < g_18.f2)) == 0x370DA035L)));
    return l_166;
}



static uint32_t  func_9(int16_t  p_10, uint16_t  p_11)
{ 
    int64_t l_160 = 3L;
    l_160 = 0x3605F433L;
    return g_46;
}



static uint32_t  func_14(struct S0  p_15, int16_t  p_16, uint16_t  p_17)
{ 
    int16_t l_20[1];
    int32_t l_23 = 0xF4B14151L;
    int64_t l_24 = 0xCD17CD9532955F1BLL;
    int32_t l_25 = 0xF0A64418L;
    int32_t l_47[3];
    int16_t l_48 = 5L;
    int32_t l_54 = (-10L);
    uint8_t l_117 = 0x75L;
    int i;
    for (i = 0; i < 1; i++)
        l_20[i] = 0L;
    for (i = 0; i < 3; i++)
        l_47[i] = 0x1ABD849EL;
    if (l_20[0])
    { 
        const struct S0 l_35 = {0x21L,-9L,9UL,0x0E26L};
        int32_t l_45 = 0xEB8A064FL;
        union U1 l_53 = {0x0C81CF0CL};
        int64_t l_79 = 1L;
        l_25 = (((((safe_add_func_int16_t_s_s((((((l_23 = (p_15 , (l_20[0] , 0x9B42C512DC6D0F06LL))) ^ 0xB9BA5E0B2F67AB6CLL) | g_18.f2) , g_18.f2) & l_20[0]), l_24)) , 65526UL) || 0L) | 8L) <= p_15.f3);
        l_48 = (safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int32_t_s((safe_div_func_int16_t_s_s(p_15.f3, (safe_mod_func_int8_t_s_s((l_47[1] = ((g_46 = (((((g_18.f2 = (l_23 = (safe_mod_func_uint32_t_u_u((l_35 , (safe_sub_func_uint64_t_u_u((((~0xF20BL) | (!(((((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u(((l_45 = (l_25 &= g_18.f1)) ^ 0xD2AD05B3B6AC8918LL))), p_16)), (-1L))) <= p_15.f3) && p_15.f2) >= g_2) , 0x437F0D30L))) & 0x3B8BL), l_24))), 1UL)))) , (-8L)) || g_18.f0) , p_15.f3) & l_35.f2)) ^ g_18.f3)), l_24)))))), 0x3E235BD6L));
        if (((g_2 >= 1UL) , ((((safe_lshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((((l_53 , p_15.f1) | (-1L)) , l_53.f1), g_18.f1)), 2)) & p_15.f3) >= l_48) ^ 0x0B35667BL)))
        { 
            int32_t l_73 = 1L;
            int32_t l_74 = 0x1DC8D5A9L;
            if (l_54)
            { 
                int32_t l_71 = 0x7760765AL;
                l_74 ^= (safe_mul_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((((((safe_div_func_int16_t_s_s(p_15.f1, (((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u(((safe_sub_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((g_72 = (l_23 = (l_71 || 0xF566449DL))), 5)) && ((0L | g_18.f2) < 0xB61232C2F6A78CD4LL)), l_73)), p_15.f2)) == p_17), g_18.f0)), l_71)) || 0xC38D1E6FA5B36276LL) && 0x825732E7CE9F33C7LL))) ^ g_18.f1) != g_18.f1) ^ 0x29L) & 0xBE65A1B20D9FD67DLL), 0xE844599546ADB2F3LL)) < 0x08C68BE14B93870ALL), p_15.f0));
                l_23 = (safe_sub_func_int16_t_s_s(g_18.f0, g_46));
            }
            else
            { 
                int16_t l_80 = 0x7A7CL;
                l_79 = (safe_lshift_func_int16_t_s_s(((p_15.f1 , g_18.f3) ^ ((((l_73 |= 3L) > (0x120DL != g_2)) != (-1L)) != 0x56ECL)), g_18.f1));
                l_80 = l_74;
            }
            for (l_54 = 0; (l_54 <= (-21)); l_54--)
            { 
                uint8_t l_95 = 0xE4L;
                int32_t l_113 = (-1L);
                l_25 = 0x6E8DA2FBL;
                l_23 = ((safe_mod_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(((safe_div_func_int32_t_s_s((l_74 |= ((safe_mul_func_int8_t_s_s((8UL == ((safe_mod_func_int64_t_s_s((safe_add_func_int16_t_s_s((p_16 , l_95), (!((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(g_2, g_18.f1)), p_15.f1)) , p_15.f2)))), 3UL)) , g_18.f3)), 0x67L)) , 4L)), g_18.f2)) >= g_72), l_20[0])), 1L)) ^ l_53.f1);
                l_113 &= ((((((safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s((-6L), p_15.f2)), (((safe_sub_func_int64_t_s_s(0x5AFA80DD4D5FF68FLL, (safe_mul_func_uint16_t_u_u(((safe_unary_minus_func_int8_t_s((+(safe_lshift_func_uint8_t_u_s((p_15.f3 || g_18.f2), 3))))) != l_23), l_73)))) != l_74) , g_2))) | 0x0FL) != l_95) & p_16) > l_74) & 0x10901DBAL);
            }
            l_54 = (l_23 , (!(-9L)));
        }
        else
        { 
            g_46 |= (safe_add_func_uint8_t_u_u(l_117, (p_15.f1 != (((((l_35.f1 <= l_20[0]) < 0xB75AD7167286844ALL) & l_35.f2) >= g_18.f1) & p_15.f0))));
        }
    }
    else
    { 
        int8_t l_125 = 0x8BL;
        g_46 = (0x2EE2B1DE1D06BD4ELL || (safe_mod_func_uint64_t_u_u((+((g_18.f3 < (l_54 , ((safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((0x96L == 249UL) < p_15.f2), l_125)) | p_15.f0), p_16)) ^ 4L))) | g_18.f3)), 0x25E376B268717530LL)));
        l_25 = (0UL == ((safe_lshift_func_uint16_t_u_s(((safe_div_func_uint32_t_u_u(((p_15.f2 = (8L >= l_125)) , p_15.f2), l_125)) && g_18.f0), 7)) != p_15.f0));
        for (l_23 = 0; (l_23 == 0); ++l_23)
        { 
            const uint16_t l_136 = 65534UL;
            g_46 = ((((((safe_add_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(l_136, ((safe_add_func_int64_t_s_s((g_46 , l_125), (safe_mul_func_int16_t_s_s((p_16 = (safe_div_func_uint16_t_u_u((((p_15.f1 & p_15.f2) < 0xF76F4719CE8E1B62LL) & p_17), p_15.f0))), g_72)))) ^ l_125))) && p_15.f1) < 0x0D44C9C8L), p_15.f3)) & g_18.f1) > p_17) && g_46) ^ l_125) && p_15.f2);
            g_46 &= (((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((g_18.f1 > (g_18.f0 |= ((safe_rshift_func_uint8_t_u_u(((l_136 == (safe_div_func_uint16_t_u_u(0x6CCDL, g_72))) != l_136), p_17)) ^ 0xC82FA94D6089050ELL))), l_125)), l_136)) || g_72) <= p_15.f2);
            if ((((safe_mul_func_uint16_t_u_u((l_136 < ((safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((-9L) && (0x8D392A8A950BD7AELL & p_15.f1)), g_18.f2)), l_136)) <= l_125)), 0x3EFBL)) & 0UL) == p_15.f3))
            { 
                if (l_125)
                    break;
            }
            else
            { 
                return g_18.f2;
            }
        }
    }
    return p_15.f1;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    transparent_crc(g_18.f2, "g_18.f2", print_hash_value);
    transparent_crc(g_18.f3, "g_18.f3", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_165[i][j], "g_165[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
