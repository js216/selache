// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_552473f8.c --- cctest case csmith_552473f8 (csmith seed 1428452344)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x619de958 */
/* @exp_ticks 0xdc59 */
/* @sim_err 31904 */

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

// Options:   -s 1428452344 -o /tmp/csmith_gen_62fxrpez/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint16_t  f1;
   const int8_t  f2;
   uint16_t  f3;
   int64_t  f4;
};

union U1 {
   const uint64_t  f0;
   int64_t  f1;
   struct S0  f2;
};


static int32_t g_2 = 0xADE2167FL;
static int8_t g_5[1][5][4] = {{{(-1L),1L,(-6L),(-6L)},{1L,1L,(-1L),(-6L)},{1L,1L,1L,(-1L)},{1L,(-1L),(-1L),1L},{1L,(-1L),(-6L),(-1L)}}};
static int32_t g_6 = 0x39BA095AL;
static uint16_t g_39[4] = {0UL,0UL,0UL,0UL};
static uint64_t g_56[1] = {1UL};
static int32_t g_68 = (-1L);
static uint32_t g_93 = 0x1DDE4E4CL;
static int8_t g_102 = 0xC5L;
static uint32_t g_121 = 4294967295UL;
static int16_t g_128 = 7L;
static struct S0 g_149 = {3UL,3UL,-6L,0x8499L,1L};
static int8_t g_197 = 0x98L;
static uint16_t g_198 = 0xA86CL;
static union U1 g_206 = {0UL};
static uint8_t g_223 = 250UL;
static int32_t g_284 = 0xD74585E3L;
static int32_t g_334 = 0xEC6C1B36L;
static int16_t g_335 = 0xFDDAL;
static uint8_t g_336 = 5UL;
static int32_t g_391 = 0x1B79881EL;
static int64_t g_404 = 0x5BEFB076AC924029LL;
static int8_t g_405 = 0x88L;
static int16_t g_406[3][1] = {{1L},{1L},{1L}};
static uint16_t g_408 = 0x99CCL;
static int64_t g_505 = 0xC6FC845DF1FDC091LL;



static int16_t  func_1(void);
static uint8_t  func_8(int16_t  p_9, uint8_t  p_10, struct S0  p_11);
static uint8_t  func_17(int64_t  p_18);
static int16_t  func_29(int8_t  p_30, uint16_t  p_31, uint16_t  p_32, struct S0  p_33, int32_t  p_34);




