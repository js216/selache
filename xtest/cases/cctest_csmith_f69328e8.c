// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f69328e8.c --- cctest case csmith_f69328e8 (csmith seed 4136839400)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x41bd05b4 */
/* @exp_ticks 0x1e83 */
/* @sim_err 7.23 */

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

// Options:   -s 4136839400 -o /tmp/csmith_gen_sbjbq7or/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   const int32_t  f1;
   uint64_t  f2;
   uint64_t  f3;
   int8_t  f4;
};

union U2 {
   const uint64_t  f0;
   uint8_t  f1;
   struct S0  f2;
};

union U3 {
   uint64_t  f0;
   int32_t  f1;
   const uint64_t  f2;
   int8_t  f3;
};

union U4 {
   struct S0  f0;
   int16_t  f1;
   int32_t  f2;
};

union U5 {
   const int16_t  f0;
};

union U6 {
   uint32_t  f0;
   struct S0  f1;
};


static int32_t g_2[3][5] = {{0x5C285CE9L,0xEB32A831L,0x5C285CE9L,0x5C285CE9L,0xEB32A831L},{0xEB32A831L,0x5C285CE9L,0x5C285CE9L,0xEB32A831L,0x5C285CE9L},{0xEB32A831L,0xEB32A831L,9L,0xEB32A831L,0xEB32A831L}};
static struct S0 g_11 = {0x14383674L,0x799333C7L,0x24B5E495761BE360LL,18446744073709551607UL,0x41L};
static union U3 g_13[3][3][1] = {{{{1UL}},{{1UL}},{{1UL}}},{{{1UL}},{{1UL}},{{1UL}}},{{{1UL}},{{1UL}},{{1UL}}}};
static int8_t g_40 = 0x9CL;
static int16_t g_49 = (-2L);
static uint32_t g_75 = 0x0679804EL;
static union U4 g_85 = {{0x90BB50B9L,0x650DEC7DL,0x112DD267AFBDFE81LL,18446744073709551615UL,1L}};
static union U2 g_86 = {0xA77380A6A08C46E7LL};
static int16_t g_140 = 0x9026L;
static uint16_t g_141 = 5UL;



static uint64_t  func_1(void);
static int32_t  func_5(struct S0  p_6, int64_t  p_7, union U3  p_8, union U3  p_9, union U2  p_10);
static uint16_t  func_32(union U3  p_33, int8_t  p_34);
static union U3  func_35(int64_t  p_36, uint32_t  p_37, int8_t  p_38, uint8_t  p_39);




