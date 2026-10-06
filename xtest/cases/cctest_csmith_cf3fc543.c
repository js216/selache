// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cf3fc543.c --- cctest case csmith_cf3fc543 (csmith seed 3477062979)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x79ef7382 */
/* @exp_ticks 0xac4 */
/* @sim_err 10.95 */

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

// Options:   -s 3477062979 -o /tmp/csmith_gen_y0gfjbx4/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
};

struct S1 {
   uint32_t  f0;
};

union U2 {
   int64_t  f0;
   int8_t  f1;
};


static volatile int32_t g_2 = 0x1DBECCCEL;
static volatile int32_t g_3[1][2][4] = {{{0xC0D37AD4L,0xC0D37AD4L,0xC0D37AD4L,0xC0D37AD4L},{0xC0D37AD4L,0xC0D37AD4L,0xC0D37AD4L,0xC0D37AD4L}}};
static int32_t g_4 = 0x23E64F14L;
static int8_t g_31 = (-9L);
static struct S0 g_32 = {18446744073709551611UL};
static uint8_t g_70 = 0xE8L;
static struct S1 g_73 = {1UL};
static uint16_t g_80 = 65526UL;
static int8_t g_90 = 0x78L;
static uint32_t g_94[2] = {4294967295UL,4294967295UL};
static union U2 g_125 = {0x727E68FBA5D09CABLL};
static struct S1 g_131 = {0UL};
static int64_t g_159 = 0x9AE18D8E2A735042LL;
static int32_t g_179 = 1L;
static uint32_t g_217 = 0xB6291A48L;
static volatile int8_t g_240 = 0x3FL;
static int32_t g_279 = 0xCD7E0251L;



static struct S1  func_1(void);
static int32_t  func_14(uint32_t  p_15, struct S0  p_16, const union U2  p_17, int64_t  p_18);
static struct S1  func_34(struct S0  p_35, const uint32_t  p_36, uint32_t  p_37, int32_t  p_38, int64_t  p_39);
static int32_t  func_41(int16_t  p_42, union U2  p_43, uint64_t  p_44);




