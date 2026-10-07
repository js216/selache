// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4d8f4bf2.c --- cctest case csmith_4d8f4bf2 (csmith seed 1301236722)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xecb1243a */
/* @exp_ticks 0x2680 */
/* @sim_err 5267 */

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

// Options:   -s 1301236722 -o /tmp/csmith_gen_kre29h3i/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   int32_t  f1;
   uint64_t  f2;
   uint16_t  f3;
};

struct S1 {
   int32_t  f0;
   const uint64_t  f1;
   int32_t  f2;
   int64_t  f3;
   uint16_t  f4;
};

union U2 {
   int16_t  f0;
   int8_t  f1;
   int64_t  f2;
};


static int32_t g_3 = 0xEB969161L;
static int32_t g_4[5][5] = {{0L,1L,1L,0L,0L},{6L,(-1L),6L,(-1L),6L},{0L,0L,1L,1L,0L},{0x84E5A945L,(-1L),0x84E5A945L,(-1L),0x84E5A945L},{0L,1L,1L,0L,0L}};
static int16_t g_27[1] = {0x70D2L};
static int32_t g_32[4][4][3] = {{{(-4L),0xACC702B5L,0xACC702B5L},{(-8L),0xDEE6EE3EL,0x96DAD8BEL},{0L,0xACC702B5L,0L},{0xDDDD5D57L,0xDEE6EE3EL,0xDEE6EE3EL}},{{1L,0xACC702B5L,0L},{0x37280DDAL,0xDEE6EE3EL,0x46158E9DL},{(-4L),0xACC702B5L,0x59C42FA4L},{0x46158E9DL,0x9F81A770L,0x5D3E8EA4L}},{{0L,0x59C42FA4L,0L},{0xDEE6EE3EL,0x9F81A770L,0x9F81A770L},{0L,0x59C42FA4L,0xA3D58E56L},{0x96DAD8BEL,0x9F81A770L,1L}},{{0xACC702B5L,0x59C42FA4L,0x59C42FA4L},{0x46158E9DL,0x9F81A770L,0x5D3E8EA4L},{0L,0x59C42FA4L,0L},{0xDEE6EE3EL,0x9F81A770L,0x9F81A770L}}};
static struct S0 g_45 = {0x30L,0xDDD7AD25L,0xA6545545654A1373LL,0xCA71L};
static union U2 g_49 = {-9L};
static uint32_t g_64 = 0UL;
static uint32_t g_70 = 1UL;
static int64_t g_128 = (-6L);
static int32_t g_129 = 0x44EAF9A5L;
static uint32_t g_160 = 4294967295UL;
static int32_t g_168 = 0x2C77FF3CL;
static uint16_t g_169 = 65535UL;
static uint32_t g_199 = 1UL;
static int32_t g_225 = 0x728FA397L;
static int8_t g_263 = 0xD9L;
static int32_t g_265 = (-1L);
static uint16_t g_272 = 0x9AF8L;



static int64_t  func_1(void);
static uint16_t  func_11(union U2  p_12, int32_t  p_13);
static union U2  func_14(uint16_t  p_15, uint64_t  p_16);
static uint64_t  func_18(const int8_t  p_19, const uint32_t  p_20, int32_t  p_21, int16_t  p_22, struct S0  p_23);