static uint64_t  func_1(void)
{ 
    const int64_t l_152[5][4][5] = {{{0x25250D9091441489LL,0x426DA7943A2B23C0LL,(-1L),(-3L),0x9F3E27632A01D187LL},{0x48EBA309C9891BAALL,0L,0x25250D9091441489LL,0L,0L},{7L,1L,7L,2L,0x48EBA309C9891BAALL},{0xBE003A25DF1CAE45LL,(-1L),1L,0L,0L}},{{(-5L),0x6678658A4148A961LL,0xB9DDC81AE9100010LL,0x25250D9091441489LL,0xCFDDCEC7099BD49CLL},{0L,2L,0xEB52EEBB8701C1B6LL,0x908BEF20378A6B18LL,(-3L)},{0xE91FFD6F7C90A92FLL,(-3L),0L,0x832D056028530B2CLL,1L},{0xA045A3BC6B9C5361LL,1L,0x72D6ACA7BD2AF93ALL,0x6E5B775008D736B7LL,0x4F71531938C4D500LL}},{{0L,0x6678658A4148A961LL,0xCFDDCEC7099BD49CLL,2L,0xE91FFD6F7C90A92FLL},{1L,0x6678658A4148A961LL,0x6E5B775008D736B7LL,0xCFDDCEC7099BD49CLL,0x445E5F9656720C7BLL},{2L,1L,0x4F71531938C4D500LL,0x4F71531938C4D500LL,1L},{0xCFDDCEC7099BD49CLL,(-3L),0xBE003A25DF1CAE45LL,0x1E51B7A5A4E873C8LL,0L}},{{1L,2L,2L,(-1L),0x72D6ACA7BD2AF93ALL},{0x54A21752400A8503LL,0xBE003A25DF1CAE45LL,0x426DA7943A2B23C0LL,0L,0xEB52EEBB8701C1B6LL},{1L,0xCFDDCEC7099BD49CLL,0xF0F45DD7FD481444LL,0x48EBA309C9891BAALL,0x426DA7943A2B23C0LL},{0xCFDDCEC7099BD49CLL,1L,(-3L),0L,0x64DF4010864EB220LL}},{{2L,0x908BEF20378A6B18LL,0x1E51B7A5A4E873C8LL,0x9F3E27632A01D187LL,0x25250D9091441489LL},{1L,0x1E51B7A5A4E873C8LL,0x3FAF8E688B2FF17DLL,0x9CD9794359D76EEALL,0x25250D9091441489LL},{0L,0L,1L,0xC14C3A41A2CE7F33LL,0x64DF4010864EB220LL},{0xA045A3BC6B9C5361LL,0xC14C3A41A2CE7F33LL,0xC14C3A41A2CE7F33LL,0xA045A3BC6B9C5361LL,0x426DA7943A2B23C0LL}}};
    int32_t l_153 = 8L;
    int64_t l_154[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_154[i] = 0x3999F76DDF6E144BLL;
    for (g_2[2][0] = 0; (g_2[2][0] != (-23)); --g_2[2][0])
    { 
        uint32_t l_12 = 0xCEE24B2EL;
        union U3 l_14 = {4UL};
        union U2 l_15[4][4][5] = {{{{0x37FC0336AE3D4752LL},{0x37FC0336AE3D4752LL},{1UL},{0x37FC0336AE3D4752LL},{0x37FC0336AE3D4752LL}},{{0xA8DB8846B51F0EF2LL},{18446744073709551611UL},{0xA8DB8846B51F0EF2LL},{0xA8DB8846B51F0EF2LL},{18446744073709551611UL}},{{0x37FC0336AE3D4752LL},{18446744073709551606UL},{18446744073709551606UL},{0x37FC0336AE3D4752LL},{18446744073709551606UL}},{{18446744073709551611UL},{18446744073709551611UL},{0x4A6B2C4EB0A11721LL},{18446744073709551611UL},{18446744073709551611UL}}},{{{18446744073709551606UL},{0x37FC0336AE3D4752LL},{18446744073709551606UL},{18446744073709551606UL},{0x37FC0336AE3D4752LL}},{{18446744073709551611UL},{0xA8DB8846B51F0EF2LL},{0xA8DB8846B51F0EF2LL},{18446744073709551611UL},{0xA8DB8846B51F0EF2LL}},{{0x37FC0336AE3D4752LL},{0x37FC0336AE3D4752LL},{1UL},{0x37FC0336AE3D4752LL},{0x37FC0336AE3D4752LL}},{{0xA8DB8846B51F0EF2LL},{18446744073709551611UL},{0xA8DB8846B51F0EF2LL},{0xA8DB8846B51F0EF2LL},{18446744073709551611UL}}},{{{0x37FC0336AE3D4752LL},{18446744073709551606UL},{18446744073709551606UL},{0x37FC0336AE3D4752LL},{18446744073709551606UL}},{{18446744073709551611UL},{18446744073709551611UL},{0x4A6B2C4EB0A11721LL},{18446744073709551611UL},{18446744073709551611UL}},{{18446744073709551606UL},{0x37FC0336AE3D4752LL},{18446744073709551606UL},{18446744073709551606UL},{0x37FC0336AE3D4752LL}},{{18446744073709551611UL},{0xA8DB8846B51F0EF2LL},{0xA8DB8846B51F0EF2LL},{18446744073709551611UL},{0xA8DB8846B51F0EF2LL}}},{{{0x37FC0336AE3D4752LL},{0x37FC0336AE3D4752LL},{1UL},{0x37FC0336AE3D4752LL},{0x37FC0336AE3D4752LL}},{{0xA8DB8846B51F0EF2LL},{18446744073709551611UL},{0xA8DB8846B51F0EF2LL},{0xA8DB8846B51F0EF2LL},{18446744073709551611UL}},{{0x37FC0336AE3D4752LL},{18446744073709551606UL},{18446744073709551606UL},{0x37FC0336AE3D4752LL},{18446744073709551606UL}},{{18446744073709551611UL},{18446744073709551611UL},{0x4A6B2C4EB0A11721LL},{18446744073709551611UL},{18446744073709551611UL}}}};
        int i, j, k;
        g_85.f0.f0 = func_5(g_11, l_12, g_13[1][2][0], l_14, l_15[0][1][0]);
        for (g_86.f2.f0 = 0; (g_86.f2.f0 != (-26)); g_86.f2.f0--)
        { 
            l_153 = l_152[0][1][3];
        }
        for (g_141 = 0; (g_141 <= 2); g_141 += 1)
        { 
            int i;
            g_86.f2.f0 = (l_154[g_141] , ((g_11.f1 && (1UL >= 0xE7D5C82D1F4F54ADLL)) ^ l_154[g_141]));
        }
    }
    for (g_75 = 0; (g_75 < 5); g_75 = safe_add_func_uint64_t_u_u(g_75, 8))
    { 
        int64_t l_164[2][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L}};
        int32_t l_167 = 0xF4250F72L;
        uint16_t l_199 = 0x3C7AL;
        uint16_t l_200 = 5UL;
        int i, j;
        l_153 = ((safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((!(l_164[1][1] != (((safe_lshift_func_int16_t_s_s((l_167 = 0xB35AL), 8)) >= (l_153 < 0xA27C46033E333570LL)) != l_154[2]))), l_152[0][1][3])), 65535UL)) != 0UL);
        for (g_11.f2 = (-28); (g_11.f2 > 13); g_11.f2 = safe_add_func_uint32_t_u_u(g_11.f2, 9))
        { 
            union U6 l_172 = {4294967295UL};
            int16_t l_198[2][5][5] = {{{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L}},{{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L}}};
            int i, j, k;
            l_200 |= (safe_lshift_func_uint16_t_u_u((((g_85.f0.f4 = (-1L)) || (l_172 , ((safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((0L <= (g_11.f3 &= (safe_add_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s(((safe_add_func_int64_t_s_s((safe_div_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_mod_func_int64_t_s_s(((safe_mul_func_int8_t_s_s((~((g_141 = (safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(((((g_86.f0 >= l_167) <= 0x1A31L) > 1UL) & g_85.f0.f3), g_86.f0)) == (-1L)), g_140)), 6L))) , l_164[1][1])), l_164[1][1])) == g_13[1][2][0].f2), 0x13960B7E2CB60F77LL)), 18446744073709551613UL)), l_164[1][1])), l_172.f0)) < l_198[0][1][0]), l_164[1][1])) <= 0xD85DL) < l_199) != l_198[0][1][0]), 0L)))), g_11.f0)), g_2[2][2])) & l_167))) || l_198[0][1][0]), 11));
        }
        l_167 = (0x9965A7D269447990LL > g_85.f0.f2);
    }
    return g_85.f0.f1;
}