static struct S1  func_1(void)
{ 
    uint8_t l_29 = 5UL;
    uint8_t l_242[2];
    struct S0 l_248 = {1UL};
    int32_t l_253 = 0x6FE6ED15L;
    int32_t l_255[5][1];
    int32_t l_256 = 8L;
    uint32_t l_257 = 0xD88A30ADL;
    uint16_t l_264 = 0xB66FL;
    struct S1 l_273[5][4][4] = {{{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}}},{{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}}},{{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}}},{{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}}},{{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}}}};
    uint8_t l_304 = 0xA2L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_242[i] = 8UL;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_255[i][j] = 0xF10DE085L;
    }
    for (g_4 = 0; (g_4 == (-13)); g_4--)
    { 
        uint32_t l_30 = 18446744073709551613UL;
        const union U2 l_33[5][4] = {{{1L},{0x69FF9E6B99BF0BB9LL},{-7L},{0x69FF9E6B99BF0BB9LL}},{{-1L},{0x6A4ABFF1EB7E5950LL},{0x4F1D4B082B000250LL},{-7L}},{{0x69FF9E6B99BF0BB9LL},{0x6A4ABFF1EB7E5950LL},{0x6A4ABFF1EB7E5950LL},{0x69FF9E6B99BF0BB9LL}},{{0x6A4ABFF1EB7E5950LL},{0x69FF9E6B99BF0BB9LL},{-1L},{1L}},{{0x6A4ABFF1EB7E5950LL},{-1L},{0x6A4ABFF1EB7E5950LL},{0x4F1D4B082B000250LL}}};
        int32_t l_244 = 0x48531B94L;
        int8_t l_247 = 0x3AL;
        struct S0 l_249 = {0x76915BE6L};
        int i, j;
        if ((safe_add_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s((((safe_add_func_int16_t_s_s(((func_14((safe_sub_func_uint8_t_u_u(255UL, (g_31 = (safe_mod_func_uint8_t_u_u((safe_div_func_int16_t_s_s((-10L), (((safe_mod_func_uint16_t_u_u((((safe_mod_func_int16_t_s_s((1L == (g_3[0][1][3] | 0x8A019320L)), l_29)) == l_30) , l_30), g_4)) < l_29) ^ 0x9CA3EAA3E8F08877LL))), g_4))))), g_32, l_33[3][3], g_4) | l_30) ^ 8UL), g_32.f0)) == 0UL) != (-7L)))), g_32.f0)))
        { 
            uint32_t l_243[3][2][1] = {{{7UL},{0UL}},{{7UL},{7UL}},{{0UL},{7UL}}};
            int i, j, k;
            for (g_31 = (-21); (g_31 > 29); g_31 = safe_add_func_int8_t_s_s(g_31, 5))
            { 
                int32_t l_241 = 0x0FE560EEL;
                l_241 = (g_4 | ((l_244 = (g_159 = ((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s((g_179 = ((((((6UL > (((safe_mul_func_uint8_t_u_u((((safe_mod_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(0xE8240576L, (safe_lshift_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((g_80 = 0x1C50L), g_240)), 0L)), l_241)))), g_4)) >= l_242[1]) > l_242[1]), g_4)) == l_242[0]) , 4UL)) >= g_94[0]) < (-9L)) < g_4) >= g_125.f0) || (-1L))), g_131.f0)), l_33[3][3].f0)) > l_242[1]), l_243[1][1][0])) >= g_94[0]))) || l_241));
                if (g_94[0])
                    break;
            }
            g_3[0][1][3] |= ((safe_lshift_func_int16_t_s_u(0L, 7)) < l_247);
            for (g_73.f0 = 0; (g_73.f0 <= 1); g_73.f0 += 1)
            { 
                g_131 = g_73;
            }
        }
        else
        { 
            for (g_31 = 1; (g_31 >= 0); g_31 -= 1)
            { 
                int i;
                l_244 &= l_242[g_31];
                l_244 |= (g_179 = (g_4 <= l_30));
            }
            l_249 = l_248;
            return g_73;
        }
    }
    for (g_125.f0 = 0; (g_125.f0 == (-18)); g_125.f0--)
    { 
        int32_t l_252 = (-6L);
        int32_t l_254[3][3][3] = {{{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}}};
        uint32_t l_305 = 0xE280712DL;
        int i, j, k;
        g_32 = g_32;
        l_257--;
        if ((g_31 != (safe_rshift_func_int16_t_s_s(((safe_div_func_int32_t_s_s(((g_159 <= g_125.f0) & l_264), 3L)) | 0x3BL), g_70))))
        { 
            uint16_t l_270[1][2];
            int32_t l_271[5] = {0L,0L,0L,0L,0L};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_270[i][j] = 0xAB9FL;
            }
            g_179 = ((((safe_add_func_uint32_t_u_u(((((g_80 |= ((((!((((safe_rshift_func_uint8_t_u_s((l_270[0][1] ^= g_73.f0), g_4)) < (g_2 != 0xD4L)) | g_179) != (-9L))) , (-2L)) ^ l_254[2][1][1]) && 0L)) ^ l_252) > 0x05A15308L) , g_32.f0), 0xC7B7FF88L)) <= 0x9E33FC4FF34F1A14LL) > g_94[0]) & l_271[1]);
        }
        else
        { 
            const struct S1 l_272 = {0x675E894CL};
            int32_t l_274 = (-9L);
            uint32_t l_303 = 0x3BA5E16FL;
            l_273[2][3][0] = l_272;
            if ((g_94[0] & (0x29CAD3B19451B64BLL & (g_279 = (((l_274 = l_253) < (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(0UL, g_2)), l_256))) == g_131.f0)))))
            { 
                g_4 = ((safe_mul_func_uint8_t_u_u(((l_274 = ((0x87E1L || ((l_253 = (safe_sub_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((l_252 = g_94[1]), (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_u((l_303 = (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int32_t_s((safe_rshift_func_int8_t_s_s(g_80, 2)))), 0x3B349EF4L)), l_274)), 0)), 2))), l_254[2][2][2])) | 0x1DL), l_254[1][2][1])), 0UL)))), g_159))) & g_94[0])) < (-8L))) , l_303), 0L)) , l_304);
                if (g_125.f1)
                    continue;
                if (g_125.f1)
                    continue;
            }
            else
            { 
                l_305 |= 6L;
                g_3[0][1][3] = (safe_rshift_func_int16_t_s_s(l_255[1][0], 0));
                if (l_29)
                    break;
            }
            g_73 = g_131;
        }
    }
    g_32 = l_248;
    return g_131;
}



