// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3fffe254.c --- cctest case csmith_3fffe254 (csmith seed 1073734228)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x81365431 */
/* @exp_ticks 0x11c5 */
/* @sim_err 8.72 */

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

// Options:   -s 1073734228 -o /tmp/csmith_gen_2qc5ke0y/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int8_t  f1;
   uint64_t  f2;
   uint64_t  f3;
   int32_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   struct S0  f1;
   int8_t  f2;
   struct S0  f3;
   int32_t  f4;
   const int16_t  f5;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
   uint32_t  f1;
   uint8_t  f2;
};

union U3 {
   struct S0  f0;
};


static uint32_t g_3 = 0x0EF307D7L;
static uint16_t g_42 = 0x2F3AL;
static uint32_t g_46[5] = {0xF0E43DA7L,0xF0E43DA7L,0xF0E43DA7L,0xF0E43DA7L,0xF0E43DA7L};
static uint32_t g_55 = 2UL;
static struct S0 g_58[5][1] = {{{1UL,8L,0UL,0xEB855BD1B8438CF8LL,4L}},{{1UL,8L,0UL,0xEB855BD1B8438CF8LL,4L}},{{1UL,8L,0UL,0xEB855BD1B8438CF8LL,4L}},{{1UL,8L,0UL,0xEB855BD1B8438CF8LL,4L}},{{1UL,8L,0UL,0xEB855BD1B8438CF8LL,4L}}};
static union U2 g_70 = {0x4D8593D4L};
static union U3 g_88 = {{0xB8D8D308L,0xCBL,0xA787E59EB0313081LL,0xD2751B8D994F87C2LL,0xFDDE4D78L}};
static int32_t g_91 = 5L;
static int64_t g_97 = 0xCA447F7BB3F607BBLL;
static uint8_t g_109 = 0xB7L;
static uint16_t g_117 = 0xC019L;
static uint64_t g_154 = 0x7A34FC8B023FBB9BLL;



static int32_t  func_1(void);
static const int32_t  func_5(uint32_t  p_6);
static union U2  func_7(uint64_t  p_8);
static int32_t  func_11(uint8_t  p_12);