static int32_t  func_5(struct S0  p_6, int64_t  p_7, union U3  p_8, union U3  p_9, union U2  p_10)
{ 
    int8_t l_18[5][5][3] = {{{0xDAL,0xA0L,0xDFL},{0xFCL,(-1L),0xD7L},{0xDFL,(-1L),(-1L)},{(-1L),(-1L),(-10L)},{2L,0xA0L,2L}},{{(-1L),0xF6L,2L},{(-5L),0xA7L,(-10L)},{(-10L),2L,(-1L)},{0xF6L,0xC5L,0xD7L},{(-10L),5L,0xDFL}},{{(-5L),(-5L),0xA0L},{(-1L),(-5L),0xA7L},{2L,5L,(-5L)},{(-1L),0xC5L,0xA3L},{0xDFL,2L,(-5L)}},{{0xFCL,0xA7L,0xA7L},{0xDAL,0xF6L,0xA0L},{0xDAL,0xA0L,0xDFL},{0xFCL,(-1L),0xD7L},{0xDFL,(-1L),(-1L)}},{{(-1L),(-1L),(-10L)},{2L,0xA0L,2L},{(-1L),0xF6L,2L},{(-5L),0xA7L,(-10L)},{(-10L),2L,(-1L)}}};
    int32_t l_19 = (-8L);
    int i, j, k;
    g_11.f0 = g_13[1][2][0].f1;
    for (g_11.f2 = (-17); (g_11.f2 <= 32); g_11.f2 = safe_add_func_uint64_t_u_u(g_11.f2, 4))
    { 
        uint8_t l_145 = 252UL;
        int32_t l_146[1][2][4] = {{{1L,1L,1L,1L},{1L,1L,1L,1L}}};
        uint32_t l_147 = 1UL;
        int i, j, k;
        for (p_9.f0 = 0; (p_9.f0 <= 2); p_9.f0 += 1)
        { 
            if (g_11.f2)
                break;
            l_19 = (g_11.f0 = g_13[1][2][0].f3);
            if (g_13[1][2][0].f0)
                break;
            for (p_10.f2.f2 = 0; (p_10.f2.f2 <= 2); p_10.f2.f2 += 1)
            { 
                uint32_t l_27 = 18446744073709551615UL;
            }
        }
        --l_147;
    }
    return l_18[1][1][2];
}



