// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_fd25add2.c --- cctest case csmith_fd25add2 (csmith seed 4247104978)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf08758df */
/* @exp_ticks 0x114d */
/* @sim_err 3.88 */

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

// Options:   -s 4247104978 -o /tmp/csmith_gen_chl5m2fl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int32_t  f1;
   int32_t  f2;
   int32_t  f3;
   uint32_t  f4;
   uint32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
};
#pragma pack(pop)

union U2 {
   int32_t  f0;
};


static uint32_t g_2 = 0x25B3B9DAL;
static uint8_t g_13 = 247UL;
static uint64_t g_17[4][3] = {{0UL,0UL,0UL},{0UL,0UL,0UL},{0UL,0UL,0UL},{0UL,0UL,0UL}};
static uint8_t g_21 = 255UL;
static struct S0 g_33[2][1] = {{{0x8CCA6991L,1L,0xD4E2B79DL,-8L,0x95CD1D2AL,0xF9A4D91FL}},{{0x8CCA6991L,1L,0xD4E2B79DL,-8L,0x95CD1D2AL,0xF9A4D91FL}}};
static int32_t g_44 = 0x1002A956L;
static int32_t g_47 = 0x4B80CDE2L;
static int16_t g_66 = 0L;
static uint64_t g_106[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static int16_t g_124[3][1][3] = {{{(-3L),(-3L),0x31A1L}},{{(-3L),(-3L),0x31A1L}},{{(-3L),(-3L),0x31A1L}}};
static int16_t g_126 = 0xAEAAL;
static uint8_t g_147[5] = {1UL,1UL,1UL,1UL,1UL};
static int32_t g_148 = 0xBF474991L;
static int64_t g_154 = 6L;
static uint16_t g_155 = 0x57F3L;
static uint32_t g_207[1][5][2] = {{{0xA7D9E7F8L,0xA7D9E7F8L},{0xA7D9E7F8L,0xA7D9E7F8L},{0xA7D9E7F8L,0xA7D9E7F8L},{0xA7D9E7F8L,0xA7D9E7F8L},{0xA7D9E7F8L,0xA7D9E7F8L}}};



static uint8_t  func_1(void);
static uint64_t  func_7(int16_t  p_8, int32_t  p_9, union U2  p_10, const uint64_t  p_11);
static uint8_t  func_28(int16_t  p_29);
static int16_t  func_30(uint16_t  p_31);




static uint8_t  func_1(void)
{ 
    int16_t l_12 = 4L;
    union U2 l_16[1] = {{-7L}};
    int64_t l_49[2];
    int32_t l_50 = 0x3BCE866CL;
    uint8_t l_64 = 0xD7L;
    int8_t l_81 = 0xA9L;
    struct S0 l_130 = {1UL,1L,0x4306111EL,1L,4294967295UL,0xAC029035L};
    uint32_t l_146 = 0UL;
    int64_t l_214 = 0x2A66E88F52E723CELL;
    int i;
    for (i = 0; i < 2; i++)
        l_49[i] = 0xCEC63F78CAFACA8ALL;
lbl_151:
    g_2++;
    if ((safe_mod_func_uint64_t_u_u(func_7((8UL & (g_13++)), g_2, l_16[0], (g_17[3][1] |= 6UL)), (-1L))))
    { 
        int32_t l_56[3];
        int i;
        for (i = 0; i < 3; i++)
            l_56[i] = 0L;
        l_50 ^= l_49[0];
        for (g_21 = 24; (g_21 < 39); g_21 = safe_add_func_uint16_t_u_u(g_21, 9))
        { 
            uint32_t l_53 = 4294967295UL;
            int32_t l_65 = 0x77F3D967L;
            uint8_t l_67 = 0xB5L;
            if (g_47)
            { 
                l_53--;
            }
            else
            { 
                g_33[1][0].f1 |= 0xC6C9DB45L;
                return l_56[1];
            }
            g_44 = l_56[1];
            g_33[1][0].f1 = (((g_17[3][1] < ((((g_66 ^= (l_65 |= (!((safe_mod_func_uint8_t_u_u((g_44 != ((((safe_sub_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u(((l_64 && (-1L)) >= g_33[1][0].f3), 11)) , g_17[3][1]) != g_33[1][0].f5), 1L)) & 0xE175L) > l_53) ^ 0UL)), g_2)) > 6UL)))) , l_56[1]) != l_67) || 0L)) < g_33[1][0].f5) ^ g_21);
        }
        for (l_64 = 0; (l_64 <= 0); l_64 += 1)
        { 
            uint64_t l_68 = 0xD8D4AE9C2412408BLL;
            int32_t l_69 = 1L;
            if ((l_68 = 0x1C31E924L))
            { 
                uint32_t l_70 = 4294967295UL;
                --l_70;
            }
            else
            { 
                int i;
                g_44 = (safe_sub_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((g_33[1][0].f0 == l_64), 0x4EL)), (l_69 = (safe_mod_func_uint32_t_u_u((l_16[l_64] , g_33[1][0].f2), l_56[2])))));
            }
        }
    }
    else
    { 
        int64_t l_90 = 0x180BB484B09764F7LL;
        uint32_t l_103 = 4294967290UL;
        int32_t l_118 = (-6L);
        int32_t l_125 = 0x1CA18E4FL;
        int32_t l_152 = 0xB260C6B0L;
        uint32_t l_168 = 0xD79527A0L;
        struct S1 l_209[4][2] = {{{0x5E5E2D9EL},{0x8F9F2089L}},{{0x8F9F2089L},{0x8F9F2089L}},{{0x7605CBCCL},{0x8F9F2089L}},{{0x8F9F2089L},{0x7605CBCCL}}};
        int i, j;
        if ((safe_mod_func_int8_t_s_s(l_49[0], (l_81 | (g_21 , (safe_sub_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((g_44 ^ 253UL), (-6L))), 1L)), 1L)))))))
        { 
            struct S0 l_102 = {0xF4D78F30L,-1L,6L,7L,0x0B1440D3L,0x7D50A455L};
            if ((safe_div_func_uint32_t_u_u((l_90 >= (((safe_add_func_uint8_t_u_u((((l_103 = (safe_mod_func_int32_t_s_s((~0x6470AD0CL), (safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((g_21 | ((l_102 , 0UL) && 4294967293UL)) == 0x9F44AA845225C753LL), g_33[1][0].f5)), g_33[1][0].f3)), l_49[0]))))) && g_33[1][0].f4) || l_103), 0x9DL)) && l_90) > g_33[1][0].f5)), 4294967295UL)))
            { 
                int16_t l_104 = 0L;
                int32_t l_105 = 1L;
                g_106[2]++;
            }
            else
            { 
                uint32_t l_117 = 0xA3D26D73L;
                int32_t l_121 = (-1L);
                l_118 |= (((safe_sub_func_int32_t_s_s(g_66, (safe_div_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((((l_103 || 0UL) < ((((-1L) || l_117) >= l_90) || l_102.f0)) == l_117), l_102.f5)), g_106[2])))) == g_33[1][0].f5) != g_21);
                g_44 = g_44;
                l_121 = (safe_add_func_int8_t_s_s(0L, g_33[1][0].f1));
            }
        }
        else
        { 
            uint8_t l_127[4] = {0x93L,0x93L,0x93L,0x93L};
            int i;
            for (l_118 = 0; (l_118 >= 17); ++l_118)
            { 
                if (g_33[1][0].f3)
                    break;
                --l_127[0];
                l_130 = g_33[0][0];
            }
            g_33[1][0].f1 = ((safe_lshift_func_int8_t_s_u(g_106[0], (safe_mod_func_uint16_t_u_u((l_118 <= (g_17[3][1] == (((safe_lshift_func_int8_t_s_s((g_13 || l_127[2]), 7)) | 0x72L) <= 0x4E7BDFF3L))), l_130.f4)))) == l_127[1]);
        }
        g_148 = (g_33[1][0].f1 = (safe_mul_func_int16_t_s_s(((g_147[2] = (safe_lshift_func_uint16_t_u_u(0x644CL, ((((safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((g_44 = 0x0515F4AAL) && l_103), (safe_unary_minus_func_uint32_t_u((((((((((l_125 = l_130.f5) != 0x1F87L) | 0xD3EDD010L) >= g_33[1][0].f2) , g_66) | l_90) | l_146) || 1L) ^ g_124[1][0][0]))))), g_17[2][1])) < l_118) == g_126) ^ l_130.f1)))) > g_47), (-1L))));
        for (l_130.f2 = 0; (l_130.f2 < 19); ++l_130.f2)
        { 
            int8_t l_153[1][4] = {{0x7DL,0x7DL,0x7DL,0x7DL}};
            struct S1 l_167 = {-8L};
            int32_t l_190 = 0x9049C42DL;
            int16_t l_205 = 0xB3E4L;
            int i, j;
            for (l_118 = 0; (l_118 <= 0); l_118 += 1)
            { 
                if (l_130.f1)
                    goto lbl_151;
            }
            g_155--;
            if ((safe_mul_func_int8_t_s_s((l_118 = (safe_rshift_func_int8_t_s_s(g_66, 2))), (safe_lshift_func_uint8_t_u_s((!((((g_106[2] | (safe_add_func_uint64_t_u_u((0x51A9L == ((((l_167 , g_33[1][0]) , l_153[0][0]) <= 0x8DA1L) , g_148)), g_148))) >= g_44) || g_47) > l_153[0][1])), l_168)))))
            { 
                int8_t l_189[5][3][2] = {{{(-8L),0L},{4L,(-8L)},{(-1L),(-1L)}},{{(-1L),(-8L)},{4L,0L},{(-8L),0L}},{{4L,(-8L)},{(-1L),(-1L)},{(-1L),(-8L)}},{{4L,0L},{(-8L),0L},{4L,(-8L)}},{{(-1L),(-1L)},{(-1L),(-8L)},{4L,0L}}};
                int i, j, k;
                g_148 = ((safe_mod_func_int64_t_s_s((g_2 >= 4294967295UL), (safe_sub_func_int32_t_s_s(g_106[1], (g_33[1][0].f5 = ((safe_mod_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(((l_50 = (((g_154 = (safe_rshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((((0xA9E9L ^ l_90) < 0x8A7663907EEBA36BLL) != l_153[0][0]), 10)), 8)), (-10L))), l_189[3][0][0]))) & l_130.f3) , 0UL)) || g_44), l_130.f5)) != l_153[0][0]), 6)), 0xE0L)), g_33[1][0].f5)) == g_106[2])))))) || l_168);
                l_190 |= ((l_130.f1 |= 0x7450B375L) | g_148);
            }
            else
            { 
                int64_t l_200 = 0L;
                int32_t l_206 = 0x02CE6A80L;
                struct S1 l_208 = {0xDB787632L};
                l_118 |= ((g_207[0][3][0] = (g_155 = ((g_126 ^= (g_147[4] || (safe_sub_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((((safe_unary_minus_func_int8_t_s(((safe_mod_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u((l_200 , (safe_mod_func_int64_t_s_s(0L, ((((l_206 = (safe_add_func_int8_t_s_s(g_33[1][0].f4, l_205))) , l_152) < 18446744073709551615UL) || l_167.f0)))), g_33[1][0].f5)) <= g_33[1][0].f3), 0x27C6C95E86A8CA05LL)) >= g_33[1][0].f2))) != l_200) | 4294967295UL), 255UL)) <= l_64), l_200)))) < l_153[0][3]))) < g_148);
                l_209[0][1] = l_208;
            }
        }
    }
    if ((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(l_81, l_130.f5)), 1)))
    { 
        return l_214;
    }
    else
    { 
        int64_t l_219 = (-1L);
        uint8_t l_222[2];
        uint8_t l_223 = 254UL;
        int i;
        for (i = 0; i < 2; i++)
            l_222[i] = 2UL;
        g_33[1][0].f1 = (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(l_219, l_219)), (0xE994L >= (safe_mod_func_uint64_t_u_u(((l_219 | 0x489188778384813ELL) != g_33[1][0].f3), 18446744073709551609UL)))));
        l_223 = l_222[0];
    }
    return g_124[1][0][2];
}



