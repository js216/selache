// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b5a76c54.c --- cctest case csmith_b5a76c54 (csmith seed 3047648340)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x824fb2e3 */
/* @exp_ticks 0x2da9 */
/* @sim_err 6050 */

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

// Options:   -s 3047648340 -o /tmp/csmith_gen_dancj7wq/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint16_t  f1;
   int64_t  f2;
};

union U1 {
   int16_t  f0;
   int8_t * const  f1;
   int32_t  f2;
};


static int32_t g_4[2] = {6L,6L};
static const int8_t g_18 = (-1L);
static int8_t g_39 = 0x4FL;
static int8_t g_41[2][6] = {{0x45L,0xF1L,0xF1L,0x45L,0xF1L,0xF1L},{0x45L,0xF1L,0xF1L,0x45L,0xF1L,0xF1L}};
static uint16_t g_46 = 65533UL;
static int16_t g_63 = 0xDB63L;
static int32_t g_74 = 0x4A8988EDL;
static uint32_t g_76 = 0x3EF28F0EL;
static int64_t g_79[7][6] = {{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)},{(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)}};
static int32_t g_82 = (-6L);
static uint8_t g_83 = 0UL;
static int32_t g_86[6][4][4] = {{{5L,(-9L),5L,(-1L)},{0x37402B88L,5L,0xF3843C9DL,0x9F656345L},{0x5F52D295L,0x739219ECL,0x9F656345L,5L},{(-4L),0xD1B8438CL,0x9F656345L,0xC718FE3BL}},{{0x5F52D295L,(-4L),0xF3843C9DL,(-10L)},{0x37402B88L,1L,5L,5L},{5L,5L,1L,0x37402B88L},{(-10L),0xF3843C9DL,(-4L),0x5F52D295L}},{{0xC718FE3BL,0x9F656345L,0xD1B8438CL,(-4L)},{5L,0x9F656345L,0x739219ECL,0x5F52D295L},{0x9F656345L,0xF3843C9DL,5L,0x37402B88L},{(-1L),5L,(-9L),5L}},{{0x001377BCL,1L,0x5F52D295L,(-10L)},{1L,(-4L),0L,0xC718FE3BL},{(-9L),0xD1B8438CL,0x936EFE45L,5L},{(-9L),0x739219ECL,0L,0x9F656345L}},{{1L,5L,0x5F52D295L,(-1L)},{0x001377BCL,(-9L),(-9L),0x001377BCL},{(-1L),0x5F52D295L,5L,1L},{0x9F656345L,0L,0x739219ECL,(-9L)}},{{5L,0x936EFE45L,0xD1B8438CL,(-9L)},{0xC718FE3BL,0L,(-4L),1L},{(-10L),0x5F52D295L,1L,0x001377BCL},{5L,(-9L),5L,(-1L)}}};
static uint64_t g_112 = 0UL;
static int32_t g_141 = (-3L);
static int32_t *g_180 = (void*)0;
static int16_t * const *g_183 = (void*)0;
static struct S0 g_207[1] = {{0xFB6B91A3L,0xCEC1L,0L}};
static struct S0 *g_228[2][3] = {{&g_207[0],&g_207[0],&g_207[0]},{&g_207[0],&g_207[0],&g_207[0]}};
static struct S0 **g_227 = &g_228[0][2];
static union U1 g_271 = {0xF0F1L};
static const int32_t *g_364 = (void*)0;
static uint32_t *g_380 = &g_76;
static int8_t *g_512 = (void*)0;
static int8_t **g_511 = &g_512;
static const int8_t *g_514 = &g_41[1][5];
static const int8_t **g_513 = &g_514;
static uint16_t * const g_588 = &g_46;
static uint16_t * const *g_587[2][1][3] = {{{&g_588,&g_588,&g_588}},{{(void*)0,(void*)0,(void*)0}}};
static const uint64_t **g_627[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint8_t g_651[5][1] = {{254UL},{4UL},{254UL},{4UL},{254UL}};
static int8_t g_678 = 0xD6L;
static uint32_t g_700[6][2] = {{2UL,2UL},{2UL,2UL},{2UL,2UL},{2UL,2UL},{2UL,2UL},{2UL,2UL}};
static int16_t g_820[6][4][7] = {{{0xDB28L,(-1L),(-10L),9L,0L,0xE3BBL,0x2854L},{(-2L),0x0D4EL,(-9L),(-1L),0x9633L,0x88FAL,0x0D4EL},{0x88FAL,0x776EL,(-1L),(-1L),0xBAC1L,0xEE1EL,1L},{(-9L),0xB24BL,0x045AL,(-1L),(-8L),0x89FFL,0x79C9L}},{{1L,0L,0xEF4CL,0x5F53L,0L,0x776EL,0x79C9L},{0xDB28L,(-9L),0x9633L,0xE3BBL,0x79C9L,0xDB28L,1L},{0L,0x1B87L,1L,0xAA7AL,(-10L),0x0D4EL,0x0D4EL},{0xF69DL,0x89FFL,0x4FB4L,0x89FFL,0x9633L,1L,9L}},{{0x5F53L,0x88FAL,4L,0xD8B6L,0xE3BBL,0xAA7AL,0x1B87L},{0xDB28L,0x02B5L,2L,0L,0L,0xD8B6L,0xF69DL},{0x5F53L,0xD8B6L,0x89FFL,(-1L),0x02B5L,4L,0xDB28L},{0x9633L,1L,0xE3BBL,0x66ECL,0L,(-9L),(-1L)}},{{1L,(-2L),(-1L),0x89FFL,1L,0x2854L,0xE3BBL},{4L,0x5869L,6L,0xDD7BL,0x045AL,0xDB0DL,(-2L)},{0xDD7BL,0x5869L,2L,0x79C9L,0x88FAL,0L,0x5869L},{4L,(-2L),0L,(-1L),0x0E5AL,(-1L),0xDD7BL}},{{(-1L),1L,0L,0xDA92L,0L,1L,(-1L)},{(-1L),0xD8B6L,(-7L),0xE3BBL,(-10L),1L,0L},{4L,0x02B5L,0xDB0DL,(-9L),0L,4L,0xEE1EL},{9L,0x88FAL,(-7L),0L,0L,0L,0x5869L}},{{(-1L),0x89FFL,0L,6L,0x1B87L,0xEF4CL,9L},{(-1L),(-9L),0L,0x66ECL,0xE3BBL,1L,0x9633L},{(-1L),0L,2L,0xDB28L,0x2854L,0x776EL,0L},{0x5F53L,(-1L),6L,0xDB28L,0L,4L,0x0D4EL}}};
static const uint64_t *g_901 = &g_112;
static int8_t ***g_914 = &g_511;
static int32_t **g_955 = &g_180;
static int32_t ***g_954 = &g_955;
static int32_t g_974 = (-7L);
static int32_t * const g_973 = &g_974;
static int32_t * const *g_972 = &g_973;
static uint32_t g_1019 = 0xFE25C3F1L;
static int16_t **** const g_1023 = (void*)0;
static int8_t g_1037 = 8L;
static int32_t *****g_1054 = (void*)0;
static int16_t * const ****g_1068 = (void*)0;
static int32_t g_1123 = 0x1A13D3C2L;
static uint32_t g_1202 = 0x23DB8AEDL;
static uint16_t g_1272 = 0x4057L;
static uint64_t g_1289 = 1UL;
static uint64_t *g_1294 = &g_1289;
static uint64_t **g_1293 = &g_1294;
static uint64_t ***g_1292[1] = {&g_1293};
static uint64_t ****g_1291 = &g_1292[0];
static uint64_t *****g_1290 = &g_1291;
static int16_t g_1319 = 0x6376L;
static int32_t g_1341 = 0xDAA21BBBL;
static int16_t *g_1346 = &g_271.f0;
static int16_t **g_1345[7] = {&g_1346,&g_1346,&g_1346,&g_1346,&g_1346,&g_1346,&g_1346};
static int16_t ***g_1344 = &g_1345[3];
static int16_t ****g_1343 = &g_1344;
static const uint32_t * const **g_1487 = (void*)0;
static const uint32_t * const ***g_1486[2][2][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
static uint16_t g_1530 = 0x1672L;
static uint32_t g_1594 = 0x4C2635D0L;
static int64_t g_1722 = 0x68211F29958AFA4BLL;
static uint8_t *g_1827 = &g_651[1][0];
static uint8_t **g_1826 = &g_1827;
static uint32_t g_1858 = 0UL;
static uint8_t g_1875[1] = {0x40L};
static int64_t g_1905 = 0xEED6F1ADC05127DCLL;



static uint8_t  func_1(void);
static int32_t  func_5(const int8_t * p_6, struct S0  p_7);
static const int8_t * func_8(int8_t  p_9, int8_t * p_10, int32_t * p_11, uint16_t  p_12, int8_t * p_13);
static struct S0  func_14(const int8_t * p_15, uint8_t  p_16);
static int32_t * const  func_21(int32_t * p_22, int32_t * p_23, uint16_t  p_24, uint8_t  p_25, int64_t  p_26);
static int32_t * func_28(int16_t  p_29, uint8_t  p_30, int32_t * p_31);
static int16_t  func_32(int8_t  p_33, int8_t * p_34, const int32_t  p_35, int16_t  p_36, int32_t  p_37);
static int16_t  func_49(int8_t * p_50, uint16_t * p_51, int32_t  p_52, uint64_t  p_53, int32_t * p_54);




static uint8_t  func_1(void)
{ 
    uint16_t l_2[3];
    int32_t *l_3[1][7];
    const int8_t *l_17 = &g_18;
    int8_t *l_1864 = &g_1037;
    struct S0 l_1894[5][5][1] = {{{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{2UL,65533UL,-1L}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{18446744073709551610UL,0x6420L,0x4B8E3608483F23CDLL}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}}},{{{2UL,65533UL,-1L}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{18446744073709551610UL,0x6420L,0x4B8E3608483F23CDLL}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{2UL,65533UL,-1L}}},{{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{18446744073709551610UL,0x6420L,0x4B8E3608483F23CDLL}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{2UL,65533UL,-1L}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}}},{{{18446744073709551610UL,0x6420L,0x4B8E3608483F23CDLL}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{2UL,65533UL,-1L}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{18446744073709551610UL,0x6420L,0x4B8E3608483F23CDLL}}},{{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{2UL,65533UL,-1L}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}},{{18446744073709551610UL,0x6420L,0x4B8E3608483F23CDLL}},{{0x4F1188EFL,65534UL,0x07F07E130BBC1545LL}}}};
    int8_t ***l_1927 = (void*)0;
    uint64_t l_1931 = 3UL;
    struct S0 **l_1932 = (void*)0;
    int16_t l_1943 = 0x7CC1L;
    uint32_t l_1964 = 0x8513FB5CL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_2[i] = 65535UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
            l_3[i][j] = &g_4[1];
    }
    g_4[1] = l_2[2];
lbl_1938:
    if (((g_1905 = ((**g_972) = func_5(func_8((func_14(l_17, g_4[1]) , (safe_sub_func_uint32_t_u_u(((((l_3[0][1] != (void*)0) , (*g_954)) != ((~(((safe_mul_func_uint8_t_u_u((*g_1827), 0UL)) < 2UL) , 0xA302F41669A75280LL)) , &l_3[0][0])) != 9L), (**g_972)))), l_1864, (**g_954), (*g_588), l_1864), l_1894[4][3][0]))) , (*g_973)))
    { 
        struct S0 l_1906 = {0UL,0x97F5L,8L};
        struct S0 *l_1907 = &l_1906;
        (*l_1907) = (l_1894[4][3][0] = (((**g_227) = l_1906) , l_1906));
    }
    else
    { 
        uint32_t l_1918 = 0x998A7ABEL;
        uint32_t *l_1928 = &g_700[2][0];
        uint32_t *l_1929 = (void*)0;
        uint32_t *l_1930 = &g_1594;
        uint16_t l_1933 = 0x787EL;
        int64_t l_1934 = 0x07607AB1E4C86883LL;
        int32_t l_1935[7][7][3] = {{{0x7C10F2B3L,0x500B44A4L,0x3267DE9CL},{(-1L),0L,(-7L)},{1L,0x8C9EF37FL,0xBECD836DL},{(-2L),0x7C9E92CEL,0x285AF090L},{0xCC90675DL,2L,1L},{1L,1L,(-1L)},{1L,0xBECD836DL,(-7L)}},{{3L,3L,0xCC90675DL},{(-7L),(-1L),0x3267DE9CL},{0x500B44A4L,(-2L),0xB829BAEAL},{0xBECD836DL,0xB829BAEAL,0x7C9E92CEL},{0xCC90675DL,0x500B44A4L,0xB829BAEAL},{(-10L),0xC392C256L,0x3267DE9CL},{0x3267DE9CL,0x65DB6FC4L,0xCC90675DL}},{{0L,0x3267DE9CL,(-7L)},{2L,0x19B367ACL,(-1L)},{(-1L),0x19B367ACL,1L},{(-10L),0x3267DE9CL,(-10L)},{(-1L),0x65DB6FC4L,0x19B367ACL},{0x7C10F2B3L,0xC392C256L,1L},{0x5354DE61L,0x500B44A4L,2L}},{{0x19B367ACL,0xB829BAEAL,0xE74F1589L},{0x5354DE61L,(-2L),0L},{0x7C10F2B3L,(-1L),0xC392C256L},{(-1L),3L,1L},{(-10L),0xBECD836DL,0x65DB6FC4L},{(-1L),1L,0x65DB6FC4L},{2L,1L,1L}},{{0L,0x5354DE61L,0xC392C256L},{0x3267DE9CL,0xA2763009L,0L},{(-10L),0x8C9EF37FL,0xE74F1589L},{0xCC90675DL,(-1L),2L},{0xBECD836DL,0x8C9EF37FL,1L},{0x500B44A4L,0xA2763009L,0x19B367ACL},{(-7L),0x5354DE61L,(-10L)}},{{3L,1L,1L},{1L,1L,(-1L)},{1L,0xBECD836DL,(-7L)},{3L,3L,0xCC90675DL},{(-7L),(-1L),0x3267DE9CL},{0x500B44A4L,(-2L),0xB829BAEAL},{0xBECD836DL,0xB829BAEAL,0x7C9E92CEL}},{{0xCC90675DL,0x500B44A4L,0xB829BAEAL},{(-10L),0xC392C256L,0x3267DE9CL},{0x3267DE9CL,0x65DB6FC4L,0xCC90675DL},{0L,0x3267DE9CL,(-7L)},{2L,0x19B367ACL,(-1L)},{(-1L),0x19B367ACL,1L},{(-10L),0x3267DE9CL,(-10L)}}};
        int i, j, k;
        l_1935[0][3][1] |= (safe_sub_func_int8_t_s_s(((4UL && (-1L)) , (~(safe_mod_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((((safe_rshift_func_uint16_t_u_s((!l_1918), 12)) >= (safe_lshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s((l_1918 , ((**g_972) ^ ((*g_380) &= (safe_rshift_func_uint8_t_u_u(l_1918, 0))))), (((((safe_rshift_func_uint8_t_u_s((((*l_1930) = ((*l_1928) = ((l_1927 != &g_513) >= (*g_973)))) < l_1918), l_1918)) & l_1931) <= (**g_1826)) , (void*)0) == l_1932))) == l_1918), 10))) , l_1918) , 18446744073709551615UL) || 0xF9B5142DB11BC331LL), 9UL)), l_1933)))), l_1934));
        if (l_1934)
            goto lbl_1938;
        for (g_39 = 5; (g_39 != (-28)); g_39 = safe_sub_func_int64_t_s_s(g_39, 1))
        { 
            (*g_955) = (*g_955);
        }
    }
    for (g_1123 = 0; (g_1123 <= 10); g_1123 = safe_add_func_int32_t_s_s(g_1123, 4))
    { 
        int8_t l_1941 = 0x96L;
        int32_t l_1942 = 0L;
        uint64_t l_1944 = 18446744073709551615UL;
        struct S0 l_1963 = {0x5FDA2F0CL,65535UL,0x9116033531110E76LL};
        l_1944--;
        if ((*g_973))
            break;
        (**g_954) = (l_1941 , &l_1942);
    }
    ++l_1964;
    return (*g_1827);
}



