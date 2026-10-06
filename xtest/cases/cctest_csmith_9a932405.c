// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9a932405.c --- cctest case csmith_9a932405 (csmith seed 2593334277)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa5903725 */
/* @exp_ticks 0xd51 */
/* @sim_err 9.71 */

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

// Options:   -s 2593334277 -o /tmp/csmith_gen_xkpvm1no/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int32_t  f1;
};

struct S1 {
   uint64_t  f0;
   const int16_t  f1;
   struct S0  f2;
   int16_t  f3;
   int64_t  f4;
};

union U3 {
   const uint32_t  f0;
   int32_t  f1;
   const int64_t  f2;
   int16_t  f3;
};


static uint32_t g_2 = 4294967292UL;
static uint16_t g_3 = 65528UL;
static union U3 g_18 = {18446744073709551608UL};
static uint64_t g_30 = 0xF7A6BAE6AC69B762LL;
static uint32_t g_34 = 1UL;
static uint32_t g_39 = 0x2AE175A3L;
static int32_t g_45[4] = {0L,0L,0L,0L};



static const struct S1  func_1(void);
static int32_t  func_8(union U3  p_9, int32_t  p_10, uint32_t  p_11, uint8_t  p_12, uint64_t  p_13);
static union U3  func_14(union U3  p_15, uint8_t  p_16, struct S1  p_17);
static const union U3  func_20(union U3  p_21);