static int64_t  func_1(void)
{ 
    uint64_t l_2[3][4] = {{0xEA66E58D020BD2ABLL,0xBE135E1F6F084217LL,0xBE135E1F6F084217LL,0xEA66E58D020BD2ABLL},{0xBE135E1F6F084217LL,0xEA66E58D020BD2ABLL,0xBE135E1F6F084217LL,0xBE135E1F6F084217LL},{0xEA66E58D020BD2ABLL,0xEA66E58D020BD2ABLL,0x3FF82FF40FC0272ALL,0xEA66E58D020BD2ABLL}};
    int32_t l_264 = (-1L);
    uint32_t l_279[4];
    uint32_t l_286 = 18446744073709551615UL;
    const struct S0 l_294[4][2] = {{{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L},{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L}},{{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L},{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L}},{{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L},{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L}},{{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L},{-10L,-1L,0xE889AAD8E4E223B1LL,0x05E1L}}};
    int i, j;
    for (i = 0; i < 4; i++)
        l_279[i] = 9UL;
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        int32_t l_26 = 0x52DD8607L;
        int32_t l_29 = (-1L);
        int32_t l_30 = 0x83DE7690L;
        uint32_t l_33 = 0x65C8BB6AL;
        const int32_t l_291 = 0x6743CCBAL;
        struct S0 l_295 = {0x04L,0x4AF36F42L,18446744073709551614UL,0x63F9L};
        for (g_4[0][1] = 2; (g_4[0][1] >= 0); g_4[0][1] -= 1)
        { 
            int64_t l_28 = 0x433C8A0C09020024LL;
            int32_t l_31 = 0x437FFEACL;
            struct S0 l_260[5][1] = {{{0x99L,1L,0xADAC5A14F6FAD5A6LL,0UL}},{{0x99L,1L,0xADAC5A14F6FAD5A6LL,0UL}},{{0x99L,1L,0xADAC5A14F6FAD5A6LL,0UL}},{{0x99L,1L,0xADAC5A14F6FAD5A6LL,0UL}},{{0x99L,1L,0xADAC5A14F6FAD5A6LL,0UL}}};
            int i, j;
            if ((((safe_rshift_func_uint8_t_u_s(g_4[0][1], ((safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((l_29 = func_11(func_14((~0x6695L), func_18((safe_rshift_func_uint16_t_u_s(((g_3 | ((l_33--) , ((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_u((!(safe_div_func_int64_t_s_s(((g_3 || g_3) < l_2[0][3]), l_31))), l_30)) <= 0xB5L), l_28)) > l_33), 3)) ^ g_32[1][0][2]))) & l_31), l_31)), g_4[0][1], l_2[2][3], l_2[0][2], g_45)), l_2[1][0])) & g_32[0][0][2]), 249UL)), g_168)) <= 0xE1782E8EL))) ^ g_4[0][3]) < l_28))
            { 
                int32_t l_261 = 1L;
                int32_t l_262 = 0L;
                uint8_t l_266 = 250UL;
                g_45 = l_260[3][0];
                l_266++;
            }
            else
            { 
                struct S1 l_269 = {-8L,0x992F746F07427AADLL,0xFA3D356CL,0L,0x0F2DL};
                g_45.f1 = (l_269 , l_269.f3);
                l_269.f0 = (safe_sub_func_int16_t_s_s(g_45.f3, (g_49.f0 = (g_27[0] = g_129))));
                --g_272;
            }
        }
        l_264 = (0x648383E6L != ((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((((l_279[0] , (((safe_mul_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((l_286 ^ (safe_div_func_int8_t_s_s((safe_mod_func_int16_t_s_s((g_4[0][1] || g_49.f0), 0xE313L)), 255UL))), 0xFAC3A7E1L)), g_265)) , g_129), 0x2CA1L)) < g_128) < 0x912FL)) & (-10L)) == l_30), l_30)) > l_264), 13)) <= 0xF0176F25A83FB6A7LL));
        if (l_291)
            break;
        for (g_129 = 0; (g_129 <= 2); g_129 += 1)
        { 
            const struct S0 l_292 = {-7L,0x9FF0F2C8L,0UL,0x3ECBL};
            const uint8_t l_293 = 0xFEL;
            int32_t l_309[5] = {0xE6B234ABL,0xE6B234ABL,0xE6B234ABL,0xE6B234ABL,0xE6B234ABL};
            int i;
            g_45 = l_292;
            for (l_33 = 0; (l_33 <= 2); l_33 += 1)
            { 
                int i, j, k;
                l_295 = (func_14(g_32[g_3][g_3][g_129], (18446744073709551606UL | l_293)) , l_294[0][0]);
                g_4[1][1] ^= 1L;
                l_295.f1 = ((l_33 > (l_279[0] ^ ((safe_lshift_func_int8_t_s_s(g_32[g_3][g_3][g_129], 4)) && (safe_sub_func_uint64_t_u_u(((l_309[4] = ((safe_mod_func_uint32_t_u_u((((((!((safe_lshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((((safe_add_func_int8_t_s_s(g_4[1][1], g_168)) | 0UL) , g_49.f1), g_45.f0)), 2)) && 3UL)) < g_49.f0) ^ g_49.f1) & g_32[g_3][g_3][g_129]) < g_32[g_3][g_3][g_129]), 0x71EDED3DL)) <= 0UL)) < g_45.f1), g_160))))) || 0xEF28L);
            }
        }
    }
    return g_4[0][1];
}



