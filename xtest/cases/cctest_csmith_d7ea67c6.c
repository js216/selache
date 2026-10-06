// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d7ea67c6.c --- cctest case csmith_d7ea67c6 (csmith seed 3622463430)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbc238988 */
/* @exp_ticks 0xbd8 */
/* @sim_err 10.18 */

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

// Options:   -s 3622463430 -o /tmp/csmith_gen_ih5sw_b5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

struct S1 {
   int16_t  f0;
   uint8_t  f1;
   uint32_t  f2;
   int32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S1  f0;
};
#pragma pack(pop)

union U3 {
   const uint64_t  f0;
   uint64_t  f1;
   struct S0  f2;
};


static int32_t g_2[5] = {0xC08872FAL,0xC08872FAL,0xC08872FAL,0xC08872FAL,0xC08872FAL};
static uint8_t g_40 = 0x37L;
static struct S2 g_41[2][1] = {{{{-1L,0x0CL,0x0B387E8DL,4L}}},{{{-1L,0x0CL,0x0B387E8DL,4L}}}};
static uint16_t g_59 = 0UL;
static union U3 g_61 = {0xB81C666DF6EF7D18LL};
static int32_t g_150 = (-1L);
static int8_t g_166[1][2][4] = {{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}}};
static int8_t g_175 = (-2L);
static int32_t g_176 = 0L;
static uint32_t g_177 = 0x11E2EA09L;
static struct S0 g_191 = {0xDCAFL,6L};
static uint32_t g_214 = 0UL;
static int64_t g_246 = (-1L);
static int32_t g_247 = 0L;
static uint8_t g_273 = 1UL;
static struct S2 g_293 = {{0xC74AL,0x15L,0x495D608EL,8L}};
static const int64_t g_314 = 0xF9EB957AB5B4982ELL;



static struct S2  func_1(void);
static int32_t  func_5(uint32_t  p_6, struct S2  p_7, int32_t  p_8);
static int64_t  func_17(const union U3  p_18, struct S2  p_19);
static const union U3  func_20(struct S1  p_21, uint16_t  p_22);