static int32_t  func_5(const int8_t * p_6, struct S0  p_7)
{ 
    int32_t *l_1895 = &g_271.f2;
    int32_t l_1896 = 0x3F53FF41L;
    int32_t l_1897 = 0x297D9B05L;
    int32_t l_1898[7][2][1] = {{{0xF6CDCEDFL},{(-10L)}},{{0xF6CDCEDFL},{(-10L)}},{{0xF6CDCEDFL},{(-10L)}},{{0xF6CDCEDFL},{(-10L)}},{{0xF6CDCEDFL},{(-10L)}},{{0xF6CDCEDFL},{(-10L)}},{{0xF6CDCEDFL},{(-10L)}}};
    int32_t *l_1899 = (void*)0;
    int32_t *l_1900 = (void*)0;
    int32_t *l_1901[1][6];
    uint64_t l_1902 = 18446744073709551614UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
            l_1901[i][j] = &g_4[1];
    }
    (*l_1895) = ((**g_972) = p_7.f2);
    l_1902--;
    return (*g_973);
}



static const int8_t * func_8(int8_t  p_9, int8_t * p_10, int32_t * p_11, uint16_t  p_12, int8_t * p_13)
{ 
    uint64_t ****l_1869[5] = {&g_1292[0],&g_1292[0],&g_1292[0],&g_1292[0],&g_1292[0]};
    int32_t l_1880 = 0xD1C5EABEL;
    int32_t l_1881 = (-9L);
    int32_t *l_1882 = (void*)0;
    int32_t *l_1883 = &g_4[1];
    int32_t *l_1884 = &g_271.f2;
    int32_t *l_1885 = &g_141;
    int32_t *l_1886 = &g_271.f2;
    int32_t *l_1887 = &g_82;
    int32_t *l_1888 = &g_4[0];
    int32_t *l_1889[6][2][1] = {{{&g_82},{&g_4[0]}},{{&g_82},{&g_4[0]}},{{&g_82},{&g_4[0]}},{{&g_82},{&g_4[0]}},{{&g_82},{&g_4[0]}},{{&g_82},{&g_4[0]}}};
    uint32_t l_1890 = 1UL;
    const int8_t *l_1893 = &g_41[1][5];
    int i, j, k;
    (**g_954) = p_11;
    for (g_83 = 0; (g_83 <= 53); g_83 = safe_add_func_int64_t_s_s(g_83, 7))
    { 
        int32_t l_1874 = (-4L);
        (*g_973) |= (safe_lshift_func_int16_t_s_s(((*g_1290) != l_1869[4]), (safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(l_1874, 12)), (((0x69D2L || (g_1875[0] = (((*g_380) = (*g_380)) & 0xAA9F7D09L))) | (((safe_div_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_s((l_1880 | l_1880), 11)) & l_1874), 9UL)) || l_1880) ^ l_1880)) < (*g_588))))));
    }
    l_1890--;
    return l_1893;
}



static struct S0  func_14(const int8_t * p_15, uint8_t  p_16)
{ 
    int32_t *l_27 = &g_4[1];
    int8_t *l_40 = &g_41[1][5];
    int16_t *l_1644 = &g_820[2][3][0];
    int32_t l_1651[4][3][6] = {{{0xB2989101L,(-1L),0x140489ACL,0L,0xAD3260F4L,0xB2989101L},{4L,(-1L),0L,4L,0L,4L},{4L,0L,4L,0L,(-1L),4L}},{{0xB2989101L,0xAD3260F4L,0L,0x140489ACL,(-1L),0xB2989101L},{0L,0L,0x140489ACL,0L,0xB2989101L,0xD1B0C0CFL},{0x7366587BL,4L,0L,0xD1B0C0CFL,0L,0x7366587BL}},{{1L,4L,0xD1B0C0CFL,1L,0xB2989101L,1L},{1L,0xB2989101L,1L,0xD1B0C0CFL,4L,1L},{0x7366587BL,0L,0xD1B0C0CFL,0L,4L,0x7366587BL}},{{0xD1B0C0CFL,0xB2989101L,0L,0L,0xB2989101L,0xD1B0C0CFL},{0x7366587BL,4L,0L,0xD1B0C0CFL,0L,0x7366587BL},{1L,4L,0xD1B0C0CFL,1L,0xB2989101L,1L}}};
    struct S0 l_1667 = {0xAD175F9CL,0x08B7L,0L};
    int16_t l_1688 = (-9L);
    int64_t l_1696 = 0x068F9F5EE7A67E8CLL;
    uint32_t l_1723 = 0x916E6972L;
    int32_t l_1738 = 0xAA8F42A3L;
    int8_t ***l_1844 = &g_511;
    int i, j, k;
    for (p_16 = (-4); (p_16 != 10); p_16 = safe_add_func_uint32_t_u_u(p_16, 1))
    { 
        int8_t *l_38[4][4][1] = {{{&g_39},{&g_39},{&g_39},{(void*)0}},{{&g_39},{&g_39},{&g_39},{&g_39}},{{&g_39},{(void*)0},{&g_39},{&g_39}},{{&g_39},{&g_39},{&g_39},{(void*)0}}};
        int32_t l_44 = 0L;
        uint16_t *l_45 = &g_46;
        int32_t **l_1643 = &l_27;
        int16_t l_1654 = 0xFD57L;
        int32_t l_1658 = 0x5457DB9CL;
        int32_t l_1660 = (-9L);
        int32_t l_1697 = 0L;
        int32_t l_1698[4][3] = {{7L,7L,7L},{2L,2L,2L},{7L,7L,7L},{2L,2L,2L}};
        uint32_t *l_1706 = &g_207[0].f0;
        uint32_t ** const l_1705 = &l_1706;
        uint16_t l_1755 = 0UL;
        int i, j, k;
    }
    for (g_1019 = 0; (g_1019 == 59); g_1019 = safe_add_func_int32_t_s_s(g_1019, 9))
    { 
        int8_t l_1799[7];
        const uint16_t l_1821 = 0xE71BL;
        int32_t l_1835 = 0x727E9EFAL;
        int32_t l_1840 = 0x1498FD88L;
        int i;
        for (i = 0; i < 7; i++)
            l_1799[i] = 0L;
        (*l_27) = (safe_lshift_func_uint8_t_u_u(g_4[1], 0));
        for (g_112 = 0; (g_112 >= 44); ++g_112)
        { 
            uint8_t l_1762 = 250UL;
            int64_t *l_1767 = &g_79[5][2];
            int32_t l_1798 = 1L;
            int16_t l_1800 = 0xB96AL;
            uint32_t l_1819 = 1UL;
            int8_t l_1834 = 1L;
        }
    }
    for (g_82 = 0; (g_82 > 24); g_82 = safe_add_func_int32_t_s_s(g_82, 4))
    { 
        int8_t ****l_1845 = &l_1844;
        int32_t l_1846 = 0x4629713FL;
        int32_t l_1849 = (-1L);
        int16_t ** const *l_1852[1][6] = {{&g_1345[2],&g_1345[2],(void*)0,&g_1345[2],&g_1345[2],(void*)0}};
        uint8_t *l_1856[7][6] = {{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83}};
        int32_t l_1857[3][6];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 6; j++)
                l_1857[i][j] = 0x7DC53728L;
        }
        (*l_1845) = l_1844;
        l_1846 = (*l_27);
        g_1858 |= (safe_mul_func_int8_t_s_s((l_1849 || (safe_mod_func_uint32_t_u_u((((((*l_27) , l_1852[0][4]) == (*g_1343)) >= (((*****g_1290) = (safe_lshift_func_int8_t_s_s(((~((65531UL ^ (*l_27)) || (l_1846 = (((l_1849 = ((*g_1827) = (p_16 = 1UL))) > l_1846) <= 0x92L)))) ^ l_1857[1][2]), (*p_15)))) | l_1857[1][2])) != (*l_27)), 4294967295UL))), l_1857[1][2]));
        if (l_1857[0][1])
            continue;
        (**g_227) = (**g_227);
    }
    return l_1667;
}