static const struct S1  func_1(void)
{ 
    int32_t l_7 = 0xFCE6BB2FL;
    int32_t l_19 = 0x938F738FL;
    const int32_t l_44[3] = {0xC6279EA3L,0xC6279EA3L,0xC6279EA3L};
    const struct S1 l_46 = {8UL,-6L,{0xF0EF91DDL,0x1AFF0E9BL},-1L,0xFF4CBEB01B519BE1LL};
    int i;
    g_3 = (g_2 != g_2);
    for (g_2 = 0; (g_2 < 14); g_2++)
    { 
        uint32_t l_6[2][1][1];
        union U3 l_22 = {0xEFA025ECL};
        struct S1 l_23[4][5][3] = {{{{0x0B6BD0D42AD015B0LL,0xD976L,{18446744073709551615UL,0x5FF57440L},0x708BL,-1L},{18446744073709551615UL,0xCE2EL,{18446744073709551615UL,1L},3L,-9L},{0x8EDFC7A8F60F1B63LL,0x8C3DL,{0x4E0BB692L,6L},2L,0x991CD3C6E85A6EDBLL}},{{0UL,0x55EFL,{2UL,7L},0x5954L,0x43772679F1A7DFAELL},{1UL,0x254CL,{18446744073709551614UL,0x5588CB35L},-5L,0xF541EDF2CFEAA3CELL},{1UL,0x459CL,{0xDFD6F606L,0L},0x1D40L,-6L}},{{0x8EDFC7A8F60F1B63LL,0x8C3DL,{0x4E0BB692L,6L},2L,0x991CD3C6E85A6EDBLL},{0xF3F85024D8F3B1ADLL,0L,{1UL,-4L},0xF2CAL,0x2535B5B06A83CD0CLL},{18446744073709551608UL,-1L,{0UL,4L},-10L,0x48EDA297315BB970LL}},{{0xF3F85024D8F3B1ADLL,0L,{1UL,-4L},0xF2CAL,0x2535B5B06A83CD0CLL},{1UL,0x254CL,{18446744073709551614UL,0x5588CB35L},-5L,0xF541EDF2CFEAA3CELL},{0x317A7F359A1248F7LL,1L,{9UL,1L},0x3CD5L,0xDC99B0BF1997376BLL}},{{0xCE85DC32C7527853LL,-1L,{18446744073709551611UL,0L},-4L,0x002FCE4A839BB816LL},{18446744073709551615UL,0xCE2EL,{18446744073709551615UL,1L},3L,-9L},{0xCE85DC32C7527853LL,-1L,{18446744073709551611UL,0L},-4L,0x002FCE4A839BB816LL}}},{{{1UL,0x254CL,{18446744073709551614UL,0x5588CB35L},-5L,0xF541EDF2CFEAA3CELL},{1UL,0xBC6AL,{1UL,0x91C17854L},1L,0xE1552B9CBADBEFC7LL},{0xCE85DC32C7527853LL,-1L,{18446744073709551611UL,0L},-4L,0x002FCE4A839BB816LL}},{{18446744073709551615UL,0x1AA4L,{18446744073709551610UL,0x265879A2L},0x3426L,0xE69ED994AD4DB1D7LL},{0x887B34174AA7FCF6LL,0x392EL,{0UL,0xF96354D1L},0x43ADL,0x3DC28BF2FEA27655LL},{0x317A7F359A1248F7LL,1L,{9UL,1L},0x3CD5L,0xDC99B0BF1997376BLL}},{{0x317A7F359A1248F7LL,1L,{9UL,1L},0x3CD5L,0xDC99B0BF1997376BLL},{0xCE85DC32C7527853LL,-1L,{18446744073709551611UL,0L},-4L,0x002FCE4A839BB816LL},{18446744073709551608UL,-1L,{0UL,4L},-10L,0x48EDA297315BB970LL}},{{1UL,0xBC6AL,{1UL,0x91C17854L},1L,0xE1552B9CBADBEFC7LL},{0x1FF3C8D209D08179LL,0xB58EL,{0xE9E61979L,-5L},1L,0x9E20604811E3584FLL},{1UL,0x459CL,{0xDFD6F606L,0L},0x1D40L,-6L}},{{0x317A7F359A1248F7LL,1L,{9UL,1L},0x3CD5L,0xDC99B0BF1997376BLL},{18446744073709551615UL,0x2197L,{0x89736453L,0x1DD14A14L},3L,-10L},{0x8EDFC7A8F60F1B63LL,0x8C3DL,{0x4E0BB692L,6L},2L,0x991CD3C6E85A6EDBLL}}},{{{18446744073709551615UL,0x1AA4L,{18446744073709551610UL,0x265879A2L},0x3426L,0xE69ED994AD4DB1D7LL},{18446744073709551615UL,0x1AA4L,{18446744073709551610UL,0x265879A2L},0x3426L,0xE69ED994AD4DB1D7LL},{18446744073709551615UL,0xCE2EL,{18446744073709551615UL,1L},3L,-9L}},{{1UL,0x254CL,{18446744073709551614UL,0x5588CB35L},-5L,0xF541EDF2CFEAA3CELL},{18446744073709551615UL,0x1AA4L,{18446744073709551610UL,0x265879A2L},0x3426L,0xE69ED994AD4DB1D7LL},{0x887B34174AA7FCF6LL,0x392EL,{0UL,0xF96354D1L},0x43ADL,0x3DC28BF2FEA27655LL}},{{0xCE85DC32C7527853LL,-1L,{18446744073709551611UL,0L},-4L,0x002FCE4A839BB816LL},{18446744073709551615UL,0x2197L,{0x89736453L,0x1DD14A14L},3L,-10L},{18446744073709551615UL,0x1AA4L,{18446744073709551610UL,0x265879A2L},0x3426L,0xE69ED994AD4DB1D7LL}},{{18446744073709551615UL,0x2197L,{0x89736453L,0x1DD14A14L},3L,-10L},{0xF3F85024D8F3B1ADLL,0L,{1UL,-4L},0xF2CAL,0x2535B5B06A83CD0CLL},{0x317A7F359A1248F7LL,1L,{9UL,1L},0x3CD5L,0xDC99B0BF1997376BLL}},{{1UL,0xBC6AL,{1UL,0x91C17854L},1L,0xE1552B9CBADBEFC7LL},{18446744073709551608UL,0xBF66L,{18446744073709551615UL,0x2233FFCDL},0x53B7L,0x7D1A38AD7B590166LL},{0x8EDFC7A8F60F1B63LL,0x8C3DL,{0x4E0BB692L,6L},2L,0x991CD3C6E85A6EDBLL}}},{{{0x0B6BD0D42AD015B0LL,0xD976L,{18446744073709551615UL,0x5FF57440L},0x708BL,-1L},{18446744073709551608UL,-1L,{0UL,4L},-10L,0x48EDA297315BB970LL},{18446744073709551608UL,-1L,{0UL,4L},-10L,0x48EDA297315BB970LL}},{{1UL,0x459CL,{0xDFD6F606L,0L},0x1D40L,-6L},{0UL,0x55EFL,{2UL,7L},0x5954L,0x43772679F1A7DFAELL},{0x1FF3C8D209D08179LL,0xB58EL,{0xE9E61979L,-5L},1L,0x9E20604811E3584FLL}},{{1UL,0x459CL,{0xDFD6F606L,0L},0x1D40L,-6L},{0x1FF3C8D209D08179LL,0xB58EL,{0xE9E61979L,-5L},1L,0x9E20604811E3584FLL},{1UL,0xBC6AL,{1UL,0x91C17854L},1L,0xE1552B9CBADBEFC7LL}},{{0x0B6BD0D42AD015B0LL,0xD976L,{18446744073709551615UL,0x5FF57440L},0x708BL,-1L},{0x887B34174AA7FCF6LL,0x392EL,{0UL,0xF96354D1L},0x43ADL,0x3DC28BF2FEA27655LL},{1UL,0x254CL,{18446744073709551614UL,0x5588CB35L},-5L,0xF541EDF2CFEAA3CELL}},{{1UL,0xBC6AL,{1UL,0x91C17854L},1L,0xE1552B9CBADBEFC7LL},{18446744073709551615UL,0x2197L,{0x89736453L,0x1DD14A14L},3L,-10L},{0x149F7FAE0CD5C0F4LL,-1L,{1UL,1L},0xEFBEL,0x2F236BBBD28A2181LL}}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_6[i][j][k] = 0x0B0A3531L;
            }
        }
        for (g_3 = 0; (g_3 <= 0); g_3 += 1)
        { 
            g_34 &= ((l_7 = g_2) != func_8(func_14(g_18, l_19, (func_20(l_22) , l_23[1][1][0])), l_22.f3, g_2, l_23[1][1][0].f0, g_3));
            if (l_23[1][1][0].f1)
                continue;
            for (g_18.f1 = 0; (g_18.f1 <= 0); g_18.f1 += 1)
            { 
                int i, j, k;
                g_39 = (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s(l_6[g_18.f1][g_3][g_3], 1)), 15));
            }
        }
    }
    g_45[0] ^= ((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(g_18.f0, 15)), 2)) != l_44[2]);
    return l_46;
}



static int32_t  func_8(union U3  p_9, int32_t  p_10, uint32_t  p_11, uint8_t  p_12, uint64_t  p_13)
{ 
    uint16_t l_33[5] = {0xAB14L,0xAB14L,0xAB14L,0xAB14L,0xAB14L};
    int i;
    for (p_13 = 0; (p_13 <= 4); p_13 += 1)
    { 
        p_9.f1 ^= 1L;
    }
    return p_11;
}



static union U3  func_14(union U3  p_15, uint8_t  p_16, struct S1  p_17)
{ 
    int32_t l_26 = 0xEBC01830L;
    int32_t l_27 = 0x112691D1L;
    int32_t l_28 = 0xDC1C47F9L;
    int32_t l_29 = 0x6B6B07C1L;
    g_18.f1 = (safe_mul_func_uint16_t_u_u((--g_30), l_29));
    return g_18;
}



static const union U3  func_20(union U3  p_21)
{ 
    return g_18;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    transparent_crc(g_18.f3, "g_18.f3", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_45[i], "g_45[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
