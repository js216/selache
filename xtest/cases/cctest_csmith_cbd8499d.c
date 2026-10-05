// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cbd8499d.c --- cctest case csmith_cbd8499d (csmith seed 3419949469)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd01610dd */
/* @exp_ticks 0x1cd0 */
/* @sim_err 2.38 */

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

// Options:   -s 3419949469 -o /tmp/csmith_gen_ntouuy40/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int16_t  f0;
   int8_t  f1;
};

union U2 {
   int32_t  f0;
   int16_t  f1;
   uint8_t  f2;
   uint64_t  f3;
};

struct S1 {
   const uint64_t  f0;
};

union U3 {
   uint16_t  f0;
   uint16_t  f1;
   const struct S1  f2;
   uint64_t  f3;
};

union U4 {
   int64_t  f0;
   const int8_t  f1;
};


static int64_t g_2 = (-9L);
static uint64_t g_8 = 0x280643B8A277EBD0LL;
static struct S0 g_13[3][5][5] = {{{{2L,-1L},{0L,0xBFL},{0x1A0EL,0xC2L},{0x90E6L,7L},{0x7CD9L,0L}},{{0x81FDL,0x20L},{0x9118L,6L},{0x90E6L,7L},{0x90E6L,7L},{0x9118L,6L}},{{0x3410L,8L},{1L,0x96L},{0x00CAL,-6L},{0L,0L},{4L,0x12L}},{{0x2B78L,0x62L},{-1L,0x4CL},{0L,9L},{1L,0x96L},{0x90E6L,7L}},{{8L,1L},{0x81FDL,0x20L},{4L,-1L},{0x1A0EL,0xC2L},{0x2B78L,0x62L}}},{{{0x2B78L,0x62L},{8L,0xFDL},{0x6E3FL,0xE2L},{-9L,0x3CL},{1L,-1L}},{{0x3410L,8L},{0xEB30L,0xA9L},{0x9118L,6L},{0x6E3FL,0xE2L},{0L,0L}},{{0x81FDL,0x20L},{4L,0x12L},{0x9118L,6L},{4L,0x12L},{0x81FDL,0x20L}},{{2L,-1L},{0x55F1L,0xB1L},{0x6E3FL,0xE2L},{0xD660L,0L},{0L,0xBFL}},{{4L,0x12L},{0x9118L,6L},{1L,-1L},{0x2B78L,0x62L},{0x81FDL,0x20L}}},{{{0x9118L,6L},{0x684AL,0xF0L},{-1L,0x4CL},{5L,2L},{0xD660L,0L}},{{0x1A0EL,0xC2L},{0x2B78L,0x62L},{0L,0xBFL},{0xD660L,0L},{0x6E3FL,0xE2L}},{{0xD660L,0L},{0x7CD9L,0L},{2L,-1L},{-9L,0x3CL},{1L,0x96L}},{{-1L,0x4CL},{0x7CD9L,0L},{0x7CD9L,0L},{-1L,0x4CL},{4L,0x12L}},{{4L,-1L},{0x2B78L,0x62L},{0x6E3FL,0xE2L},{0x1A0EL,0xC2L},{0x684AL,0xF0L}}}};
static int64_t g_39 = (-6L);
static uint32_t g_46 = 18446744073709551607UL;
static uint32_t g_48 = 0x575542EDL;
static union U3 g_50 = {1UL};
static int8_t g_55[2][3][2] = {{{0x55L,0x55L},{0x55L,0x55L},{0x55L,0x55L}},{{0x55L,0x55L},{0x55L,0x55L},{0x55L,0x55L}}};
static int16_t g_62 = 0x59D7L;
static int32_t g_65 = 0xAFC85E2DL;
static uint8_t g_66[2] = {0UL,0UL};
static int64_t g_96 = 0xA1B12C121480219ELL;
static uint32_t g_106[1][2] = {{0x5B4E36C8L,0x5B4E36C8L}};
static int32_t g_127 = 0x06BD4EB1L;
static int8_t g_129 = 1L;
static uint8_t g_130 = 0x20L;
static uint64_t g_141 = 0x3178D71A0F86E789LL;
static uint8_t g_180 = 1UL;
static uint64_t g_211 = 2UL;
static int16_t g_223 = 0x64BBL;
static int32_t g_230 = 0x292BBD1EL;
static uint32_t g_234[2][2][2] = {{{18446744073709551610UL,18446744073709551610UL},{18446744073709551610UL,18446744073709551610UL}},{{18446744073709551610UL,18446744073709551610UL},{18446744073709551610UL,18446744073709551610UL}}};
static uint8_t g_240 = 250UL;