static int32_t * const  func_21(int32_t * p_22, int32_t * p_23, uint16_t  p_24, uint8_t  p_25, int64_t  p_26)
{ 
    int32_t * const *l_971 = (void*)0;
    uint8_t *l_989 = (void*)0;
    int16_t *l_991 = &g_63;
    int16_t ** const l_990 = &l_991;
    int32_t l_992 = 0x4611A039L;
    struct S0 l_993 = {18446744073709551615UL,1UL,1L};
    int32_t ****l_994 = &g_954;
    int32_t ****l_996 = &g_954;
    int32_t l_1011[7] = {0L,0L,0L,0L,0L,0L,0L};
    uint64_t *l_1046 = &g_112;
    uint64_t **l_1045 = &l_1046;
    uint64_t ***l_1044[1];
    uint16_t l_1077 = 7UL;
    uint8_t l_1098 = 1UL;
    uint32_t l_1130[4];
    const struct S0 *l_1165 = &g_207[0];
    const struct S0 **l_1164[4];
    int16_t l_1185 = (-5L);
    const uint8_t l_1194 = 1UL;
    int32_t *l_1213 = &g_86[4][1][1];
    int64_t l_1214 = 0xF5AB7F9FF158C574LL;
    int8_t l_1215 = (-9L);
    int32_t l_1216 = 1L;
    int64_t l_1221 = (-2L);
    int32_t l_1224 = 3L;
    uint16_t l_1228 = 0x270AL;
    uint8_t l_1242[7] = {0x21L,0x21L,0x21L,0x21L,0x21L,0x21L,0x21L};
    const uint32_t * const l_1245[6] = {&g_700[2][0],&g_700[2][0],&g_700[2][0],&g_700[2][0],&g_700[2][0],&g_700[2][0]};
    uint8_t l_1246 = 0UL;
    uint8_t l_1273 = 1UL;
    uint32_t l_1276 = 0xFFE6905AL;
    uint64_t ****l_1280 = &l_1044[0];
    uint64_t *****l_1279 = &l_1280;
    int16_t l_1285 = 1L;
    uint32_t l_1286 = 0UL;
    uint16_t * const *l_1287[1][5] = {{&g_588,&g_588,&g_588,&g_588,&g_588}};
    int8_t l_1288 = 5L;
    int16_t l_1295[1][7][6] = {{{0xE967L,0xE967L,(-5L),0x51F2L,0xA5CFL,0x935FL},{0x66BBL,(-5L),1L,0x935FL,1L,(-5L)},{0x51F2L,0x66BBL,1L,0x0C92L,0xE967L,0x935FL},{0xBCA3L,0x0C92L,(-5L),(-5L),0x0C92L,0xBCA3L},{(-5L),0x0C92L,0xBCA3L,(-7L),0xE967L,1L},{1L,0x66BBL,0x51F2L,0x66BBL,1L,0x0C92L},{1L,(-5L),0x66BBL,(-7L),0xA5CFL,0xA5CFL}}};
    int8_t l_1303 = (-5L);
    int8_t **l_1307 = &g_512;
    int32_t l_1315 = (-2L);
    uint64_t ****l_1316 = (void*)0;
    uint32_t l_1324[7][6][2] = {{{0x755D6D05L,18446744073709551608UL},{18446744073709551608UL,18446744073709551615UL},{0x755D6D05L,18446744073709551614UL},{0x755D6D05L,18446744073709551615UL},{0x0F6CE1ABL,0x0F6CE1ABL},{18446744073709551615UL,0x755D6D05L}},{{18446744073709551614UL,0x755D6D05L},{18446744073709551615UL,0x0F6CE1ABL},{0x0F6CE1ABL,18446744073709551615UL},{0x755D6D05L,18446744073709551614UL},{0x755D6D05L,18446744073709551615UL},{0x0F6CE1ABL,0x0F6CE1ABL}},{{18446744073709551615UL,0x755D6D05L},{18446744073709551614UL,0x755D6D05L},{18446744073709551615UL,0x0F6CE1ABL},{0x0F6CE1ABL,18446744073709551615UL},{0x755D6D05L,18446744073709551614UL},{0x755D6D05L,18446744073709551615UL}},{{0x0F6CE1ABL,0x0F6CE1ABL},{18446744073709551615UL,0x755D6D05L},{18446744073709551614UL,0x755D6D05L},{18446744073709551615UL,0x0F6CE1ABL},{0x0F6CE1ABL,18446744073709551615UL},{0x755D6D05L,18446744073709551614UL}},{{0x755D6D05L,18446744073709551615UL},{0x0F6CE1ABL,0x0F6CE1ABL},{18446744073709551615UL,0x755D6D05L},{18446744073709551614UL,0x755D6D05L},{18446744073709551615UL,0x0F6CE1ABL},{0x0F6CE1ABL,18446744073709551615UL}},{{0x755D6D05L,18446744073709551614UL},{0x755D6D05L,18446744073709551615UL},{0x0F6CE1ABL,0x0F6CE1ABL},{18446744073709551615UL,0x755D6D05L},{18446744073709551614UL,0x755D6D05L},{18446744073709551615UL,0x0F6CE1ABL}},{{0x0F6CE1ABL,18446744073709551615UL},{0x755D6D05L,18446744073709551614UL},{0x755D6D05L,18446744073709551615UL},{0x0F6CE1ABL,0x0F6CE1ABL},{18446744073709551615UL,0x755D6D05L},{18446744073709551614UL,0x755D6D05L}}};
    uint8_t l_1330[3];
    int32_t l_1339 = (-1L);
    uint16_t l_1349 = 8UL;
    uint64_t ** const *l_1354 = &l_1045;
    uint64_t ** const **l_1353 = &l_1354;
    int32_t l_1359[1];
    int64_t *l_1368 = &l_1221;
    int32_t l_1369 = 1L;
    uint16_t l_1380[3];
    int8_t l_1384 = (-1L);
    int32_t *l_1396[6][1][1];
    const uint64_t l_1400 = 18446744073709551608UL;
    int64_t l_1421 = (-3L);
    uint64_t l_1422 = 18446744073709551615UL;
    int32_t l_1423 = 5L;
    int16_t l_1442[3][3][7] = {{{0x51ADL,1L,0x51ADL,0L,0x1DDBL,0x1DDBL,0L},{0x75A6L,1L,0x75A6L,4L,(-9L),(-3L),0x975CL},{0x51ADL,1L,0x51ADL,0L,0x1DDBL,0x1DDBL,0L}},{{0x75A6L,1L,0x75A6L,4L,(-9L),(-3L),0x975CL},{0x51ADL,1L,0x51ADL,0L,0x1DDBL,0x1DDBL,0L},{0x75A6L,1L,0x75A6L,4L,(-9L),(-3L),0x975CL}},{{0x51ADL,1L,0x51ADL,0L,0x1DDBL,0x1DDBL,0L},{0x75A6L,1L,0x75A6L,4L,(-9L),(-3L),0x975CL},{0x51ADL,1L,0x51ADL,0L,0x1DDBL,0x1DDBL,0L}}};
    int8_t l_1464 = 0L;
    const int64_t l_1468 = (-3L);
    uint32_t *l_1472 = &l_1324[4][3][1];
    uint8_t l_1473 = 0x3AL;
    uint64_t l_1474 = 0xE0A209CDF7720E79LL;
    uint32_t ****l_1485 = (void*)0;
    uint32_t l_1494 = 0xD7CC90FBL;
    int32_t l_1496 = 0x5CC8E4DEL;
    uint32_t l_1497 = 0UL;
    uint8_t l_1499 = 8UL;
    int16_t l_1501[7] = {(-3L),0x0273L,0x0273L,(-3L),0x0273L,0x0273L,(-3L)};
    int32_t l_1517 = 0xFA425477L;
    int8_t l_1526 = 0xEFL;
    int16_t l_1533 = 0xA6D3L;
    const int16_t l_1544 = 0x703AL;
    union U1 l_1560[1] = {{9L}};
    const int32_t l_1561 = (-6L);
    int16_t l_1562[7];
    uint64_t l_1563 = 0xB7F3CA0A9E8CFF14LL;
    int32_t *l_1566 = &g_82;
    const int64_t l_1567 = 0xB861DC6D656B46FCLL;
    int64_t l_1568 = 0x8A2A830E9105288CLL;
    int8_t l_1584 = 0xB1L;
    union U1 *l_1589 = &l_1560[0];
    int32_t l_1595 = (-1L);
    int32_t l_1596 = 1L;
    uint32_t l_1597[3];
    int8_t **l_1608 = &g_512;
    int8_t **l_1609 = &g_512;
    uint8_t l_1610 = 0xCFL;
    int16_t l_1611[3][5][6] = {{{8L,0x1FE7L,8L,9L,7L,9L},{0x6D14L,(-4L),0xA4F5L,8L,8L,0xA4F5L},{0L,0L,0x4377L,8L,(-4L),9L},{0x6D14L,0x4377L,9L,9L,9L,0x4377L},{8L,0x6D14L,9L,0x6A60L,0L,9L}},{{0xA4F5L,0x6A60L,0x4377L,0x4377L,0x6A60L,0xA4F5L},{0x4377L,0x6A60L,0xA4F5L,(-4L),9L,0xA4F5L},{0xA4F5L,0x1FE7L,0x6A60L,0x1FE7L,0xA4F5L,0x4377L},{0xA4F5L,0L,0x1FE7L,(-4L),9L,9L},{0L,9L,9L,0L,0x6A60L,9L}},{{8L,9L,0x1FE7L,0x4377L,(-4L),0x4377L},{0x6A60L,7L,0x6A60L,0x6D14L,(-4L),0xA4F5L},{0x1FE7L,9L,8L,0x6A60L,0x6A60L,8L},{9L,9L,0L,0x6A60L,9L,0x6D14L},{0x1FE7L,0L,0xA4F5L,0x6D14L,0xA4F5L,0L}}};
    int64_t l_1623 = 0x7C7B130DC8DC6B49LL;
    uint16_t l_1635 = 1UL;
    int32_t *l_1637 = &l_1216;
    int64_t l_1638 = 0x42F82366E58B97D2LL;
    int64_t l_1639 = 0x3075CB5BC9CC647CLL;
    uint8_t l_1640 = 0x92L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1044[i] = &l_1045;
    for (i = 0; i < 4; i++)
        l_1130[i] = 7UL;
    for (i = 0; i < 4; i++)
        l_1164[i] = &l_1165;
    for (i = 0; i < 3; i++)
        l_1330[i] = 0x51L;
    for (i = 0; i < 1; i++)
        l_1359[i] = 0x54203B08L;
    for (i = 0; i < 3; i++)
        l_1380[i] = 65527UL;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1396[i][j][k] = &g_974;
        }
    }
    for (i = 0; i < 7; i++)
        l_1562[i] = 0L;
    for (i = 0; i < 3; i++)
        l_1597[i] = 18446744073709551615UL;