static struct S2  func_1(void)
{ 
    int64_t l_9 = 0xCF04B064BAE0FC36LL;
    struct S2 l_13[2] = {{{0x483BL,4UL,5UL,0L}},{{0x483BL,4UL,5UL,0L}}};
    uint8_t l_318 = 0UL;
    uint16_t l_320 = 65527UL;
    int32_t l_321 = 2L;
    int i;
    for (g_2[0] = (-9); (g_2[0] == 21); g_2[0] = safe_add_func_int16_t_s_s(g_2[0], 8))
    { 
        union U3 l_12[4][1] = {{{0xDE283BC1B0FE2CF4LL}},{{0xCA1A1F050678E045LL}},{{0xDE283BC1B0FE2CF4LL}},{{0xCA1A1F050678E045LL}}};
        int32_t l_316[4][1][4] = {{{5L,3L,5L,5L}},{{3L,3L,0x46553A16L,3L}},{{3L,5L,5L,3L}},{{5L,3L,5L,5L}}};
        struct S2 l_324[1][3] = {{{{1L,0x45L,18446744073709551615UL,0x68514E5AL}},{{1L,0x45L,18446744073709551615UL,0x68514E5AL}},{{1L,0x45L,18446744073709551615UL,0x68514E5AL}}}};
        int i, j, k;
        if (func_5(((((l_9 = g_2[0]) , (g_2[4] , (safe_mod_func_int8_t_s_s((l_12[1][0] , g_2[0]), 1L)))) <= g_2[0]) == g_2[4]), l_13[0], l_12[1][0].f1))
        { 
            uint32_t l_276[3];
            int32_t l_294 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_276[i] = 0xCE0FD16BL;
            ++l_276[0];
            if (g_273)
                continue;
            for (g_273 = 9; (g_273 > 21); g_273 = safe_add_func_uint8_t_u_u(g_273, 7))
            { 
                struct S1 l_283 = {4L,255UL,0xB3EB1FB3L,-1L};
                g_176 = (safe_rshift_func_uint8_t_u_s(0xA9L, ((g_41[1][0].f0.f1 , func_20(l_283, ((safe_add_func_uint8_t_u_u((--g_41[1][0].f0.f1), (((g_150 = (((safe_unary_minus_func_int64_t_s(((safe_add_func_int16_t_s_s((safe_div_func_int8_t_s_s(((g_293 = l_13[0]) , g_293.f0.f0), 0x6DL)), l_13[0].f0.f1)) != g_191.f1))) >= l_283.f0) || l_13[0].f0.f3)) < 4294967293UL) >= l_294))) <= (-6L)))) , 0xD3L)));
                g_293 = l_13[0];
                if (g_293.f0.f0)
                    break;
            }
        }
        else
        { 
            const int8_t l_315 = (-5L);
            uint32_t l_317 = 0xCE6463C7L;
            int32_t l_319 = (-1L);
            l_321 &= ((((safe_add_func_int32_t_s_s((0x3346L | (((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_uint64_t_u((l_319 = ((safe_add_func_int8_t_s_s(((func_20(l_13[0].f0, (!(safe_mod_func_uint16_t_u_u((l_316[0][0][2] = (((((g_191 , (g_150 = (!(safe_rshift_func_uint16_t_u_u(((((((((safe_rshift_func_int8_t_s_u((((g_176 = l_12[1][0].f1) <= g_314) == l_315), 3)) == l_13[0].f0.f2) == g_41[1][0].f0.f1) > l_12[1][0].f0) > 0x4228BFCDL) < 0xBF401FB3L) | 0xD443L) ^ g_293.f0.f2), 9))))) != g_177) ^ l_315) > l_12[1][0].f1) != 0x6FDBL)), l_12[1][0].f0)))) , 0x09L) <= g_247), l_317)) , l_318)))), 0xDC24AF3AL)), l_12[1][0].f0)), l_12[1][0].f1)) ^ g_246) & l_12[1][0].f1)), l_320)) | 8UL) > l_12[1][0].f0) | l_13[0].f0.f0);
            for (l_319 = 0; (l_319 > (-25)); --l_319)
            { 
                return l_324[0][2];
            }
        }
        for (g_293.f0.f2 = 0; (g_293.f0.f2 == 45); ++g_293.f0.f2)
        { 
            g_41[1][0].f0 = g_293.f0;
        }
    }
    return l_13[0];
}



