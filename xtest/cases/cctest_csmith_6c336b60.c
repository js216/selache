// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6c336b60.c --- cctest case csmith_6c336b60 (csmith seed 1815309152)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbd7cd987 */
/* @exp_ticks 0x159a */
/* @sim_err 7.87 */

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

// Options:   -s 1815309152 -o /tmp/csmith_gen_brfhpx2a/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   const uint32_t  f1;
   const uint16_t  f2;
   const int32_t  f3;
   int8_t  f4;
};

struct S1 {
   uint8_t  f0;
   uint64_t  f1;
   int8_t  f2;
};

union U2 {
   int8_t  f0;
};


static int32_t g_3[3][4] = {{0xE77AB392L,0L,0xE77AB392L,0xE77AB392L},{0L,0L,(-5L),0L},{0L,0xE77AB392L,0xE77AB392L,0L}};
static int16_t g_4[4][4][3] = {{{0L,(-9L),0L},{0x8E41L,0xD9E2L,0x8E41L},{0L,(-9L),0L},{0x8E41L,0xD9E2L,0x8E41L}},{{0L,(-9L),0L},{0x8E41L,0xD9E2L,0x8E41L},{0L,(-9L),0L},{0x8E41L,0xD9E2L,0x8E41L}},{{0L,(-9L),0L},{0x8E41L,0xD9E2L,0x8E41L},{0L,(-9L),0L},{0x8E41L,0x8E41L,(-1L)}},{{0x8D3AL,0L,0x8D3AL},{(-1L),0x8E41L,(-1L)},{0x8D3AL,0L,0x8D3AL},{(-1L),0x8E41L,(-1L)}}};
static int64_t g_6 = 0x8E17C10977A1245CLL;
static int32_t g_7 = 0x307E4A90L;
static uint32_t g_8 = 5UL;
static uint64_t g_12 = 0xD013D0BB94D0F4F2LL;
static int16_t g_15 = (-1L);
static uint32_t g_18 = 0xCABEBF3BL;
static int16_t g_23 = 0L;
static int16_t g_86 = (-1L);
static struct S1 g_89 = {0x14L,18446744073709551615UL,0x29L};
static uint8_t g_91 = 0UL;
static const int32_t g_100 = (-1L);
static int32_t g_106 = 0L;
static struct S0 g_114[2][3][1] = {{{{0UL,0x9B9B769EL,0x01E4L,1L,1L}},{{0UL,0x9B9B769EL,0x01E4L,1L,1L}},{{0UL,0x9B9B769EL,0x01E4L,1L,1L}}},{{{0UL,0x9B9B769EL,0x01E4L,1L,1L}},{{0UL,0x9B9B769EL,0x01E4L,1L,1L}},{{0UL,0x9B9B769EL,0x01E4L,1L,1L}}}};
static uint64_t g_131[1] = {0xF7B85BF1637F256DLL};
static uint32_t g_167 = 18446744073709551615UL;
static int8_t g_176 = (-1L);
static union U2 g_191 = {1L};
static uint8_t g_203[2] = {8UL,8UL};
static int32_t g_212 = 0x1FD11E18L;
static int32_t g_213 = 1L;
static int8_t g_234 = (-1L);
static int64_t g_235[4] = {(-1L),(-1L),(-1L),(-1L)};
static uint32_t g_243 = 18446744073709551615UL;
static uint64_t g_253[5] = {0x9327C09D1445D630LL,0x9327C09D1445D630LL,0x9327C09D1445D630LL,0x9327C09D1445D630LL,0x9327C09D1445D630LL};
static int16_t g_256 = 8L;
static uint32_t g_257 = 18446744073709551610UL;
static int16_t g_273 = 0x0F52L;
static uint32_t g_286 = 9UL;
static uint32_t g_318 = 0xDB629B37L;



static uint32_t  func_1(void);
static int64_t  func_28(struct S1  p_29, int16_t  p_30, uint16_t  p_31, uint32_t  p_32, int32_t  p_33);
static uint16_t  func_35(struct S1  p_36);
static struct S1  func_37(int16_t  p_38, int32_t  p_39, int32_t  p_40, uint64_t  p_41, int64_t  p_42);