lbl_1049:
    for (g_74 = 0; (g_74 <= (-22)); --g_74)
    { 
        uint32_t l_975 = 1UL;
        int32_t * const l_976 = &g_974;
        (*p_22) &= (((*g_954) = (*g_954)) != (g_972 = l_971));
        if (l_975)
            break;
        return l_976;
    }
    if ((safe_sub_func_uint16_t_u_u((~(safe_mul_func_uint16_t_u_u((((0x2313L && (+(*g_380))) | (((safe_sub_func_uint32_t_u_u((safe_add_func_int8_t_s_s((safe_add_func_int8_t_s_s(1L, g_63)), (g_83 = p_25))), (g_700[5][1] = (g_183 == l_990)))) < 0x6E250F0AL) || l_992)) , p_24), l_992))), p_24)))
    { 
        int32_t l_1002 = 0xD4B21E0DL;
        int32_t l_1010 = 0xF4194A65L;
        int32_t l_1012 = 1L;
        int32_t l_1013[4][7] = {{(-1L),0x77C96ED8L,0L,0x77C96ED8L,(-1L),0xC4FB9E91L,(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)},{0x3D1BD3A4L,0x77C96ED8L,0x3D1BD3A4L,0x44706396L,(-1L),0x44706396L,0x3D1BD3A4L},{(-1L),(-1L),0xD2C144F9L,(-1L),(-1L),0xD2C144F9L,(-1L)}};
        struct S0 l_1028 = {18446744073709551615UL,0x547CL,0xF2ECC82325499C83LL};
        uint64_t ***l_1048 = (void*)0;
        int16_t ***l_1064 = (void*)0;
        int16_t ****l_1063 = &l_1064;
        int16_t *****l_1062[6] = {&l_1063,&l_1063,&l_1063,&l_1063,&l_1063,&l_1063};
        int16_t l_1129 = (-4L);
        uint32_t l_1139[4][2] = {{18446744073709551606UL,0x78EA5AB7L},{18446744073709551606UL,18446744073709551606UL},{0x78EA5AB7L,18446744073709551606UL},{18446744073709551606UL,0x78EA5AB7L}};
        int32_t ***l_1153 = &g_955;
        int32_t *l_1169 = &g_974;
        int32_t **l_1168 = &l_1169;
        int i, j;
        for (g_46 = 0; (g_46 <= 3); g_46 += 1)
        { 
            int32_t *****l_995 = &l_994;
            int32_t l_1001 = 0x97DCE77FL;
            int32_t l_1015 = 0x5FF7BA22L;
            int32_t l_1016 = 0x56E0AA72L;
            int32_t l_1017[7];
            int8_t l_1018[4];
            const struct S0 l_1022 = {0x7EFC7084L,65527UL,0x6ADAF32F1659F448LL};
            int32_t l_1033[1][2][6];
            int32_t l_1036 = 6L;
            uint32_t l_1038 = 0xC48B0189L;
            uint64_t ****l_1052 = &l_1044[0];
            int32_t l_1116 = (-10L);
            int64_t l_1120 = 0x9FBED03EE001AC48LL;
            int8_t l_1124 = 0x79L;
            uint32_t l_1149 = 0xF9B18253L;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_1017[i] = 0x1F51C2CCL;
            for (i = 0; i < 4; i++)
                l_1018[i] = 0x05L;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 6; k++)
                        l_1033[i][j][k] = 0x3208432FL;
                }
            }
            l_996 = ((*l_995) = (l_993 , l_994));
            for (g_82 = 0; (g_82 <= 1); g_82 += 1)
            { 
                int32_t *l_1003 = &g_141;
                int32_t *l_1004 = &l_1002;
                int32_t *l_1005 = &l_992;
                int32_t *l_1006 = &g_141;
                int32_t *l_1007 = &g_271.f2;
                int32_t *l_1008 = (void*)0;
                int32_t *l_1009[3];
                int16_t l_1014 = 0L;
                int32_t l_1035[6][1] = {{0xEC54F053L},{0xEC54F053L},{1L},{0xEC54F053L},{0xEC54F053L},{1L}};
                uint32_t **l_1043 = &g_380;
                uint32_t ***l_1042 = &l_1043;
                uint32_t ****l_1041 = &l_1042;
                uint64_t ****l_1047[4][3] = {{&l_1044[0],&l_1044[0],&l_1044[0]},{&l_1044[0],&l_1044[0],&l_1044[0]},{&l_1044[0],&l_1044[0],&l_1044[0]},{&l_1044[0],&l_1044[0],&l_1044[0]}};
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1009[i] = &g_271.f2;
                l_1001 &= ((0xDF01L > ((((*l_990) = &g_63) != (void*)0) ^ 0x19L)) == (l_993 , (safe_rshift_func_int16_t_s_u((0x95DBF001L == (((safe_rshift_func_int16_t_s_s(0x6E89L, 2)) & 0xA7728BE2L) && g_4[g_82])), 7))));
                --g_1019;
            }
            for (g_63 = 0; (g_63 <= 3); g_63 += 1)
            { 
                int32_t *****l_1053 = &l_996;
                int32_t l_1078 = 1L;
                uint32_t **l_1097[1];
                union U1 *l_1101 = &g_271;
                union U1 **l_1100 = &l_1101;
                int32_t l_1112 = 0x7E5EF003L;
                int32_t l_1113 = 0x844F1992L;
                int32_t l_1114 = 8L;
                int32_t l_1115 = 0x2274FB06L;
                int32_t l_1117 = 0x3CF3C139L;
                int32_t l_1118 = 0xAABA0FF2L;
                int32_t l_1119 = (-1L);
                int32_t l_1121 = 0x6F8BB4FAL;
                int32_t l_1122 = 0x3514F390L;
                int32_t l_1126 = 0x6F31BCAEL;
                int32_t l_1127 = 0x590E218BL;
                int32_t l_1128[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
                int i;
                for (i = 0; i < 1; i++)
                    l_1097[i] = (void*)0;
                if (l_1018[g_46])
                { 
                    uint64_t ****l_1051 = &l_1044[0];
                    uint64_t *****l_1050 = &l_1051;
                    int i;
                    (*g_180) ^= 0xD25216EAL;
                    (*p_22) |= (l_1011[(g_46 + 2)] >= 0x811BBC38L);
                    if (l_1011[(g_46 + 2)])
                        continue;
                    (**g_955) |= (((*l_1050) = &l_1044[0]) == (l_1052 = &l_1048));
                    g_1054 = l_1053;
                }
                else
                { 
                    uint16_t *l_1057 = &g_207[0].f1;
                    int32_t l_1060 = 0x92DED8AFL;
                    int32_t *l_1061 = &g_86[0][3][1];
                    int16_t * const **l_1067 = (void*)0;
                    int16_t * const ***l_1066 = &l_1067;
                    int16_t * const ****l_1065[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1065[i] = &l_1066;
                    (***g_954) = (((*l_1061) |= ((l_1028.f1 >= (l_1018[g_46] |= ((&g_651[1][0] != (void*)0) < ((*****l_1053) != (*****l_1053))))) & (((safe_div_func_uint8_t_u_u((((*****l_995) , (((*l_1057)--) != l_1060)) >= p_24), p_24)) && g_18) && (*p_22)))) , (*p_22));
                    l_1078 |= ((l_1028 , ((l_1062[1] == (g_1068 = l_1065[0])) != ((****l_994) >= ((*g_973) = (safe_lshift_func_int16_t_s_s(p_26, 2)))))) & (safe_rshift_func_uint8_t_u_s((9UL | ((safe_lshift_func_uint8_t_u_s((g_651[3][0] |= (safe_rshift_func_uint8_t_u_u(p_24, l_1077))), 6)) >= 0x70740F62L)), (**g_513))));
                }
                for (g_1037 = 0; (g_1037 <= 3); g_1037 += 1)
                { 
                    uint8_t *l_1091[2];
                    uint32_t * const *l_1096 = &g_380;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1091[i] = &g_83;
                    (****l_994) = (safe_add_func_uint32_t_u_u(g_820[g_46][g_63][(g_63 + 1)], ((g_79[3][0] = (safe_mul_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(g_86[(g_1037 + 2)][g_63][g_1037], ((safe_add_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((*****l_995) ^ (safe_add_func_uint64_t_u_u((l_1028 , (1L == (((((p_25 = p_26) != ((safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(p_26, (****l_996))), g_1019)) , (-1L))) , p_25) , l_1096) != l_1097[0]))), 0UL))), p_26)), (*****l_1053))) || l_1098))) > (*****l_995)), p_26))) || 4L)));
                    (*g_973) &= (*p_22);
                }
                (*g_973) &= (+(*****l_995));
                (*l_1100) = &g_271;
                (*g_973) &= (***g_954);
                for (g_141 = 0; (g_141 <= 3); g_141 += 1)
                { 
                    int32_t *l_1102 = &l_1078;
                    int32_t *l_1103 = &l_1033[0][0][0];
                    int32_t *l_1104 = &g_82;
                    int32_t *l_1105 = (void*)0;
                    int32_t *l_1106 = (void*)0;
                    int32_t *l_1107 = &l_1033[0][0][3];
                    int32_t *l_1108 = &l_1017[6];
                    int32_t *l_1109 = &g_4[1];
                    int32_t *l_1110 = (void*)0;
                    int32_t *l_1111[4];
                    int16_t l_1125 = 9L;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1111[i] = (void*)0;
                    l_1130[0]++;
                    if (l_993.f1)
                        goto lbl_1172;
                    (*l_1108) = (*p_22);
                }
            }
            for (l_1120 = 0; (l_1120 <= 3); l_1120 += 1)
            { 
                uint64_t l_1136 = 0x09A9594277D41E30LL;
                int16_t l_1141 = (-1L);
                int32_t l_1142 = 0x459C95DFL;
                int32_t l_1143 = 2L;
                int32_t l_1144 = 1L;
                int32_t l_1145 = 0x68D93139L;
                int32_t l_1146 = 0x02393F4EL;
                int32_t l_1147[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                int i;
                for (l_1098 = 0; (l_1098 <= 6); l_1098 += 1)
                { 
                    int32_t *l_1133 = &l_1012;
                    int32_t *l_1134 = &l_1011[1];
                    int32_t *l_1135[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1135[i] = (void*)0;
                    --l_1136;
                }
                (***g_954) = 0x5C117150L;
                if (l_1139[2][0])
                    continue;
                (*g_973) &= (*****l_995);
                for (p_24 = 0; (p_24 <= 3); p_24 += 1)
                { 
                    int32_t *l_1140[1][3][4] = {{{(void*)0,&l_1015,(void*)0,&l_1015},{(void*)0,&l_1015,(void*)0,&l_1015},{(void*)0,&l_1015,(void*)0,&l_1015}}};
                    int32_t l_1148 = 4L;
                    int32_t ***l_1152 = (void*)0;
                    int i, j, k;
                    ++l_1149;
                    (*p_23) |= ((((*g_380) &= g_820[g_46][p_24][(l_1120 + 3)]) , l_1152) == l_1153);
                    (**l_1153) = (****l_995);
                }
            }
        }
        (***g_954) = (safe_sub_func_int32_t_s_s(((***l_1153) ^ (safe_sub_func_int8_t_s_s(((***l_1153) && (safe_lshift_func_int8_t_s_s((***l_1153), (safe_rshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u((l_1164[2] != (((safe_add_func_uint32_t_u_u(((l_1168 = (*g_954)) == ((g_271 , ((safe_rshift_func_uint16_t_u_s((*g_588), 10)) || (*g_588))) , &p_23)), 1L)) , 0xF018L) , &l_1165)), p_26)), (****l_994)))))), (****l_996)))), (*g_380)));
        (**g_227) = (*l_1165);
        (***l_994) = p_23;
    }
    else
    { 
lbl_1172:
        if (g_974)
            goto lbl_1049;
        if ((*p_22))
        { 
            int16_t *l_1176[2][3];
            int32_t l_1192 = 3L;
            int8_t *l_1193 = &g_41[1][5];
            uint16_t *l_1195 = &l_993.f1;
            const uint8_t l_1208 = 0xA5L;
            int32_t l_1223[5] = {(-2L),(-2L),(-2L),(-2L),(-2L)};
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1176[i][j] = &g_63;
            }
            if (g_74)
                goto lbl_1049;
            (*g_180) ^= (!(safe_sub_func_uint8_t_u_u(0UL, (l_1176[1][0] != l_1176[1][0]))));
            if ((safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((*l_1195) = (safe_mul_func_int16_t_s_s(p_24, ((*g_588) = ((0x01CEC311L <= ((****l_996) | (safe_sub_func_uint64_t_u_u((((*l_1193) = (p_24 != ((l_1185 , (safe_lshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(p_26, l_1192)), (*g_901))), 2))) || 0xFAF644DF5E99E782LL))) & 0xD8L), p_26)))) != l_1194))))), p_24)), 0)))
            { 
                if (g_18)
                    goto lbl_1049;
                for (g_678 = 9; (g_678 == (-6)); g_678 = safe_sub_func_int64_t_s_s(g_678, 8))
                { 
                    return p_22;
                }
            }
            else
            { 
                return p_23;
            }
            for (g_1123 = 0; (g_1123 < 2); g_1123 = safe_add_func_int8_t_s_s(g_1123, 7))
            { 
                union U1 l_1207[2] = {{0xA121L},{0xA121L}};
                uint32_t l_1211 = 0x4A47421CL;
                int64_t *l_1212 = &g_79[3][1];
                int32_t l_1219 = (-1L);
                int32_t l_1220 = 0x3B61D0D0L;
                int32_t l_1222 = 0x5A55AAF0L;
                int32_t l_1225 = 0L;
                int32_t l_1226 = 2L;
                int32_t l_1227 = 1L;
                int i;
            }
        }
        else
        { 
            int32_t l_1240 = (-10L);
            int32_t l_1269 = (-1L);
            int32_t l_1270[4][4] = {{0xC7498660L,0L,0L,0xC7498660L},{0xCC4E4521L,0L,0L,0L},{0L,0xF481AFEFL,0L,0L},{0xCC4E4521L,0xCC4E4521L,0L,0L}};
            int i, j;
            (***l_996) = (**g_954);
            for (l_1228 = 0; (l_1228 <= 1); l_1228 += 1)
            { 
                int64_t l_1237 = 1L;
                int64_t *l_1241 = &l_1214;
                int8_t **l_1267 = &g_512;
                (*g_180) &= (safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(0x8B997C47L, l_1237)), p_25));
                (*p_23) = (((l_1242[5] = ((*l_1241) = (safe_lshift_func_uint16_t_u_u((((*l_1046) &= l_1240) < g_76), 0)))) <= (safe_mul_func_uint16_t_u_u(((*g_588) = (p_26 , 65535UL)), (****l_994)))) > ((&g_1202 == l_1245[4]) <= l_1246));
                (*g_180) = (safe_lshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((1UL ^ (safe_div_func_int32_t_s_s(0x2AA7B4EFL, 1L))), 0)), l_1237)), 2));
                for (g_83 = 0; (g_83 <= 1); g_83 += 1)
                { 
                    uint64_t **l_1268 = (void*)0;
                    int32_t l_1271[2][6] = {{0xD7C8B187L,0xD7C8B187L,0xD7C8B187L,0xD7C8B187L,0xD7C8B187L,0xD7C8B187L},{0xD7C8B187L,0xD7C8B187L,0xD7C8B187L,0xD7C8B187L,0xD7C8B187L,0xD7C8B187L}};
                    int i, j;
                    g_1272 ^= ((*g_973) |= (+(safe_lshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((((l_1269 = ((safe_sub_func_int64_t_s_s((l_1237 <= 1L), ((safe_div_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u((****l_996), 6)) || ((l_1267 == (void*)0) ^ l_1237)) | (&g_901 == l_1268)), l_1240)) >= 0xAAA6L))) != 0x0F1FBE13L)) , 0x12L) > 1L))), l_1270[0][0])), l_1271[0][2]))));
                    l_1273--;
                    if (l_1276)
                        continue;
                }
            }
            p_22 = ((***l_996) = &l_1269);
            return p_23;
        }
        (*g_227) = (*g_227);
    }
    (**g_954) = (***l_994);
    l_1640--;
    return p_22;
}



