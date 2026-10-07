// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7b9b7968.c --- cctest case csmith_7b9b7968 (csmith seed 2073786728)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x38dd49c8 */
/* @exp_ticks 0x4a32 */
/* @sim_err 8326 */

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

// Options:   -s 2073786728 -o /tmp/csmith_gen_ls5yi8l2/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int16_t  f0;
   uint32_t  f1;
   const int32_t  f2;
};

union U1 {
   uint8_t  f0;
   const uint16_t  f1;
   uint64_t  f2;
};

union U2 {
   uint32_t  f0;
   uint16_t  f1;
   const int64_t  f2;
   int8_t  f3;
};


static int32_t g_7[2] = {0x831D26ECL,0x831D26ECL};
static struct S0 g_13 = {0L,0x5F07C70AL,0x227D373EL};
static int32_t g_50[3] = {0xD3763964L,0xD3763964L,0xD3763964L};
static uint64_t g_52[2] = {0UL,0UL};
static uint8_t g_101 = 6UL;
static uint8_t g_108 = 0x0EL;
static uint32_t g_141 = 0x5D134699L;
static uint32_t g_178 = 0UL;
static int32_t g_228[2] = {0x9BF21D4AL,0x9BF21D4AL};
static int32_t g_230 = 1L;
static uint32_t g_236 = 0xCAE3F3ADL;
static int32_t g_239 = (-1L);
static union U2 g_251 = {0xE911EA6DL};
static int64_t g_253 = 0xFB38901DACA5692FLL;



static struct S0  func_1(void);
static struct S0  func_2(union U1  p_3, int32_t  p_4, int8_t  p_5, int8_t  p_6);
static union U1  func_8(uint32_t  p_9, struct S0  p_10, const int32_t  p_11);
static int64_t  func_24(uint16_t  p_25, uint64_t  p_26, int32_t  p_27, const uint32_t  p_28);




static struct S0  func_1(void)
{ 
    uint16_t l_12 = 0x874BL;
    int32_t l_255[2];
    int i;
    for (i = 0; i < 2; i++)
        l_255[i] = 0x756E3194L;
    l_255[1] = ((func_2((g_7[1] , func_8((g_7[1] >= l_12), g_13, g_13.f1)), g_13.f0, l_12, g_13.f0) , (-1L)) , (-4L));
    g_50[0] = (0x81B2D838E576FCFDLL > l_12);
    return g_13;
}