static uint16_t  func_11(union U2  p_12, int32_t  p_13)
{ 
    int32_t l_197 = 0x049C42DEL;
    int32_t l_202 = 0L;
    int32_t l_203 = 0xBA86230FL;
    struct S0 l_205 = {7L,1L,0x8512A6EB98435636LL,6UL};
    int32_t l_259 = (-7L);
    for (g_169 = 27; (g_169 > 17); g_169--)
    { 
        int32_t l_198 = 5L;
        int32_t l_204 = 0x297C0C01L;
        uint32_t l_214 = 0x5B68A7D9L;
        uint8_t l_226[2][5][4] = {{{0UL,248UL,0UL,9UL},{0UL,7UL,0x87L,2UL},{1UL,0UL,9UL,7UL},{0UL,0xE9L,9UL,0x91L},{1UL,0x87L,0x87L,1UL}},{{0UL,0UL,0UL,0x19L},{0UL,0x19L,7UL,0xE9L},{255UL,249UL,0xFFL,0xE9L},{2UL,0x19L,255UL,0x19L},{255UL,0UL,248UL,1UL}}};
        int i, j, k;
        g_199 ^= (l_198 |= (l_197 = g_45.f1));
        if ((safe_div_func_int8_t_s_s((((((((g_45.f3 &= ((p_12.f0 = (l_198 = l_197)) != (l_203 = (l_202 &= p_13)))) != 0UL) ^ (p_13 ^ l_204)) , g_129) & g_27[0]) && p_12.f0) <= l_204), 7UL)))
        { 
            int16_t l_215 = 0x20E9L;
            if ((g_64 || (l_205 , (((safe_div_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((g_45.f2 <= (g_45.f1 = ((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(l_214, l_198)) ^ (-4L)), (-6L))) | p_13))), l_215)), 1L)) | l_215) & g_45.f0))))
            { 
                int32_t l_218 = 0L;
                g_45.f1 |= (((safe_lshift_func_int8_t_s_s((l_218 = l_205.f1), 7)) <= (safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((l_214 & ((-1L) >= g_32[2][0][2])), p_12.f1)), l_215))) != g_45.f3);
                ++l_226[0][0][0];
            }
            else
            { 
                struct S0 l_229[4][4][2] = {{{{1L,7L,0UL,0x1E16L},{1L,7L,0UL,0x1E16L}},{{1L,7L,0UL,0x1E16L},{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL}},{{1L,0x877F9590L,0x36859830C1190EECLL,0xCC98L},{0x6BL,-1L,0UL,65528UL}},{{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL},{0x6BL,-1L,0UL,65528UL}}},{{{1L,0x877F9590L,0x36859830C1190EECLL,0xCC98L},{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL}},{{1L,7L,0UL,0x1E16L},{1L,7L,0UL,0x1E16L}},{{1L,7L,0UL,0x1E16L},{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL}},{{1L,0x877F9590L,0x36859830C1190EECLL,0xCC98L},{0x6BL,-1L,0UL,65528UL}}},{{{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL},{0x6BL,-1L,0UL,65528UL}},{{1L,0x877F9590L,0x36859830C1190EECLL,0xCC98L},{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL}},{{1L,7L,0UL,0x1E16L},{1L,7L,0UL,0x1E16L}},{{1L,7L,0UL,0x1E16L},{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL}}},{{{1L,0x877F9590L,0x36859830C1190EECLL,0xCC98L},{0x6BL,-1L,0UL,65528UL}},{{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL},{0x6BL,-1L,0UL,65528UL}},{{1L,0x877F9590L,0x36859830C1190EECLL,0xCC98L},{1L,0x9C65A054L,0x395CBCBC71E50675LL,0UL}},{{1L,7L,0UL,0x1E16L},{1L,7L,0UL,0x1E16L}}}};
                int i, j, k;
                l_229[3][0][1] = g_45;
                g_45.f1 |= (l_198 = g_4[0][1]);
                g_45.f1 ^= ((0xB1B9816CL != (((+((safe_mod_func_int64_t_s_s(0L, (safe_rshift_func_int16_t_s_u(((p_12.f0 = (safe_mod_func_uint32_t_u_u(g_128, (g_49.f0 , p_12.f1)))) > 0xB7E6L), l_215)))) & l_198)) && 0xB7L) == g_64)) , p_13);
            }
        }
        else
        { 
            uint32_t l_239[4] = {0xF71ED028L,0xF71ED028L,0xF71ED028L,0xF71ED028L};
            struct S0 l_243 = {0x64L,0xDA8F5FBBL,0x62B3BEA07A3B2D89LL,65529UL};
            int i;
            if ((safe_div_func_uint16_t_u_u((++l_239[3]), (safe_unary_minus_func_int8_t_s((0xF928L & (-1L)))))))
            { 
                g_45 = l_243;
            }
            else
            { 
                uint16_t l_258 = 1UL;
                g_45.f1 = ((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s((l_239[3] == (1L & (g_128 = (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_s((g_27[0] = g_49.f1), ((safe_mul_func_int16_t_s_s((((l_202 = (safe_lshift_func_int16_t_s_u((((p_13 , g_4[0][1]) != g_129) < g_32[2][0][2]), p_12.f0))) , g_199) <= g_160), g_45.f3)) == l_243.f3))), 3)), 0UL))))), p_13)), p_12.f0)) != p_12.f1);
                return l_258;
            }
        }
    }
    return l_259;
}