static int32_t * func_28(int16_t  p_29, uint8_t  p_30, int32_t * p_31)
{ 
    int8_t l_552 = 1L;
    int32_t l_553 = 0L;
    int32_t l_554 = 1L;
    int32_t l_555 = 0L;
    int32_t l_556 = 0xB6A04D5CL;
    int32_t l_559 = 0xF0FD871CL;
    int32_t l_561[5] = {0x0AA01B07L,0x0AA01B07L,0x0AA01B07L,0x0AA01B07L,0x0AA01B07L};
    struct S0 l_596 = {0x4A2ADA94L,65535UL,0xB879761991AB3A7CLL};
    const uint64_t *l_609 = &g_112;
    int8_t l_615 = 0xC2L;
    int32_t *l_626 = &l_554;
    const uint64_t **l_629[1][5][3] = {{{(void*)0,(void*)0,(void*)0},{&l_609,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{&l_609,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}}};
    int8_t **l_654 = (void*)0;
    int8_t * const *l_655 = (void*)0;
    int32_t l_697 = 0xAA661B28L;
    int16_t l_728 = (-1L);
    uint32_t l_809 = 0x960BBE31L;
    uint8_t l_836[7][6] = {{0xD3L,5UL,0xD1L,0xD3L,251UL,251UL},{0xE2L,5UL,5UL,0xE2L,251UL,0xD1L},{0x34L,5UL,251UL,0x34L,251UL,5UL},{0xD3L,5UL,0xD1L,0xD3L,251UL,251UL},{0xE2L,5UL,5UL,0xE2L,251UL,0xD1L},{0x34L,5UL,251UL,0x34L,251UL,5UL},{0xD3L,5UL,0xD1L,0xD3L,251UL,251UL}};
    int16_t *l_878 = &g_820[2][3][0];
    int16_t * const *l_877 = &l_878;
    union U1 l_881 = {0L};
    int32_t *l_968 = &l_697;
    int i, j, k;
lbl_650:
    for (g_63 = (-8); (g_63 != 4); g_63 = safe_add_func_uint8_t_u_u(g_63, 4))
    { 
        int8_t l_551[1];
        int64_t l_557[7];
        int32_t l_558 = 8L;
        int32_t l_560 = 0xAEE97956L;
        int32_t l_562[1][6] = {{(-6L),0xBA4DAFFCL,0xBA4DAFFCL,(-6L),0xBA4DAFFCL,0xBA4DAFFCL}};
        uint32_t l_563 = 0x583DFFACL;
        const struct S0 l_566 = {0xC9B73A93L,65526UL,4L};
        int i, j;
        for (i = 0; i < 1; i++)
            l_551[i] = 0x29L;
        for (i = 0; i < 7; i++)
            l_557[i] = 0x33B13C4EE64D32BBLL;
        for (g_83 = 0; (g_83 <= 0); g_83 += 1)
        { 
            int32_t l_548 = 1L;
            int32_t *l_549 = &g_82;
            int32_t *l_550[4][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
            int i, j;
            --l_563;
            (*p_31) &= g_4[g_83];
            if (g_4[g_83])
            { 
                uint32_t l_567 = 0UL;
                int32_t l_572[6] = {0L,0x76B2E530L,0L,0L,0x76B2E530L,0L};
                int i;
                if (g_4[(g_83 + 1)])
                { 
                    int32_t **l_570 = &l_550[0][0];
                    int32_t l_571 = 1L;
                    int32_t l_573 = 0xC93BE806L;
                    int32_t l_574[4][7] = {{0xF0E7862AL,0x5A7DFC8AL,0x0580DB14L,0x0580DB14L,0x5A7DFC8AL,0xF0E7862AL,0x5A7DFC8AL},{(-1L),(-1L),(-1L),(-1L),0x70BCFFFEL,(-1L),(-1L)},{0x336EAC8AL,0x336EAC8AL,0xF0E7862AL,0x0580DB14L,0xF0E7862AL,0x336EAC8AL,0x336EAC8AL},{1L,(-1L),(-6L),(-1L),1L,1L,(-1L)}};
                    uint8_t l_575 = 255UL;
                    int i, j;
                    g_207[g_83] = l_566;
                    ++l_567;
                    (*l_570) = &g_4[(g_83 + 1)];
                    if ((*p_31))
                        continue;
                    l_575++;
                }
                else
                { 
                    return &g_4[1];
                }
            }
            else
            { 
                uint16_t l_578 = 4UL;
                int32_t **l_598 = &l_550[1][3];
                int8_t l_601[5][6] = {{1L,0xB5L,1L,1L,0xB5L,1L},{0x44L,(-1L),0x72L,(-10L),1L,0x20L},{0xB5L,0xA5L,(-8L),1L,(-8L),0xA5L},{0xB5L,0x20L,1L,(-10L),0x72L,(-1L)},{0x44L,1L,0xB5L,1L,1L,0xB5L}};
                uint32_t ** const l_613 = &g_380;
                uint32_t ** const *l_612 = &l_613;
                uint8_t l_614 = 1UL;
                int i, j;
                for (l_552 = 3; (l_552 >= 0); l_552 -= 1)
                { 
                    const int8_t **l_592 = (void*)0;
                    uint32_t *l_595 = &l_563;
                    int i, j;
                    --l_578;
                    (*p_31) &= (safe_mul_func_int8_t_s_s((p_30 , (safe_lshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s((((g_587[0][0][0] != (void*)0) & (((*l_595) = ((*g_380) = (safe_mul_func_uint8_t_u_u((!(l_592 != (void*)0)), (safe_sub_func_uint8_t_u_u(((((*g_588) < (0x3A03L | p_30)) , l_556) , 0xF2L), g_112)))))) > 0x02D2F827L)) ^ p_30), p_29)), 10))), l_578));
                    (**g_227) = l_596;
                }
                for (g_74 = 4; (g_74 >= 0); g_74 -= 1)
                { 
                    int32_t **l_597 = &l_549;
                    (*l_597) = &g_4[1];
                }
                (*p_31) = (*p_31);
                (*l_598) = &g_4[1];
                l_558 ^= ((safe_sub_func_uint64_t_u_u(l_557[5], (l_601[4][3] && (safe_add_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((+(safe_rshift_func_uint8_t_u_u(g_112, ((((l_554 , (p_29 = ((&g_112 == l_609) , ((safe_mul_func_uint8_t_u_u((0x00L || 0xD6L), 0xEAL)) , 1L)))) , l_612) != (void*)0) & p_30)))), 65535UL)) >= l_614) && p_30), 0UL))))) >= l_615);
            }
            for (l_548 = 5; (l_548 >= 0); l_548 -= 1)
            { 
                int8_t *l_623[2][5][3] = {{{&l_551[0],&l_551[0],&l_551[0]},{&g_41[1][1],&l_551[0],&g_41[1][5]},{&l_551[0],&l_551[0],&l_551[0]},{&l_551[0],&g_41[1][1],&l_551[0]},{&g_41[1][1],&l_551[0],&l_551[0]}},{{&l_551[0],&l_551[0],&g_41[1][5]},{&l_551[0],&g_41[1][1],&l_551[0]},{&l_551[0],&l_551[0],&l_551[0]},{&g_41[1][1],&l_551[0],&g_41[1][5]},{&l_551[0],&l_551[0],&l_551[0]}}};
                int32_t l_624 = 0L;
                int i, j, k;
                if (l_563)
                    break;
                if (((*p_31) = (safe_div_func_int64_t_s_s(((((*l_549) , (safe_add_func_int8_t_s_s(((*l_549) = (safe_unary_minus_func_uint64_t_u((p_30 >= (safe_add_func_int16_t_s_s(l_554, (g_271 , (-5L)))))))), (l_624 , 0x8DL)))) ^ 1L) | p_30), l_624))))
                { 
                    if (l_562[0][5])
                        break;
                    if (l_624)
                        break;
                }
                else
                { 
                    struct S0 *l_625[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_625[i] = &l_596;
                    l_596 = ((**g_227) = l_566);
                }
                l_626 = p_31;
            }
        }
    }
    if (((*l_626) < 0x2148L))
    { 
        const uint64_t ***l_628[4][7] = {{&g_627[3],&g_627[0],&g_627[3],(void*)0,(void*)0,&g_627[3],&g_627[0]},{&g_627[1],&g_627[3],&g_627[2],&g_627[2],&g_627[3],&g_627[1],&g_627[3]},{&g_627[3],(void*)0,(void*)0,&g_627[3],&g_627[0],&g_627[3],(void*)0},{(void*)0,(void*)0,&g_627[1],&g_627[2],&g_627[1],(void*)0,(void*)0}};
        int i, j;
        l_629[0][4][0] = g_627[4];
        l_626 = p_31;
    }
    else
    { 
        int64_t l_639 = (-5L);
        uint8_t *l_648[5][3][7] = {{{(void*)0,&g_83,&g_83,(void*)0,(void*)0,&g_83,&g_83},{&g_83,&g_83,(void*)0,&g_83,&g_83,(void*)0,&g_83},{(void*)0,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83}},{{&g_83,&g_83,&g_83,&g_83,(void*)0,&g_83,&g_83},{&g_83,&g_83,&g_83,(void*)0,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83}},{{&g_83,&g_83,(void*)0,&g_83,(void*)0,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,(void*)0,&g_83,(void*)0}},{{&g_83,&g_83,&g_83,&g_83,(void*)0,(void*)0,&g_83},{&g_83,(void*)0,(void*)0,(void*)0,(void*)0,&g_83,&g_83},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83}},{{(void*)0,&g_83,&g_83,(void*)0,(void*)0,(void*)0,(void*)0},{&g_83,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83},{&g_83,(void*)0,&g_83,(void*)0,&g_83,&g_83,&g_83}}};
        struct S0 l_675 = {0UL,0x0F7DL,0x1A4B3389667B6217LL};
        int8_t l_698 = 0xC4L;
        int32_t l_706 = (-1L);
        int32_t l_721 = 0xD7D15BAAL;
        int32_t l_725 = 0x682FFDAEL;
        int32_t l_726 = 1L;
        int32_t l_727[6][6] = {{0xA5A37834L,2L,0x4FEFD6BAL,1L,0x4FEFD6BAL,2L},{0x4FEFD6BAL,0xA5A37834L,0L,0L,0L,0L},{0x4FEFD6BAL,0x4FEFD6BAL,0L,1L,(-7L),1L},{0xA5A37834L,0x4FEFD6BAL,0xA5A37834L,0L,0L,0L},{2L,0xA5A37834L,0xA5A37834L,2L,0x4FEFD6BAL,1L},{1L,2L,0L,2L,1L,0L}};
        const int16_t *l_741 = (void*)0;
        const int16_t **l_740[2];
        int32_t **l_748 = &g_180;
        uint32_t **l_808 = &g_380;
        uint32_t ***l_807 = &l_808;
        uint64_t l_823 = 1UL;
        int64_t l_831 = 0x0E903563E0EF2287LL;
        int8_t l_835 = 0xB9L;
        uint8_t l_853 = 5UL;
        const uint32_t *l_902 = (void*)0;
        union U1 l_910 = {-6L};
        const int8_t ***l_915 = &g_513;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_740[i] = &l_741;
lbl_649:
        for (g_76 = 0; (g_76 > 3); g_76++)
        { 
            int32_t **l_632 = &g_180;
            (*l_632) = &g_4[1];
        }