static uint32_t  func_1(void);
static int32_t  func_10(struct S0  p_11, uint32_t  p_12);
static int16_t  func_24(const uint32_t  p_25, int64_t  p_26, const uint16_t  p_27, uint64_t  p_28);
static union U3  func_29(int64_t  p_30, union U4  p_31);




static uint32_t  func_1(void)
{ 
    uint32_t l_7 = 0x9C7C6F1FL;
    int32_t l_9[2][1][4] = {{{0L,(-5L),0L,0L}},{{(-5L),(-5L),0x969B42C5L,(-5L)}}};
    int i, j, k;
    l_9[1][0][3] = (((((g_2 , (g_2 >= (((g_8 = (safe_lshift_func_uint16_t_u_s((7L == ((safe_sub_func_uint64_t_u_u(l_7, (-1L))) < 0x193C1DE6L)), 12))) < l_7) && 0xFFBE5849L))) && l_7) != g_2) == l_7) == 0xE6L);
    l_9[1][0][1] = func_10(g_13[2][3][1], (safe_rshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s((safe_div_func_uint64_t_u_u(l_9[1][0][3], (safe_mul_func_uint8_t_u_u(g_8, (safe_lshift_func_int16_t_s_u(func_24(g_13[2][3][1].f1, l_9[1][0][0], l_9[0][0][0], g_8), 15)))))), g_65)) <= g_13[2][3][1].f0), l_9[1][0][3])));
    return l_9[1][0][3];
}