static int16_t  func_1(void)
{ 
    int8_t l_437 = 0xF0L;
    int32_t l_472[5];
    int32_t l_473 = 2L;
    int16_t l_522 = 0L;
    int64_t l_549 = 0xCC902525824C1C68LL;
    struct S0 l_562[3] = {{0x092FE014L,1UL,0xAFL,0x27EDL,0x31AC0C862F981BDBLL},{0x092FE014L,1UL,0xAFL,0x27EDL,0x31AC0C862F981BDBLL},{0x092FE014L,1UL,0xAFL,0x27EDL,0x31AC0C862F981BDBLL}};
    int64_t l_570 = 1L;
    int i;
    for (i = 0; i < 5; i++)
        l_472[i] = 0x5D9B5BCDL;
    for (g_2 = 15; (g_2 > (-14)); g_2--)
    { 
        uint64_t l_12[2];
        int32_t l_438 = 0x2E59CB8BL;
        uint32_t l_454 = 0x537DBD58L;
        int i;
        for (i = 0; i < 2; i++)
            l_12[i] = 8UL;
        for (g_6 = 0; (g_6 <= 0); g_6 += 1)
        { 
            int32_t l_7 = 0xFF14EB4CL;
            struct S0 l_236 = {0x87E2E248L,0xD8A3L,0xB3L,0x13ABL,1L};
            int32_t l_444 = 0L;
            int32_t l_445 = 9L;
            int32_t l_446[3];
            uint32_t l_474 = 0UL;
            int i;
            for (i = 0; i < 3; i++)
                l_446[i] = 0L;
            if ((l_7 >= func_8(l_12[1], (safe_mul_func_uint8_t_u_u(g_5[0][4][1], (safe_lshift_func_int16_t_s_s((((func_17(g_6) , (-9L)) ^ l_7) <= g_5[0][1][2]), l_7)))), l_236)))
            { 
                uint64_t l_419 = 3UL;
                int16_t l_439[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_439[i][j] = (-1L);
                }
                l_419 = 9L;
                l_445 |= ((safe_div_func_int16_t_s_s(0xF72AL, ((~(safe_mul_func_uint8_t_u_u(0UL, (safe_mul_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((g_149.f3--) != (safe_sub_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_div_func_uint64_t_u_u((l_437 != (g_336++)), (safe_add_func_int8_t_s_s((l_444 = ((((l_438 = ((0xBDL <= 0xC9L) , 0xA5F262337F8D4304LL)) < l_12[1]) < l_12[1]) , l_419)), g_6)))), 0x461BC6A5EF5CE96DLL)), g_56[0]))), 18446744073709551611UL)), g_39[0]))))) | 0x4442L))) | l_437);
            }
            else
            { 
                int16_t l_447[2][3] = {{0xDE86L,0xDE86L,1L},{0xDE86L,0xDE86L,1L}};
                int i, j;
                g_68 = (-9L);
                l_447[1][2] = l_446[1];
            }
            l_438 = ((g_406[1][0] ^ (g_223 >= 0xAE04848015E7C90FLL)) == (g_121 = g_206.f0));
            for (g_68 = 0; (g_68 <= 0); g_68 += 1)
            { 
                int32_t l_455 = 7L;
                int i, j, k;
                l_455 &= ((0x7CL & (safe_lshift_func_uint16_t_u_s((((((safe_div_func_int8_t_s_s(g_5[g_68][g_68][(g_6 + 3)], l_12[1])) > (safe_sub_func_int32_t_s_s(g_5[g_68][g_68][(g_6 + 3)], l_454))) < (-4L)) > g_5[g_68][g_68][(g_6 + 3)]) , 0x0A92L), 10))) && g_336);
                g_284 |= (safe_div_func_uint16_t_u_u(((((safe_lshift_func_uint8_t_u_s(((l_474 = ((safe_sub_func_uint64_t_u_u((l_473 = (safe_lshift_func_uint16_t_u_u((l_472[1] = (((safe_mod_func_uint8_t_u_u((l_437 , (safe_add_func_int8_t_s_s(((((0x1A93L | (safe_add_func_int8_t_s_s(((l_438 = (safe_sub_func_int32_t_s_s(g_102, g_149.f1))) > 254UL), g_102))) , 0x8F69760BL) == g_149.f3) && g_404), l_455))), g_39[3])) | g_128) && g_197)), 7))), 0xB011C773F36A349ALL)) , g_406[2][0])) && g_336), 4)) , g_56[0]) | g_5[0][1][3]) > g_391), l_437));
                g_284 = ((safe_add_func_uint16_t_u_u(0xE5DBL, g_121)) & (l_472[3] = (g_223 & 0xA07DL)));
            }
        }
    }
    if (g_56[0])
    { 
        uint32_t l_477 = 0x472C8899L;
        ++l_477;
        if (g_206.f1)
            goto lbl_494;
lbl_494:
        if ((g_408 >= (g_408 & 0x43E2F93242E56490LL)))
        { 
            uint32_t l_482 = 3UL;
            if (g_335)
            { 
                g_284 = (safe_div_func_int8_t_s_s((g_197 = (g_5[0][3][0] < (l_482 || (((((((l_437 < l_477) ^ 4L) > 0x64AB7D95L) <= g_197) != l_477) > g_206.f1) != l_482)))), g_334));
            }
            else
            { 
                struct S0 l_492[4][3] = {{{0x041D87F6L,0x9F1DL,0x6BL,0x64C7L,0x9AA14C0BA9720ECELL},{0x041D87F6L,0x9F1DL,0x6BL,0x64C7L,0x9AA14C0BA9720ECELL},{6UL,65535UL,4L,0xCB06L,0xB3B1A930AC77B250LL}},{{0x041D87F6L,0x9F1DL,0x6BL,0x64C7L,0x9AA14C0BA9720ECELL},{0x041D87F6L,0x9F1DL,0x6BL,0x64C7L,0x9AA14C0BA9720ECELL},{6UL,65535UL,4L,0xCB06L,0xB3B1A930AC77B250LL}},{{0x041D87F6L,0x9F1DL,0x6BL,0x64C7L,0x9AA14C0BA9720ECELL},{0x041D87F6L,0x9F1DL,0x6BL,0x64C7L,0x9AA14C0BA9720ECELL},{6UL,65535UL,4L,0xCB06L,0xB3B1A930AC77B250LL}},{{0x3CB167C5L,6UL,5L,0xA9F7L,0x7DE32D582BE5E30ALL},{0x3CB167C5L,6UL,5L,0xA9F7L,0x7DE32D582BE5E30ALL},{0x041D87F6L,0x9F1DL,0x6BL,0x64C7L,0x9AA14C0BA9720ECELL}}};
                int i, j;
                g_6 = g_56[0];
                g_2 = (((!((0x79FA1166L != (((safe_rshift_func_uint8_t_u_s(((((((safe_sub_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(g_405, 0UL)), (g_5[0][3][2] = ((safe_mul_func_uint16_t_u_u((((l_492[3][0] , g_335) != g_336) != 0xD0CEL), 3UL)) >= 1UL)))) != 0x5BBDL) ^ g_56[0]) , l_492[3][0].f2) > l_482) > 0L), g_149.f4)) <= 0xCB4B0FBFB2792730LL) , 4294967286UL)) == (-5L))) ^ g_406[0][0]) < l_472[1]);
            }
            g_284 = g_223;
        }
        else
        { 
            uint16_t l_493 = 8UL;
            l_493 = (-8L);
        }
        for (g_206.f2.f4 = 0; (g_206.f2.f4 == (-27)); g_206.f2.f4 = safe_sub_func_uint32_t_u_u(g_206.f2.f4, 6))
        { 
            int8_t l_504 = (-1L);
            int32_t l_506 = 5L;
            g_2 |= (((safe_unary_minus_func_int64_t_s((safe_div_func_uint16_t_u_u(((l_506 = (safe_div_func_int16_t_s_s((g_128 &= (safe_mod_func_uint32_t_u_u(g_121, (g_505 = ((l_473 ^= ((l_472[1] && g_68) >= ((l_477 <= 18446744073709551615UL) , 0x4482857D9F95C795LL))) ^ l_504))))), 4L))) >= 7L), l_437)))) , l_477) != 0xD2L);
        }
    }
    else
    { 
        int64_t l_515[1][4][4] = {{{0x782908A865DE9853LL,0x782908A865DE9853LL,0xB10FAFC3104D6237LL,0x782908A865DE9853LL},{0x782908A865DE9853LL,0xF307CFA46E641367LL,0xF307CFA46E641367LL,0x782908A865DE9853LL},{0xF307CFA46E641367LL,0x782908A865DE9853LL,0xF307CFA46E641367LL,0xF307CFA46E641367LL},{0x782908A865DE9853LL,0x782908A865DE9853LL,0xB10FAFC3104D6237LL,0x782908A865DE9853LL}}};
        uint64_t l_590[5] = {0xB07E92FE9CAD12B6LL,0xB07E92FE9CAD12B6LL,0xB07E92FE9CAD12B6LL,0xB07E92FE9CAD12B6LL,0xB07E92FE9CAD12B6LL};
        int i, j, k;
        if ((safe_mul_func_int8_t_s_s(((safe_sub_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(0x06L, (safe_mul_func_uint16_t_u_u((l_515[0][2][3] & (safe_rshift_func_int16_t_s_u(1L, 5))), (l_473 ^= (l_522 = (safe_div_func_uint8_t_u_u(((l_472[4] |= ((safe_sub_func_uint32_t_u_u(((g_206 , g_197) | g_505), g_406[0][0])) | g_206.f1)) || 0x6BD332B89AA06428LL), g_6)))))))), l_515[0][2][3])) && g_197), 0x04L)))
        { 
            uint32_t l_538 = 0x49C6F016L;
            for (g_404 = 0; (g_404 >= 1); g_404++)
            { 
                l_473 = (safe_mod_func_int8_t_s_s(1L, (g_206.f0 | ((safe_lshift_func_uint8_t_u_s(g_206.f0, (((safe_add_func_int64_t_s_s(((g_223 ^= (((((safe_rshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((~(safe_mul_func_uint16_t_u_u(g_149.f1, l_538))), l_515[0][2][3])), 3)) == l_522) && l_473) , 0x9DD4E999L) && 0UL)) , g_198), l_538)) < g_391) != l_472[1]))) <= 0x9C7DL))));
                if (g_93)
                    break;
            }
        }
        else
        { 
            uint16_t l_552 = 1UL;
            g_6 = (((safe_mul_func_int8_t_s_s((g_121 & (safe_mod_func_int16_t_s_s(((((safe_add_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u(l_472[3], (safe_div_func_int32_t_s_s((g_2 = l_549), (safe_mod_func_int8_t_s_s((0x5A31E5B9472AD232LL >= (-3L)), g_56[0])))))) | 1UL) & 4294967288UL), g_198)) & 1L) , g_39[2]) , g_197), l_522))), g_405)) < 6UL) || l_552);
        }
        if ((safe_sub_func_int32_t_s_s((!(safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((l_562[1] , (safe_lshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u((+(l_472[1] |= g_405)), (safe_add_func_uint8_t_u_u(0x87L, 0x6FL)))), 12))), l_522)), 1)), l_570))), (-1L))))
        { 
            uint32_t l_575 = 5UL;
            l_473 = (g_149.f3 | (safe_div_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(g_6, 7UL)) <= l_515[0][2][1]), 0xAF4B7990B5BDC0ABLL)));
            g_68 = ((l_575 || ((((safe_rshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(g_391, (g_197 ^= l_515[0][1][3]))), (l_575 , 0x3DL))) != 0UL) | 0xBDL) | g_68)) | 18446744073709551615UL);
        }
        else
        { 
            int32_t l_580 = 0xA52E9FB7L;
            int32_t l_589 = 0x4FD4113BL;
            for (g_2 = 3; (g_2 >= 0); g_2 -= 1)
            { 
                return l_580;
            }
            l_590[1] &= ((safe_sub_func_int16_t_s_s(((1UL > (safe_mul_func_int8_t_s_s(l_580, ((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int16_t_s_s((l_589 = (g_206 , g_128)), l_549)) < g_404), l_515[0][1][1])) , g_93)))) == 0L), g_68)) | g_5[0][4][0]);
        }
        if ((safe_mul_func_int8_t_s_s(0xA3L, (((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(l_562[1].f1, 14)), ((safe_mod_func_int64_t_s_s((0UL | l_522), g_406[1][0])) > l_570))) == 0x86L) || 0UL))))
        { 
            uint64_t l_603 = 0x67771A94A4F0EC56LL;
            l_603 = ((safe_rshift_func_uint16_t_u_u(l_472[1], (safe_rshift_func_uint16_t_u_s((((((g_505 < (l_473 = g_149.f0)) >= (-1L)) ^ (-1L)) <= 0xB6L) && l_562[1].f2), 7)))) , 1L);
        }
        else
        { 
            return l_437;
        }
    }
    return g_336;
}