static uint32_t  func_1(void)
{ 
    int32_t l_2[1];
    struct S1 l_34 = {255UL,1UL,0x0CL};
    int64_t l_44 = 5L;
    int i;
    for (i = 0; i < 1; i++)
        l_2[i] = 1L;
    for (g_3[0][1] = 0; (g_3[0][1] <= 0); g_3[0][1] += 1)
    { 
        int32_t l_5 = 0L;
        int16_t l_11[3];
        int i;
        for (i = 0; i < 3; i++)
            l_11[i] = 0x32F3L;
        g_8++;
        g_12++;
        g_15 = 0x839E071AL;
        for (g_15 = 0; (g_15 <= 0); g_15 += 1)
        { 
            int32_t l_22 = 1L;
            uint32_t l_299 = 1UL;
            int32_t l_310 = (-1L);
            struct S1 l_319 = {255UL,0UL,-1L};
            int i;
            for (g_8 = 0; (g_8 <= 0); g_8 += 1)
            { 
                int i;
                g_18 |= (l_2[0] = (safe_div_func_uint64_t_u_u(0x58AAE07EA4C5706BLL, ((0xCFF15CC7L | l_2[g_8]) || 0x96L))));
            }
            if ((g_23 &= ((((safe_mul_func_int16_t_s_s(l_2[g_3[0][1]], (l_2[g_15] , (l_22 = (!g_18))))) || g_8) || l_2[0]) ^ 0L)))
            { 
                int8_t l_43 = 1L;
                int32_t l_295 = (-1L);
                l_295 = (safe_rshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(g_15, func_28(l_34, g_4[1][3][2], func_35(func_37(g_12, l_43, l_11[0], g_15, l_44)), g_114[0][0][0].f1, g_114[0][0][0].f1))), 13));
                g_213 = ((-1L) & (+g_106));
            }
            else
            { 
                const uint8_t l_317 = 0x9DL;
                l_310 |= (safe_mul_func_uint16_t_u_u((l_299--), ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((l_2[g_3[0][1]] = ((((((safe_sub_func_uint32_t_u_u(4294967292UL, ((0xABL == 0x3EL) == l_22))) > g_257) > 65529UL) == g_273) & g_89.f2) , g_15)), g_12)), 6)), 0xA8A7L)) || g_253[0])));
                g_213 = ((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s((((g_114[0][0][0].f2 >= l_317) <= (0xFCL <= (((((g_318 = g_6) > l_2[g_3[0][1]]) < (-1L)) > g_23) == l_34.f0))) & l_299), l_11[2])), 3)), l_22)) && g_234);
                l_319 = l_34;
            }
        }
    }
    return g_131[0];
}



