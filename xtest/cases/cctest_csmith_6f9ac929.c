// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6f9ac929.c --- cctest case csmith_6f9ac929 (csmith seed 1872415017)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5088e3d9 */
/* @exp_ticks 0x1295 */
/* @sim_err 3135 */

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

// Options:   -s 1872415017 -o /tmp/csmith_gen_iazm_36j/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int16_t  f1;
};

union U2 {
   uint32_t  f0;
   int32_t  f1;
};


static int64_t g_3 = 0xE5C7A00F47A6DEECLL;
static uint16_t g_27[5][5][2] = {{{0x86C7L,65532UL},{65532UL,0x86C7L},{65532UL,65532UL},{0x86C7L,65532UL},{65532UL,0x86C7L}},{{65532UL,65532UL},{0x86C7L,65532UL},{65532UL,0x86C7L},{65532UL,65532UL},{0x86C7L,65532UL}},{{65532UL,0x86C7L},{65532UL,65532UL},{0x86C7L,65532UL},{65532UL,0x86C7L},{65532UL,65532UL}},{{0x86C7L,65532UL},{65532UL,0x86C7L},{65532UL,65532UL},{0x86C7L,65532UL},{65532UL,0x86C7L}},{{65532UL,65532UL},{0x86C7L,65532UL},{65532UL,0x86C7L},{0x86C7L,0x86C7L},{6UL,0x86C7L}}};
static int32_t g_37 = 0x01494D85L;
static int32_t g_38 = 0xB92A1DD6L;
static uint8_t g_40[3][5][2] = {{{0x71L,0UL},{0xFDL,0x71L},{0xB6L,0xC1L},{0xC1L,0xE5L},{0xFDL,2UL}},{{0xE5L,2UL},{0xFDL,0xE5L},{0xC1L,0xC1L},{0xB6L,0x71L},{0xFDL,0UL}},{{0x71L,2UL},{0x07L,0x71L},{0xC1L,0xB6L},{0xC1L,0x71L},{0x07L,2UL}}};
static uint32_t g_68 = 4294967295UL;
static struct S0 g_76 = {1UL,-7L};
static int32_t g_90[4][1] = {{0x5F5C31AFL},{0x8F130343L},{0x5F5C31AFL},{0x8F130343L}};
static uint32_t g_101 = 0x706C8220L;
static uint64_t g_110 = 0x69E62AD52EBB0BE5LL;
static uint64_t g_112 = 18446744073709551613UL;
static uint8_t g_118 = 0x41L;
static uint64_t g_154 = 0UL;
static uint16_t g_155 = 0UL;



static int8_t  func_1(void);
static const uint16_t  func_9(union U2  p_10);
static struct S0  func_15(union U2  p_16, struct S0  p_17);
static union U2  func_18(int64_t  p_19, int32_t  p_20, const int64_t  p_21, uint64_t  p_22, int16_t  p_23);




static int8_t  func_1(void)
{ 
    union U2 l_11[3][2][2] = {{{{0x1454BCD7L},{0x1454BCD7L}},{{0x1454BCD7L},{0x1454BCD7L}}},{{{0x1454BCD7L},{0x1454BCD7L}},{{0x1454BCD7L},{0x1454BCD7L}}},{{{0x1454BCD7L},{0x1454BCD7L}},{{0x1454BCD7L},{0x1454BCD7L}}}};
    int32_t l_144 = 0x12B70BD8L;
    int32_t l_145 = 1L;
    int32_t l_158 = 0x4822C410L;
    int i, j, k;
    l_145 ^= (~(g_3 == (l_144 = (safe_sub_func_uint64_t_u_u((+((safe_sub_func_uint16_t_u_u(g_3, (-1L))) >= func_9((l_11[2][1][0] = l_11[2][1][0])))), (-6L))))));
    g_154 = ((safe_mul_func_uint8_t_u_u(((safe_div_func_int64_t_s_s((safe_mod_func_int16_t_s_s(((((l_11[2][1][0].f0 < ((((g_27[1][3][0] = g_27[3][1][0]) == (-2L)) | ((g_90[1][0] ^ g_76.f0) == g_37)) != 0x4CD87840L)) ^ g_90[0][0]) && l_145) ^ 4294967293UL), 1L)), g_90[0][0])) <= g_68), l_11[2][1][0].f1)) , g_40[0][2][1]);
    ++g_155;
    return l_158;
}



