// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3032cdd3.c --- cctest case csmith_3032cdd3 (csmith seed 808635859)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfa0dd718 */
/* @exp_ticks 0x1333 */
/* @sim_err 3232 */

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

// Options:   -s 808635859 -o /tmp/csmith_gen_lvb655th/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int8_t  f1;
   uint16_t  f2;
};

struct S1 {
   int32_t  f0;
   uint32_t  f1;
};

union U2 {
   uint32_t  f0;
   uint32_t  f1;
   struct S0  f2;
   int32_t  f3;
};

union U3 {
   uint64_t  f0;
   uint8_t  f1;
   struct S0  f2;
   int8_t  f3;
};


static int32_t g_2 = 5L;
static int32_t g_5 = (-1L);
static int32_t g_8 = (-6L);
static union U3 g_32[5][3] = {{{0x91BA80278EE3F2F3LL},{0x91BA80278EE3F2F3LL},{0x91BA80278EE3F2F3LL}},{{0UL},{0UL},{0UL}},{{0x91BA80278EE3F2F3LL},{0x91BA80278EE3F2F3LL},{0x91BA80278EE3F2F3LL}},{{0UL},{0UL},{0UL}},{{0x91BA80278EE3F2F3LL},{0x91BA80278EE3F2F3LL},{0x91BA80278EE3F2F3LL}}};
static int16_t g_36 = 0x765EL;
static uint32_t g_61 = 0xB08F18E0L;
static union U2 g_70 = {18446744073709551615UL};
static union U2 g_72 = {6UL};
static int8_t g_91 = (-10L);
static int8_t g_121 = 0x2DL;
static uint8_t g_122 = 0xF2L;
static uint32_t g_138 = 0x231492E8L;
static struct S1 g_151 = {0xBEC68AB6L,0x10099883L};
static int64_t g_157 = 1L;
static int8_t g_158[4][2] = {{(-8L),(-1L)},{(-1L),(-8L)},{(-1L),(-1L)},{(-8L),(-1L)}};
static uint32_t g_159[1][4][4] = {{{4UL,4UL,4UL,4UL},{4UL,4UL,4UL,4UL},{4UL,4UL,4UL,4UL},{4UL,4UL,4UL,4UL}}};
static struct S1 g_193 = {0x32BD85DCL,4294967286UL};
static int16_t g_196[5][3][1] = {{{5L},{0xA14FL},{5L}},{{0x1A7AL},{0x1A7AL},{5L}},{{0xA14FL},{0xA14FL},{(-1L)}},{{(-1L)},{0xA14FL},{0x1A7AL}},{{0xA14FL},{(-1L)},{(-1L)}}};
static int64_t g_197 = 2L;
static uint32_t g_200 = 18446744073709551614UL;



static int32_t  func_1(void);
static struct S1  func_11(uint8_t  p_12, struct S1  p_13, uint8_t  p_14, uint8_t  p_15);
static struct S1  func_17(int32_t  p_18, const union U2  p_19, uint32_t  p_20, union U2  p_21, const union U2  p_22);
static const union U2  func_23(uint64_t  p_24, uint32_t  p_25, union U3  p_26, struct S0  p_27, int64_t  p_28);