static int32_t  func_10(struct S0  p_11, uint32_t  p_12)
{ 
    uint32_t l_113[4] = {4294967286UL,4294967286UL,4294967286UL,4294967286UL};
    uint32_t l_122[2][5][4] = {{{6UL,6UL,0xBA863D3FL,6UL},{18446744073709551615UL,0xF347DC9BL,0xBA863D3FL,0UL},{6UL,1UL,18446744073709551615UL,0UL},{18446744073709551615UL,0xF347DC9BL,18446744073709551615UL,6UL},{18446744073709551615UL,6UL,18446744073709551615UL,0xE3B14B25L}},{{6UL,6UL,0xBA863D3FL,6UL},{18446744073709551615UL,0xF347DC9BL,0xBA863D3FL,0UL},{6UL,1UL,18446744073709551615UL,0UL},{18446744073709551615UL,0xF347DC9BL,18446744073709551615UL,6UL},{18446744073709551615UL,6UL,18446744073709551615UL,0xE3B14B25L}}};
    uint32_t l_139 = 0xC8498979L;
    int32_t l_164 = 0x996F1E1AL;
    int16_t l_174 = 0x429FL;
    const union U2 l_182 = {0xE535A6E0L};
    int i, j, k;
    for (g_50.f1 = 0; (g_50.f1 == 15); g_50.f1++)
    { 
        uint8_t l_105[1][4][5] = {{{6UL,0x97L,0UL,0x97L,6UL},{0x99L,0UL,1UL,0UL,0x99L},{6UL,0x97L,0UL,0x97L,6UL},{0x99L,0UL,1UL,0UL,0x99L}}};
        int32_t l_128 = (-1L);
        uint32_t l_138[3];
        uint32_t l_160 = 18446744073709551615UL;
        int32_t l_162[3];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_138[i] = 0UL;
        for (i = 0; i < 3; i++)
            l_162[i] = 1L;
        g_106[0][1] = (((safe_add_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u((l_105[0][0][3] = (((safe_rshift_func_int8_t_s_s((-9L), 1)) == (p_12 != g_39)) , 0xF742L)))), p_11.f0)) || 0x7503BCFB6DD939A8LL) , (-6L));
        if (p_11.f1)
            continue;
        if ((safe_mod_func_uint8_t_u_u((safe_div_func_int32_t_s_s(((((safe_lshift_func_int16_t_s_u(l_113[1], 9)) > (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(((((((safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(((g_96 ^= l_122[0][1][3]) & ((((safe_sub_func_uint32_t_u_u((((safe_div_func_uint64_t_u_u(((0xE42EL == (g_130--)) & ((safe_div_func_uint64_t_u_u(((+(safe_sub_func_uint32_t_u_u(l_113[3], g_39))) >= g_66[1]), 0x4A54BB3B6D225344LL)) | p_11.f0)), l_105[0][1][0])) && 5L) < l_128), g_50.f1)) >= l_105[0][0][0]) & 0UL) == l_138[1])), 2)), l_139)) <= p_11.f0) == p_11.f0) , g_48) & 248UL) , g_106[0][1]), 4)), 1))) <= 0x374899312A2FD130LL) == l_128), l_139)), l_105[0][1][2])))
        { 
            int16_t l_140 = 1L;
            uint64_t l_161[3][2][4] = {{{0UL,18446744073709551615UL,0UL,18446744073709551607UL},{9UL,18446744073709551615UL,18446744073709551615UL,8UL}},{{18446744073709551615UL,3UL,3UL,18446744073709551615UL},{0UL,8UL,3UL,18446744073709551607UL}},{{18446744073709551615UL,9UL,18446744073709551615UL,9UL},{9UL,3UL,0UL,9UL}}};
            int32_t l_163 = (-8L);
            int i, j, k;
            ++g_141;
            l_128 = (l_164 = (safe_mod_func_int8_t_s_s((safe_div_func_int32_t_s_s((l_163 = (0x14F6C7F9L == (safe_div_func_int32_t_s_s((((safe_div_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(((((safe_mul_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(p_11.f0, (p_11.f0 | p_12))), g_129)) <= 8L) , g_50) , l_160), g_13[2][3][1].f0)), g_127)), g_66[1])) , l_161[0][0][3]) | l_162[0]), l_122[1][3][3])))), p_11.f1)), (-1L))));
        }
        else
        { 
            uint64_t l_166[3];
            int i;
            for (i = 0; i < 3; i++)
                l_166[i] = 0xC3530B48A4C82FA9LL;
            l_166[0] &= (+g_130);
        }
    }
    if ((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((!p_11.f0), p_11.f0)), (safe_mod_func_uint32_t_u_u((l_174 == ((g_13[2][3][1].f0 <= p_12) & l_113[1])), 0x705DEFB4L)))))
    { 
        int32_t l_175[4];
        uint64_t l_181 = 0xC51AB325749A0BCALL;
        int i;
        for (i = 0; i < 4; i++)
            l_175[i] = (-1L);
        l_175[0] = l_113[1];
        l_164 = ((((safe_div_func_uint32_t_u_u(0UL, (l_181 = (g_180 |= (p_11.f0 | (((p_11.f1 ^ (safe_sub_func_int32_t_s_s((p_12 && g_8), p_11.f0))) < l_122[1][2][3]) & 0x8EL)))))) && p_12) , l_182) , 1L);
    }
    else
    { 
        uint32_t l_195 = 0x9370DA03L;
        int32_t l_242 = 0xF596266FL;
        if (((safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((l_113[1] ^ 1L), ((safe_add_func_uint32_t_u_u(((l_195 = (safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(p_11.f1, ((~(!l_122[0][2][0])) , g_66[1]))), g_8))) && p_11.f0), 0x3169C204L)) , g_46))), 0x01L)) , l_164))
        { 
            union U3 l_208 = {0xD56FL};
            int32_t l_210 = 5L;
            for (g_65 = 0; (g_65 <= (-1)); g_65 = safe_sub_func_int32_t_s_s(g_65, 4))
            { 
                return g_96;
            }
            for (l_195 = 0; (l_195 <= 1); l_195 += 1)
            { 
                uint16_t l_209 = 0UL;
                l_209 = ((safe_mul_func_uint8_t_u_u((~(safe_add_func_uint32_t_u_u(g_66[1], ((safe_div_func_uint64_t_u_u(p_12, (safe_mul_func_int16_t_s_s((g_127 != (+(l_208 , 4294967290UL))), 0xFB35L)))) | g_66[1])))), l_164)) != 65535UL);
                ++g_211;
                g_230 |= (safe_rshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((safe_unary_minus_func_int32_t_s(((g_223 = (safe_div_func_int8_t_s_s((safe_add_func_int32_t_s_s((g_127 = 1L), 0xAA1D0963L)), l_208.f1))) > (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(1UL, 0x00A8L)) != g_130), l_113[3])) , p_11.f0), g_46))))) , p_11.f1), p_11.f1)), g_66[1]));
            }
        }
        else
        { 
            int32_t l_241 = (-4L);
            for (g_127 = 14; (g_127 != (-2)); g_127 = safe_sub_func_int8_t_s_s(g_127, 8))
            { 
                int32_t l_233[4][3] = {{0x66E75AC6L,0x66E75AC6L,0x66E75AC6L},{0x33A3002CL,0x33A3002CL,0x33A3002CL},{0x66E75AC6L,0x66E75AC6L,0x66E75AC6L},{0x33A3002CL,0x33A3002CL,0x33A3002CL}};
                int32_t l_239 = 0xFE4D6D4BL;
                int i, j;
                --g_234[1][0][0];
                l_242 ^= (l_241 = (g_240 = ((safe_div_func_int8_t_s_s((-5L), l_195)) && (l_239 &= (8UL != ((l_113[3] && p_11.f1) != g_62))))));
            }
        }
        for (g_62 = 0; (g_62 == (-20)); g_62 = safe_sub_func_uint8_t_u_u(g_62, 7))
        { 
            uint8_t l_257 = 0x39L;
            if ((safe_mod_func_int8_t_s_s((l_242 |= 0xA1L), 0x5AL)))
            { 
                uint32_t l_258 = 0x01DC2A3FL;
                l_258 = (safe_add_func_int8_t_s_s(0xE2L, ((l_164 = (l_257 = (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s((0xFCC5AF589615D4B1LL < g_55[0][1][1]), (safe_mul_func_int16_t_s_s(l_195, (-1L))))), p_11.f1)), g_130)))) ^ 1UL)));
                return p_11.f1;
            }
            else
            { 
                return l_122[0][1][3];
            }
        }
    }
    return l_182.f1;
}