static const uint16_t  func_9(union U2  p_10)
{ 
    int32_t l_12[5][5] = {{0L,0x5CB5542AL,1L,(-9L),0L},{0L,1L,1L,1L,0L},{0x5CB5542AL,0x9A7B445AL,0xADACD7D3L,(-9L),0xD9CD4431L},{0xADACD7D3L,0x9A7B445AL,0x5CB5542AL,0x5CB5542AL,0x9A7B445AL},{1L,1L,0L,0x9A7B445AL,0xD9CD4431L}};
    int32_t l_143 = 0x13958EBFL;
    int i, j;
    l_12[0][1] = g_3;
    for (p_10.f0 = (-19); (p_10.f0 < 17); p_10.f0 = safe_add_func_uint8_t_u_u(p_10.f0, 2))
    { 
        int16_t l_24 = 0x128AL;
        int32_t l_26 = 4L;
        struct S0 l_106 = {1UL,0x9C73L};
        l_106 = func_15(func_18(((l_24 &= g_3) == (((!(p_10.f0 && ((0UL < (l_26 != p_10.f0)) || g_3))) , l_26) > 1UL)), g_3, g_3, g_3, g_3), l_106);
        l_143 |= (((((safe_lshift_func_uint16_t_u_u((g_27[3][1][0] = 65535UL), ((safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(((((safe_mod_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((~(safe_rshift_func_uint8_t_u_u(((((p_10 , p_10.f1) , ((safe_sub_func_int8_t_s_s((safe_mod_func_int32_t_s_s(p_10.f0, p_10.f0)), 0xF7L)) & l_12[0][1])) | p_10.f0) == p_10.f0), 6))), l_12[0][2])), 0xCEL)) != p_10.f1) >= 2L) && p_10.f1), 0x78L)) , g_38), l_24)), p_10.f0)) && g_40[0][2][1]))) > 0L) < 0x4CE78BFBL) || 0L) & p_10.f1);
    }
    return p_10.f0;
}



static struct S0  func_15(union U2  p_16, struct S0  p_17)
{ 
    uint16_t l_111 = 1UL;
    int32_t l_117 = 1L;
    if (g_37)
    { 
        int32_t l_109 = (-4L);
        l_111 |= (safe_rshift_func_int8_t_s_u((g_110 ^= l_109), 3));
    }
    else
    { 
        g_112--;
        for (g_112 = 0; (g_112 <= 0); g_112 += 1)
        { 
            uint8_t l_115 = 0x75L;
            int32_t l_116[4][2] = {{0x1FA983ECL,0x1FA983ECL},{0x665D24B4L,0x1FA983ECL},{0x1FA983ECL,0x665D24B4L},{0x1FA983ECL,0x1FA983ECL}};
            int i, j;
            l_115 = (-8L);
            for (l_115 = 0; (l_115 <= 1); l_115 += 1)
            { 
                int32_t l_121[3][5][3] = {{{2L,0xD6E77E33L,0xF198F030L},{(-6L),(-9L),(-1L)},{(-9L),0xD6E77E33L,0x074BD288L},{0x6D39C238L,(-1L),0x6D39C238L},{0xD6E77E33L,(-3L),0x6D39C238L}},{{0xEC932497L,0xED6A3EECL,0x074BD288L},{0x074BD288L,0x6D39C238L,(-1L)},{(-3L),1L,0xF198F030L},{0x074BD288L,0L,(-6L)},{0xEC932497L,0xEC932497L,(-1L)}},{{0xD6E77E33L,0xEC932497L,0xED6A3EECL},{0x6D39C238L,0L,0xEC932497L},{(-9L),1L,0x41C8ED9FL},{(-6L),0x6D39C238L,0xEC932497L},{2L,0xED6A3EECL,0xED6A3EECL}}};
                int i, j, k;
                g_118++;
                if (l_121[0][2][2])
                    break;
                if (p_17.f0)
                    break;
            }
        }
    }
    return g_76;
}