static int32_t  func_1(void)
{ 
    int64_t l_71 = 0x332E49D2A59A03C9LL;
    const union U2 l_73 = {0x2B186EC4L};
    int32_t l_169 = (-1L);
    int32_t l_170 = (-7L);
    int32_t l_198 = 1L;
lbl_194:
    for (g_2 = 8; (g_2 > (-1)); g_2--)
    { 
        int32_t l_16 = (-10L);
        for (g_5 = 0; (g_5 == (-19)); g_5 = safe_sub_func_int32_t_s_s(g_5, 4))
        { 
            for (g_8 = 0; (g_8 >= 8); g_8 = safe_add_func_uint8_t_u_u(g_8, 1))
            { 
                uint32_t l_31 = 6UL;
                struct S0 l_33 = {1L,0L,2UL};
                g_151 = func_11(l_16, func_17(g_2, (g_70 = func_23((safe_lshift_func_uint16_t_u_s(g_8, (6L <= l_31))), g_8, g_32[1][0], l_33, l_16)), l_71, g_72, l_73), g_5, g_72.f0);
                ++g_159[0][0][1];
            }
        }
    }
    for (g_2 = 0; (g_2 >= 0); g_2 -= 1)
    { 
        int32_t l_166 = 1L;
        int32_t l_167 = 0x06E04528L;
        int32_t l_168[2];
        uint32_t l_171 = 4294967293UL;
        int32_t l_180 = 0x70A8B0A8L;
        int i;
        for (i = 0; i < 2; i++)
            l_168[i] = 0x6B4E4937L;
        if ((((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s(0x29L, 1)) & ((++l_171) != ((g_159[0][1][1] && 0xF592L) & (safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(g_61, 5L)), l_166)), 0x30L))))), l_180)) == g_32[1][0].f3) == g_159[0][3][2]))
        { 
            uint32_t l_181[3];
            int32_t l_192 = 0x9DAF4E67L;
            int i;
            for (i = 0; i < 3; i++)
                l_181[i] = 0UL;
            for (g_70.f1 = 0; (g_70.f1 <= 1); g_70.f1 += 1)
            { 
                l_181[1] = 0x98C6906FL;
            }
            for (g_70.f2.f1 = 0; (g_70.f2.f1 >= 0); g_70.f2.f1 -= 1)
            { 
                int32_t l_185 = 9L;
                int i, j;
                g_193 = (g_151 = func_11(l_181[2], func_11((safe_mul_func_uint8_t_u_u((((g_157 == (l_192 = ((g_32[1][0].f0 = (!(l_185 , (safe_lshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u((g_32[4][2] , l_169), l_73.f3)), 0x79D1L)) != 0xADFE8D4AL), 11))))) > l_180))) <= 0x9039BF07L) , l_170), l_181[1])), g_151, l_166, l_185), g_70.f1, l_181[1]));
            }
            if (g_70.f3)
                break;
        }
        else
        { 
            if (l_180)
                break;
        }
        for (g_72.f2.f2 = 0; (g_72.f2.f2 <= 0); g_72.f2.f2 += 1)
        { 
            if (l_73.f0)
                goto lbl_194;
            for (g_121 = 0; (g_121 <= 1); g_121 += 1)
            { 
                int8_t l_195[4][1][2];
                int32_t l_199 = 1L;
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_195[i][j][k] = 4L;
                    }
                }
                ++g_200;
            }
        }
    }
    return l_73.f3;
}



static struct S1  func_11(uint8_t  p_12, struct S1  p_13, uint8_t  p_14, uint8_t  p_15)
{ 
    int32_t l_154 = 1L;
    union U3 l_155[5][4][3] = {{{{0x95D173CA94711538LL},{0x620E0AF8641BEBD9LL},{6UL}},{{1UL},{18446744073709551610UL},{6UL}},{{6UL},{0xD75D4B2AF2F4C186LL},{0x9F1BA8A213CC13D6LL}},{{1UL},{0xD75D4B2AF2F4C186LL},{1UL}}},{{{0x95D173CA94711538LL},{18446744073709551610UL},{0x9F1BA8A213CC13D6LL}},{{0x95D173CA94711538LL},{0x620E0AF8641BEBD9LL},{6UL}},{{1UL},{18446744073709551610UL},{6UL}},{{6UL},{0xD75D4B2AF2F4C186LL},{0x9F1BA8A213CC13D6LL}}},{{{1UL},{0xD75D4B2AF2F4C186LL},{1UL}},{{0x95D173CA94711538LL},{18446744073709551610UL},{0x9F1BA8A213CC13D6LL}},{{0x95D173CA94711538LL},{0x620E0AF8641BEBD9LL},{6UL}},{{1UL},{18446744073709551610UL},{6UL}}},{{{6UL},{0xD75D4B2AF2F4C186LL},{0x9F1BA8A213CC13D6LL}},{{1UL},{0xD75D4B2AF2F4C186LL},{1UL}},{{0x95D173CA94711538LL},{18446744073709551610UL},{0x9F1BA8A213CC13D6LL}},{{0x95D173CA94711538LL},{0x620E0AF8641BEBD9LL},{6UL}}},{{{1UL},{18446744073709551610UL},{6UL}},{{6UL},{0xD75D4B2AF2F4C186LL},{0x9F1BA8A213CC13D6LL}},{{1UL},{0xD75D4B2AF2F4C186LL},{1UL}},{{0x95D173CA94711538LL},{18446744073709551610UL},{0x9F1BA8A213CC13D6LL}}}};
    struct S0 l_156 = {1L,-1L,1UL};
    int i, j, k;
    l_154 |= (safe_lshift_func_int8_t_s_s(p_12, 0));
    l_155[0][0][0].f2 = (l_155[0][0][0] , l_156);
    return g_151;
}