static uint16_t  func_32(union U3  p_33, int8_t  p_34)
{ 
    int32_t l_83 = 0x8CBA4741L;
    int32_t l_84 = 0x6C6C4C54L;
    int32_t l_127 = 0x995DD102L;
    int32_t l_136 = 0x5839F227L;
    int32_t l_137 = 0x4337CDB5L;
    int32_t l_138[5] = {0xDF114FADL,0xDF114FADL,0xDF114FADL,0xDF114FADL,0xDF114FADL};
    int i;
    if ((((((g_11.f4 ^ 0L) & ((safe_sub_func_uint32_t_u_u((safe_div_func_int32_t_s_s((l_83 = ((4L >= 0xA0E38899A8624A7ELL) < 65530UL)), l_84)), p_33.f2)) ^ p_33.f0)) , g_85) , l_84) , p_33.f3))
    { 
        int8_t l_97 = 0x32L;
        int32_t l_123 = 0x1A01FB82L;
        int32_t l_128 = 0x42F98E8FL;
        int32_t l_130 = 0x6476FD32L;
        int32_t l_133 = 1L;
        int32_t l_134 = 0L;
        int32_t l_135 = 1L;
        int32_t l_139 = 0xA1EF9796L;
        if ((((g_86 , p_34) || (safe_sub_func_uint64_t_u_u(((g_85.f0.f0 , ((0L < 0xE2F7L) || p_33.f3)) | p_33.f0), 0x8FC9099BCB137123LL))) , g_2[2][0]))
        { 
            g_11.f0 &= 0L;
            for (p_33.f1 = (-30); (p_33.f1 != 1); ++p_33.f1)
            { 
                int16_t l_98 = 0x8431L;
                g_86.f2.f0 = ((safe_lshift_func_uint8_t_u_u((l_84 |= g_85.f0.f3), g_85.f0.f0)) & ((safe_lshift_func_int16_t_s_u(1L, (safe_mul_func_uint8_t_u_u(((l_97 = (-8L)) , l_98), 0x5AL)))) , 7L));
            }
        }
        else
        { 
            uint8_t l_105 = 0x94L;
            union U2 l_119 = {0x3783AD51AC0D59BBLL};
            int32_t l_126 = 0xDC10E435L;
            int32_t l_129 = 0x77E7A5B9L;
            int32_t l_131 = 0x172F119EL;
            int32_t l_132[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int i;
            if ((safe_sub_func_uint64_t_u_u((g_2[1][1] , (g_11.f0 >= (((safe_lshift_func_uint8_t_u_s(((safe_sub_func_int64_t_s_s(0L, ((((-1L) != g_11.f3) , p_33.f3) < 4UL))) == l_105), 0)) >= p_34) , g_75))), g_13[1][2][0].f2)))
            { 
                return p_33.f2;
            }
            else
            { 
                uint32_t l_120 = 4294967295UL;
                p_33.f1 = (safe_mod_func_uint16_t_u_u((~(safe_rshift_func_int8_t_s_s((g_85.f0.f4 ^= (safe_unary_minus_func_int16_t_s((+((safe_div_func_int8_t_s_s((g_11.f4 = (safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((((l_119 , l_120) <= 0x27L) && ((7L != 4294967294UL) > g_13[1][2][0].f1)), l_97)), p_33.f0))), p_33.f2)) > l_84))))), 3))), l_120));
            }
            for (l_119.f1 = 0; (l_119.f1 >= 48); l_119.f1 = safe_add_func_uint64_t_u_u(l_119.f1, 6))
            { 
                int32_t l_124 = 0x8ED7A3FEL;
                int32_t l_125[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_125[i] = 0L;
                p_33.f1 = l_105;
                g_141++;
            }
        }
        g_13[1][2][0].f1 ^= l_138[2];
        p_33.f1 = ((p_33.f1 & 8L) || 1UL);
    }
    else
    { 
        uint32_t l_144 = 0x1DC2E7BDL;
        l_84 |= (l_144 = p_33.f0);
        l_127 = l_144;
        l_84 = g_49;
    }
    return p_34;
}