static union U2  func_14(uint16_t  p_15, uint64_t  p_16)
{ 
    int8_t l_172 = 0x09L;
    int32_t l_180 = 0xC8A62483L;
    union U2 l_194 = {0x7445L};
    if ((l_172 ^= p_16))
    { 
        union U2 l_181 = {0x514BL};
        for (g_70 = 0; (g_70 <= 2); g_70 += 1)
        { 
            union U2 l_173 = {-3L};
            return l_173;
        }
        l_180 = (g_32[0][0][2] | (safe_sub_func_uint8_t_u_u(255UL, (safe_mul_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u((p_15 | g_49.f0), l_172)) && p_16), g_45.f1)))));
        return l_181;
    }
    else
    { 
        uint32_t l_184 = 0xEC499DE0L;
        l_184 = (((((safe_sub_func_int32_t_s_s(((l_180 , (0x0DL > 255UL)) , ((((p_15 , p_16) && l_180) >= g_49.f1) | 0x31L)), l_172)) && 255UL) , p_15) <= p_16) && 3UL);
        for (p_16 = 0; (p_16 > 22); p_16 = safe_add_func_int8_t_s_s(p_16, 8))
        { 
            uint32_t l_189[3][4][1];
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_189[i][j][k] = 6UL;
                }
            }
            for (l_180 = 0; (l_180 >= (-15)); --l_180)
            { 
                --l_189[2][0][0];
            }
            l_180 = (g_45.f1 = g_45.f0);
            for (g_49.f0 = 28; (g_49.f0 <= 2); g_49.f0--)
            { 
                return l_194;
            }
        }
    }
    l_180 |= l_172;
    return l_194;
}