static int32_t  func_1(void)
{ 
    uint16_t l_4 = 0xB844L;
    uint32_t l_41 = 1UL;
    uint32_t l_101 = 0xAF5EEAC9L;
    int32_t l_102[5] = {1L,1L,1L,1L,1L};
    struct S0 l_110[5][3] = {{{0x24B621E9L,0x3CL,18446744073709551615UL,0x55739FF1EAABBE62LL,0x97AFB7A7L},{4294967289UL,0x5FL,0x842BFFA37D7A1B73LL,0xCC4819D74962EC18LL,9L},{0xCB05F298L,-6L,18446744073709551615UL,18446744073709551615UL,3L}},{{0x5A862B89L,0L,0x72394782D3B2C256LL,18446744073709551607UL,0x2FAA2BCAL},{4294967289UL,0x5FL,0x842BFFA37D7A1B73LL,0xCC4819D74962EC18LL,9L},{0x5A862B89L,0L,0x72394782D3B2C256LL,18446744073709551607UL,0x2FAA2BCAL}},{{0xF6FF1804L,0L,1UL,1UL,0xFE078D04L},{0x24B621E9L,0x3CL,18446744073709551615UL,0x55739FF1EAABBE62LL,0x97AFB7A7L},{0xCB05F298L,-6L,18446744073709551615UL,18446744073709551615UL,3L}},{{0xF6FF1804L,0L,1UL,1UL,0xFE078D04L},{0xF6FF1804L,0L,1UL,1UL,0xFE078D04L},{0x24B621E9L,0x3CL,18446744073709551615UL,0x55739FF1EAABBE62LL,0x97AFB7A7L}},{{0x5A862B89L,0L,0x72394782D3B2C256LL,18446744073709551607UL,0x2FAA2BCAL},{0x24B621E9L,0x3CL,18446744073709551615UL,0x55739FF1EAABBE62LL,0x97AFB7A7L},{0x24B621E9L,0x3CL,18446744073709551615UL,0x55739FF1EAABBE62LL,0x97AFB7A7L}}};
    int32_t l_130 = (-2L);
    int32_t l_133 = 4L;
    uint64_t l_140 = 9UL;
    int64_t l_143 = 0x3EE8434840841C12LL;
    int i, j;
    if ((+(((g_3 && l_4) , (func_5((func_7(((safe_mul_func_uint16_t_u_u(((func_11(l_4) ^ l_41) < g_42), l_4)) >= g_42)) , 0x431594A5L)) > l_4)) <= l_41)))
    { 
        const int8_t l_103 = 0xC0L;
        uint32_t l_115 = 0x07FD1B8AL;
        if (((l_102[0] ^= (l_4 < l_101)) , 0x444AC551L))
        { 
            uint8_t l_106 = 1UL;
            struct S0 l_116[4][1][4] = {{{{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL}}},{{{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL}}},{{{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL}}},{{{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL},{0x58918311L,-1L,1UL,18446744073709551607UL,0xB3DCC72AL}}}};
            int i, j, k;
            g_70.f0 = g_58[2][0].f4;
            if (((4L <= l_103) ^ g_46[3]))
            { 
                union U2 l_107 = {0xE4605F85L};
                int32_t l_108 = 0L;
                g_109 |= (((safe_sub_func_uint32_t_u_u((l_106 = ((g_70.f1 ^ 5UL) ^ g_88.f0.f2)), ((((l_107 = g_70) , g_55) >= (-1L)) != l_108))) <= 0x4CF6FCF68907D73FLL) , l_106);
                l_110[2][1] = g_58[2][0];
            }
            else
            { 
                int16_t l_112 = 8L;
                l_116[0][0][1] = ((((((safe_unary_minus_func_int32_t_s((((l_112 != (((safe_mod_func_int64_t_s_s((l_112 | ((g_58[2][0].f2 = ((4UL ^ l_112) > g_58[2][0].f2)) < l_103)), g_55)) , g_42) >= g_46[3])) != g_58[2][0].f4) || l_103))) || l_115) >= l_106) >= 0xDD32EFA2A6CCB9D5LL) && l_115) , l_110[2][1]);
            }
            g_58[2][0] = g_58[4][0];
        }
        else
        { 
            for (g_88.f0.f1 = 0; (g_88.f0.f1 <= 0); g_88.f0.f1 += 1)
            { 
                return g_58[2][0].f3;
            }
        }
    }
    else
    { 
        struct S1 l_126[4] = {{-1L,{0xC1EF9869L,0xA9L,0x7EB52307CD24EA2ALL,7UL,0L},1L,{4294967288UL,0xD9L,1UL,18446744073709551612UL,0L},2L,1L},{-1L,{0xC1EF9869L,0xA9L,0x7EB52307CD24EA2ALL,7UL,0L},1L,{4294967288UL,0xD9L,1UL,18446744073709551612UL,0L},2L,1L},{-1L,{0xC1EF9869L,0xA9L,0x7EB52307CD24EA2ALL,7UL,0L},1L,{4294967288UL,0xD9L,1UL,18446744073709551612UL,0L},2L,1L},{-1L,{0xC1EF9869L,0xA9L,0x7EB52307CD24EA2ALL,7UL,0L},1L,{4294967288UL,0xD9L,1UL,18446744073709551612UL,0L},2L,1L}};
        int16_t l_129 = 0L;
        int32_t l_141 = 6L;
        int16_t l_151 = 0xD938L;
        int32_t l_152 = 0x8477F48CL;
        int16_t l_153 = (-1L);
        int i;
        --g_117;
        if ((((((safe_div_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((((0xE1635C7AL != ((((safe_rshift_func_uint16_t_u_u((l_126[3] , g_58[2][0].f4), 5)) | (safe_add_func_int64_t_s_s(g_70.f0, l_129))) , 0x3E824FAA8155E1EFLL) & l_101)) == g_58[2][0].f2) || g_58[2][0].f2), g_58[2][0].f0)), g_70.f2)) , l_102[3]) , l_130) & 0x18L) >= g_109))
        { 
            uint64_t l_132 = 0xC781C0EB34223EEFLL;
            int16_t l_144 = 0xE6FFL;
            union U3 l_150 = {{4294967290UL,4L,18446744073709551607UL,0xD0E7B0658B699BD0LL,0xF821FC27L}};
            if (g_88.f0.f3)
            { 
                uint64_t l_131 = 0xA22433CC30774E2FLL;
                l_131 = (g_46[1] || 1L);
                return l_132;
            }
            else
            { 
                int32_t l_142 = 0xC68BD2B6L;
                struct S0 l_145 = {1UL,-5L,18446744073709551606UL,0xED83160587D15F6ALL,0x3A504EC7L};
                l_144 = ((l_143 = (((l_133 < ((safe_add_func_int64_t_s_s(((safe_add_func_int32_t_s_s((safe_mod_func_uint64_t_u_u(g_58[2][0].f1, g_46[3])), l_140)) >= l_141), g_88.f0.f2)) & g_88.f0.f3)) ^ g_58[2][0].f3) , l_142)) || g_58[2][0].f0);
                if (g_55)
                    goto lbl_149;
                g_58[0][0] = l_145;
            }
lbl_149:
            for (l_129 = (-29); (l_129 >= (-12)); ++l_129)
            { 
                const struct S0 l_148 = {1UL,1L,18446744073709551615UL,18446744073709551615UL,-9L};
                g_58[2][0] = l_148;
                return l_144;
            }
            l_141 = (l_153 = (l_152 = (g_70.f0 = ((l_150 = (g_88 = g_88)) , (l_151 = (-1L))))));
        }
        else
        { 
            return l_133;
        }
        g_70.f0 ^= l_110[2][1].f4;
    }
    return g_154;
}



