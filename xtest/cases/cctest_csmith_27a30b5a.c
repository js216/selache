// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_27a30b5a.c --- cctest case csmith_27a30b5a (csmith seed 664996698)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x442e1dbb */
/* @exp_ticks 0x1577 */
/* @sim_err 3450 */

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

// Options:   -s 664996698 -o /tmp/csmith_gen_fwdw9j76/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


union U2 {
   const int32_t  f0;
   const int32_t  f1;
   int32_t  f2;
};

struct S0 {
   int8_t  f0;
   const int32_t  f1;
   const int64_t  f2;
   const uint16_t  f3;
   const uint16_t  f4;
   uint16_t  f5;
};

union U4 {
   uint32_t  f0;
   struct S0  f1;
   int32_t  f2;
   const int8_t  f3;
};

union U5 {
   const uint32_t  f0;
   uint16_t  f1;
};

union U6 {
   const int64_t  f0;
};

union U7 {
   int16_t  f0;
   int16_t  f1;
};


static int8_t g_3 = 0x5EL;
static union U4 g_13[1][4][3] = {{{{0UL},{4294967295UL},{4294967286UL}},{{0x0FC520EAL},{4294967295UL},{0x0FC520EAL}},{{0x58E356ECL},{0UL},{4294967286UL}},{{0x58E356ECL},{0x58E356ECL},{0UL}}}};
static int16_t g_24[2][4][2] = {{{0x0C28L,0L},{0x0C28L,0x0C28L},{0x0C28L,0L},{0x0C28L,0x0C28L}},{{0x0C28L,0L},{0x0C28L,0x0C28L},{0x0C28L,0L},{0x0C28L,0x0C28L}}};
static uint32_t g_31 = 2UL;
static uint8_t g_46[2][3] = {{0xA0L,0xA0L,252UL},{0xA0L,0xA0L,252UL}};
static int32_t g_55 = 0x4349FEC8L;
static int16_t g_56 = (-3L);
static union U5 g_64[1][5][2] = {{{{1UL},{1UL}},{{0x3FEC725EL},{1UL}},{{1UL},{0x3FEC725EL}},{{1UL},{1UL}},{{0x3FEC725EL},{1UL}}}};
static uint64_t g_75 = 0x22A84738BD3C8015LL;
static union U2 g_80[4] = {{0x8EB8B4D8L},{0x8EB8B4D8L},{0x8EB8B4D8L},{0x8EB8B4D8L}};
static uint32_t g_93[3][4][3] = {{{0UL,0UL,0UL},{4294967288UL,4294967289UL,4294967288UL},{0UL,0UL,0UL},{4294967288UL,4294967289UL,4294967288UL}},{{0UL,0UL,0UL},{4294967288UL,4294967289UL,4294967288UL},{0UL,0UL,0UL},{4294967288UL,4294967289UL,4294967288UL}},{{0UL,0UL,0UL},{4294967288UL,4294967289UL,4294967288UL},{0UL,0UL,0UL},{4294967288UL,4294967289UL,4294967288UL}}};
static union U7 g_110 = {0xE8D3L};
static union U6 g_112 = {0x0787B1210CA82D28LL};



static union U4  func_1(void);
static union U4  func_10(uint16_t  p_11);
static int64_t  func_14(int8_t  p_15, uint8_t  p_16, union U2  p_17, uint16_t  p_18);
static int32_t  func_25(int32_t  p_26);




static union U4  func_1(void)
{ 
    int8_t l_2 = 0xC8L;
    int16_t l_23[4][4][1] = {{{(-1L)},{0x4468L},{1L},{0xCD53L}},{{1L},{0x4468L},{(-1L)},{0x4468L}},{{1L},{0xCD53L},{1L},{0x4468L}},{{(-1L)},{0x4468L},{1L},{0xCD53L}}};
    int32_t l_59 = (-8L);
    int32_t l_71 = 0x835F01DAL;
    union U4 l_72 = {0x690DFA93L};
    uint8_t l_78 = 253UL;
    int i, j, k;
    g_3 &= (l_2 <= l_2);
    for (g_3 = (-25); (g_3 > 13); ++g_3)
    { 
        uint16_t l_12 = 0UL;
        union U2 l_19 = {0x5540FFF0L};
        union U4 l_57 = {0xBB3FD423L};
        int32_t l_58 = 0x3FA0E898L;
        if ((safe_lshift_func_int16_t_s_u(0x479BL, (safe_mul_func_uint16_t_u_u(((func_10(l_12) , l_12) >= l_2), g_3)))))
        { 
            l_23[0][1][0] = (g_13[0][2][0].f0 || ((((((func_14(g_13[0][2][0].f2, g_13[0][2][0].f3, l_19, g_13[0][2][0].f3) <= l_19.f1) | g_3) != 0UL) , 1UL) && l_12) & g_13[0][2][0].f3));
            g_24[1][3][0] &= g_13[0][2][0].f3;
        }
        else
        { 
            if (func_25(l_23[0][1][0]))
            { 
                return l_57;
            }
            else
            { 
                l_59 ^= (l_58 = (g_46[0][2] ^ g_46[0][2]));
            }
            g_55 = (safe_sub_func_uint16_t_u_u(0x3D71L, (safe_add_func_int64_t_s_s(l_59, g_24[1][3][0]))));
        }
        if (((g_64[0][0][1] , (g_3 > ((g_31--) <= (((((4294967295UL <= (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(l_71, 9UL)), 5))) && g_64[0][0][1].f0) & l_59) ^ l_57.f0) != l_19.f1)))) ^ g_24[1][3][0]))
        { 
            return l_72;
        }
        else
        { 
            int32_t l_79 = 0xA83BDBB1L;
            g_55 = (safe_mod_func_int8_t_s_s(((((((((g_46[0][2] < 0x732ED884ACF1AFC5LL) <= g_75) || (((safe_add_func_uint64_t_u_u(g_3, l_78)) > l_57.f0) == l_79)) < l_78) ^ g_46[0][2]) , g_80[3]) , l_23[2][3][0]) , l_72.f3), g_46[0][2]));
        }
        if (g_13[0][2][0].f2)
            break;
    }
    for (l_72.f0 = (-24); (l_72.f0 < 46); l_72.f0++)
    { 
        const int64_t l_88 = 0L;
        int32_t l_89 = 1L;
        int8_t l_92[3];
        int i;
        for (i = 0; i < 3; i++)
            l_92[i] = 0x4BL;
        if ((g_46[0][1] > ((l_59 = (safe_add_func_int64_t_s_s((((((((safe_mod_func_uint16_t_u_u(((safe_unary_minus_func_int8_t_s((l_72.f0 ^ g_64[0][0][1].f1))) < (g_13[0][2][0].f2 ^ g_3)), l_88)) != l_72.f0) | g_3) | g_75) && l_88) != 6L) > g_24[1][3][0]), g_75))) , 0xBE0BL)))
        { 
            return l_72;
        }
        else
        { 
            uint8_t l_109 = 0x1BL;
            const union U7 l_111 = {0L};
            g_93[2][0][2] ^= (((l_88 == l_89) >= g_80[3].f2) , (safe_add_func_uint16_t_u_u((7L <= l_92[2]), g_64[0][0][1].f1)));
            g_55 = ((((((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((safe_sub_func_int8_t_s_s(5L, (safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(l_109, l_109)), (g_110 , l_92[0]))))))), l_89)), 3)), g_46[0][2])), g_46[0][0])) > g_24[0][0][0]) , l_111) , g_112) , l_71) && 0x6BL);
        }
        if (l_92[2])
            break;
    }
    return l_72;
}