static uint64_t  func_7(int16_t  p_8, int32_t  p_9, union U2  p_10, const uint64_t  p_11)
{ 
    uint64_t l_18 = 0x57EA0D018D303F02LL;
    l_18 = (-1L);
    for (g_2 = 0; (g_2 != 44); g_2 = safe_add_func_uint32_t_u_u(g_2, 1))
    { 
        uint8_t l_48[1];
        int i;
        for (i = 0; i < 1; i++)
            l_48[i] = 0x91L;
        ++g_21;
        for (l_18 = 28; (l_18 == 42); l_18++)
        { 
            for (p_8 = 0; (p_8 > (-18)); p_8 = safe_sub_func_uint8_t_u_u(p_8, 5))
            { 
                int32_t l_32 = 0xCEA445A8L;
                l_48[0] |= (func_28(func_30((l_32 | p_11))) <= 1UL);
                if (p_9)
                    break;
            }
        }
    }
    return l_18;
}



static uint8_t  func_28(int16_t  p_29)
{ 
    uint32_t l_43 = 0x3DF47B58L;
    int32_t l_45 = 0xFAC86E89L;
    int32_t l_46 = (-1L);
    g_47 &= ((((((l_46 &= (safe_sub_func_uint16_t_u_u((g_33[1][0].f3 , (safe_add_func_int32_t_s_s(p_29, 0L))), ((safe_sub_func_int8_t_s_s((l_45 = (g_44 = (((safe_mod_func_int32_t_s_s((g_33[1][0].f1 = l_43), l_43)) && g_33[1][0].f1) <= g_33[1][0].f5))), p_29)) == 0x1AL)))) || g_33[1][0].f0) ^ 0L) ^ g_33[1][0].f3) >= (-3L)) != l_43);
    return g_17[1][0];
}



static int16_t  func_30(uint16_t  p_31)
{ 
    struct S0 l_34[3][3][4] = {{{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}},{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}},{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}}},{{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}},{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}},{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}}},{{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}},{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}},{{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL},{0x8792891FL,0x33C8A0C0L,0x02002449L,-9L,4294967287UL,3UL}}}};
    int i, j, k;
    l_34[2][0][1] = g_33[1][0];
    return p_31;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_17[i][j], "g_17[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_21, "g_21", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_33[i][j].f0, "g_33[i][j].f0", print_hash_value);
            transparent_crc(g_33[i][j].f1, "g_33[i][j].f1", print_hash_value);
            transparent_crc(g_33[i][j].f2, "g_33[i][j].f2", print_hash_value);
            transparent_crc(g_33[i][j].f3, "g_33[i][j].f3", print_hash_value);
            transparent_crc(g_33[i][j].f4, "g_33[i][j].f4", print_hash_value);
            transparent_crc(g_33[i][j].f5, "g_33[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_124[i][j][k], "g_124[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_147[i], "g_147[i]", print_hash_value);

    }
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_207[i][j][k], "g_207[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