static int32_t  func_14(uint32_t  p_15, struct S0  p_16, const union U2  p_17, int64_t  p_18)
{ 
    uint16_t l_40 = 65533UL;
    int32_t l_45 = (-1L);
    union U2 l_46[2] = {{0x872A60D4E023024ALL},{0x872A60D4E023024ALL}};
    struct S1 l_208 = {0x4F3ABBA9L};
    int64_t l_219[4];
    int i;
    for (i = 0; i < 4; i++)
        l_219[i] = 6L;
lbl_218:
    l_208 = func_34(g_32, g_32.f0, l_40, func_41((l_45 &= 0L), l_46[1], l_40), p_18);
    g_3[0][1][0] = (safe_mul_func_uint16_t_u_u(((safe_add_func_int64_t_s_s(((safe_div_func_uint16_t_u_u(g_80, (g_217 = (p_17.f1 & (g_131.f0 != (safe_rshift_func_uint16_t_u_s(p_17.f0, p_17.f1))))))) && g_125.f1), g_70)) >= p_15), 0x8343L));
    if (g_4)
        goto lbl_218;
    return l_219[0];
}



static struct S1  func_34(struct S0  p_35, const uint32_t  p_36, uint32_t  p_37, int32_t  p_38, int64_t  p_39)
{ 
    int64_t l_110 = (-1L);
    int32_t l_127 = 0xF115DA44L;
    int32_t l_160[1];
    uint32_t l_180 = 1UL;
    int64_t l_187 = (-7L);
    uint16_t l_193 = 65533UL;
    int8_t l_203 = 0xFDL;
    uint8_t l_204[5] = {0x34L,0x34L,0x34L,0x34L,0x34L};
    struct S1 l_207 = {4294967295UL};
    int i;
    for (i = 0; i < 1; i++)
        l_160[i] = (-1L);
    g_2 = (safe_sub_func_uint64_t_u_u((((l_110 |= (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s((((safe_sub_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((((+g_31) >= g_31) == (0xDF76L != g_2)), p_37)) & g_4), g_94[0])) | (-4L)) || 9L), g_4)), p_38)) > p_36), p_39))) > g_31) != 0x51CDL), 1L));
    if ((safe_mul_func_int16_t_s_s((-8L), (((((safe_rshift_func_uint8_t_u_u(((((safe_lshift_func_int8_t_s_u(l_110, 0)) <= g_32.f0) != ((safe_rshift_func_uint8_t_u_u(l_110, 2)) , 0x002ECD4103A87377LL)) > p_36), 0)) | p_35.f0) ^ 1L) <= l_110) && p_37))))
    { 
        struct S1 l_120 = {0UL};
        int32_t l_130[3][1][5];
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_130[i][j][k] = 3L;
            }
        }
        for (g_80 = 0; (g_80 <= 1); g_80 += 1)
        { 
            const struct S1 l_119 = {0xAECCFC7CL};
            l_120 = l_119;
            for (g_90 = 0; (g_90 <= 0); g_90 += 1)
            { 
                uint32_t l_121 = 1UL;
                l_121 ^= (-5L);
            }
            for (g_73.f0 = 0; (g_73.f0 <= 0); g_73.f0 += 1)
            { 
                int i;
                p_38 &= (safe_unary_minus_func_int32_t_s(((((g_94[g_73.f0] == (l_127 ^= (safe_mod_func_uint32_t_u_u((g_125 , (~p_37)), l_110)))) < g_94[g_73.f0]) ^ p_36) ^ 0L)));
                l_130[1][0][4] = (p_35.f0 | (safe_add_func_int8_t_s_s(((0xFFL || (p_36 , l_120.f0)) & p_39), p_36)));
                g_131 = l_119;
            }
        }
    }
    else
    { 
        struct S1 l_132 = {0xD6A2031CL};
        int8_t l_133 = 0x11L;
        int32_t l_150 = 1L;
        int32_t l_184 = 1L;
        int32_t l_185 = 8L;
        int32_t l_186 = 0L;
        int32_t l_188 = 0x6093782FL;
        int32_t l_189 = 0xE747D965L;
        int32_t l_190 = 0x8D4D521EL;
        int32_t l_191 = (-1L);
        int32_t l_192[4][5][4] = {{{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL}},{{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L}},{{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL}},{{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L},{0x9AB21B83L,0x28B0E1DEL,0x23F69FC1L,0x28B0E1DEL},{0x9AB21B83L,0xEA04F0C4L,0x23F69FC1L,0xEA04F0C4L}}};
        int i, j, k;
        if ((((l_132 , ((l_133 |= p_37) || (((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((l_127 |= 0xDAL), (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((l_150 = ((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((g_70 = (safe_div_func_int8_t_s_s((l_110 | p_39), p_37))), l_110)), g_94[0])) | 0x573F6651L)), p_38)), 13)))), g_94[0])), p_36)) != p_37) < p_35.f0))) == 0x3202L) != p_37))
        { 
            uint16_t l_161 = 0x0185L;
            if ((safe_sub_func_int8_t_s_s(0x27L, p_35.f0)))
            { 
                p_38 = ((safe_mul_func_uint16_t_u_u(0xF15CL, ((g_159 |= ((safe_div_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(247UL, 5)), g_3[0][0][0])) , ((g_80 , 0x78FF20E8L) <= 0x07333B9DL))) , l_127))) && g_2);
            }
            else
            { 
                l_161++;
            }
            g_3[0][1][3] = p_36;
            for (g_159 = 0; (g_159 <= 0); g_159 += 1)
            { 
                const uint64_t l_164 = 18446744073709551615UL;
                int32_t l_181 = 0x4D0BBB05L;
                l_127 = l_164;
                l_180 = ((safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s(((g_179 = ((l_150 = ((((((safe_mul_func_uint8_t_u_u(g_4, (l_161 >= 1L))) & ((!(safe_sub_func_uint64_t_u_u((((safe_div_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((~g_159), 0UL)) , g_4), 0x01L)) == 0UL) == 0UL), g_3[0][1][3]))) > (-7L))) < (-1L)) > g_94[0]) < g_159) & l_161)) , 6L)) & p_37), 0xE0B3L)), 0x725BL)) == 4UL);
                p_38 = (l_181 = p_36);
            }
        }
        else
        { 
            g_3[0][1][0] = ((safe_lshift_func_uint8_t_u_u(l_180, 2)) && (g_32.f0 == p_36));
            for (g_179 = 0; g_179 < 1; g_179 += 1)
            {
                l_160[g_179] = 0xCEA57A25L;
            }
        }
        l_193--;
        for (g_125.f0 = 23; (g_125.f0 != 11); --g_125.f0)
        { 
            struct S0 l_200[1] = {{0x5F1B04E5L}};
            int i;
            g_179 ^= (safe_sub_func_int64_t_s_s(l_192[1][4][0], ((l_200[0] = p_35) , (g_73.f0 & (l_160[0] && 0L)))));
        }
    }
    ++l_204[0];
    return l_207;
}