static union U4  func_10(uint16_t  p_11)
{ 
    return g_13[0][2][0];
}



static int64_t  func_14(int8_t  p_15, uint8_t  p_16, union U2  p_17, uint16_t  p_18)
{ 
    int64_t l_22 = 2L;
    for (p_17.f2 = 0; (p_17.f2 != 0); p_17.f2 = safe_add_func_int8_t_s_s(p_17.f2, 9))
    { 
        return p_15;
    }
    return l_22;
}



static int32_t  func_25(int32_t  p_26)
{ 
    int16_t l_29 = 0x19C2L;
    int32_t l_30 = 0x1E1CF2BBL;
    uint64_t l_32 = 1UL;
    union U7 l_47 = {-10L};
    union U2 l_54 = {4L};
    for (p_26 = 26; (p_26 >= 16); p_26 = safe_sub_func_uint32_t_u_u(p_26, 2))
    { 
        l_30 = (l_29 = p_26);
        g_31 &= l_30;
        if (l_32)
            break;
    }
    for (l_32 = (-7); (l_32 != 1); l_32 = safe_add_func_int16_t_s_s(l_32, 8))
    { 
        uint8_t l_38[2];
        uint16_t l_45 = 65533UL;
        int i;
        for (i = 0; i < 2; i++)
            l_38[i] = 0xF9L;
        for (g_31 = 0; (g_31 <= 1); g_31 += 1)
        { 
            uint64_t l_37 = 0x7CEC7E9A03A1B4BCLL;
            l_38[0] ^= (p_26 = ((safe_rshift_func_int16_t_s_s(l_37, ((g_13[0][2][0].f2 || ((g_13[0][2][0].f1.f0 = 0x0AL) >= p_26)) >= 0x615B38D6L))) | 0xAB66L));
            g_46[0][2] = ((((((safe_lshift_func_uint8_t_u_s((g_13[0][2][0].f2 | (((safe_div_func_int32_t_s_s((p_26 < (safe_add_func_int64_t_s_s(0x90EB5CFE74D024BFLL, l_37))), 0xEB8FC401L)) & 0x5AL) || 0xA89A43D5L)), l_37)) ^ l_37) || g_24[1][3][0]) < 0L) && l_30) | l_45);
            for (l_29 = 0; (l_29 <= 1); l_29 += 1)
            { 
                int i, j, k;
                return g_24[g_31][(g_31 + 2)][g_31];
            }
        }
    }
    p_26 = (g_46[0][2] < ((g_56 |= (l_47 , ((g_55 = (safe_lshift_func_uint8_t_u_s((l_30 = l_47.f1), ((((safe_mod_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(0xC80BL, g_24[1][3][0])), l_47.f0)) >= 255UL) , l_54) , 4L)))) & p_26))) || p_26));
    return p_26;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_13[i][j][k].f0, "g_13[i][j][k].f0", print_hash_value);
                transparent_crc(g_13[i][j][k].f2, "g_13[i][j][k].f2", print_hash_value);
                transparent_crc(g_13[i][j][k].f3, "g_13[i][j][k].f3", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_24[i][j][k], "g_24[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_46[i][j], "g_46[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_64[i][j][k].f0, "g_64[i][j][k].f0", print_hash_value);
                transparent_crc(g_64[i][j][k].f1, "g_64[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_75, "g_75", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_80[i].f0, "g_80[i].f0", print_hash_value);
        transparent_crc(g_80[i].f1, "g_80[i].f1", print_hash_value);
        transparent_crc(g_80[i].f2, "g_80[i].f2", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_93[i][j][k], "g_93[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