static struct S0  func_2(union U1  p_3, int32_t  p_4, int8_t  p_5, int8_t  p_6)
{ 
    uint16_t l_183 = 0xBD9CL;
    int32_t l_198 = (-10L);
    int32_t l_232 = (-8L);
    int32_t l_233 = 0xF9E0A5FCL;
    for (g_141 = 0; (g_141 <= 1); g_141 += 1)
    { 
        int32_t l_192 = 0xE0336C12L;
        int32_t l_231 = 0x984B9C5FL;
        int32_t l_234 = (-10L);
        int i;
        if (g_52[g_141])
            break;
        for (g_101 = 0; (g_101 <= 1); g_101 += 1)
        { 
            struct S0 l_182 = {8L,1UL,3L};
            return l_182;
        }
        for (g_108 = 0; g_108 < 2; g_108 += 1)
        {
            g_7[g_108] = (-1L);
        }
        for (g_178 = 0; (g_178 <= 1); g_178 += 1)
        { 
            const int32_t l_202 = 0xA9602BA4L;
            int32_t l_240[1][4];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_240[i][j] = 9L;
            }
            for (g_108 = 0; (g_108 <= 1); g_108 += 1)
            { 
                const uint64_t l_191 = 0x231F37C5CFF5E1EALL;
                int i;
                l_183--;
                l_192 = ((g_52[g_108] != ((safe_mul_func_uint16_t_u_u((((safe_unary_minus_func_int8_t_s((((0UL > (safe_sub_func_int8_t_s_s(0xCAL, 0x22L))) && g_7[g_108]) , (-8L)))) <= l_191) ^ g_7[1]), 0xE727L)) , 0x3E28F33289A5802ALL)) && p_4);
                g_7[g_108] &= 0x92380DBEL;
            }
            for (p_4 = 0; (p_4 <= 1); p_4 += 1)
            { 
                int64_t l_195[3][5][2] = {{{1L,1L},{1L,0L},{1L,1L},{1L,1L},{1L,0L}},{{6L,6L},{1L,6L},{6L,0L},{1L,1L},{1L,1L}},{{1L,0L},{1L,1L},{1L,1L},{1L,0L},{6L,6L}}};
                int32_t l_229 = 5L;
                int32_t l_235 = 0x026D626AL;
                int i, j, k;
                g_50[1] = (((safe_div_func_uint32_t_u_u((((l_195[0][3][1] == 0xBE5BDD16FCC1B077LL) > (p_4 <= ((safe_rshift_func_int16_t_s_u(p_4, 10)) , 0x9F8BE0D8L))) | g_52[1]), g_101)) , 9L) | 0x50L);
                l_198 = g_50[2];
                l_235 = ((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((g_52[g_141] = (((l_202 & (safe_sub_func_uint32_t_u_u(((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_u((g_13.f1 , (l_240[0][2] |= (safe_lshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((((-1L) & (safe_mod_func_uint64_t_u_u((((safe_unary_minus_func_uint32_t_u(((((safe_div_func_uint32_t_u_u((((g_239 |= (g_236--)) != p_5) | 0x47L), p_5)) <= 0xBCL) < 0x8F25B8A72973F10CLL) || 5L))) <= g_141) != l_195[1][4][1]), l_195[0][4][1]))) != 6UL), 1UL)) || g_13.f2), 2)), p_4)), g_228[1])))), 1)), 6)), 3UL)), 65535UL)), g_141)) != g_230), p_5))) || 0x20A9L) == g_108)))), l_198)) <= 9L);
            }
        }
    }
    for (g_108 = 3; (g_108 == 33); ++g_108)
    { 
        int16_t l_243 = 0xB18EL;
        int32_t l_252[2];
        int32_t l_254[3];
        int i;
        for (i = 0; i < 2; i++)
            l_252[i] = 0x6A52C59DL;
        for (i = 0; i < 3; i++)
            l_254[i] = 0xA65F372EL;
        l_198 ^= ((l_243 = 1UL) == (l_233 = ((safe_add_func_int8_t_s_s((~(l_254[0] &= (g_253 |= (l_252[0] ^= ((((safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u(g_52[1], g_236)), g_228[1])) , g_251) , g_52[1]) | l_233))))), g_108)) || 0xC9F556B5L)));
    }
    return g_13;
}