static int64_t  func_28(struct S1  p_29, int16_t  p_30, uint16_t  p_31, uint32_t  p_32, int32_t  p_33)
{ 
    uint16_t l_200[3][4][2] = {{{0x557DL,0x5F59L},{0xE7D8L,0x6D62L},{0x6D62L,0x6D62L},{0xE7D8L,0x5F59L}},{{0x557DL,0x89BAL},{65528UL,0xE7D8L},{65535UL,65528UL},{65535UL,0x34D8L}},{{65535UL,65528UL},{65535UL,0xE7D8L},{65528UL,0x89BAL},{0x557DL,0x5F59L}}};
    int64_t l_201 = 1L;
    int32_t l_202 = 0x56249259L;
    int32_t l_232 = (-2L);
    int i, j, k;
    g_203[0] &= (((safe_rshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u((func_37(g_114[0][0][0].f2, g_7, (l_202 = (((l_201 &= ((0xB0B10695L && g_91) | l_200[1][3][1])) ^ l_200[1][3][1]) > l_200[1][2][1])), p_29.f2, l_200[1][3][1]) , 18446744073709551615UL), 6L)), 3)) <= p_32) | l_200[2][2][1]);
    if ((safe_div_func_int32_t_s_s((p_33 = (l_201 >= (l_202 = 0x6757B94B598FB196LL))), (g_114[0][0][0].f1 && (safe_mod_func_int32_t_s_s((g_106 = (safe_mul_func_int8_t_s_s(((g_213 = (safe_lshift_func_uint8_t_u_u((g_203[0] &= ((((g_212 = 0xEA31E437L) > l_200[1][3][1]) < g_114[0][0][0].f4) >= g_114[0][0][0].f1)), 3))) || p_29.f1), p_29.f0))), l_200[0][1][0]))))))
    { 
        uint32_t l_222 = 0x72CB3382L;
        if (((safe_mul_func_uint8_t_u_u(0x26L, (((p_29.f0 != (g_15 , ((safe_div_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u(p_33, 4)) || g_91), 0xC1DD9ACFF28DE542LL)) < l_202))) >= 18446744073709551615UL) , l_200[1][3][1]))) || g_89.f1))
        { 
            int16_t l_220 = 0xCD63L;
            for (g_167 = 0; (g_167 <= 1); g_167 += 1)
            { 
                int8_t l_221[2][1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_221[i][j] = (-1L);
                }
                g_213 = l_220;
                if (l_221[0][0])
                    break;
                if (g_6)
                    break;
            }
            return l_200[1][1][0];
        }
        else
        { 
            int8_t l_223 = 0L;
            p_33 = l_222;
            return l_223;
        }
    }
    else
    { 
        uint8_t l_224 = 0x7CL;
        int32_t l_230 = 0xEC3C3146L;
        int32_t l_231 = 0x73BC7C59L;
        int32_t l_233 = (-1L);
        int32_t l_236 = 0L;
        int32_t l_238 = 0xC6DD82FEL;
        int32_t l_240 = 0xB6A1989BL;
        struct S0 l_280 = {8UL,0x261E8159L,0x7145L,-9L,-1L};
        if (l_224)
        { 
            int8_t l_237 = 0x76L;
            int32_t l_239 = (-1L);
            int32_t l_241 = 0x0F26FC96L;
            int32_t l_242 = 0x4A9DA088L;
            uint64_t l_250 = 0xCB5AC61B89C927E8LL;
            for (g_86 = 0; (g_86 < (-12)); g_86 = safe_sub_func_uint32_t_u_u(g_86, 5))
            { 
                int8_t l_227 = 0x88L;
                int32_t l_228 = 0L;
                int32_t l_229[4] = {(-7L),(-7L),(-7L),(-7L)};
                int i;
                l_227 = 0x76872175L;
                --g_243;
                if (g_3[0][1])
                    break;
            }
            if ((g_213 = (((l_202 <= ((l_202 | (((+(safe_mod_func_int32_t_s_s(p_32, (l_201 | 6UL)))) && p_29.f1) , g_89.f2)) != l_201)) & g_203[1]) ^ g_86)))
            { 
                l_232 = 0xF0AC7219L;
            }
            else
            { 
                int8_t l_249[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_249[i] = 0x47L;
                ++l_250;
                ++g_253[0];
            }
            --g_257;
        }
        else
        { 
            union U2 l_260 = {-1L};
            uint64_t l_270 = 0xAAAEAED0E2EEFEA8LL;
            p_33 = 0xBFCEA1ECL;
            p_33 = (g_234 , ((l_260 = g_191) , l_233));
            for (g_7 = (-28); (g_7 <= (-18)); g_7 = safe_add_func_int8_t_s_s(g_7, 8))
            { 
                uint32_t l_269[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_269[i] = 1UL;
                l_270 |= (p_33 = (((safe_rshift_func_uint8_t_u_u((g_131[0] < (0xA4L ^ (safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s(0x11DFB01FL, l_269[0])), l_233)))), 0)) >= g_8) > l_202));
            }
        }
        for (g_167 = 0; (g_167 != 28); g_167 = safe_add_func_int32_t_s_s(g_167, 4))
        { 
            uint16_t l_274[1];
            int i;
            for (i = 0; i < 1; i++)
                l_274[i] = 0UL;
            ++l_274[0];
        }
        for (l_231 = 0; (l_231 < 1); l_231 = safe_add_func_int32_t_s_s(l_231, 1))
        { 
            int32_t l_279 = 0xCD8EA7C6L;
            if (l_279)
            { 
                g_213 = (l_280 , ((safe_add_func_uint8_t_u_u(((+4294967295UL) ^ (g_253[3] , (((safe_mul_func_uint16_t_u_u((--g_286), p_29.f1)) || g_253[0]) <= l_279))), g_89.f0)) ^ l_279));
            }
            else
            { 
                l_202 = (((g_235[0] = ((safe_mod_func_uint8_t_u_u(((((safe_add_func_int64_t_s_s(((0x7A56D6DEL ^ p_31) , ((safe_lshift_func_int16_t_s_s((1L && 0x76EBL), 3)) > p_30)), p_31)) && p_29.f1) <= g_12) > (-1L)), g_100)) , 8L)) && g_100) != 7UL);
            }
            return g_6;
        }
    }
    return g_203[0];
}