static uint8_t  func_8(int16_t  p_9, uint8_t  p_10, struct S0  p_11)
{ 
    const int32_t l_247 = (-7L);
    int32_t l_312 = (-5L);
    int32_t l_327 = 0xC0DFE4C1L;
    int32_t l_328 = 4L;
    int32_t l_329 = 0x431C94D6L;
    int32_t l_330[5][5] = {{0L,0L,6L,6L,0L},{0x6A387565L,0L,0x6A387565L,0L,0x6A387565L},{0L,6L,6L,0L,0L},{(-1L),0L,(-1L),0L,(-1L)},{0L,0L,6L,6L,0L}};
    uint32_t l_399 = 0x22DFDF00L;
    int i, j;
    for (p_11.f3 = (-26); (p_11.f3 < 57); p_11.f3++)
    { 
        uint16_t l_239[2];
        int32_t l_248 = 0xFFB32E19L;
        int32_t l_286 = (-3L);
        int32_t l_287 = 0xB7CDBE9BL;
        uint32_t l_293[2];
        int32_t l_332 = 7L;
        int32_t l_333[4] = {0x67DAFABDL,0x67DAFABDL,0x67DAFABDL,0x67DAFABDL};
        int i;
        for (i = 0; i < 2; i++)
            l_239[i] = 0xB934L;
        for (i = 0; i < 2; i++)
            l_293[i] = 0x952072D0L;
        l_248 = (((((l_239[1] , ((safe_div_func_int64_t_s_s((!(--g_198)), (p_9 , g_121))) && ((safe_mod_func_int32_t_s_s(l_247, l_247)) || l_239[0]))) , p_11.f4) ^ 1L) , l_239[1]) | p_10);
        if (((safe_add_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(l_248, 0x29B7C7E5L)), 13)) | p_10), g_198)) & p_10), 0x8FD0L)) | 0x78381580L))
        { 
            uint16_t l_265 = 3UL;
            int32_t l_285 = 0xD08AE5EAL;
            int32_t l_331 = 0L;
            if (((p_9 = (safe_add_func_uint16_t_u_u((!(safe_add_func_uint16_t_u_u((~((((l_265 & ((((safe_rshift_func_int8_t_s_s(((safe_add_func_int64_t_s_s(((((safe_add_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_s((((((safe_add_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u((l_285 = (g_284 ^= ((g_56[0] >= 0x95C22D9D8ABC683ELL) || (safe_lshift_func_int8_t_s_s((safe_mod_func_int8_t_s_s((0x34A4L ^ g_206.f0), 0xECL)), 0))))), 0x6BEB426B7B25FE38LL)) != l_247), g_121)) || g_68), g_128)) < p_10) == 0x131BL) >= 0x34AEL) == p_9), 7)) != p_11.f2) < p_11.f3) ^ (-1L)), g_198)) > 0xF534L) , 0L) & p_9), (-10L))) ^ (-6L)), p_11.f3)) > l_265) , g_2) , 0xC9L)) < (-1L)) || g_39[0]) && 0L)), l_265))), p_11.f1))) != p_11.f4))
            { 
                uint64_t l_288 = 0x106084136D5DC852LL;
                --l_288;
                if (p_11.f2)
                    break;
            }
            else
            { 
                uint32_t l_309[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_309[i] = 0x9C2ED7BFL;
                l_312 = (g_68 = (safe_lshift_func_uint16_t_u_s(((l_293[1] > (safe_add_func_int16_t_s_s(((g_56[0] ^= ((l_247 | ((safe_add_func_uint16_t_u_u((((!(safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(l_309[1], ((safe_mod_func_int16_t_s_s(g_206.f1, p_10)) , l_247))), 5)) && 1L), p_11.f3)), g_198)), 0xDE6B91CD5F59C59DLL))) ^ g_93) == 0xE093L), 0x0B06L)) < g_128)) == g_5[0][1][3])) ^ g_121), 0xE545L))) , 0UL), 9)));
                g_68 = (0x339974A84839B6CCLL == (safe_mod_func_int64_t_s_s(1L, 0xA0D023A199CE5FD4LL)));
                g_68 = p_11.f4;
            }
            for (g_121 = (-28); (g_121 != 23); g_121++)
            { 
                uint8_t l_326 = 255UL;
                l_312 = ((!(safe_mod_func_int16_t_s_s(g_206.f0, g_56[0]))) , (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(l_326, 4)), p_11.f2)), g_102)));
            }
            g_336++;
        }
        else
        { 
            int64_t l_345 = 0L;
            int32_t l_346 = 0x5F399720L;
            const union U1 l_355 = {0xDBDDC878D31A1BC2LL};
            for (g_334 = (-4); (g_334 <= (-4)); g_334 = safe_add_func_int32_t_s_s(g_334, 4))
            { 
                uint32_t l_370 = 0x62AD8FEDL;
                l_346 = ((safe_lshift_func_int8_t_s_u((l_332 = ((0x2FL & (!(0xB8L | (!p_11.f4)))) || (l_345 = (p_11 , 0x321D59750AABC08BLL)))), 4)) == p_9);
                g_284 = ((l_330[3][1] |= (safe_rshift_func_uint16_t_u_u((p_11.f1 = 0xB32DL), (((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u(((safe_add_func_uint64_t_u_u(g_5[0][2][3], (l_355 , (safe_div_func_int32_t_s_s((safe_mod_func_uint64_t_u_u(((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((l_346 = (0x5DDF7B942CA0AF4ELL ^ 0x76665DE6AF59B29BLL)) | l_370) == 0xDB0EL), 0)), g_56[0])) , 3UL), p_10)) != 0x4E27L), p_10)), 1UL)) && p_11.f4), g_56[0])), g_102))))) && l_370), p_11.f2)), g_149.f1)) , l_370) , 0x36C6L)))) , 0xDB535A2EL);
            }
        }
    }
    for (g_223 = 0; (g_223 <= 25); ++g_223)
    { 
        uint32_t l_388 = 0xA496BBBCL;
        int32_t l_389 = 0x9D1DFF82L;
        int64_t l_418 = 0xA15CC0637CDB33FELL;
        for (g_121 = 0; (g_121 < 28); ++g_121)
        { 
            int32_t l_381 = 0xF7FBA5C3L;
            int32_t l_390[2][3] = {{0xBA26975CL,0xBA26975CL,0xBA26975CL},{0x391A50DCL,0x391A50DCL,0x391A50DCL}};
            int i, j;
            g_68 ^= (safe_mul_func_uint8_t_u_u(((g_391 = (safe_mod_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u(((g_198 = ((l_381 = (g_206.f2.f4 = p_10)) | (safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s((((g_149.f2 != (1L <= ((g_5[0][0][2] = (l_389 = ((g_284 = g_128) < l_388))) <= 0x3BL))) | g_93) , l_390[0][1]), g_336)), 0x0F1069EAL)))) && 65535UL), 0xEE99L)) <= l_388) && l_330[4][3]), 4L))) && l_390[0][1]), g_335));
            for (g_206.f2.f3 = 0; (g_206.f2.f3 > 28); g_206.f2.f3++)
            { 
                if (l_330[4][4])
                    break;
                if (g_206.f0)
                    continue;
            }
            for (g_335 = 0; (g_335 >= (-6)); --g_335)
            { 
                int16_t l_398 = 0L;
                int32_t l_407[1][4][1] = {{{(-1L)},{(-10L)},{(-1L)},{(-10L)}}};
                uint64_t l_417 = 0xC816288D38B644DALL;
                int i, j, k;
                g_68 = (((l_390[1][0] = (g_128 = ((p_9 && p_10) || g_391))) ^ (((safe_sub_func_uint64_t_u_u((p_11 , l_398), l_399)) & 0x59L) , g_197)) , 0xF9BDD79EL);
                g_68 = (safe_mul_func_int8_t_s_s((((((safe_add_func_uint32_t_u_u((g_408--), ((((safe_mod_func_uint16_t_u_u(l_389, (safe_div_func_uint32_t_u_u((g_391 || (g_121 == l_399)), l_399)))) , l_417) ^ g_2) <= p_11.f4))) ^ l_399) <= p_9) >= p_9) | (-9L)), l_418));
                return l_398;
            }
        }
    }
    return l_329;
}