static uint64_t  func_18(const int8_t  p_19, const uint32_t  p_20, int32_t  p_21, int16_t  p_22, struct S0  p_23)
{ 
    int64_t l_48[1];
    int32_t l_62 = (-1L);
    int i;
    for (i = 0; i < 1; i++)
        l_48[i] = 0L;
    if ((g_45.f1 &= (safe_mod_func_int32_t_s_s(l_48[0], (g_49 , g_27[0])))))
    { 
        uint64_t l_60 = 0x7BE2D7E08CD9178FLL;
        int32_t l_61 = 0x93D1D1CEL;
        int32_t l_63 = 0x77A780BBL;
        g_45.f1 |= 0xA2937BBCL;
        for (p_23.f3 = 0; (p_23.f3 <= 0); p_23.f3 += 1)
        { 
            int i;
            for (p_22 = 0; (p_22 <= 0); p_22 += 1)
            { 
                g_45 = g_45;
            }
            l_60 = (g_27[p_23.f3] <= ((((safe_rshift_func_uint16_t_u_u(((+(safe_unary_minus_func_uint32_t_u((l_48[p_23.f3] && ((safe_lshift_func_int8_t_s_u(((((65530UL & (~(p_23.f0 = (safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u((g_27[p_23.f3] & 5L))), 8))))) && l_48[0]) | g_49.f1) | 0x845DB390L), 5)) | g_45.f1))))) < p_19), 10)) == 0UL) == 0UL) , (-5L)));
            for (p_23.f0 = 0; (p_23.f0 >= 0); p_23.f0 -= 1)
            { 
                if (p_23.f1)
                    break;
            }
        }
        g_64--;
    }
    else
    { 
        uint32_t l_67[5][1] = {{4294967291UL},{7UL},{4294967291UL},{7UL},{4294967291UL}};
        int i, j;
        --l_67[3][0];
        ++g_70;
    }
    if (l_48[0])
    { 
        int64_t l_83[1];
        int32_t l_84 = 9L;
        int i;
        for (i = 0; i < 1; i++)
            l_83[i] = 0x4EDB4A25C9B65FEALL;
        l_84 |= (safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s(g_32[1][2][2], 8)) , ((safe_sub_func_uint16_t_u_u((g_45.f3 ^= 0xB9B4L), (p_23.f3 = 0x86BCL))) , ((g_27[0] ^= (p_22 = (g_49.f0 = p_23.f1))) < l_83[0]))), 1L)) || g_4[0][1]) , g_27[0]), (-7L))), 14));
    }
    else
    { 
        uint8_t l_91 = 0xF4L;
        struct S0 l_93[5] = {{1L,1L,0xB33E2D46470AD0C7LL,65534UL},{1L,1L,0xB33E2D46470AD0C7LL,65534UL},{1L,1L,0xB33E2D46470AD0C7LL,65534UL},{1L,1L,0xB33E2D46470AD0C7LL,65534UL},{1L,1L,0xB33E2D46470AD0C7LL,65534UL}};
        int16_t l_159 = 0x53E7L;
        int i;
        if ((p_21 | (safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s((2L != p_23.f3), l_91)), p_19)), l_91))))
        { 
            struct S0 l_92 = {0xC4L,4L,0xC4368EC64C767A1ELL,0x967BL};
            g_45 = (l_93[3] = l_92);
            for (p_23.f1 = 0; (p_23.f1 <= 29); p_23.f1 = safe_add_func_int16_t_s_s(p_23.f1, 1))
            { 
                g_45.f1 = (-1L);
                g_45.f1 = (l_93[3].f1 = 0x5F4D78F3L);
                g_45.f1 = (safe_mod_func_int16_t_s_s((g_27[0] ^= (safe_mod_func_uint16_t_u_u(((p_23.f1 <= (safe_mod_func_int16_t_s_s(((((-1L) | g_45.f2) > (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(p_21, p_21)), 4))) || (-1L)), 9L))) || l_48[0]), 1L))), (-4L)));
            }
            for (g_45.f2 = 0; (g_45.f2 <= 4); g_45.f2 += 1)
            { 
                uint16_t l_130 = 0UL;
                int32_t l_131 = 0x0387E0A5L;
                l_131 |= (safe_div_func_int64_t_s_s(((~(safe_unary_minus_func_uint64_t_u((+(safe_sub_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_s(p_23.f1, 2)) || ((safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(1UL, (~(l_93[3].f1 &= (((safe_lshift_func_uint8_t_u_u((1L <= (safe_lshift_func_int8_t_s_s(((safe_div_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((g_129 = ((g_128 &= (((p_21 < 8UL) , p_22) , p_23.f0)) > 18446744073709551612UL)), l_130)), 8L)) , 0x4EL), g_3))), g_27[0])) == g_4[0][1]) > 0xDF57287C4FD0C6BFLL))))), g_70)) < g_45.f1)) & 8L) ^ p_21), g_45.f3)))))) , g_70), l_130));
            }
        }
        else
        { 
            p_21 ^= 1L;
            p_23 = p_23;
        }
        for (g_45.f2 = 0; (g_45.f2 <= 0); g_45.f2 += 1)
        { 
            int32_t l_133 = 0xAF4236FCL;
            uint32_t l_146[2];
            int32_t l_147 = 0L;
            int i;
            for (i = 0; i < 2; i++)
                l_146[i] = 1UL;
            for (g_45.f0 = 4; (g_45.f0 >= 0); g_45.f0 -= 1)
            { 
                int32_t l_132 = (-9L);
                int i;
                l_147 &= ((65534UL && (((0x7E3690D5L > (l_62 = (g_64--))) | (((g_27[g_45.f2] & ((((safe_mod_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((g_70++) && (safe_add_func_uint64_t_u_u(((((l_132 |= (safe_mul_func_uint16_t_u_u(3UL, g_27[g_45.f2]))) < g_27[g_45.f2]) >= 0xEA62FCB6L) || p_23.f1), 0x15F4AA8B2A03D7E5LL))), p_23.f2)), p_23.f3)) == g_45.f2) || l_91) > g_32[2][0][2])) | (-2L)) && l_146[0])) , g_45.f3)) , p_21);
                l_132 |= (((l_147 >= (g_32[2][0][2] ^ (safe_mod_func_int16_t_s_s((g_27[g_45.f2] = (safe_add_func_uint64_t_u_u((+(255UL ^ (safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s(p_19, l_147)) != g_64) & g_129), 0xBBDAL)), g_70)))), p_23.f0))), 0xB09EL)))) , 0x1E283F7B260C6B04LL) == p_21);
                g_160++;
            }
        }
        g_45.f1 = (safe_sub_func_int8_t_s_s(l_48[0], (0x06CFF212L ^ (safe_rshift_func_int8_t_s_u((((l_159 != g_128) > g_32[0][3][2]) , p_23.f0), g_49.f0)))));
    }
    for (g_64 = 0; (g_64 <= 0); g_64 += 1)
    { 
        int32_t l_167 = 0x0B212F53L;
        --g_169;
    }
    return l_48[0];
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
            transparent_crc(g_4[i][j], "g_4[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_27[i], "g_27[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_32[i][j][k], "g_32[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_45.f2, "g_45.f2", print_hash_value);
    transparent_crc(g_45.f3, "g_45.f3", print_hash_value);
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