lbl_858:
        (*l_626) = ((((safe_lshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((l_639 ^ ((safe_rshift_func_uint8_t_u_u(g_41[1][5], 4)) < ((p_30 |= (((safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s(8L, 0x1BB7L)) ^ 0xDFB6D1AF9E396A49LL), p_29)), l_639)) == p_29) > 0xB5D04F014A4191DALL)) < g_46))), (*g_380))), (*g_588))), (*l_626))) < g_86[1][2][0]) , 0x7DACD2365E07F932LL) <= p_29);
        if (l_554)
            goto lbl_649;
        if (l_596.f0)
            goto lbl_650;
        if ((g_651[1][0] >= (l_639 | (l_654 != l_655))))
        { 
            uint32_t l_663 = 0x133D3C3BL;
            int16_t ***l_670[3];
            int32_t *l_701 = &l_697;
            int32_t *l_702 = &g_4[1];
            int32_t *l_703 = &l_697;
            int32_t *l_704 = &g_141;
            int32_t *l_705 = &l_561[4];
            int32_t *l_707 = (void*)0;
            int32_t *l_708 = &l_556;
            int32_t *l_709 = (void*)0;
            int32_t *l_710 = &g_271.f2;
            int32_t *l_711 = &l_553;
            int32_t l_712 = (-9L);
            int32_t *l_713 = &l_697;
            int32_t *l_714 = &l_697;
            int32_t *l_715 = &g_271.f2;
            int32_t *l_716 = &l_555;
            int32_t *l_717 = (void*)0;
            int32_t *l_718 = &l_559;
            int32_t *l_719 = (void*)0;
            int32_t *l_720 = &l_712;
            int32_t *l_722 = &l_721;
            int32_t *l_723 = &l_553;
            int32_t *l_724[2][2][6] = {{{&l_706,&l_554,&l_554,&l_706,&l_554,&l_554},{&l_706,&l_554,&l_554,&l_706,&l_554,&l_554}},{{&l_706,&l_554,&l_554,&l_706,&l_554,&l_554},{&l_706,&l_554,&l_554,&l_706,&l_554,&l_554}}};
            int16_t l_729 = 0xE432L;
            int32_t l_730 = (-1L);
            uint8_t l_731 = 3UL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_670[i] = (void*)0;
            for (l_552 = 0; (l_552 > (-28)); l_552 = safe_sub_func_int32_t_s_s(l_552, 1))
            { 
                int64_t l_660 = 0xFF5025FEED8716EALL;
                for (g_141 = (-4); (g_141 == (-17)); g_141--)
                { 
                    (*l_626) &= 0xC336CF83L;
                    if (l_660)
                        break;
                }
            }
            for (g_63 = 0; (g_63 != (-29)); g_63--)
            { 
                union U1 l_669[1] = {{0xD4F4L}};
                uint32_t *l_699 = &g_700[2][0];
                int i;
                for (l_555 = 1; (l_555 >= 0); l_555 -= 1)
                { 
                    int i;
                    --l_663;
                    (*p_31) = (((((safe_lshift_func_uint16_t_u_u((~((((g_4[l_555] , l_669[0]) , &g_183) == l_670[0]) && ((safe_div_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((l_675 , (safe_add_func_int8_t_s_s(((g_4[l_555] & p_29) == 1L), 0x10L))) >= l_669[0].f0), 0x9EL)), p_30)) <= 0x64B81B67L))), 8)) == 0xFF14L) , g_4[l_555]) > g_678) == p_30);
                }
                (*p_31) = (safe_sub_func_int32_t_s_s((*l_626), (((*g_380) == (((*l_699) ^= (((safe_mod_func_uint8_t_u_u((((((((!(*p_31)) , (safe_rshift_func_uint16_t_u_s((((safe_mod_func_int32_t_s_s(((safe_unary_minus_func_uint8_t_u((0UL != ((((((((((g_18 && (((safe_div_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_add_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((void*)0 != p_31), 0x714FD058L)), l_675.f2)), p_30)), p_30)) == (*l_626)) <= l_663)) , p_29) , &g_514) == &g_514) == (*p_31)) <= p_29) && (*l_626)) , (*p_31)) || p_30) | l_663)))) , l_675.f2), l_669[0].f0)) | l_663) ^ l_697), g_207[0].f2))) , 1L) | 0xDE4F1FE8A1527E83LL) | (*p_31)) , (*g_380)) , p_30), l_698)) && 0UL) >= (*g_380))) >= (-10L))) ^ p_30)));
                (*l_626) &= (255UL == (1L || l_663));
            }
            l_731++;
        }
        else
        { 
            int8_t l_753 = 0x14L;
            int16_t l_766 = 8L;
            const union U1 l_775 = {1L};
            union U1 *l_786[2];
            union U1 **l_785 = &l_786[0];
            uint32_t *l_799 = (void*)0;
            uint32_t *l_800 = &g_700[0][1];
            int32_t l_817 = (-1L);
            int32_t l_818 = 2L;
            int32_t l_819 = 0xDCD46E7AL;
            int32_t l_822[4];
            struct S0 l_884 = {0xAE2B4CDBL,1UL,4L};
            int64_t *l_909 = (void*)0;
            int8_t ***l_913 = &l_654;
            uint16_t *l_920 = &l_884.f1;
            int i;
            for (i = 0; i < 2; i++)
                l_786[i] = (void*)0;
            for (i = 0; i < 4; i++)
                l_822[i] = 0L;
            for (g_83 = (-8); (g_83 <= 27); g_83 = safe_add_func_uint8_t_u_u(g_83, 5))
            { 
                int32_t *l_739 = &g_86[4][1][1];
                int32_t l_744 = 5L;
                uint16_t *l_756 = &l_675.f1;
                struct S0 **l_773[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_773[i] = &g_228[0][2];
                if ((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int32_t_s(((((*l_739) ^= (-2L)) , l_740[1]) == ((safe_mod_func_uint32_t_u_u(p_30, l_744)) , &l_741)))), (((g_141 , (l_744 >= p_29)) < (*g_380)) , l_744))))
                { 
                    union U1 *l_746 = &g_271;
                    union U1 **l_745 = &l_746;
                    int32_t ***l_749 = (void*)0;
                    int32_t ***l_750 = &l_748;
                    (*l_745) = &g_271;
                    (**g_227) = l_596;
                    (*l_626) ^= (4L < 8L);
                    (*l_626) ^= (!(((l_626 != l_739) >= (((*l_750) = l_748) == &p_31)) >= p_29));
                }
                else
                { 
                    if (g_63)
                        goto lbl_650;
                }
                (*p_31) = ((0xE2313CF5L == (*l_626)) >= (safe_div_func_int16_t_s_s(p_29, ((*l_756) = ((*g_588) = (((*g_380) > l_753) & (safe_lshift_func_uint8_t_u_u((0xB2L <= (p_30 != 0x7FFDL)), 1))))))));
                if ((*p_31))
                { 
                    (*p_31) ^= ((void*)0 == g_364);
                    if ((*p_31))
                        break;
                    if ((*p_31))
                        continue;
                    l_626 = p_31;
                }
                else
                { 
                    const uint32_t l_759 = 0UL;
                    int16_t *l_767 = (void*)0;
                    int16_t *l_768[5][5] = {{&g_271.f0,&g_271.f0,&g_271.f0,&g_271.f0,&g_271.f0},{&g_63,&g_63,&g_63,&g_63,&g_63},{&g_271.f0,&g_271.f0,&g_271.f0,&g_271.f0,&g_271.f0},{&g_63,&g_63,&g_63,&g_63,&g_63},{&g_271.f0,&g_271.f0,&g_271.f0,&g_271.f0,&g_271.f0}};
                    int i, j;
                    (*l_626) = (((safe_rshift_func_uint8_t_u_s(0x63L, l_759)) != ((((g_112 &= ((0x47L >= g_79[1][1]) < ((safe_lshift_func_uint8_t_u_s(g_207[0].f2, p_30)) | ((g_271.f0 ^= ((safe_div_func_int32_t_s_s(((((safe_rshift_func_int8_t_s_u(p_29, g_141)) < 0xFB3DL) | l_766) == l_766), g_41[1][4])) && g_4[0])) >= (-4L))))) == 0x5B438617828F6BC8LL) ^ 0xE7FEL) != p_29)) == p_30);
                    if (l_744)
                        continue;
                    return p_31;
                }
                for (l_726 = (-5); (l_726 == (-15)); --l_726)
                { 
                    uint32_t *l_782[6][4] = {{&g_700[2][0],&g_700[2][0],&g_700[1][0],&g_700[2][0]},{(void*)0,&g_700[2][0],&g_700[1][0],(void*)0},{&g_700[1][1],&g_700[2][0],&g_700[2][0],&g_700[1][1]},{&g_700[2][0],&g_700[1][1],&g_700[2][0],&g_700[2][0]},{&g_700[2][0],&g_700[2][0],&g_700[2][0],&g_700[1][0]},{&g_700[1][1],&g_700[2][0],&g_700[1][0],&g_700[1][0]}};
                    int i, j;
                    (*l_626) = (safe_rshift_func_int8_t_s_s((**g_513), ((void*)0 != l_773[0])));
                    (*p_31) = (!((((l_775 , (++(*g_380))) , ((l_675 , (safe_rshift_func_int8_t_s_u(p_30, 2))) > p_30)) ^ (safe_sub_func_int32_t_s_s((l_782[0][2] == (void*)0), (l_744 = ((safe_add_func_uint32_t_u_u(((void*)0 != l_785), l_744)) , p_29))))) || (-2L)));
                }
                return &g_141;
            }
            if (((l_675 , ((safe_rshift_func_int8_t_s_s(p_29, 3)) || (safe_rshift_func_uint8_t_u_s(p_30, (((safe_rshift_func_int16_t_s_u(0x0CC3L, 3)) ^ 251UL) , (safe_sub_func_int32_t_s_s((safe_div_func_uint32_t_u_u((((p_30 , ((*l_800) = (++(*g_380)))) | (((safe_add_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((void*)0 != l_807), 5UL)), l_753)) , 0x3C5E89CEC9249EE7LL), 0x0BB9781EFA4674ABLL)) <= (-1L)) >= (*l_626))) , p_29), p_29)), l_809))))))) > l_766))
            { 
                int32_t *l_810 = &l_553;
                int32_t *l_811 = &g_4[0];
                int32_t *l_812 = &g_141;
                int32_t *l_813 = &l_561[2];
                int32_t *l_814 = &l_561[2];
                int32_t l_815 = 1L;
                int32_t *l_816[6][4] = {{&l_697,&l_561[2],&l_697,&l_561[2]},{&l_697,&l_561[2],&l_697,&l_561[2]},{&l_697,&l_561[2],&l_697,&l_561[2]},{&l_697,&l_561[2],&l_697,&l_561[2]},{&l_697,&l_561[2],&l_697,&l_561[2]},{&l_697,&l_561[2],&l_697,&l_561[2]}};
                int32_t l_821 = 0L;
                int64_t *l_830 = &l_639;
                uint16_t *l_832 = (void*)0;
                uint16_t *l_833[4][4][5] = {{{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1,&l_596.f1},{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1}},{{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1,&l_596.f1},{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1}},{{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1,&l_596.f1},{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1}},{{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1,&l_596.f1},{(void*)0,&g_207[0].f1,(void*)0,&g_207[0].f1,(void*)0},{&l_596.f1,&l_596.f1,&l_675.f1,&l_675.f1,&l_596.f1}}};
                int8_t l_834[1][7][7] = {{{(-1L),4L,(-1L),4L,(-1L),4L,(-1L)},{0xC8L,0xC8L,(-1L),(-1L),0xC8L,0xC8L,(-1L)},{3L,4L,3L,4L,3L,4L,3L},{0xC8L,(-1L),(-1L),0xC8L,0xC8L,(-1L),(-1L)},{(-1L),4L,(-1L),4L,(-1L),4L,(-1L)},{0xC8L,0xC8L,(-1L),(-1L),0xC8L,0xC8L,(-1L)},{3L,4L,3L,4L,3L,4L,3L}}};
                int32_t l_854[4] = {6L,6L,6L,6L};
                int i, j, k;
                ++l_823;
                (*l_811) |= (safe_mod_func_uint8_t_u_u(((**g_513) ^ 0x05L), (safe_add_func_int8_t_s_s(((void*)0 == &l_698), ((*l_812) = ((*l_626) = l_818))))));
                g_4[1] &= (((*l_830) = (*l_812)) ^ ((((*g_588) >= (((--l_836[5][3]) , p_31) == (l_816[4][2] = p_31))) , (l_818 = ((safe_lshift_func_uint8_t_u_s(1UL, ((((((((((*l_814) = (safe_sub_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u((&g_271 != (void*)0), l_775.f0)), l_766)) >= 0x5533L) || l_853) && 0xDD78444DL), 5)), (*l_626))), (*l_626))), p_30))) > l_854[2]) > (*g_380)) , l_596) , p_30) , l_753) < p_29) | (**g_513)) <= 1L))) != (*l_626)))) == p_30));
                (**g_227) = l_675;
            }
            else
            { 
                struct S0 l_883 = {0xFE528600L,0xE83AL,0xF3A6C78E84FD87D0LL};
                int32_t l_887 = 2L;
                uint32_t l_888 = 0x875C793CL;
                for (l_853 = 0; (l_853 <= 2); l_853 += 1)
                { 
                    uint32_t l_855[1][2][2];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_855[i][j][k] = 0xFF09A1E0L;
                        }
                    }
                    l_855[0][1][0]++;
                    if (g_271.f0)
                        goto lbl_858;
                    return &g_82;
                }
                for (g_76 = (-3); (g_76 >= 4); ++g_76)
                { 
                    int64_t l_882 = 0x30224A2C0ACE51F4LL;
                    int32_t *l_885 = &l_819;
                    int32_t *l_886[7][3] = {{(void*)0,&l_554,&l_697},{&l_726,&l_727[2][3],&l_726},{&l_726,(void*)0,&l_727[2][3]},{(void*)0,&l_726,&l_726},{&l_727[2][3],&l_726,&l_727[2][3]},{&l_697,&l_726,&l_727[2][3]},{&l_554,&l_554,&l_727[2][3]}};
                    int i, j;
                    (*p_31) = (((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int16_t_s_s(((((p_30 = (safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s(((safe_add_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s(l_822[0], (safe_add_func_int64_t_s_s((0x67L & (safe_lshift_func_int16_t_s_s(((l_877 == (void*)0) , (safe_mod_func_uint16_t_u_u(65531UL, 0xEB1BL))), 3))), ((((*l_800) = (((l_881 , l_882) | 0xE283L) , (*l_626))) <= (*g_380)) != (*l_626)))))) || 0x2EL), l_818)) != (*g_588)), 1L)), 0x2B74L))) < (**g_513)) || l_882) , l_698), 15)) ^ 4294967289UL), 14)) || 3UL) ^ p_29);
                    l_884 = ((**g_227) = l_883);
                    --l_888;
                    (*l_885) ^= ((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((*g_380) , 0x9DL), g_63)), (++(*g_588)))) && ((l_817 = (g_651[4][0] ^= ((p_30 |= ((void*)0 != &l_877)) < (**g_513)))) >= (safe_sub_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s((((*l_800) = l_888) , p_29), l_766)) || l_775.f0) ^ (*l_626)) == l_775.f0), l_818))));
                }
                l_887 = (l_887 || ((((*l_626) = g_74) , ((l_883 , 0L) ^ (*l_626))) , (*l_626)));
                for (l_887 = 0; l_887 < 1; l_887 += 1)
                {
                    for (g_76 = 0; g_76 < 5; g_76 += 1)
                    {
                        for (l_884.f2 = 0; l_884.f2 < 3; l_884.f2 += 1)
                        {
                            l_629[l_887][g_76][l_884.f2] = &g_901;
                        }
                    }
                }
                l_887 ^= ((void*)0 == l_902);
            }
            (*l_626) = (((safe_lshift_func_uint16_t_u_u((p_29 <= (l_822[0] == (((((safe_add_func_int8_t_s_s((l_909 == (p_29 , l_609)), (l_910 , (safe_sub_func_int8_t_s_s(((g_914 = l_913) != l_915), l_817))))) || 0UL) ^ 0xE6B5D24EA03A007DLL) , 0x508848C9L) == p_29))), 9)) > g_820[2][2][6]) > (*l_626));
            for (l_552 = 0; (l_552 == (-7)); l_552--)
            { 
                int64_t l_940 = (-1L);
                int8_t *l_941 = &l_835;
                int32_t l_942 = 0xE833F68FL;
                int64_t *l_943 = &l_831;
                struct S0 l_965 = {0xB54E7A7FL,0xD926L,0xE304BC041820B35ELL};
                for (l_721 = (-9); (l_721 > (-15)); --l_721)
                { 
                    uint32_t l_921 = 1UL;
                    (*p_31) |= ((void*)0 == l_920);
                    if (l_921)
                        continue;
                    return p_31;
                }
                if (l_766)
                    break;
                for (l_675.f1 = (-6); (l_675.f1 >= 26); l_675.f1 = safe_add_func_int8_t_s_s(l_675.f1, 7))
                { 
                    uint64_t l_924 = 1UL;
                    int32_t *l_925 = &l_556;
                    (*l_626) ^= l_924;
                    (*l_925) ^= (*p_31);
                    return &g_4[1];
                }
                if (((safe_add_func_int64_t_s_s((((*l_943) = (safe_mod_func_uint8_t_u_u(g_700[2][0], (~(((l_766 ^ 1L) , (safe_mul_func_uint16_t_u_u((((~(((((safe_add_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(((((*l_941) |= (l_940 &= (-1L))) ^ p_30) <= (p_29 < (((l_942 < p_29) <= p_29) != (*g_514)))), l_884.f0)) < 0xDD605775L), g_41[0][2])) ^ 0L) & 1L) , &g_180) == (void*)0)) <= 0xE6L) != p_29), 0xBE7FL))) , 0xD429F5DEB134C048LL))))) == 1L), l_766)) , 0xA13100FBL))
                { 
                    return &g_4[1];
                }
                else
                { 
                    int32_t *l_944 = &l_725;
                    int32_t *l_945 = &l_727[0][5];
                    int32_t *l_946[3][7] = {{&l_556,&l_556,&l_727[2][3],(void*)0,&l_727[2][3],&l_556,&l_556},{(void*)0,&g_4[1],&l_554,&g_4[1],(void*)0,(void*)0,&g_4[1]},{&l_817,&g_4[1],&l_817,&l_727[2][3],&l_727[2][3],&l_817,&g_4[1]}};
                    uint64_t l_947 = 18446744073709551615UL;
                    int i, j;
                    --l_947;
                }
                for (l_819 = 0; (l_819 != (-26)); l_819--)
                { 
                    int64_t * const l_958 = &g_79[0][1];
                    int32_t ***l_959 = &l_748;
                    int32_t *l_966 = &l_725;
                    if (l_942)
                        break;
                    (**g_227) = l_884;
                    if (l_775.f0)
                        goto lbl_650;
                    (*l_626) = (safe_lshift_func_int16_t_s_s((g_954 != ((g_63 | (safe_add_func_int64_t_s_s((((&g_63 == &p_29) , (((p_30 >= (g_271.f0 , ((l_741 != (void*)0) != 0UL))) , l_958) != (void*)0)) == p_30), l_775.f0))) , l_959)), p_29));
                    (*l_966) &= ((((*l_920) &= ((*g_588) = 0UL)) , ((((*l_626) || ((safe_mul_func_int16_t_s_s((-7L), (safe_sub_func_int64_t_s_s(0xA77E63FAC79C59FALL, (p_30 , (!((l_965 , ((0x76BAAD2FCCABFDABLL ^ (*l_626)) ^ 1L)) < p_29))))))) ^ (*g_588))) != p_30) >= (*l_626))) <= 4UL);
                }
            }
        }
    }
    (*p_31) = (+p_30);
    return &g_141;
}