static union U1  func_8(uint32_t  p_9, struct S0  p_10, const int32_t  p_11)
{ 
    int16_t l_31 = 0x3671L;
    int32_t l_95 = (-4L);
    int32_t l_105 = 0x77F51BCBL;
    int16_t l_130 = 0x6E99L;
    union U1 l_181 = {0xF4L};
    for (p_10.f1 = (-29); (p_10.f1 != 29); ++p_10.f1)
    { 
        uint32_t l_23 = 4294967295UL;
        int32_t l_96[3][2] = {{0xA0260AD5L,0xD83FE2F7L},{0xD83FE2F7L,0xA0260AD5L},{0xD83FE2F7L,0xD83FE2F7L}};
        uint16_t l_104[3];
        union U2 l_179[1][4] = {{{0x8221D4C4L},{0x8221D4C4L},{0x8221D4C4L},{0x8221D4C4L}}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_104[i] = 65535UL;
        if ((safe_sub_func_int8_t_s_s(((safe_add_func_int32_t_s_s((l_95 = ((safe_lshift_func_int8_t_s_s((l_23 = ((safe_unary_minus_func_uint64_t_u(0x37C57F39CEE24B2ELL)) >= 0UL)), 4)) < func_24(p_10.f0, (safe_sub_func_int8_t_s_s(((g_7[0] > g_7[1]) >= g_7[1]), p_10.f2)), l_31, g_13.f0))), l_96[0][1])) ^ p_10.f0), 0xBCL)))
        { 
            l_96[0][1] = (safe_lshift_func_int8_t_s_u((((((((-9L) | l_31) , p_9) <= ((l_105 = (l_95 &= ((l_104[1] = ((safe_rshift_func_uint8_t_u_u((g_101--), 7)) || l_96[2][0])) != 0x07115AC0L))) , l_31)) != l_31) != 0L) & l_96[2][1]), 3));
        }
        else
        { 
            const union U1 l_122[4][5] = {{{0xC8L},{248UL},{0x14L},{0xB5L},{0xB5L}},{{255UL},{248UL},{255UL},{0x4FL},{248UL}},{{0xB5L},{252UL},{0x4FL},{0xB5L},{0x4FL}},{{0xB5L},{0xB5L},{0x14L},{248UL},{0xC8L}}};
            int32_t l_129 = 1L;
            int i, j;
            for (l_31 = 0; (l_31 >= (-4)); l_31 = safe_sub_func_int8_t_s_s(l_31, 3))
            { 
                int32_t l_109 = 0L;
                int32_t l_131 = 1L;
                l_96[2][0] = (((g_50[0] = (0xB6F1E529FE0D49B8LL || (g_108 = (g_52[1] ^= 0x6F9336AE2794C0DALL)))) != l_31) != g_13.f2);
                l_109 = 0xFF75AEE6L;
                l_131 |= ((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((((((((safe_div_func_int64_t_s_s((p_10.f1 > (safe_div_func_uint64_t_u_u((g_13.f1 , (l_129 |= (safe_mod_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(((l_122[0][2] , ((safe_div_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(p_10.f1, 1UL)), 15)) || g_52[0]) > l_23), (-7L))) <= l_122[0][2].f0)) && 1L), 3L)) < 0xB09BL), g_50[2])))), l_130))), l_122[0][2].f0)) , 0xF6226F77E7A5B985LL) , p_10.f2) < 0xAA63A172F119E397LL) ^ g_52[1]) || 0x2C57367104891CAFLL) > 0xB394F6C9L) < l_95), p_11)), p_11)) , g_50[2]);
            }
            for (l_130 = 1; (l_130 >= 0); l_130 -= 1)
            { 
                int i;
                g_141 &= (safe_mul_func_uint8_t_u_u(g_7[l_130], (safe_mod_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_s(g_50[2], 15)) != (((safe_unary_minus_func_uint8_t_u(((8L <= (((safe_mul_func_uint8_t_u_u((0x1259696208B9B0A5LL == (-9L)), g_7[l_130])) < 0xEA4AL) , 1UL)) > 0UL))) , p_10.f0) , p_11)) | p_11), g_7[0]))));
                g_50[2] = ((safe_mul_func_uint8_t_u_u((g_7[l_130] |= (safe_unary_minus_func_int32_t_s(0x7ECA5065L))), (((safe_sub_func_uint8_t_u_u(((((safe_div_func_int32_t_s_s((l_129 = ((g_50[2] || (+(((l_96[0][1] = (safe_div_func_uint16_t_u_u((safe_add_func_int16_t_s_s((g_13.f0 >= (safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((++g_108), (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int8_t_s((safe_unary_minus_func_uint64_t_u(0x3A2B23C0CBE003A2LL)))), g_50[2])), g_141)))), 1)) <= g_13.f2), p_11))), p_11)), 0x09C9L))) | p_9) <= 0xF7L))) >= g_52[1])), g_13.f2)) > g_52[0]) <= p_11) , p_10.f2), p_11)) >= g_50[l_130]) ^ g_141))) <= p_9);
                g_50[2] = (((((((safe_rshift_func_int16_t_s_s((((safe_div_func_int8_t_s_s(g_7[1], (safe_div_func_uint16_t_u_u((safe_div_func_int16_t_s_s(0x9DDCL, (safe_rshift_func_int8_t_s_s((((((6L & g_7[1]) < l_104[1]) != p_11) ^ l_122[0][2].f0) || g_178), p_11)))), p_9)))) || 0xE445E5F9L) ^ 0x99FBD2CEF0F45DD7LL), 13)) >= 0L) ^ p_10.f2) ^ 0x76923BBB90FA72BBLL) && p_10.f0) , g_52[1]) >= 0x0E592CA9L);
            }
        }
        for (g_141 = 0; (g_141 <= 1); g_141 += 1)
        { 
            int i;
            g_7[g_141] = g_7[g_141];
            g_7[g_141] = (-7L);
            g_7[g_141] = ((l_179[0][3] , (g_7[g_141] , l_96[1][0])) < (safe_unary_minus_func_int32_t_s(((l_95 = ((p_10.f1 != 0xD4B5287AL) > g_7[0])) || 2L))));
        }
    }
    l_105 |= (l_130 != l_95);
    l_105 = g_13.f2;
    return l_181;
}