static const int32_t  func_5(uint32_t  p_6)
{ 
    union U2 l_71 = {0x73719801L};
    int32_t l_77 = 0x1DF8105AL;
    struct S0 l_78 = {1UL,2L,0x6BCB33D27CF1A457LL,0xE1196B4A016C9CC5LL,-1L};
    uint16_t l_94[5][1] = {{65535UL},{1UL},{65535UL},{1UL},{65535UL}};
    int i, j;
    l_77 ^= (((l_71 , ((safe_add_func_uint32_t_u_u((+(((safe_add_func_uint64_t_u_u(0UL, l_71.f0)) && p_6) > 0xAB19369D4055D016LL)), 0xC0E84683L)) == p_6)) != 7UL) ^ g_58[2][0].f1);
    for (g_42 = 0; (g_42 <= 4); g_42 += 1)
    { 
        int32_t l_98 = (-8L);
        int i;
        if (g_46[g_42])
            break;
        l_78 = g_58[1][0];
        for (g_3 = 0; (g_3 <= 0); g_3 += 1)
        { 
            int32_t l_79[1][1][2];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_79[i][j][k] = (-7L);
                }
            }
            if (((l_79[0][0][1] && (safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((3L | (((safe_add_func_uint8_t_u_u(p_6, (g_46[g_42] , l_79[0][0][1]))) ^ l_78.f0) & g_46[g_42])), g_58[2][0].f1)), 255UL)), p_6))) != 1UL))
            { 
                int i, j;
                g_91 = (((g_88 , 8UL) != (g_58[g_42][g_3] , (((safe_div_func_uint64_t_u_u(9UL, 0x02FF5F5FB12407C9LL)) ^ 0xC646L) | p_6))) || 0x02L);
                g_70.f0 &= (l_98 = (l_77 ^= (p_6 , ((l_71.f0 = (((((safe_rshift_func_uint16_t_u_s((l_94[3][0] = 1UL), (g_97 &= (safe_sub_func_uint64_t_u_u((l_79[0][0][1] = g_58[g_42][g_3].f3), g_58[2][0].f1))))) ^ 1UL) < l_78.f3) | 0x450317E307078AD4LL) ^ 0xCD318D08L)) >= 0L))));
            }
            else
            { 
                return p_6;
            }
        }
    }
    for (g_97 = (-21); (g_97 < 21); g_97 = safe_add_func_uint16_t_u_u(g_97, 1))
    { 
        g_70.f0 |= p_6;
        g_58[0][0] = g_58[2][0];
    }
    return p_6;
}