static int16_t  func_32(int8_t  p_33, int8_t * p_34, const int32_t  p_35, int16_t  p_36, int32_t  p_37)
{ 
    int32_t l_115 = 4L;
    const uint64_t l_123 = 3UL;
    int16_t * const l_138 = &g_63;
    int32_t l_153 = 0xCF6FCF68L;
    int32_t l_161[7][1][3] = {{{4L,0L,0L}},{{0xFDB64883L,0L,1L}},{{0xBCDDAFE0L,0L,0xECC6E98DL}},{{4L,0L,0L}},{{0xFDB64883L,0L,1L}},{{0xBCDDAFE0L,0L,0xECC6E98DL}},{{4L,0L,0L}}};
    uint32_t l_165[7];
    int16_t * const l_187 = &g_63;
    int16_t * const *l_186[4][3] = {{(void*)0,&l_138,&l_138},{(void*)0,&l_138,&l_138},{(void*)0,&l_138,&l_138},{(void*)0,&l_138,&l_138}};
    struct S0 * const l_206 = &g_207[0];
    const int32_t *l_241 = &g_82;
    int64_t *l_266[4][3] = {{&g_79[2][3],&g_79[2][3],&g_79[2][3]},{&g_79[3][1],&g_79[3][1],&g_79[3][1]},{&g_79[2][3],&g_79[2][3],&g_79[2][3]},{&g_79[3][1],&g_79[3][1],&g_79[3][1]}};
    int64_t l_296 = 0x4853F64DE006D20ALL;
    int32_t l_299 = 0x7E67C20CL;
    uint32_t *l_333 = &l_165[4];
    uint32_t **l_332 = &l_333;
    int8_t *l_341[1][6][1] = {{{&g_41[1][2]},{&g_41[1][5]},{&g_41[1][2]},{&g_41[1][2]},{&g_41[1][5]},{&g_41[1][2]}}};
    uint32_t *l_367[7][6] = {{&g_207[0].f0,(void*)0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0,(void*)0},{&g_207[0].f0,(void*)0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0},{&g_207[0].f0,(void*)0,(void*)0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0},{&g_207[0].f0,(void*)0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0,(void*)0},{&g_207[0].f0,(void*)0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0},{&g_207[0].f0,(void*)0,(void*)0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0},{&g_207[0].f0,(void*)0,&g_207[0].f0,&g_207[0].f0,&g_207[0].f0,(void*)0}};
    uint64_t *l_372 = &g_112;
    int16_t l_473 = (-3L);
    int32_t l_480 = 1L;
    uint8_t l_481 = 0x2DL;
    int8_t l_489 = 0L;
    uint16_t *l_502 = &g_46;
    uint32_t l_532[3];
    int64_t l_534[4][2];
    int8_t l_535 = 1L;
    int8_t l_536 = 0x3AL;
    int16_t l_537[6] = {0x8C13L,0x8C13L,0x8C13L,0x8C13L,0x8C13L,0x8C13L};
    int32_t **l_544 = (void*)0;
    int32_t **l_545 = &g_180;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_165[i] = 4294967292UL;
    for (i = 0; i < 3; i++)
        l_532[i] = 0x5984BFC3L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_534[i][j] = 0xDDF4701C68682778LL;
    }
    if (((((+(l_115 , ((safe_lshift_func_uint8_t_u_u(p_35, (((9UL ^ ((safe_add_func_uint32_t_u_u(4294967295UL, g_4[1])) , (safe_div_func_int32_t_s_s((g_86[0][1][3] | ((~(g_86[1][1][2] != g_63)) != g_18)), p_33)))) != 0xFDDE4D78B1D69833LL) != l_123))) , (*p_34)))) > 252UL) > 0xA185305FL) ^ 0xBF8F4ABBE4CD0C3BLL))
    { 
        int32_t l_130 = 0x6459F139L;
        int32_t l_143 = 0xD7FAD0BDL;
        int32_t l_154[1];
        const int32_t *l_242 = (void*)0;
        uint32_t l_248[2][2] = {{0x13ED7A34L,0x13ED7A34L},{0x13ED7A34L,0x13ED7A34L}};
        uint16_t l_256[4] = {1UL,1UL,1UL,1UL};
        union U1 *l_270 = &g_271;
        int32_t **l_273 = (void*)0;
        int32_t **l_274[5] = {&g_180,&g_180,&g_180,&g_180,&g_180};
        int i, j;
        for (i = 0; i < 1; i++)
            l_154[i] = 0x4E8D85B2L;
        for (g_74 = 0; (g_74 >= 23); g_74 = safe_add_func_int8_t_s_s(g_74, 9))
        { 
            int8_t l_142 = 0x8DL;
            int32_t l_144 = 0L;
            int64_t *l_145 = &g_79[6][5];
            int32_t l_163[6] = {5L,0xE6E7EB69L,5L,5L,0xE6E7EB69L,5L};
            const int32_t l_240[5][2][7] = {{{1L,0x202AD850L,1L,0xC19F9507L,0xC19F9507L,1L,0x202AD850L},{0L,(-6L),8L,0x10BD41EAL,0xDE72FA70L,(-1L),0xDE72FA70L}},{{1L,0xC19F9507L,0xC19F9507L,1L,0x202AD850L,1L,0xC19F9507L},{0x6FF05A5CL,0x4A36DFC6L,0L,0x10BD41EAL,0L,0x4A36DFC6L,0x6FF05A5CL}},{{4L,0xC19F9507L,5L,0xC19F9507L,4L,4L,0xC19F9507L},{0xB6BC98A1L,(-6L),0xB6BC98A1L,(-1L),0L,0x360924E1L,0xDE72FA70L}},{{0xC19F9507L,0x202AD850L,5L,0x202AD850L,4L,1L,4L},{8L,0x360924E1L,0xB6BC98A1L,0x10BD41EAL,0x6FF05A5CL,0x10BD41EAL,0xB6BC98A1L}},{{0xC19F9507L,0xC19F9507L,1L,0x202AD850L,1L,0xC19F9507L,0xC19F9507L},{0L,0x360924E1L,0xDE72FA70L,0x360924E1L,0L,(-1L),0xB6BC98A1L}}};
            int i, j, k;
            if ((((g_4[1] , ((safe_lshift_func_uint16_t_u_s((l_144 = (safe_div_func_uint16_t_u_u(l_130, ((safe_sub_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((*p_34) = (((((safe_unary_minus_func_uint32_t_u((safe_mul_func_uint16_t_u_u(65534UL, (0x79CFC9B2F6CA1BE1LL > ((((void*)0 == l_138) , (((safe_add_func_int64_t_s_s(0x8AD4A5CD318D08C1LL, p_37)) ^ 250UL) && g_86[3][0][1])) < 1L)))))) || l_123) | 0xAFL) >= g_141) == g_4[1])), l_142)), p_37)) , l_143)))), 12)) , l_145)) == &g_79[5][1]) <= 6L))
            { 
                uint64_t l_155[7] = {5UL,5UL,0x9924172394782D3BLL,5UL,5UL,0x9924172394782D3BLL,5UL};
                int i;
                for (l_115 = (-18); (l_115 < 7); l_115++)
                { 
                    int32_t *l_148 = &l_144;
                    int32_t *l_149 = (void*)0;
                    int32_t *l_150 = &g_4[1];
                    int32_t *l_151 = &g_4[1];
                    int32_t *l_152[6][4][5] = {{{(void*)0,(void*)0,&g_4[1],&g_141,&g_4[1]},{(void*)0,(void*)0,(void*)0,&g_4[1],&l_144},{&g_4[1],(void*)0,&g_4[1],&g_4[1],(void*)0},{&g_82,&g_82,(void*)0,(void*)0,&g_4[1]}},{{&g_4[1],(void*)0,&g_82,&l_144,&g_4[1]},{&g_82,(void*)0,(void*)0,&g_4[1],&g_141},{(void*)0,(void*)0,(void*)0,(void*)0,&g_4[0]},{&l_144,&g_4[1],&g_82,(void*)0,&l_144}},{{&g_4[1],&g_4[1],(void*)0,&g_4[0],&g_4[1]},{&l_144,(void*)0,&g_4[1],(void*)0,&g_4[1]},{&g_141,&l_144,(void*)0,(void*)0,&g_82},{&g_4[1],&g_82,&g_4[1],&g_4[1],&g_82}},{{(void*)0,&g_82,&g_82,&l_144,&g_4[1]},{&g_4[1],&l_144,&g_82,(void*)0,&g_4[1]},{&g_82,&g_141,&g_82,&g_4[1],&l_144},{&g_4[1],(void*)0,(void*)0,&g_4[1],&g_4[0]}},{{(void*)0,(void*)0,&g_82,&g_141,&g_141},{&g_4[1],(void*)0,&g_4[1],&g_4[0],&g_4[1]},{&g_141,(void*)0,&g_4[0],&l_144,&g_4[1]},{&l_144,&g_141,(void*)0,&g_4[1],(void*)0}},{{&g_4[1],&l_144,&g_4[0],&g_4[1],&l_144},{&l_144,&g_82,&g_4[1],&g_82,&g_4[1]},{(void*)0,&g_82,&g_82,&g_82,(void*)0},{&g_82,&l_144,(void*)0,&g_4[1],(void*)0}}};
                    int i, j, k;
                    ++l_155[0];
                }
            }
            else
            { 
                int16_t l_162 = 0x94D8L;
                int32_t l_164 = 7L;
                uint16_t l_182 = 0x29F7L;
                uint16_t *l_203 = (void*)0;
                uint16_t *l_204[1];
                uint64_t *l_205 = &g_112;
                int32_t l_226[5];
                uint32_t *l_229 = (void*)0;
                uint32_t *l_230 = &g_207[0].f0;
                struct S0 **l_233 = &g_228[0][2];
                const int8_t *l_239 = &g_18;
                const int8_t **l_238 = &l_239;
                int i;
                for (i = 0; i < 1; i++)
                    l_204[i] = &g_46;
                for (i = 0; i < 5; i++)
                    l_226[i] = (-1L);
                for (g_39 = 27; (g_39 > 1); g_39 = safe_sub_func_int8_t_s_s(g_39, 8))
                { 
                    int32_t *l_160[2];
                    uint8_t *l_174 = (void*)0;
                    uint8_t *l_175 = &g_83;
                    int32_t **l_177 = &l_160[0];
                    int32_t *l_179 = &l_163[1];
                    int32_t **l_178[2];
                    int8_t l_181 = (-1L);
                    int16_t * const **l_184 = (void*)0;
                    int16_t * const **l_185[4];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_160[i] = &l_154[0];
                    for (i = 0; i < 2; i++)
                        l_178[i] = &l_179;
                    for (i = 0; i < 4; i++)
                        l_185[i] = &g_183;
                    ++l_165[4];
                    (*l_179) = ((((((safe_div_func_uint64_t_u_u((((safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(((*l_175) &= ((g_46 ^ g_141) | p_35)), (((!g_39) , (((l_181 |= (((*l_177) = &l_164) == (g_180 = &l_163[2]))) >= l_144) , g_86[3][3][0])) && p_33))), 0x78C6F71FL)) & g_4[1]) >= g_18), p_33)) | 0x5BC96B2BL) < l_182) , &g_41[1][5]) != (void*)0) , (*g_180));
                    (*l_179) &= (&g_83 != (void*)0);
                    l_186[3][0] = g_183;
                }
                if ((((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s(g_86[4][1][1], 0)), (g_41[1][5] , ((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s(g_39, ((safe_rshift_func_uint16_t_u_u((((*l_145) = (!((safe_sub_func_int16_t_s_s((((((l_164 = (l_144 = p_33)) > (0x817D9523L && 0x534F4898L)) != ((&g_46 != &g_46) || l_154[0])) , l_205) == &g_112), l_161[4][0][0])) > l_130))) != p_37), 15)) || g_4[1]))), p_35)), l_163[2])) || p_36)))) != l_154[0]) | p_36))
                { 
                    struct S0 *l_209 = &g_207[0];
                    struct S0 **l_208[4][3] = {{&l_209,&l_209,&l_209},{&l_209,&l_209,&l_209},{&l_209,&l_209,&l_209},{&l_209,&l_209,&l_209}};
                    struct S0 **l_210[3][5][5] = {{{&l_209,(void*)0,(void*)0,&l_209,(void*)0},{&l_209,&l_209,&l_209,&l_209,&l_209},{(void*)0,&l_209,(void*)0,(void*)0,&l_209},{&l_209,(void*)0,(void*)0,&l_209,(void*)0},{&l_209,&l_209,&l_209,&l_209,&l_209}},{{(void*)0,&l_209,&l_209,&l_209,(void*)0},{(void*)0,&l_209,&l_209,(void*)0,&l_209},{(void*)0,(void*)0,&l_209,(void*)0,(void*)0},{&l_209,(void*)0,&l_209,&l_209,(void*)0},{(void*)0,&l_209,&l_209,(void*)0,&l_209}},{{(void*)0,(void*)0,&l_209,(void*)0,(void*)0},{&l_209,(void*)0,&l_209,&l_209,(void*)0},{(void*)0,&l_209,&l_209,(void*)0,&l_209},{(void*)0,(void*)0,&l_209,(void*)0,(void*)0},{&l_209,(void*)0,&l_209,&l_209,(void*)0}}};
                    struct S0 **l_211[2];
                    struct S0 **l_212[3];
                    struct S0 **l_213 = &l_209;
                    int32_t **l_214 = &g_180;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_211[i] = &l_209;
                    for (i = 0; i < 3; i++)
                        l_212[i] = &l_209;
                    (*l_213) = l_206;
                    (*l_214) = &g_141;
                }
                else
                { 
                    int32_t *l_215 = &l_154[0];
                    (*l_215) &= p_35;
                }
                l_242 = (((safe_sub_func_int64_t_s_s((safe_add_func_int16_t_s_s(((((safe_mod_func_int32_t_s_s((safe_div_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u(l_226[3], (-7L))) , g_227) == (((*l_230)++) , l_233)) , l_163[1]), ((safe_div_func_int64_t_s_s((safe_sub_func_int64_t_s_s(((*l_145) = ((((*l_238) = &p_33) != (p_35 , (void*)0)) ^ (-8L))), l_240[0][0][2])), p_35)) && 7L))), g_41[1][4])) ^ 9UL) , g_86[4][1][1]) == 0UL), l_130)), g_4[1])) & 9L) , l_241);
            }
            if ((safe_lshift_func_int8_t_s_s(g_4[0], g_4[1])))
            { 
                int32_t *l_245 = &l_161[6][0][1];
                int32_t *l_246 = (void*)0;
                int32_t *l_247[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_247[i] = &l_161[4][0][0];
                l_248[1][0]--;
                for (l_115 = 0; (l_115 != 25); ++l_115)
                { 
                    int32_t l_253 = 0L;
                    int32_t l_254 = 8L;
                    int32_t l_255[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_255[i] = 0xB8AFD391L;
                    --l_256[0];
                }
                for (g_141 = 0; (g_141 <= 2); g_141 += 1)
                { 
                    uint16_t l_259[5] = {0xC5ECL,0xC5ECL,0xC5ECL,0xC5ECL,0xC5ECL};
                    int i;
                    ++l_259[0];
                    return g_4[1];
                }
                (*l_245) = (0x42F11C631CB2D3B0LL <= (((safe_lshift_func_int16_t_s_u(((*l_245) , ((*l_241) == (safe_mul_func_uint16_t_u_u(p_36, ((((void*)0 == l_266[0][0]) , ((((safe_unary_minus_func_int64_t_s((~(*l_241)))) | (-5L)) , g_4[1]) & (*l_241))) > g_4[0]))))), 5)) <= p_37) , 18446744073709551613UL));
            }
            else
            { 
                int32_t *l_269 = &l_163[4];
                union U1 **l_272 = &l_270;
                (*l_269) &= 0x62F55100L;
                (*l_269) = p_36;
                (*l_272) = l_270;
            }
            if (l_123)
                goto lbl_275;
            return p_33;
        }
lbl_275:
        l_241 = &g_141;
        p_37 ^= (*l_241);
    }
    else
    { 
        int32_t *l_276 = &l_161[4][0][0];
        int32_t **l_277[6][7][6] = {{{&g_180,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,(void*)0,&g_180,&g_180,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&l_276,(void*)0,&g_180,&g_180,&l_276,&g_180},{&l_276,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,(void*)0,&g_180,&g_180,&l_276,&g_180}},{{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&l_276,(void*)0,&g_180,&g_180,&l_276,&g_180},{&l_276,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,(void*)0,&g_180,&g_180,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&l_276,(void*)0,&g_180,&g_180,&l_276,&g_180}},{{&l_276,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,(void*)0,&g_180,&g_180,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&l_276,(void*)0,&g_180,&g_180,&l_276,&g_180},{&l_276,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&l_276,&g_180,&l_276,&g_180}},{{&g_180,(void*)0,&g_180,&g_180,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,&g_180,&l_276,(void*)0,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&g_180,&g_180,&g_180,&g_180},{&l_276,&g_180,&g_180,(void*)0,&g_180,&g_180}},{{&g_180,&g_180,&l_276,(void*)0,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&g_180,&g_180,&g_180,&g_180},{&l_276,&g_180,&g_180,(void*)0,&g_180,&g_180},{&g_180,&g_180,&l_276,(void*)0,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180}},{{&g_180,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&g_180,&g_180,&g_180,&g_180},{&l_276,&g_180,&g_180,(void*)0,&g_180,&g_180},{&g_180,&g_180,&l_276,(void*)0,&l_276,&g_180},{&l_276,&g_180,&l_276,&g_180,&l_276,&g_180},{&g_180,&g_180,&g_180,&g_180,&l_276,&g_180},{&g_180,&g_180,&g_180,&g_180,&g_180,&g_180}}};
        int32_t *l_278[2][7][4] = {{{&g_141,&g_141,&l_161[4][0][0],&l_153},{&l_161[1][0][0],&g_4[1],(void*)0,(void*)0},{(void*)0,(void*)0,&g_4[0],(void*)0},{&g_141,(void*)0,&l_161[4][0][0],(void*)0},{(void*)0,&g_4[1],&l_161[4][0][0],&l_153},{(void*)0,&g_141,&g_4[0],&l_161[4][0][0]},{&l_161[1][0][0],&l_161[4][0][0],&g_4[1],(void*)0}},{{&l_161[1][0][0],&g_4[0],&g_4[0],&l_161[1][0][0]},{(void*)0,(void*)0,&l_161[4][0][0],&g_4[0]},{(void*)0,&l_161[4][0][0],&l_161[4][0][0],&l_153},{&g_141,(void*)0,&g_4[0],&l_153},{(void*)0,&l_161[4][0][0],(void*)0,&g_4[0]},{&l_161[1][0][0],(void*)0,&l_161[4][0][0],&l_161[1][0][0]},{&g_141,&g_4[0],&l_161[4][0][0],(void*)0}}};
        uint32_t *l_286 = &l_165[5];
        const int16_t *l_295 = &g_271.f0;
        const int16_t ** const l_294[2][3] = {{(void*)0,(void*)0,(void*)0},{&l_295,&l_295,&l_295}};
        const int16_t ** const *l_293 = &l_294[1][0];
        uint32_t l_297 = 0xCF704929L;
        int16_t l_298 = (-6L);
        uint16_t *l_300 = &g_207[0].f1;
        union U1 l_356 = {-1L};
        uint64_t l_362 = 0UL;
        int32_t *l_365 = &l_153;
        uint32_t *l_378[5] = {&g_76,&g_76,&g_76,&g_76,&g_76};
        struct S0 l_385[4][5] = {{{1UL,65535UL,-1L},{1UL,65535UL,-1L},{1UL,65535UL,-1L},{1UL,65535UL,-1L},{1UL,65535UL,-1L}},{{6UL,65535UL,-10L},{0x0EF4468BL,0x7A03L,0x262486AC3AD8F418LL},{6UL,65535UL,-10L},{0x0EF4468BL,0x7A03L,0x262486AC3AD8F418LL},{6UL,65535UL,-10L}},{{1UL,65535UL,-1L},{1UL,65535UL,-1L},{1UL,65535UL,-1L},{1UL,65535UL,-1L},{1UL,65535UL,-1L}},{{6UL,65535UL,-10L},{0x0EF4468BL,0x7A03L,0x262486AC3AD8F418LL},{6UL,65535UL,-10L},{0x0EF4468BL,0x7A03L,0x262486AC3AD8F418LL},{6UL,65535UL,-10L}}};
        int16_t l_392 = 0xD3A6L;
        int64_t l_476 = 0x7CCD28105E0EC474LL;
        int8_t l_492 = 0xE6L;
        uint8_t l_506 = 255UL;
        int i, j, k;
        l_278[0][4][2] = l_276;
    }
    for (g_39 = (-1); (g_39 > (-29)); g_39 = safe_sub_func_int8_t_s_s(g_39, 7))
    { 
        int32_t l_530 = (-4L);
        uint32_t l_531 = 0xC94E4221L;
        int32_t *l_533[7][6] = {{&g_82,&l_299,&g_82,&l_299,&g_82,&g_82},{&l_161[4][0][0],&l_299,&l_299,&l_161[4][0][0],(void*)0,&l_161[4][0][0]},{&l_161[4][0][0],(void*)0,&l_161[4][0][0],&l_299,&l_299,&l_161[4][0][0]},{&g_82,&g_82,&l_299,&g_82,&l_299,&g_82},{&l_299,(void*)0,&g_82,&g_82,(void*)0,&l_299},{&g_82,&l_299,&g_82,&l_299,&g_82,&g_82},{&l_161[4][0][0],&l_299,&l_299,&l_161[4][0][0],(void*)0,&l_161[4][0][0]}};
        uint8_t l_538 = 0UL;
        int i, j;
        p_37 = ((safe_unary_minus_func_uint8_t_u((safe_div_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(0xF4E6L, (safe_sub_func_int8_t_s_s((((void*)0 != &g_46) , (safe_mul_func_int8_t_s_s((safe_div_func_uint16_t_u_u((((((void*)0 == &g_112) , (l_530 , (g_18 , g_41[1][2]))) & p_33) | p_36), l_531)), l_530))), (*l_241))))), l_531)))) > l_532[0]);
        --l_538;
        for (g_141 = 0; g_141 < 2; g_141 += 1)
        {
            g_4[g_141] = 0xDCCB70FBL;
        }
    }
    for (l_153 = 0; (l_153 == 4); l_153 = safe_add_func_int32_t_s_s(l_153, 8))
    { 
        struct S0 l_543 = {0x2FBB870DL,65527UL,-1L};
        (*l_206) = l_543;
        return g_41[1][5];
    }
    (*l_545) = (((*g_514) != ((&g_180 != &g_180) | (*l_241))) , &l_153);
    return p_33;
}