static struct S1  func_17(int32_t  p_18, const union U2  p_19, uint32_t  p_20, union U2  p_21, const union U2  p_22)
{ 
    uint16_t l_80 = 1UL;
    int16_t l_92 = 0x0487L;
    int16_t l_93 = 0x49E5L;
    struct S1 l_139 = {0xDAF87FBEL,0x2DC7329AL};
    int64_t l_142[1];
    struct S0 l_150 = {0x73D286A5854D8CADLL,-5L,65529UL};
    int i;
    for (i = 0; i < 1; i++)
        l_142[i] = 0x27B0CF0C6D799D52LL;
    l_93 |= (safe_mul_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u((l_80 & g_32[1][0].f3), (safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((g_70 , (safe_rshift_func_uint16_t_u_s((((((safe_rshift_func_uint8_t_u_s((g_91 = (safe_lshift_func_uint16_t_u_s(l_80, g_2))), p_20)) , p_19.f1) , p_22.f1) > 18446744073709551615UL) == l_92), 12))), l_92)), (-7L))))), 0x2BC05D40L)) > l_80), g_70.f0));
    for (p_21.f2.f0 = 8; (p_21.f2.f0 > 23); p_21.f2.f0 = safe_add_func_uint16_t_u_u(p_21.f2.f0, 2))
    { 
        uint16_t l_107 = 0xE812L;
        union U3 l_117 = {1UL};
        for (g_70.f3 = 0; (g_70.f3 > 15); g_70.f3 = safe_add_func_int32_t_s_s(g_70.f3, 1))
        { 
            int16_t l_106 = 1L;
            if ((safe_add_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((g_72.f1 , ((g_32[1][0].f3 <= (safe_sub_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_u((g_32[1][0].f3 < (((l_106 , 0xC814B4F5L) & l_80) ^ g_72.f0)), l_93)) | p_19.f1) < p_18), 1L))) ^ l_107)), g_32[1][0].f0)), 1L)))
            { 
                const int64_t l_108 = 0L;
                if (l_108)
                    break;
                g_121 &= (((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((safe_mod_func_uint32_t_u_u(0x1061642EL, (safe_rshift_func_int8_t_s_s((l_117 , (safe_lshift_func_uint16_t_u_s(65531UL, (+0xF3C5FBC3860FE7B9LL)))), 0)))) , l_108), p_22.f0)), p_19.f3)) || l_80) > 0x7384L);
            }
            else
            { 
                int32_t l_135 = 0xF5949B8DL;
                g_122 |= (p_18 ^= l_117.f1);
                l_135 = (safe_sub_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(0x94E546F8L, (safe_sub_func_uint16_t_u_u(l_106, (safe_add_func_uint64_t_u_u(((((safe_sub_func_int8_t_s_s((((0xE4FB5D9459313D93LL | ((((safe_sub_func_int8_t_s_s((((g_122 == p_19.f0) | g_36) , l_106), g_61)) , p_18) == 0xFA02E7B85461874ALL) < 0L)) >= g_70.f3) >= (-1L)), p_19.f0)) || g_72.f3) ^ l_93) != l_135), l_135)))))), g_72.f0));
                g_138 = (((p_22.f0 == (0x4469BDEC6600421FLL <= (g_36 > (safe_mod_func_uint32_t_u_u(((-1L) != l_135), g_72.f0))))) < p_19.f1) & g_72.f1);
            }
            return l_139;
        }
    }
    p_18 = (((g_32[1][0].f2.f0 = (safe_div_func_uint16_t_u_u(l_142[0], (~(safe_mod_func_int64_t_s_s((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(((l_150 , (p_21.f2.f0 = 0x76D5A1B73F452B54LL)) , p_18), p_19.f3)), 0xD6D55563L)), l_142[0])))))) ^ 0UL) | p_22.f1);
    return g_151;
}