static int64_t  func_24(uint16_t  p_25, uint64_t  p_26, int32_t  p_27, const uint32_t  p_28)
{ 
    int16_t l_32 = 0xF63EL;
    int32_t l_33 = 0xC8A36A77L;
    int32_t l_51 = 1L;
    int32_t l_56 = 1L;
    int32_t l_62[5];
    int32_t l_64 = 0x9CF48B05L;
    int16_t l_65 = 1L;
    int32_t l_71 = 0xA13C53D1L;
    int64_t l_77 = 0xE89175669BA90DD0LL;
    int i;
    for (i = 0; i < 5; i++)
        l_62[i] = 0xA8E43404L;
    if ((l_32 >= l_32))
    { 
        uint8_t l_61 = 0UL;
        int32_t l_63 = 0xC2923F8CL;
        l_33 ^= g_13.f2;
        l_64 = (g_7[1] = (l_63 |= (~((safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((l_62[3] = (((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_add_func_int64_t_s_s((+((safe_div_func_int16_t_s_s((((l_33 = g_13.f0) | (safe_sub_func_int8_t_s_s((g_52[1] ^= (l_51 = (g_50[2] = p_25))), (safe_mod_func_uint16_t_u_u((+(l_56 = l_32)), (safe_mod_func_int16_t_s_s((((safe_mod_func_int16_t_s_s(((l_61 ^ g_13.f1) || p_26), p_26)) , l_32) <= g_7[1]), p_26))))))) == 0x41911659L), p_25)) ^ p_27)), p_27)) == g_13.f0), 0xC7L)), p_27)) , p_27) || g_13.f0)), 7)), p_26)) ^ p_26))));
        l_56 = l_32;
    }
    else
    { 
        int8_t l_66 = 0L;
        int32_t l_67 = 0xF68020C2L;
        int32_t l_68 = 0x1D86E6AFL;
        int32_t l_69 = 0x327BC4A6L;
        int32_t l_70 = 0x1D345D19L;
        int32_t l_72 = 0xDE1F29A3L;
        int32_t l_73 = (-4L);
        int32_t l_74 = (-1L);
        int32_t l_75[1];
        int32_t l_76 = 0x342F2784L;
        uint8_t l_78 = 9UL;
        int i;
        for (i = 0; i < 1; i++)
            l_75[i] = 2L;
        --l_78;
        for (p_25 = 0; (p_25 > 16); p_25 = safe_add_func_uint64_t_u_u(p_25, 1))
        { 
            g_50[2] ^= p_27;
            l_33 = (safe_unary_minus_func_int32_t_s(g_13.f2));
            for (l_33 = 27; (l_33 == (-17)); l_33 = safe_sub_func_uint8_t_u_u(l_33, 1))
            { 
                g_7[1] = 0x74122609L;
            }
        }
    }
    l_51 = (+(safe_lshift_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(g_7[1], (((g_13.f1 &= 0x0B9A650DL) > ((safe_div_func_int64_t_s_s(((safe_mod_func_int64_t_s_s((p_28 <= p_27), g_13.f2)) != 0L), 18446744073709551609UL)) | g_13.f2)) , p_27))) > 0x8C46E721FB129D73LL), 13)));
    return g_50[2];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_7[i], "g_7[i]", print_hash_value);

    }
    transparent_crc(g_13.f0, "g_13.f0", print_hash_value);
    transparent_crc(g_13.f1, "g_13.f1", print_hash_value);
    transparent_crc(g_13.f2, "g_13.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_50[i], "g_50[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_52[i], "g_52[i]", print_hash_value);

    }
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_228[i], "g_228[i]", print_hash_value);

    }
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_251.f0, "g_251.f0", print_hash_value);
    transparent_crc(g_251.f1, "g_251.f1", print_hash_value);
    transparent_crc(g_251.f3, "g_251.f3", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