static uint16_t  func_35(struct S1  p_36)
{ 
    int32_t l_165[1];
    int32_t l_166[1];
    uint8_t l_192 = 0UL;
    int i;
    for (i = 0; i < 1; i++)
        l_165[i] = 0L;
    for (i = 0; i < 1; i++)
        l_166[i] = 0x1DEB0A87L;
    g_167++;
    for (p_36.f0 = 0; (p_36.f0 == 30); p_36.f0 = safe_add_func_int16_t_s_s(p_36.f0, 4))
    { 
        uint32_t l_177 = 0x83C55790L;
        if ((l_166[0] < (((safe_add_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u((7UL ^ (safe_unary_minus_func_uint8_t_u(251UL))))), (l_165[0] , p_36.f2))) > 1UL) & 0xF3L)))
        { 
            return p_36.f2;
        }
        else
        { 
            l_177++;
        }
    }
    for (g_89.f0 = 0; (g_89.f0 <= 0); g_89.f0 += 1)
    { 
        int i;
        l_166[0] ^= (l_165[g_89.f0] != ((safe_mod_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((((+((g_114[0][0][0].f1 & 0x2B385C65L) == ((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((g_191 , 0L) > g_18) <= l_165[g_89.f0]), 0xA15CL)), g_89.f0)), l_192)) <= 0xF6L))) == l_165[0]) ^ 0xBCAE1E1CL), p_36.f0)), l_165[g_89.f0])) , p_36.f2));
        l_166[0] ^= ((-1L) <= (safe_rshift_func_int8_t_s_u(((!0xAA7743CD8D72E106LL) >= (((((p_36.f0 || ((((g_131[g_89.f0] = 7UL) & 0x123EC837B64F655BLL) >= l_165[g_89.f0]) , p_36.f2)) , p_36.f0) ^ 0x4DL) != l_165[g_89.f0]) , g_3[0][1])), g_12)));
    }
    return g_100;
}