static int32_t  func_41(int16_t  p_42, union U2  p_43, uint64_t  p_44)
{ 
    uint32_t l_47 = 0x5C5BB085L;
    int32_t l_86[3][2][4] = {{{0x488B1902L,0xD2C3DA88L,0xD2C3DA88L,0x8FB317E5L},{0xD2C3DA88L,0x8FB317E5L,0xD2C3DA88L,0xD2C3DA88L}},{{0x8FB317E5L,0x8FB317E5L,0x488B1902L,0x8FB317E5L},{0x8FB317E5L,0xD2C3DA88L,0xD2C3DA88L,0x8FB317E5L}},{{0xD2C3DA88L,0x8FB317E5L,0xD2C3DA88L,0xD2C3DA88L},{0x8FB317E5L,0x8FB317E5L,0x488B1902L,0x8FB317E5L}}};
    int i, j, k;
    if (p_42)
    { 
        int32_t l_61 = 7L;
        int32_t l_71 = 0xA12E6C49L;
        if (p_43.f1)
        { 
            ++l_47;
            return p_44;
        }
        else
        { 
            int32_t l_58 = 0xC5F514FCL;
            g_3[0][1][3] &= ((safe_add_func_uint16_t_u_u((0x1B57L < (safe_add_func_int16_t_s_s(0xB4EAL, ((((safe_sub_func_int64_t_s_s((safe_sub_func_int16_t_s_s((p_42 = l_58), ((((safe_add_func_int32_t_s_s((-1L), p_44)) != 0x6DL) <= l_61) < l_47))), l_58)) && p_43.f0) , (-10L)) , 0x8B53L)))), 8UL)) <= l_58);
        }
        l_71 ^= (safe_add_func_uint32_t_u_u(p_44, ((safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((l_47 || (2L <= (g_70 = (((((safe_sub_func_int8_t_s_s((p_42 , g_3[0][1][0]), g_32.f0)) & 4294967286UL) >= p_43.f1) != 0xBBA6C15A2D128B41LL) <= 255UL)))), 5)), g_31)) > 0UL)));
        g_2 = p_43.f1;
    }
    else
    { 
        int8_t l_81 = 0L;
        int32_t l_83 = 1L;
        int32_t l_85[5];
        int32_t l_88 = 0xA47CC04BL;
        int i;
        for (i = 0; i < 5; i++)
            l_85[i] = 0x5F7E1E51L;
        for (p_42 = 0; (p_42 >= 0); p_42 -= 1)
        { 
            struct S1 l_72 = {1UL};
            int32_t l_82 = 0xD318EE11L;
            int32_t l_87 = 2L;
            uint32_t l_91 = 4UL;
            g_73 = l_72;
            g_3[0][1][3] |= p_43.f1;
            for (p_43.f0 = 0; (p_43.f0 >= 0); p_43.f0 -= 1)
            { 
                if (l_47)
                    break;
                g_2 |= 1L;
                g_80 &= ((l_72.f0 , ((l_47 >= (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((p_42 ^ ((--g_70) | l_47)), p_42)), p_43.f1))) | 0UL)) < g_3[0][1][3]);
            }
            for (g_31 = 0; (g_31 <= 0); g_31 += 1)
            { 
                int8_t l_84 = 0x8DL;
                int32_t l_89[2][4] = {{0L,0xC98F2C16L,0xC98F2C16L,0L},{0xC98F2C16L,0L,0xC98F2C16L,0xC98F2C16L}};
                int i, j;
                l_91++;
                l_86[2][0][3] = l_89[0][2];
            }
        }
    }
    l_86[2][0][3] = p_42;
    g_94[0]++;
    return g_2;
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
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_3[i][j][k], "g_3[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_73.f0, "g_73.f0", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_94[i], "g_94[i]", print_hash_value);

    }
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    transparent_crc(g_125.f1, "g_125.f1", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_279, "g_279", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