static union U2  func_7(uint64_t  p_8)
{ 
    int32_t l_43[5];
    int32_t l_69 = 0xB4ADBCF7L;
    int i;
    for (i = 0; i < 5; i++)
        l_43[i] = 0x06429262L;
    for (p_8 = 1; (p_8 <= 4); p_8 += 1)
    { 
        uint64_t l_47[3];
        int32_t l_49 = 0x71239B75L;
        int32_t l_50[2][2];
        int i, j;
        for (i = 0; i < 3; i++)
            l_47[i] = 0xCCC853D3C4855F07LL;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_50[i][j] = 0x50F898D4L;
        }
        for (g_42 = 0; (g_42 <= 4); g_42 += 1)
        { 
            int32_t l_52 = (-10L);
            int32_t l_53 = 0L;
            int32_t l_54 = (-7L);
            struct S0 l_60 = {0xE3B64D7EL,-1L,0x2001377BC7A95E77LL,18446744073709551615UL,3L};
            int i;
            l_47[2] = (((0UL <= ((safe_div_func_int16_t_s_s(l_43[g_42], (g_46[3] = g_42))) >= g_3)) <= p_8) & g_3);
            for (g_3 = 0; (g_3 <= 2); g_3 += 1)
            { 
                int16_t l_48 = 0x61F8L;
                int32_t l_51[2][4][4] = {{{0L,0L,(-1L),0L},{0L,1L,1L,0L},{1L,0L,1L,1L},{0L,0L,(-1L),0L}},{{0L,1L,1L,0L},{1L,0L,1L,1L},{0L,0L,(-1L),0L},{0L,1L,1L,0L}}};
                struct S0 l_59 = {1UL,0L,0x1F928D85E26160D4LL,18446744073709551615UL,-8L};
                int i, j, k;
                g_55++;
                l_59 = g_58[2][0];
                if (l_47[g_3])
                    break;
            }
            g_58[2][0] = l_60;
        }
        l_69 = (safe_add_func_uint64_t_u_u((l_49 = l_43[p_8]), (safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(l_43[p_8], l_43[p_8])), ((g_58[2][0].f1 >= g_46[3]) >= l_47[1]))), 1))));
    }
    return g_70;
}



static int32_t  func_11(uint8_t  p_12)
{ 
    uint8_t l_20[2];
    int32_t l_33 = (-1L);
    int32_t l_34 = 1L;
    uint32_t l_36[1];
    struct S0 l_37[5] = {{0x7EEDF667L,0x85L,18446744073709551611UL,0UL,0x2F725DC8L},{0x7EEDF667L,0x85L,18446744073709551611UL,0UL,0x2F725DC8L},{0x7EEDF667L,0x85L,18446744073709551611UL,0UL,0x2F725DC8L},{0x7EEDF667L,0x85L,18446744073709551611UL,0UL,0x2F725DC8L},{0x7EEDF667L,0x85L,18446744073709551611UL,0UL,0x2F725DC8L}};
    int i;
    for (i = 0; i < 2; i++)
        l_20[i] = 255UL;
    for (i = 0; i < 1; i++)
        l_36[i] = 4294967288UL;
    for (g_3 = 16; (g_3 > 24); g_3 = safe_add_func_uint16_t_u_u(g_3, 7))
    { 
        int16_t l_19 = 0x9EE4L;
        int32_t l_35 = 0x123020F6L;
        l_36[0] |= ((safe_rshift_func_int16_t_s_s((l_35 &= (((safe_rshift_func_uint16_t_u_u(l_19, l_20[1])) > (safe_add_func_uint16_t_u_u((l_34 |= ((safe_mul_func_uint8_t_u_u((((((1UL <= (safe_div_func_int32_t_s_s(((l_33 |= ((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(g_3, p_12)), p_12)) && p_12)) ^ g_3), 4294967289UL))) != l_19) > 9UL) ^ p_12) ^ 0xC4L), l_19)) && 0L)), g_3))) <= 0x25L)), 0)) > 7L);
        if (g_3)
            goto lbl_38;
        l_34 &= (p_12 & p_12);
        l_33 ^= g_3;
    }
lbl_38:
    l_37[0] = l_37[3];
    for (l_33 = 0; (l_33 < (-16)); l_33 = safe_sub_func_int32_t_s_s(l_33, 2))
    { 
        return p_12;
    }
    return p_12;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_46[i], "g_46[i]", print_hash_value);

    }
    transparent_crc(g_55, "g_55", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_58[i][j].f0, "g_58[i][j].f0", print_hash_value);
            transparent_crc(g_58[i][j].f1, "g_58[i][j].f1", print_hash_value);
            transparent_crc(g_58[i][j].f2, "g_58[i][j].f2", print_hash_value);
            transparent_crc(g_58[i][j].f3, "g_58[i][j].f3", print_hash_value);
            transparent_crc(g_58[i][j].f4, "g_58[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    transparent_crc(g_70.f1, "g_70.f1", print_hash_value);
    transparent_crc(g_70.f2, "g_70.f2", print_hash_value);
    transparent_crc(g_88.f0.f0, "g_88.f0.f0", print_hash_value);
    transparent_crc(g_88.f0.f1, "g_88.f0.f1", print_hash_value);
    transparent_crc(g_88.f0.f2, "g_88.f0.f2", print_hash_value);
    transparent_crc(g_88.f0.f3, "g_88.f0.f3", print_hash_value);
    transparent_crc(g_88.f0.f4, "g_88.f0.f4", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