static int32_t  func_5(uint32_t  p_6, struct S2  p_7, int32_t  p_8)
{ 
    uint16_t l_14 = 65535UL;
    int32_t l_198 = 0x675B375AL;
    uint16_t l_251 = 65530UL;
    int16_t l_258 = 0x9C19L;
    int32_t l_259 = (-9L);
    int32_t l_271 = (-6L);
    int32_t l_272 = 1L;
    if ((l_14 & (g_2[1] <= (p_6 > g_2[0]))))
    { 
        struct S1 l_23 = {0xD891L,9UL,5UL,1L};
        for (p_7.f0.f0 = 18; (p_7.f0.f0 > 12); p_7.f0.f0--)
        { 
            uint32_t l_165[3][4];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_165[i][j] = 0xD4EA75E2L;
            }
            if (((-1L) != func_17(func_20(l_23, p_8), p_7)))
            { 
                uint32_t l_164 = 0x24373CAAL;
                g_41[1][0].f0.f3 &= (safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((((g_61.f2.f1 = (p_8 , ((safe_mod_func_int16_t_s_s((((((l_23.f3 &= (safe_add_func_uint64_t_u_u(p_7.f0.f1, (((safe_mul_func_int16_t_s_s(((g_59 &= 0xA7CBL) >= (p_7.f0.f3 | l_14)), 0xC5C9L)) > g_41[1][0].f0.f1) && 7UL)))) | l_23.f2) , g_150) == 1UL) && g_150), p_6)) ^ l_164))) && l_165[2][1]) & p_7.f0.f2), g_166[0][1][0])), l_165[2][1])), 0xE4C99D6885C31BE5LL));
            }
            else
            { 
                uint16_t l_167 = 9UL;
                int32_t l_174 = 0x0FFDD9DDL;
                l_167++;
                g_150 = (g_41[1][0].f0.f3 |= (safe_div_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u((l_174 = p_7.f0.f1), 0xA4L)) && g_41[1][0].f0.f2) & (g_2[0] & 0UL)), l_14)));
            }
        }
        g_177++;
    }
    else
    { 
        uint64_t l_188[3][5][2] = {{{0UL,0x1BE6A33768AC4890LL},{0x377ABB6E06CC3F75LL,0UL},{1UL,1UL},{0UL,0x377ABB6E06CC3F75LL},{0xBD1B8EB1A2BFF11ELL,1UL}},{{0x377ABB6E06CC3F75LL,1UL},{0xBD1B8EB1A2BFF11ELL,0x377ABB6E06CC3F75LL},{0UL,0UL},{0UL,0x377ABB6E06CC3F75LL},{0xBD1B8EB1A2BFF11ELL,1UL}},{{0x377ABB6E06CC3F75LL,1UL},{0xBD1B8EB1A2BFF11ELL,0x377ABB6E06CC3F75LL},{0UL,0UL},{0UL,0x377ABB6E06CC3F75LL},{0xBD1B8EB1A2BFF11ELL,1UL}}};
        uint32_t l_189 = 0x437D32D8L;
        uint16_t l_190 = 65535UL;
        int32_t l_197 = 4L;
        int32_t l_233 = 0x3E813428L;
        int i, j, k;
        if ((safe_lshift_func_int16_t_s_s(((safe_div_func_int8_t_s_s(((((safe_add_func_int16_t_s_s((((0xC2ACL >= (((4294967287UL & ((safe_div_func_uint64_t_u_u((l_188[1][1][0] |= (0x6FL ^ 0x89L)), l_189)) <= p_8)) , 1UL) , (-1L))) , 7UL) <= l_190), p_7.f0.f2)) || p_8) , 65533UL) & 0x0D45L), g_41[1][0].f0.f0)) | g_176), 10)))
        { 
            uint16_t l_194 = 65535UL;
            int32_t l_215[1][5][3] = {{{0x185A11B4L,0x185A11B4L,0x185A11B4L},{0xB8AB0369L,0xB8AB0369L,0xB8AB0369L},{0x185A11B4L,0x185A11B4L,0x185A11B4L},{0xB8AB0369L,0xB8AB0369L,0xB8AB0369L},{0x185A11B4L,0x185A11B4L,0x185A11B4L}}};
            int i, j, k;
            g_150 = (g_191 , (l_14 ^ (safe_lshift_func_int16_t_s_u(l_194, (+((l_198 = ((safe_unary_minus_func_int8_t_s((l_197 = p_7.f0.f0))) || p_6)) , l_198))))));
            g_150 |= p_6;
            l_215[0][3][2] &= ((safe_sub_func_uint32_t_u_u(0xF3011294L, (g_214 ^= (g_191.f1 , ((safe_mul_func_int8_t_s_s((g_41[1][0].f0.f0 > (safe_mul_func_uint16_t_u_u(((~(safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((safe_add_func_int8_t_s_s((p_7.f0.f1 && 0x8FB5AA6BA308FB7BLL), 1UL)), l_188[0][0][1])) < 0x5609L) || 0xE938L), l_198)), l_194))) , g_41[1][0].f0.f3), (-5L)))), l_194)) < 0UL))))) >= 0xD849581409FF84D3LL);
        }
        else
        { 
            uint32_t l_228 = 4294967288UL;
            for (g_175 = 1; (g_175 >= 0); g_175 -= 1)
            { 
                g_150 = (((safe_rshift_func_int8_t_s_s(g_177, 6)) & (safe_mul_func_uint16_t_u_u(p_6, ((safe_rshift_func_int16_t_s_u((((((~(safe_sub_func_int64_t_s_s((~((0x6D69B0F209FDCAB0LL > (((((((safe_div_func_uint16_t_u_u(((0UL & g_41[1][0].f0.f1) | l_228), g_2[0])) < p_8) || g_41[1][0].f0.f1) >= 0xB11CDFF8L) , g_59) > p_7.f0.f2) & p_8)) , 0xB8L)), p_6))) , p_7.f0.f1) , g_2[0]) < l_14) | g_191.f1), g_2[4])) >= g_175)))) <= 0xFC51L);
                l_233 = ((((safe_mod_func_int32_t_s_s((safe_mod_func_uint32_t_u_u(0x0298E0AAL, 0xB8471FBBL)), g_176)) ^ ((((p_7 = g_41[1][0]) , 0UL) != p_8) > 0x72CAL)) >= 0x9B65L) ^ g_61.f1);
            }
        }
        g_41[1][0].f0.f3 = (g_166[0][0][1] < (safe_div_func_int16_t_s_s((l_197 == (l_197 <= (l_198 || 0x6CL))), (-1L))));
        if (((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((((l_14 , ((p_7.f0.f1 , 18446744073709551615UL) , (l_198 = (safe_rshift_func_int16_t_s_s(((safe_div_func_int32_t_s_s(p_7.f0.f2, 5UL)) != g_177), l_197))))) & p_6) > g_191.f1) == p_7.f0.f1), 0x73L)) ^ g_166[0][0][0]), g_61.f1)), l_190)) || (-3L)) ^ l_14) & p_6))
        { 
            uint16_t l_248[5];
            int i;
            for (i = 0; i < 5; i++)
                l_248[i] = 65535UL;
            ++l_248[2];
            g_41[1][0] = (g_2[0] , p_7);
        }
        else
        { 
            l_251 = p_6;
        }
    }
    if ((safe_mul_func_int8_t_s_s((l_259 = (((-1L) ^ (l_198 = (safe_div_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(((1UL && l_198) <= 0x54636818AD0E44A6LL), 1)) || l_14), l_198)))) != l_258)), g_166[0][1][0])))
    { 
        int8_t l_262[5][3] = {{0x9EL,0x9EL,0x03L},{0x72L,0x72L,0x47L},{0x9EL,0x9EL,0x03L},{0x72L,0x72L,0x47L},{0x9EL,0x9EL,0x03L}};
        int i, j;
        l_198 &= 0xD2AB77A9L;
        l_262[4][2] = (safe_lshift_func_uint16_t_u_s(1UL, 6));
    }
    else
    { 
        uint32_t l_267 = 7UL;
        for (g_59 = 27; (g_59 > 49); g_59 = safe_add_func_uint8_t_u_u(g_59, 5))
        { 
            for (g_191.f1 = 0; (g_191.f1 < (-26)); --g_191.f1)
            { 
                int32_t l_270 = 1L;
                g_41[1][0].f0.f3 = (-1L);
                l_267++;
                if (l_270)
                    continue;
            }
        }
    }
    g_273++;
    return l_259;
}