static union U3  func_35(int64_t  p_36, uint32_t  p_37, int8_t  p_38, uint8_t  p_39)
{ 
    uint16_t l_43 = 0UL;
    int32_t l_48 = 0L;
    int8_t l_54 = 0xEFL;
    int32_t l_55 = 1L;
    int32_t l_74 = 0xAE891756L;
    union U3 l_78 = {0UL};
    g_11.f0 = l_43;
    if ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(l_43, ((l_55 |= ((g_49 = (l_48 ^= 4294967287UL)) & (p_37 == (safe_mod_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s(p_37, p_37)) <= l_43), l_54))))) <= 0x1A0E57C1F20CF680LL))), g_11.f1)))
    { 
        for (p_36 = 0; (p_36 > (-23)); p_36 = safe_sub_func_int64_t_s_s(p_36, 9))
        { 
            int32_t l_71[4];
            int i;
            for (i = 0; i < 4; i++)
                l_71[i] = 0x7E981C31L;
        }
    }
    else
    { 
        int32_t l_72 = 0x2CD2A198L;
        int32_t l_73[4][3] = {{0x76420880L,0xF474372BL,0x07F58E95L},{0x5C685B35L,0xF474372BL,0x5C685B35L},{0xF2784030L,0x76420880L,0x07F58E95L},{0xF2784030L,0xF2784030L,0x76420880L}};
        int i, j;
        l_72 ^= (-1L);
        l_73[2][1] = g_11.f3;
    }
    g_75--;
    return l_78;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_11.f0, "g_11.f0", print_hash_value);
    transparent_crc(g_11.f1, "g_11.f1", print_hash_value);
    transparent_crc(g_11.f2, "g_11.f2", print_hash_value);
    transparent_crc(g_11.f3, "g_11.f3", print_hash_value);
    transparent_crc(g_11.f4, "g_11.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_13[i][j][k].f0, "g_13[i][j][k].f0", print_hash_value);
                transparent_crc(g_13[i][j][k].f1, "g_13[i][j][k].f1", print_hash_value);
                transparent_crc(g_13[i][j][k].f2, "g_13[i][j][k].f2", print_hash_value);
                transparent_crc(g_13[i][j][k].f3, "g_13[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_85.f0.f0, "g_85.f0.f0", print_hash_value);
    transparent_crc(g_85.f0.f1, "g_85.f0.f1", print_hash_value);
    transparent_crc(g_85.f0.f2, "g_85.f0.f2", print_hash_value);
    transparent_crc(g_85.f0.f3, "g_85.f0.f3", print_hash_value);
    transparent_crc(g_85.f0.f4, "g_85.f0.f4", print_hash_value);
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_86.f1, "g_86.f1", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