static uint8_t  func_17(int64_t  p_18)
{ 
    int16_t l_37 = 0x8169L;
    struct S0 l_38 = {0x6D9E96BBL,0UL,0x87L,0x72E7L,0L};
    int32_t l_116 = 1L;
    int32_t l_118 = 0L;
    int32_t l_120[1];
    uint32_t l_130 = 1UL;
    int8_t l_153 = 1L;
    union U1 l_205 = {0xE3FE1AB3331872FALL};
    int i;
    for (i = 0; i < 1; i++)
        l_120[i] = 0xF4A51DBEL;
    if (((safe_rshift_func_int8_t_s_s(((g_5[0][1][0] , (safe_mul_func_int16_t_s_s((+p_18), (!g_5[0][2][1])))) <= (((safe_rshift_func_int16_t_s_u((g_102 = func_29((safe_rshift_func_int8_t_s_u(l_37, p_18)), g_2, l_37, l_38, p_18)), l_38.f4)) == g_6) == g_5[0][1][3])), 2)) && 65534UL))
    { 
        uint64_t l_113 = 18446744073709551606UL;
        int32_t l_117 = 0xF631B5FDL;
        int32_t l_119 = 0xFF4590BAL;
        uint32_t l_129 = 0xBE129642L;
        int64_t l_144 = 0x6111D5598A95DAA2LL;
        uint64_t l_162 = 18446744073709551606UL;
        l_120[0] = (safe_lshift_func_int16_t_s_u(((l_116 = (safe_mul_func_uint16_t_u_u((((safe_sub_func_int64_t_s_s((safe_div_func_uint16_t_u_u(((((safe_add_func_uint64_t_u_u(((l_113 ^ ((safe_add_func_int32_t_s_s(p_18, g_93)) & ((((((((((++g_121) | (g_128 = (safe_add_func_int16_t_s_s((((((safe_div_func_uint32_t_u_u(g_2, l_38.f4)) < g_68) , 0UL) && l_38.f2) < g_6), g_39[0])))) >= g_2) > 8UL) && 0x10FB8DA5L) , l_129) != 0xF867L) <= g_39[0]) | l_117) | g_2))) < g_6), 0x02ECBAF5A799B5C0LL)) , l_37) && g_68) | l_119), 0x52C1L)), g_68)) , l_116) <= p_18), p_18))) & l_130), 7));
        for (l_113 = 0; (l_113 >= 40); l_113 = safe_add_func_uint64_t_u_u(l_113, 8))
        { 
            return p_18;
        }
        if ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((8UL && (safe_unary_minus_func_uint8_t_u((((safe_mul_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u(p_18, (l_118 = 0xA381L))) , ((safe_lshift_func_int8_t_s_s(l_144, l_119)) > 0x310D2121L)), 0x2EB2L)) == (-1L)) , g_39[0])))) > (-1L)) , l_129), 0)), p_18)))
        { 
            uint16_t l_145[3][1][4] = {{{65527UL,65527UL,65527UL,65527UL}},{{65527UL,65527UL,65527UL,65527UL}},{{65527UL,65527UL,65527UL,65527UL}}};
            int i, j, k;
            l_145[2][0][3] ^= (l_116 ^= 3L);
        }
        else
        { 
            const uint8_t l_148[4] = {0x50L,0x50L,0x50L,0x50L};
            int32_t l_152[4];
            int32_t l_167 = (-6L);
            int i;
            for (i = 0; i < 4; i++)
                l_152[i] = 0xC177FA41L;
            g_68 = (safe_sub_func_uint32_t_u_u(l_148[0], (g_149 , ((safe_mod_func_int8_t_s_s(l_152[0], l_38.f1)) || l_153))));
            l_167 ^= (((safe_div_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((p_18 <= ((((safe_lshift_func_int16_t_s_s(l_162, 11)) , (safe_div_func_uint64_t_u_u(((l_152[0] = (safe_lshift_func_uint8_t_u_s(((0x7E95F642D8EDDB30LL & (0x2B3D635D9A7C6434LL > g_5[0][0][2])) <= 0x59L), 5))) , g_121), l_148[0]))) , g_102) < l_148[0])), 11)), l_130)) == g_121), p_18)) <= 4294967289UL) != p_18);
            g_68 = (safe_add_func_int32_t_s_s(g_56[0], (255UL < ((p_18 || ((safe_mul_func_int16_t_s_s(p_18, 0L)) , (-1L))) <= p_18))));
        }
    }
    else
    { 
        int32_t l_180 = 0L;
        for (g_149.f0 = 0; (g_149.f0 <= 33); g_149.f0++)
        { 
            int32_t l_195[2];
            int i;
            for (i = 0; i < 2; i++)
                l_195[i] = 0x3DA66330L;
            if ((safe_lshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u((((safe_rshift_func_uint8_t_u_u((l_180 = p_18), 5)) ^ g_149.f4) , (safe_rshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((g_39[2] , l_38.f0), p_18)) != 0x4CL), 2))), 0x2F35A271L)), p_18)))
            { 
                l_195[0] |= (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(((g_56[0] & (safe_add_func_int32_t_s_s(((p_18 = (safe_mod_func_int16_t_s_s((p_18 && (safe_lshift_func_uint8_t_u_s(p_18, 6))), p_18))) ^ l_130), 0L))) < 1L), 4)), 13));
            }
            else
            { 
                int64_t l_196 = 0x820D8B5B86692AA9LL;
                --g_198;
                l_180 = 0x84F3720BL;
            }
        }
        for (g_149.f4 = 0; (g_149.f4 == 28); g_149.f4++)
        { 
            uint64_t l_220 = 0x3F8C49FD6B0DCD2CLL;
            uint32_t l_221[1][3][1];
            int32_t l_222[3];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_221[i][j][k] = 0x112E05E1L;
                }
            }
            for (i = 0; i < 3; i++)
                l_222[i] = 0x9A7D3564L;
            l_222[0] = (safe_mod_func_int16_t_s_s((l_205 , ((((g_128 |= (g_206 , (safe_mod_func_int32_t_s_s((l_220 = ((safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s((safe_sub_func_int8_t_s_s((255UL <= (safe_mod_func_uint16_t_u_u((g_149.f1 = ((safe_add_func_uint8_t_u_u(((+(-3L)) > p_18), p_18)) & (-5L))), g_2))), g_206.f0)), p_18)), 4294967287UL)) | g_121)), l_221[0][0][0])))) , (-1L)) > g_56[0]) && (-1L))), p_18));
        }
    }
    g_223--;
    l_116 = ((l_120[0] = 18446744073709551613UL) , (safe_lshift_func_uint16_t_u_u(9UL, (safe_mod_func_uint64_t_u_u((safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s((g_149.f4 = 0x57C5A96FC68CCC04LL), ((safe_div_func_int16_t_s_s(g_198, l_120[0])) < 0x6FL))), 0xF33844FDB9DDAD4CLL)), g_6)))));
    return p_18;
}