static int64_t  func_17(const union U3  p_18, struct S2  p_19)
{ 
    uint32_t l_148 = 0UL;
    int32_t l_149[2];
    uint64_t l_151 = 0UL;
    int i;
    for (i = 0; i < 2; i++)
        l_149[i] = 0x026852E7L;
    g_150 ^= (safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(9L, (safe_rshift_func_int8_t_s_s(((l_149[0] ^= (((safe_mul_func_int16_t_s_s(((!((safe_div_func_uint32_t_u_u(1UL, g_59)) & ((((l_148 = (+(~(p_19.f0.f3 >= g_61.f1)))) , g_41[1][0].f0.f3) <= 4294967288UL) | p_18.f0))) <= 0UL), g_61.f0)) < (-10L)) == p_19.f0.f0)) , p_19.f0.f1), g_59)))), 0xA71DL));
    l_151 = l_148;
    return l_149[0];
}



static const union U3  func_20(struct S1  p_21, uint16_t  p_22)
{ 
    struct S0 l_24 = {7L,0xC82F3C076A5D0C9ALL};
    uint32_t l_46 = 1UL;
    int32_t l_55 = (-7L);
    uint32_t l_60 = 0x04BE07DEL;
    int32_t l_78 = 0L;
    int64_t l_131 = 0x8D3B5AAABC806B18LL;
    const union U3 l_134 = {0x98B4FF7E3BC08C71LL};
lbl_70:
    l_24 = l_24;
    for (p_21.f2 = 0; (p_21.f2 <= 12); p_21.f2++)
    { 
        uint8_t l_35 = 0xE2L;
        int32_t l_58 = 0xE7B049BDL;
        int32_t l_68[4][1][2] = {{{0xEDAB18E1L,0xEDAB18E1L}},{{0xEDAB18E1L,0xEDAB18E1L}},{{0xEDAB18E1L,0xEDAB18E1L}},{{0xEDAB18E1L,0xEDAB18E1L}}};
        const union U3 l_133 = {8UL};
        int i, j, k;
        for (l_24.f0 = 0; (l_24.f0 < 3); l_24.f0 = safe_add_func_uint16_t_u_u(l_24.f0, 6))
        { 
            int64_t l_32 = 6L;
            int32_t l_39 = (-2L);
            if ((((+g_2[0]) <= 0L) , (((safe_div_func_int64_t_s_s((l_32 & (safe_div_func_int8_t_s_s((65535UL > 5L), l_32))), p_21.f3)) < g_2[4]) & l_32)))
            { 
                struct S1 l_38[3] = {{-1L,0x3DL,18446744073709551613UL,0xC132D45AL},{-1L,0x3DL,18446744073709551613UL,0xC132D45AL},{-1L,0x3DL,18446744073709551613UL,0xC132D45AL}};
                int i;
                g_40 = (252UL == (l_35 != (l_39 = (l_32 , (safe_lshift_func_int8_t_s_u((l_38[2] , 3L), g_2[1]))))));
            }
            else
            { 
                g_41[1][0] = g_41[1][0];
                g_41[1][0].f0.f3 &= ((safe_rshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u(((l_46 , ((l_55 = (safe_mul_func_int16_t_s_s(p_21.f3, (p_22 = (safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((9UL != (safe_mul_func_int16_t_s_s(g_41[1][0].f0.f1, 0x3736L))) <= 0x9F0A6C5FL), g_2[1])) ^ p_21.f1), 1)))))) , p_21.f0)) || 0x1872AF4091208AFALL), l_35)), 5)) == 0x4F6EL);
            }
        }
        if (g_2[0])
        { 
            uint32_t l_69 = 18446744073709551615UL;
            l_60 ^= (g_59 |= (((safe_sub_func_int32_t_s_s(((l_58 = p_21.f0) & (0UL < l_35)), (l_35 , l_24.f1))) & p_21.f1) | g_41[1][0].f0.f3));
            if (((l_58 = 0xA6AE6C26CF9C76A8LL) && (((g_61 , g_41[1][0].f0.f2) != g_41[1][0].f0.f0) ^ 9UL)))
            { 
                g_41[1][0].f0.f3 = (safe_rshift_func_uint16_t_u_s(((l_68[1][0][1] ^= ((safe_mod_func_uint8_t_u_u(p_21.f0, (safe_rshift_func_int16_t_s_s((l_58 = g_41[1][0].f0.f3), 7)))) >= 0x6B8AE432L)) <= l_69), 0));
            }
            else
            { 
                if (g_61.f1)
                    goto lbl_70;
                if (g_61.f0)
                    goto lbl_70;
            }
        }
        else
        { 
            uint16_t l_79 = 65535UL;
            for (g_61.f2.f1 = 0; (g_61.f2.f1 < 18); g_61.f2.f1 = safe_add_func_int32_t_s_s(g_61.f2.f1, 8))
            { 
                int8_t l_75 = 9L;
                p_21.f3 = (safe_sub_func_int8_t_s_s((p_22 , (0UL < (l_75 >= (safe_rshift_func_int16_t_s_u((g_61.f1 || l_78), p_22))))), l_79));
            }
            for (p_21.f1 = 0; (p_21.f1 >= 21); p_21.f1 = safe_add_func_int8_t_s_s(p_21.f1, 5))
            { 
                struct S2 l_97 = {{6L,249UL,1UL,0L}};
                g_41[1][0].f0.f3 ^= ((safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((g_41[1][0].f0.f1 , (((l_68[3][0][0] == (safe_sub_func_uint32_t_u_u((safe_div_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s((!(safe_mul_func_int16_t_s_s((l_97 , ((safe_add_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s((safe_sub_func_int32_t_s_s((l_55 = ((safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u((((((l_58 = (l_97.f0.f3 = (((safe_div_func_int8_t_s_s(g_40, g_41[1][0].f0.f2)) , p_21.f1) , p_22))) , l_46) != l_35) ^ g_40) < p_21.f3), p_21.f2)), g_41[1][0].f0.f1)) | p_21.f2)), l_79)), 15)) != 0x2AL), g_41[1][0].f0.f1)) , l_79)), p_21.f3))), g_41[1][0].f0.f0)) , p_21.f0), p_22)), p_21.f3))) && 0UL) , 0xD1L)), p_21.f2)), l_97.f0.f2)), l_79)) , l_97.f0.f1);
                g_41[1][0].f0.f3 = (0xA52B8ED3L | (l_55 <= ((safe_div_func_int16_t_s_s(0x4404L, (safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((g_61 , l_97.f0.f0), 0x69A9L)), 13)), 9)))) >= 0xDE484D6026B9DD53LL)));
                g_41[1][0].f0.f3 = ((((safe_div_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((((((+(safe_lshift_func_int8_t_s_u(3L, (g_40 ^= 1UL)))) >= (--g_59)) , (((g_41[1][0].f0.f0 &= (p_22 == (0x0AEA978AFB31ACB9LL && p_21.f3))) == p_21.f2) < l_79)) != g_2[3]) , p_21.f0), g_2[0])), l_79)) & g_41[1][0].f0.f3) != g_2[0]) >= 0x52A0L);
            }
        }
        for (l_60 = 0; (l_60 <= 8); l_60 = safe_add_func_int32_t_s_s(l_60, 8))
        { 
            if ((safe_lshift_func_uint8_t_u_s(l_131, 0)))
            { 
                struct S1 l_132 = {-7L,0xECL,0xA5442DF1L,0xF9C02EF1L};
                l_132 = g_41[1][0].f0;
                g_41[1][0].f0 = g_41[1][0].f0;
                return l_133;
            }
            else
            { 
                return l_134;
            }
        }
    }
    return l_134;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_40, "g_40", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_41[i][j].f0.f0, "g_41[i][j].f0.f0", print_hash_value);
            transparent_crc(g_41[i][j].f0.f1, "g_41[i][j].f0.f1", print_hash_value);
            transparent_crc(g_41[i][j].f0.f2, "g_41[i][j].f0.f2", print_hash_value);
            transparent_crc(g_41[i][j].f0.f3, "g_41[i][j].f0.f3", print_hash_value);

        }
    }
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_61.f0, "g_61.f0", print_hash_value);
    transparent_crc(g_61.f1, "g_61.f1", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_166[i][j][k], "g_166[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f1, "g_191.f1", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_246, "g_246", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_293.f0.f0, "g_293.f0.f0", print_hash_value);
    transparent_crc(g_293.f0.f1, "g_293.f0.f1", print_hash_value);
    transparent_crc(g_293.f0.f2, "g_293.f0.f2", print_hash_value);
    transparent_crc(g_293.f0.f3, "g_293.f0.f3", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