static struct S1  func_37(int16_t  p_38, int32_t  p_39, int32_t  p_40, uint64_t  p_41, int64_t  p_42)
{ 
    const uint8_t l_53 = 1UL;
    struct S1 l_71[5] = {{0xE4L,0x46CA37EAD942A26BLL,0x31L},{0xE4L,0x46CA37EAD942A26BLL,0x31L},{0xE4L,0x46CA37EAD942A26BLL,0x31L},{0xE4L,0x46CA37EAD942A26BLL,0x31L},{0xE4L,0x46CA37EAD942A26BLL,0x31L}};
    int32_t l_122 = 1L;
    int32_t l_144 = 0x36FBAC33L;
    int i;
    if ((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s(g_3[0][1], ((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(l_53, g_4[0][2][2])), 1)) , (safe_mod_func_int8_t_s_s(l_53, 255UL))))), p_39)))
    { 
        int16_t l_65 = 0xCC13L;
        int32_t l_68[1];
        uint8_t l_88 = 0UL;
        int i;
        for (i = 0; i < 1; i++)
            l_68[i] = (-1L);
        if ((safe_div_func_int8_t_s_s(0xD7L, (safe_rshift_func_int16_t_s_u((((safe_div_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(p_40, (l_65 = (+4294967295UL)))), ((safe_sub_func_int16_t_s_s((0x188558B0L < g_12), p_42)) || g_7))) >= l_68[0]) == l_68[0]), 14)))))
        { 
            const int32_t l_87 = (-1L);
            int32_t l_90 = 0x5D312257L;
            if ((safe_sub_func_int64_t_s_s((l_71[4] , (g_6 = (l_71[4].f2 >= (((safe_mul_func_int8_t_s_s(((((g_86 = (safe_rshift_func_uint8_t_u_s((((safe_rshift_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_add_func_uint8_t_u_u(l_65, (l_68[0] = (safe_add_func_int64_t_s_s(((safe_add_func_int16_t_s_s(g_6, p_41)) >= 0x1EA5L), 0x7CFF1CC5CA36B4E1LL))))), g_18)), p_40)) > 0x94L) , g_18), p_42))) > p_39) == l_87) != p_40), l_88)) , p_41) >= l_87)))), 0xE320EC44CB182417LL)))
            { 
                return g_89;
            }
            else
            { 
                l_90 |= p_41;
            }
        }
        else
        { 
            if ((g_91 = (p_40 = l_53)))
            { 
                l_68[0] = ((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u(65535UL, ((safe_sub_func_uint32_t_u_u(g_100, ((safe_add_func_int8_t_s_s((!(safe_rshift_func_uint8_t_u_s(g_3[0][1], l_68[0]))), 1UL)) != l_71[4].f1))) & g_91))) || 0L) >= 0x1834L), 9)) && p_40), 250UL)) && g_15);
            }
            else
            { 
                uint32_t l_107 = 0xD29FB7A8L;
                uint32_t l_130[5][3] = {{0xB4CA122FL,0x799ADA34L,18446744073709551611UL},{0xB4CA122FL,0xB4CA122FL,0x799ADA34L},{6UL,0x799ADA34L,0x799ADA34L},{0x799ADA34L,1UL,18446744073709551611UL},{6UL,1UL,6UL}};
                int i, j;
                l_107--;
                l_122 ^= (((safe_mod_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((g_91 = p_40), ((g_114[0][0][0] , ((safe_add_func_int8_t_s_s((safe_add_func_int8_t_s_s((g_114[0][0][0].f4 <= (safe_unary_minus_func_uint8_t_u((safe_mod_func_int64_t_s_s(1L, g_15))))), g_4[0][2][2])), g_106)) <= l_107)) , l_53))) && 18446744073709551606UL), 1L)) != g_89.f1) > p_39);
                p_40 = (g_106 ^ (safe_mod_func_uint64_t_u_u(p_38, (safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((!p_38) > (((0x2BDA1E5BAC90574DLL > 0xE2B5FF26AE3508C9LL) >= l_130[1][0]) > 0xC9F03B65L)), l_71[4].f2)), g_89.f2)))));
            }
            --g_131[0];
        }
    }
    else
    { 
        uint32_t l_145 = 4UL;
        int32_t l_146 = 0xEE2B33A3L;
        int32_t l_147 = (-1L);
        uint32_t l_156[1][5][4] = {{{0xEC4757C6L,0xEC4757C6L,0xEC4757C6L,0xEC4757C6L},{0xEC4757C6L,0xEC4757C6L,0xEC4757C6L,0xEC4757C6L},{0xEC4757C6L,0xEC4757C6L,0xEC4757C6L,0xEC4757C6L},{0xEC4757C6L,0xEC4757C6L,0xEC4757C6L,0xEC4757C6L},{0xEC4757C6L,0xEC4757C6L,0xEC4757C6L,0xEC4757C6L}}};
        int i, j, k;
        if ((safe_sub_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((l_146 = (safe_rshift_func_int16_t_s_u((g_86 = (safe_add_func_uint16_t_u_u(p_42, (l_145 = (safe_add_func_int8_t_s_s(((((g_6 != (0x84L > ((((((g_3[1][2] >= 0x81B607E664DD2F3DLL) != p_39) && l_144) == l_122) , 0xE7L) == p_38))) || 9L) ^ p_42) <= g_12), 251UL)))))), 4))) ^ p_42), l_147)) , l_147), 1UL)))
        { 
            p_40 = ((safe_sub_func_int64_t_s_s((g_6 ^= ((g_91 , 0xB2L) <= 0xFAL)), ((g_86 , 0x44L) & p_40))) , 0xE8EB2946L);
        }
        else
        { 
            for (p_39 = (-15); (p_39 == (-19)); p_39 = safe_sub_func_uint16_t_u_u(p_39, 3))
            { 
                int32_t l_152 = 0xD6F16DABL;
                g_106 ^= (-6L);
                g_106 = l_152;
            }
            for (g_6 = (-11); (g_6 <= 22); ++g_6)
            { 
                struct S1 l_155 = {1UL,0xC0AFD8232EDDAFFDLL,0x28L};
                return l_155;
            }
            l_156[0][3][3]++;
        }
    }
    g_106 = (+0x87D1E39FD58AA24FLL);
    l_122 = (safe_sub_func_int64_t_s_s((g_6 = (safe_rshift_func_uint16_t_u_u((+(p_38 = g_89.f0)), 2))), g_4[1][1][2]));
    return g_89;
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
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_3[i][j], "g_3[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_4[i][j][k], "g_4[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_114[i][j][k].f0, "g_114[i][j][k].f0", print_hash_value);
                transparent_crc(g_114[i][j][k].f1, "g_114[i][j][k].f1", print_hash_value);
                transparent_crc(g_114[i][j][k].f2, "g_114[i][j][k].f2", print_hash_value);
                transparent_crc(g_114[i][j][k].f3, "g_114[i][j][k].f3", print_hash_value);
                transparent_crc(g_114[i][j][k].f4, "g_114[i][j][k].f4", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_131[i], "g_131[i]", print_hash_value);

    }
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_203[i], "g_203[i]", print_hash_value);

    }
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_235[i], "g_235[i]", print_hash_value);

    }
    transparent_crc(g_243, "g_243", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_253[i], "g_253[i]", print_hash_value);

    }
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_318, "g_318", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