static int16_t  func_29(int8_t  p_30, uint16_t  p_31, uint16_t  p_32, struct S0  p_33, int32_t  p_34)
{ 
    uint16_t l_49 = 0x7067L;
    int32_t l_54 = 1L;
    int32_t l_57[2][1][4] = {{{8L,8L,8L,8L}},{{8L,8L,8L,8L}}};
    union U1 l_66 = {18446744073709551615UL};
    int16_t l_94 = 1L;
    uint32_t l_101 = 1UL;
    int i, j, k;
    for (p_33.f3 = 0; (p_33.f3 <= 3); p_33.f3 += 1)
    { 
        int32_t l_55 = 0L;
        uint8_t l_92 = 1UL;
        for (p_33.f0 = 0; (p_33.f0 <= 3); p_33.f0 += 1)
        { 
            int i;
            l_57[1][0][0] ^= ((safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u(((safe_div_func_int32_t_s_s(g_39[p_33.f3], (g_56[0] = ((safe_mul_func_int16_t_s_s((((safe_lshift_func_int16_t_s_s((l_54 = (((l_49 && (safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s(0xE2CCL, g_2)), 9))) || p_33.f2) & g_5[0][4][2])), p_31)) && 0x8A7EL) != p_30), l_55)) ^ p_30)))) < g_39[p_33.f3]))) >= l_55), g_2)) <= p_32);
            g_68 = ((65535UL | (safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u(((l_66 , l_57[1][0][0]) ^ ((((g_39[p_33.f0] = (((~0xADAB8F5BL) ^ p_30) & 0x79L)) != 0x38D5L) && g_5[0][3][0]) , p_32)), 2)), p_33.f1)), g_56[0])), g_56[0]))) & p_33.f2);
            if (p_31)
            { 
                l_54 ^= (-5L);
                g_68 = g_68;
                return p_33.f4;
            }
            else
            { 
                uint32_t l_77 = 0xBD88186FL;
                p_34 = (safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(((!(-1L)) && ((l_77 = (~((safe_mul_func_int8_t_s_s((l_54 |= g_5[0][3][1]), ((((0x0F61094B98F8D6FFLL != g_56[0]) | g_2) < l_57[0][0][2]) & 0xFBL))) && g_39[3]))) > g_5[0][3][0])), l_55)), g_39[0]));
                g_68 = ((safe_add_func_uint16_t_u_u((((1L != ((safe_sub_func_int64_t_s_s(((((safe_add_func_int64_t_s_s((g_93 = ((safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((l_55 & (safe_div_func_int8_t_s_s(((((((l_66.f1 != (p_34 &= (p_33.f4 && g_39[p_33.f0]))) && p_33.f2) != p_30) , l_77) && 1UL) || (-10L)), 0xEAL))), l_77)), l_57[1][0][0])), l_92)) >= g_5[0][0][2])), p_33.f1)) != g_56[0]) == p_33.f4) & p_30), p_33.f0)) , l_77)) & l_66.f1) , 0UL), g_39[p_33.f0])) < l_94);
            }
        }
        g_68 = (-1L);
    }
    l_101 = (safe_sub_func_int8_t_s_s((g_93 && (l_57[1][0][0] != ((safe_lshift_func_int8_t_s_u((safe_sub_func_uint32_t_u_u(l_94, l_66.f1)), p_34)) , l_57[1][0][0]))), l_57[1][0][3]));
    return g_68;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_39[i], "g_39[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_149.f0, "g_149.f0", print_hash_value);
    transparent_crc(g_149.f1, "g_149.f1", print_hash_value);
    transparent_crc(g_149.f2, "g_149.f2", print_hash_value);
    transparent_crc(g_149.f3, "g_149.f3", print_hash_value);
    transparent_crc(g_149.f4, "g_149.f4", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_206.f0, "g_206.f0", print_hash_value);
    transparent_crc(g_206.f1, "g_206.f1", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_334, "g_334", print_hash_value);
    transparent_crc(g_335, "g_335", print_hash_value);
    transparent_crc(g_336, "g_336", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_404, "g_404", print_hash_value);
    transparent_crc(g_405, "g_405", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_406[i][j], "g_406[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_408, "g_408", print_hash_value);
    transparent_crc(g_505, "g_505", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