static int16_t  func_49(int8_t * p_50, uint16_t * p_51, int32_t  p_52, uint64_t  p_53, int32_t * p_54)
{ 
    uint16_t l_57 = 0xF68DL;
    int16_t *l_62 = &g_63;
    uint32_t *l_75[7][2][2] = {{{&g_76,&g_76},{&g_76,&g_76}},{{&g_76,&g_76},{&g_76,&g_76}},{{&g_76,&g_76},{&g_76,&g_76}},{{&g_76,&g_76},{&g_76,&g_76}},{{&g_76,&g_76},{&g_76,&g_76}},{{&g_76,&g_76},{&g_76,&g_76}},{{&g_76,&g_76},{&g_76,&g_76}}};
    int32_t l_77 = 0x4F36CCC8L;
    int64_t *l_78 = &g_79[3][1];
    int32_t *l_80 = (void*)0;
    int32_t *l_81 = &g_82;
    int i, j, k;
    g_83 ^= ((*l_81) = ((safe_div_func_uint32_t_u_u(((l_57 | (((*l_78) = ((*p_54) <= (l_77 = (((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u(((*l_62) ^= p_52), (safe_rshift_func_uint16_t_u_s((((safe_sub_func_int8_t_s_s(7L, (safe_rshift_func_uint16_t_u_u(((((safe_mod_func_uint32_t_u_u(((g_74 = (l_57 <= ((l_57 == (g_41[1][5] != g_41[1][5])) | l_57))) | l_57), l_57)) , 0x28L) > l_57) && p_53), g_18)))) , 0x91BF520F09DEA6CBLL) , p_53), p_53)))), 12)) >= l_57) , 0UL)))) != 0x6E1851AA8C97D735LL)) != 9UL), (-1L))) | l_57));
    if ((((safe_mul_func_int8_t_s_s((*l_81), g_86[4][1][1])) && g_79[6][1]) > p_53))
    { 
        return p_52;
    }
    else
    { 
        int32_t *l_87 = &g_4[1];
        int32_t **l_88 = &l_80;
        uint64_t *l_110 = (void*)0;
        uint64_t *l_111 = &g_112;
        int32_t l_113 = 0xDA3FE182L;
        (*l_88) = l_87;
        l_113 |= ((safe_unary_minus_func_int8_t_s(((*l_80) & ((*l_111) |= (safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(p_52, (safe_rshift_func_int8_t_s_s((g_82 , ((0L > ((((safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((*l_80), 4)), (((((safe_mod_func_int64_t_s_s(((safe_div_func_uint8_t_u_u((g_41[1][5] <= ((0xBD1CB9B5B590B87ALL ^ 0x6FCCF6B01AB19369LL) & 0xE3L)), p_52)) , 0xF92971DF8105A18ALL), (**l_88))) , (-4L)) == g_4[1]) & 0x2F7F6FD0L) & p_52))) , 0x18026BCB33D27CF1LL) >= g_41[1][0]), (-1L))), 0xFAE8L)), p_53)) , 0xD5E08CE2L) , g_79[3][1]) | p_52)) ^ g_82)), g_41[1][5])))), 0x9D6AL)))))) == p_53);
    }
    return p_52;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_41[i][j], "g_41[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_79[i][j], "g_79[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_86[i][j][k], "g_86[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_207[i].f0, "g_207[i].f0", print_hash_value);
        transparent_crc(g_207[i].f1, "g_207[i].f1", print_hash_value);
        transparent_crc(g_207[i].f2, "g_207[i].f2", print_hash_value);

    }
    transparent_crc(g_271.f0, "g_271.f0", print_hash_value);
    transparent_crc(g_271.f2, "g_271.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_651[i][j], "g_651[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_678, "g_678", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_700[i][j], "g_700[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_820[i][j][k], "g_820[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_974, "g_974", print_hash_value);
    transparent_crc(g_1019, "g_1019", print_hash_value);
    transparent_crc(g_1037, "g_1037", print_hash_value);
    transparent_crc(g_1123, "g_1123", print_hash_value);
    transparent_crc(g_1202, "g_1202", print_hash_value);
    transparent_crc(g_1272, "g_1272", print_hash_value);
    transparent_crc(g_1289, "g_1289", print_hash_value);
    transparent_crc(g_1319, "g_1319", print_hash_value);
    transparent_crc(g_1341, "g_1341", print_hash_value);
    transparent_crc(g_1530, "g_1530", print_hash_value);
    transparent_crc(g_1594, "g_1594", print_hash_value);
    transparent_crc(g_1722, "g_1722", print_hash_value);
    transparent_crc(g_1858, "g_1858", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1875[i], "g_1875[i]", print_hash_value);

    }
    transparent_crc(g_1905, "g_1905", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