static int16_t  func_24(const uint32_t  p_25, int64_t  p_26, const uint16_t  p_27, uint64_t  p_28)
{ 
    int32_t l_34 = (-6L);
    union U4 l_35 = {-1L};
    struct S0 l_80 = {4L,0xE6L};
    union U3 l_90[5] = {{0x82E3L},{0x82E3L},{0x82E3L},{0x82E3L},{0x82E3L}};
    int32_t l_95 = 7L;
    int32_t l_97[2];
    int i;
    for (i = 0; i < 2; i++)
        l_97[i] = 6L;
    if (((func_29((g_2 = (safe_rshift_func_uint16_t_u_u(l_34, 13))), l_35) , (safe_mul_func_int8_t_s_s(p_26, 0x9DL))) ^ 0x4693715CD22FFD36LL))
    { 
        uint16_t l_56 = 65532UL;
        union U3 l_61 = {4UL};
        int64_t l_63 = (-3L);
        int32_t l_64[4][1];
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_64[i][j] = 1L;
        }
        for (g_39 = 0; (g_39 > 11); ++g_39)
        { 
            for (g_50.f1 = 0; g_50.f1 < 2; g_50.f1 += 1)
            {
                for (p_26 = 0; p_26 < 3; p_26 += 1)
                {
                    for (g_46 = 0; g_46 < 2; g_46 += 1)
                    {
                        g_55[g_50.f1][p_26][g_46] = 0x55L;
                    }
                }
            }
        }
        for (g_50.f3 = 0; (g_50.f3 <= 1); g_50.f3 += 1)
        { 
            return l_56;
        }
        l_34 = ((safe_lshift_func_int16_t_s_u((safe_add_func_int16_t_s_s(g_50.f1, p_28)), (l_61 , (--g_66[1])))) , ((g_50 , g_66[1]) | l_64[0][0]));
    }
    else
    { 
        uint64_t l_71 = 18446744073709551615UL;
        l_34 = (safe_mod_func_int16_t_s_s((((l_71 , (~p_27)) == (safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((!(safe_div_func_int8_t_s_s(((p_25 | (l_80 , 0x67D06F95L)) , 0x84L), 7L))), g_13[2][3][1].f1)), 0x3DD08C68L))) , l_71), p_28));
    }
    g_96 = (safe_lshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(g_46, g_66[1])), (((safe_lshift_func_uint16_t_u_u(((safe_unary_minus_func_int64_t_s(((safe_lshift_func_int8_t_s_s(((l_90[0] , (safe_lshift_func_uint8_t_u_s((l_95 = (l_34 = ((safe_rshift_func_int8_t_s_s(((p_28 | p_28) , 0x08L), 2)) > g_65))), g_66[0]))) >= p_25), 6)) >= l_90[0].f0))) > (-6L)), g_65)) || l_90[0].f1) , l_35.f1)));
    return l_97[0];
}



static union U3  func_29(int64_t  p_30, union U4  p_31)
{ 
    uint64_t l_38 = 0x0C37C508211ABD84LL;
    union U3 l_47 = {0x3F20L};
    int32_t l_49 = 0x140B3566L;
    for (p_30 = (-28); (p_30 == (-11)); p_30 = safe_add_func_uint16_t_u_u(p_30, 1))
    { 
        g_39 = (l_38 == g_8);
    }
    g_48 = ((safe_add_func_uint32_t_u_u((((g_46 = (safe_rshift_func_uint16_t_u_u((0x5DL != p_30), 2))) ^ ((l_47 , (0xD0C8L | l_47.f1)) , l_47.f1)) >= p_31.f1), l_47.f1)) == 0UL);
    l_49 ^= l_47.f1;
    return g_50;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_13[i][j][k].f0, "g_13[i][j][k].f0", print_hash_value);
                transparent_crc(g_13[i][j][k].f1, "g_13[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_55[i][j][k], "g_55[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_66[i], "g_66[i]", print_hash_value);

    }
    transparent_crc(g_96, "g_96", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_106[i][j], "g_106[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_234[i][j][k], "g_234[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_240, "g_240", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