static union U2  func_18(int64_t  p_19, int32_t  p_20, const int64_t  p_21, uint64_t  p_22, int16_t  p_23)
{ 
    struct S0 l_30[1][4][3] = {{{{0x4CE5FEF4L,0x7293L},{4294967295UL,0xF509L},{0x4CE5FEF4L,0x7293L}},{{4294967290UL,0x7F45L},{0xC9D6C840L,-1L},{4294967290UL,0x7F45L}},{{0x4CE5FEF4L,0x7293L},{4294967295UL,0xF509L},{0x4CE5FEF4L,0x7293L}},{{4294967290UL,0x7F45L},{0xC9D6C840L,-1L},{4294967290UL,0x7F45L}}}};
    int32_t l_35 = 0x8967C74EL;
    int16_t l_75[3][2] = {{0x6005L,0x6005L},{0x6005L,0x6005L},{0x6005L,0x6005L}};
    int32_t l_98 = 1L;
    int32_t l_99 = 0xA886803FL;
    int32_t l_100 = 1L;
    struct S0 l_104 = {0x4B37CA69L,0xD5ADL};
    union U2 l_105 = {0x5F552ABCL};
    int i, j, k;
    if (g_3)
    { 
        struct S0 l_31 = {0x59AF2C67L,0x9553L};
        int32_t l_55 = 0x32B805D3L;
        ++g_27[3][1][0];
        l_31 = l_30[0][3][0];
        for (p_23 = 0; (p_23 != 12); p_23 = safe_add_func_int16_t_s_s(p_23, 1))
        { 
            const uint32_t l_36[4][5] = {{0xF698BA83L,0UL,0UL,4294967293UL,0UL},{0x0B631114L,0UL,0UL,0x0B631114L,4294967293UL},{4294967292UL,0x0B631114L,0xE864ADB5L,0UL,0UL},{0xF698BA83L,0x0B631114L,0xF698BA83L,4294967293UL,0x0B631114L}};
            int32_t l_39 = 0x9E98C534L;
            int i, j;
            if ((+(l_35 = g_27[3][1][0])))
            { 
                uint32_t l_47 = 18446744073709551612UL;
                int32_t l_54[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_54[i] = 8L;
                g_37 = l_36[2][3];
                g_40[0][2][1]--;
                l_55 = ((safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s((l_47 = l_31.f1), ((g_27[3][1][0] && (safe_div_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((-9L), ((0x3E267A5E2B1956A7LL && l_54[1]) >= 5UL))) || g_27[3][0][0]), 0x3B0DL)) == p_20), p_20))) != p_21))), 18446744073709551615UL)) && 8L);
            }
            else
            { 
                uint16_t l_67 = 0x3E76L;
                l_35 = (safe_mul_func_int16_t_s_s(((l_55 |= (safe_sub_func_uint16_t_u_u(((g_40[1][3][1] <= (safe_add_func_uint32_t_u_u(0xCCB15B75L, (g_68 = (safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((((safe_unary_minus_func_uint32_t_u(((((0xE546EC70922B85AELL || g_27[3][3][0]) <= p_22) ^ g_40[0][2][1]) <= p_22))) >= p_22) | 8UL), p_20)), l_67)))))) | g_27[4][2][0]), p_20))) | p_22), g_37));
                l_75[0][1] = (((4UL > (l_39 = (safe_mod_func_int8_t_s_s((l_67 | ((safe_div_func_uint8_t_u_u(l_39, (safe_lshift_func_uint8_t_u_u(l_31.f0, p_19)))) < 0x61C72179L)), l_67)))) | l_30[0][3][0].f1) & p_21);
                if (l_67)
                    break;
            }
        }
    }
    else
    { 
        uint8_t l_91 = 252UL;
        uint16_t l_94 = 65531UL;
        int32_t l_95 = (-1L);
        int32_t l_96[5][3][2] = {{{0L,2L},{(-1L),(-1L)},{(-1L),2L}},{{0L,0xD9C67F76L},{2L,0xD9C67F76L},{0L,2L}},{{(-1L),(-1L)},{(-1L),2L},{0L,0xD9C67F76L}},{{2L,0xD9C67F76L},{0L,2L},{(-1L),(-1L)}},{{(-1L),0L},{(-10L),(-1L)},{0L,(-1L)}}};
        int i, j, k;
        g_76 = (p_22 , l_30[0][3][0]);
        for (p_22 = 0; (p_22 > 48); ++p_22)
        { 
            uint64_t l_85 = 0xCC5629281337FB34LL;
            int32_t l_97 = (-10L);
            l_35 = (safe_rshift_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u(l_85, (safe_sub_func_uint16_t_u_u(((((safe_div_func_uint32_t_u_u((g_27[3][1][0] < (g_27[4][1][1] >= ((--l_91) == l_94))), (-1L))) | (-6L)) && g_68) , 0x0441L), l_85)))) & l_94) , 250UL), l_85)), p_21));
            ++g_101;
        }
    }
    l_30[0][3][0] = l_104;
    return l_105;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_27[i][j][k], "g_27[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_40[i][j][k], "g_40[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_90[i][j], "g_90[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