static const union U2  func_23(uint64_t  p_24, uint32_t  p_25, union U3  p_26, struct S0  p_27, int64_t  p_28)
{ 
    uint32_t l_37 = 0x380A3888L;
    struct S0 l_40 = {-1L,0xF6L,0x1D89L};
    int32_t l_47 = 0x909CC0F9L;
    int16_t l_60 = 8L;
    int32_t l_66 = 1L;
    uint8_t l_68[4] = {1UL,1UL,1UL,1UL};
    const union U2 l_69 = {6UL};
    int i;
    for (p_26.f2.f2 = 0; (p_26.f2.f2 > 50); p_26.f2.f2++)
    { 
        struct S0 l_41 = {0x312EF314D41BD43DLL,0xC8L,65530UL};
        --l_37;
        l_41 = l_40;
    }
    for (l_40.f2 = 22; (l_40.f2 <= 59); l_40.f2++)
    { 
        uint32_t l_49 = 0x30FA2E85L;
        for (p_26.f1 = 0; (p_26.f1 == 52); p_26.f1 = safe_add_func_int16_t_s_s(p_26.f1, 1))
        { 
            int32_t l_46 = 0x14BE495EL;
            int32_t l_48 = (-1L);
            int32_t l_67[4];
            int i;
            for (i = 0; i < 4; i++)
                l_67[i] = 6L;
            ++l_49;
            for (p_25 = 0; (p_25 > 21); p_25 = safe_add_func_int8_t_s_s(p_25, 6))
            { 
                g_61 ^= ((p_26.f1 >= ((g_32[1][0].f2.f2 = (safe_div_func_int64_t_s_s(0x403E1FE01AF02C19LL, (safe_div_func_uint8_t_u_u(((((0x0C7FL & ((safe_div_func_int32_t_s_s((p_28 , g_8), l_40.f2)) < 9L)) <= p_26.f1) ^ p_24) == l_60), 0x5FL))))) || p_25)) ^ l_49);
            }
            l_68[1] |= (l_48 > ((l_67[3] ^= (0x00L == (((safe_lshift_func_int16_t_s_s(g_32[1][0].f3, 13)) & ((((0x8C87L & l_47) ^ l_66) ^ p_28) && g_36)) <= 0xB507L))) & 65529UL));
        }
    }
    return l_69;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_32[i][j].f0, "g_32[i][j].f0", print_hash_value);
            transparent_crc(g_32[i][j].f1, "g_32[i][j].f1", print_hash_value);
            transparent_crc(g_32[i][j].f3, "g_32[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    transparent_crc(g_70.f1, "g_70.f1", print_hash_value);
    transparent_crc(g_70.f3, "g_70.f3", print_hash_value);
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_72.f3, "g_72.f3", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_151.f0, "g_151.f0", print_hash_value);
    transparent_crc(g_151.f1, "g_151.f1", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_158[i][j], "g_158[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_159[i][j][k], "g_159[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    transparent_crc(g_193.f1, "g_193.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_196[i][j][k], "g_196[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
