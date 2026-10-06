// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a800986b.c --- cctest case csmith_a800986b (csmith seed 2818611307)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdfddfdc1 */
/* @exp_ticks 0xdc8 */
/* @sim_err 10.37 */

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

// Options:   -s 2818611307 -o /tmp/csmith_gen_zv4zfjzx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   const uint32_t  f1;
   uint64_t  f2;
   uint32_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
   int32_t  f1;
};

union U2 {
   struct S0  f0;
   uint16_t  f1;
   const int32_t  f2;
};


static uint32_t g_9 = 0xA2282D56L;
static const union U2 g_15 = {{0xA07B3049L,0xD20B50F6L,0x34C266D8FF8CD3BELL,8UL,0xC5L}};
static int16_t g_21 = (-1L);
static uint8_t g_54 = 0x29L;
static int32_t g_63 = 0x0048F203L;
static uint8_t g_72 = 255UL;
static int64_t g_83 = 0x9668BEEE5F813544LL;
static int16_t g_102 = (-3L);
static uint64_t g_117 = 1UL;
static int32_t g_154 = 0x0A552AD8L;
static int64_t g_155 = 1L;
static int16_t g_156 = 1L;
static uint16_t g_214 = 1UL;
static int32_t g_217 = 9L;
static uint16_t g_218 = 0xF5B3L;



static uint64_t  func_1(void);
static uint32_t  func_3(const uint32_t  p_4, int16_t  p_5, int32_t  p_6, uint64_t  p_7, int64_t  p_8);
static uint32_t  func_11(const union U2  p_12, int32_t  p_13, struct S0  p_14);
static uint32_t  func_31(union U2  p_32, uint16_t  p_33, int32_t  p_34, union U1  p_35);




static uint64_t  func_1(void)
{ 
    const uint64_t l_2[4] = {1UL,1UL,1UL,1UL};
    int32_t l_10 = 0x09B2B534L;
    struct S0 l_16[5][3][5] = {{{{0x4AAFBEBFL,18446744073709551606UL,0xD95FF79FACD4A797LL,0UL,255UL},{0x51AAF191L,0x5C588CB5L,18446744073709551606UL,1UL,252UL},{1L,0xFB18BA70L,0x1EE3199F2DC870AFLL,0x3FA9A180L,0x52L},{0x395830AFL,1UL,0UL,0xB59A67E9L,0UL},{0x395830AFL,1UL,0UL,0xB59A67E9L,0UL}},{{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L},{0xF9DA9788L,0x3E6FCB75L,0xC9E433C58D4CCF97LL,0x265D2828L,0x60L},{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L},{0x34D7F484L,18446744073709551608UL,0xD97811D020A50D0CLL,0x47CEE57CL,1UL},{0xF9DA9788L,0x3E6FCB75L,0xC9E433C58D4CCF97LL,0x265D2828L,0x60L}},{{0x395830AFL,1UL,0UL,0xB59A67E9L,0UL},{-1L,1UL,0x2551AD04870E7C4BLL,0UL,255UL},{0xE719BA7CL,0x387DD7D5L,1UL,4294967294UL,0UL},{0x395830AFL,1UL,0UL,0xB59A67E9L,0UL},{0xE719BA7CL,0x387DD7D5L,1UL,4294967294UL,0UL}}},{{{-5L,0xD33D2AFDL,0xF34FFDEABFD090D7LL,0x0F958483L,1UL},{-5L,0xD33D2AFDL,0xF34FFDEABFD090D7LL,0x0F958483L,1UL},{0x5C71DA89L,18446744073709551609UL,0UL,0UL,8UL},{0xF9DA9788L,0x3E6FCB75L,0xC9E433C58D4CCF97LL,0x265D2828L,0x60L},{-1L,1UL,18446744073709551615UL,0xFADBACD6L,1UL}},{{0x6F444694L,0x86CAE8EFL,18446744073709551611UL,4294967295UL,247UL},{0x4AAFBEBFL,18446744073709551606UL,0xD95FF79FACD4A797LL,0UL,255UL},{0xE719BA7CL,0x387DD7D5L,1UL,4294967294UL,0UL},{0xE719BA7CL,0x387DD7D5L,1UL,4294967294UL,0UL},{0x4AAFBEBFL,18446744073709551606UL,0xD95FF79FACD4A797LL,0UL,255UL}},{{-1L,1UL,18446744073709551615UL,0xFADBACD6L,1UL},{0xBE18A167L,0UL,18446744073709551610UL,0x536C745DL,4UL},{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L},{-1L,1UL,18446744073709551615UL,0xFADBACD6L,1UL},{0x34D7F484L,18446744073709551608UL,0xD97811D020A50D0CLL,0x47CEE57CL,1UL}}},{{{0x51AAF191L,0x5C588CB5L,18446744073709551606UL,1UL,252UL},{0x4AAFBEBFL,18446744073709551606UL,0xD95FF79FACD4A797LL,0UL,255UL},{1L,0xFB18BA70L,0x1EE3199F2DC870AFLL,0x3FA9A180L,0x52L},{0x4AAFBEBFL,18446744073709551606UL,0xD95FF79FACD4A797LL,0UL,255UL},{0x51AAF191L,0x5C588CB5L,18446744073709551606UL,1UL,252UL}},{{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L},{-5L,0xD33D2AFDL,0xF34FFDEABFD090D7LL,0x0F958483L,1UL},{0xBE18A167L,0UL,18446744073709551610UL,0x536C745DL,4UL},{0x34D7F484L,18446744073709551608UL,0xD97811D020A50D0CLL,0x47CEE57CL,1UL},{-5L,0xD33D2AFDL,0xF34FFDEABFD090D7LL,0x0F958483L,1UL}},{{0x51AAF191L,0x5C588CB5L,18446744073709551606UL,1UL,252UL},{-1L,1UL,0x2551AD04870E7C4BLL,0UL,255UL},{1L,0xFB18BA70L,0x1EE3199F2DC870AFLL,0x3FA9A180L,0x52L},{-1L,1UL,0x2551AD04870E7C4BLL,0UL,255UL},{0L,18446744073709551615UL,0x2329B61F2865603BLL,0x4E3176A9L,1UL}}},{{{0x34D7F484L,18446744073709551608UL,0xD97811D020A50D0CLL,0x47CEE57CL,1UL},{0xBE18A167L,0UL,18446744073709551610UL,0x536C745DL,4UL},{-5L,0xD33D2AFDL,0xF34FFDEABFD090D7LL,0x0F958483L,1UL},{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L},{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L}},{{-1L,0x0032DC71L,0x37DEF5F9BA4AEFC5LL,4294967293UL,1UL},{-1L,1UL,0x2551AD04870E7C4BLL,0UL,255UL},{-1L,0x0032DC71L,0x37DEF5F9BA4AEFC5LL,4294967293UL,1UL},{0L,18446744073709551615UL,0x2329B61F2865603BLL,0x4E3176A9L,1UL},{-1L,1UL,0x2551AD04870E7C4BLL,0UL,255UL}},{{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L},{0x5C71DA89L,18446744073709551609UL,0UL,0UL,8UL},{5L,0x39FCB6EAL,0x182467468E576DBDLL,0UL,0xC6L},{0x9177C83BL,8UL,0x0DD333F0D229656DLL,8UL,0xA0L},{5L,0x39FCB6EAL,0x182467468E576DBDLL,0UL,0xC6L}}},{{{0x6F444694L,0x86CAE8EFL,18446744073709551611UL,4294967295UL,247UL},{0x6F444694L,0x86CAE8EFL,18446744073709551611UL,4294967295UL,247UL},{0x395830AFL,1UL,0UL,0xB59A67E9L,0UL},{-1L,1UL,0x2551AD04870E7C4BLL,0UL,255UL},{0xE719BA7CL,0x387DD7D5L,1UL,4294967294UL,0UL}},{{1L,18446744073709551615UL,0x65F5C9B8DB370CC3LL,0x1A078351L,255UL},{0x34D7F484L,18446744073709551608UL,0xD97811D020A50D0CLL,0x47CEE57CL,1UL},{5L,0x39FCB6EAL,0x182467468E576DBDLL,0UL,0xC6L},{5L,0x39FCB6EAL,0x182467468E576DBDLL,0UL,0xC6L},{0x34D7F484L,18446744073709551608UL,0xD97811D020A50D0CLL,0x47CEE57CL,1UL}},{{0xE719BA7CL,0x387DD7D5L,1UL,4294967294UL,0UL},{1L,0xFB18BA70L,0x1EE3199F2DC870AFLL,0x3FA9A180L,0x52L},{-1L,0x0032DC71L,0x37DEF5F9BA4AEFC5LL,4294967293UL,1UL},{0xE719BA7CL,0x387DD7D5L,1UL,4294967294UL,0UL},{0L,18446744073709551615UL,0x2329B61F2865603BLL,0x4E3176A9L,1UL}}}};
    int32_t l_148 = 1L;
    int32_t l_222[3];
    uint64_t l_237 = 0xD763C7C4FD43417BLL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_222[i] = 0L;
    g_217 = (l_222[0] ^= ((l_2[0] , (func_3(l_2[0], (l_10 = g_9), (l_148 &= (func_11(g_15, g_15.f0.f3, l_16[2][2][4]) && g_63)), g_15.f0.f3, g_15.f0.f2) == (-8L))) | l_16[2][2][4].f1));
    for (g_83 = 2; (g_83 >= 0); g_83 -= 1)
    { 
        int32_t l_238 = 0x6C6B0B35L;
        int i;
        g_217 = (l_238 ^= (safe_div_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(l_222[g_83], ((safe_rshift_func_uint16_t_u_u((g_214 = ((((safe_lshift_func_int16_t_s_u(((-10L) | ((safe_mod_func_int32_t_s_s((safe_div_func_int32_t_s_s(0x1BA76370L, g_156)), g_15.f1)) < (-5L))), l_222[g_83])) & l_237) != 0x2BDAL) > 18446744073709551612UL)), 13)) == g_9))), l_222[g_83])));
    }
    return l_222[0];
}



static uint32_t  func_3(const uint32_t  p_4, int16_t  p_5, int32_t  p_6, uint64_t  p_7, int64_t  p_8)
{ 
    uint64_t l_149 = 1UL;
    int64_t l_152[2][3][3] = {{{0x0E6345F6C1FB7A57LL,0x0E6345F6C1FB7A57LL,(-1L)},{0x8CBBD65683EFAFE7LL,0x8CBBD65683EFAFE7LL,0x02E9BE69E52E5D3DLL},{0x0E6345F6C1FB7A57LL,0x0E6345F6C1FB7A57LL,(-1L)}},{{0x8CBBD65683EFAFE7LL,0x8CBBD65683EFAFE7LL,0x02E9BE69E52E5D3DLL},{0x0E6345F6C1FB7A57LL,0x0E6345F6C1FB7A57LL,(-1L)},{0x8CBBD65683EFAFE7LL,0x8CBBD65683EFAFE7LL,0x02E9BE69E52E5D3DLL}}};
    int32_t l_153 = 0x43B0378AL;
    int32_t l_171 = 0L;
    int i, j, k;
    l_149--;
    for (g_102 = 0; (g_102 <= 1); g_102 += 1)
    { 
        uint32_t l_157 = 0UL;
        int32_t l_170 = 0x88FCDEF6L;
        int32_t l_192[1];
        int32_t l_193 = 0xD48F0382L;
        int i;
        for (i = 0; i < 1; i++)
            l_192[i] = 0x8C7CC787L;
        ++l_157;
        l_171 = (l_170 &= ((((l_153 &= 0L) , p_4) < (safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((((safe_mod_func_uint8_t_u_u((((((safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(l_149, g_15.f2)) < (-5L)), p_7)) | p_7) || p_7) , p_5) , 0x75L), (-10L))) , 0x122344D1L) , g_155) , g_154), 14)), 5))) == 0x30CC3C0569548CA7LL));
        l_193 = (((~(((safe_sub_func_int8_t_s_s((l_192[0] = (~((safe_mod_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((!p_5), g_15.f1)), ((((safe_mul_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(((g_54 != (safe_rshift_func_int16_t_s_s((~((((l_170 = ((safe_mod_func_uint64_t_u_u((((l_153 | p_7) != 6UL) , 0xDF5B9D5BC0B0C837LL), 18446744073709551615UL)) > (-8L))) < p_8) >= 0x772C455DL) || p_4)), 7))) == 0xED09C0B3F9B22F94LL), g_15.f0.f2)) , g_54), (-1L))) >= g_63) || g_63) != p_6))), p_7)) ^ g_15.f2))), p_4)) && l_192[0]) , p_4)) == 4L) | g_154);
        for (p_6 = 0; (p_6 <= 1); p_6 += 1)
        { 
            int16_t l_204[3][3][1] = {{{0xD338L},{0x6BB7L},{0xD338L}},{{0x6BB7L},{0xD338L},{0x6BB7L}},{{0xD338L},{0x6BB7L},{0xD338L}}};
            int32_t l_213[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_213[i] = 0x2D8A0161L;
            l_204[0][0][0] = ((65531UL < (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(0x03L, ((safe_lshift_func_uint16_t_u_s(((l_171 = ((safe_lshift_func_uint8_t_u_s(p_7, 4)) , 250UL)) || g_63), 14)) < p_7))), l_149)), l_153))) >= (-1L));
            if ((l_153 = (safe_add_func_uint16_t_u_u(65527UL, (((0x4FC6649FB2015798LL >= ((((g_15.f0.f1 == ((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u((l_213[0] , p_4), p_6)) | p_4), 5)), (-1L))) < 0xB1L)) , l_213[0]) && g_117) != g_117)) >= g_117) == 0xD5L)))))
            { 
                l_192[0] &= (-1L);
            }
            else
            { 
                --g_214;
                if (g_63)
                    break;
                g_218++;
            }
            l_153 = g_15.f0.f1;
            for (g_155 = 1; (g_155 >= 0); g_155 -= 1)
            { 
                int32_t l_221 = 5L;
                int i, j, k;
                l_221 = l_152[g_155][(g_155 + 1)][g_102];
            }
        }
    }
    return g_15.f0.f4;
}



static uint32_t  func_11(const union U2  p_12, int32_t  p_13, struct S0  p_14)
{ 
    uint32_t l_22 = 0xA059E615L;
    int32_t l_30[5] = {0L,0L,0L,0L,0L};
    int32_t l_133[3];
    int i;
    for (i = 0; i < 3; i++)
        l_133[i] = (-9L);
    for (p_13 = 8; (p_13 == 14); p_13++)
    { 
        union U2 l_36 = {{0L,0x3F04BF7AL,0xC6106A4789C297E1LL,0x52F54C42L,0x97L}};
        union U1 l_45 = {0x6FL};
        int16_t l_119 = (-1L);
        int32_t l_120 = 0x1BFE60E4L;
        if ((safe_mod_func_uint16_t_u_u((++l_22), (((safe_mod_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((((+(l_30[1] < func_31(l_36, (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_u(5L, 7)) & ((safe_rshift_func_int8_t_s_s((1L > 0xF511L), l_30[1])) & 246UL)) < g_15.f2), 8)), 4)), p_12.f1, l_45))) & 4294967286UL) == l_30[3]) <= g_15.f2), p_12.f2)) >= p_14.f3), 0x19L)) < 0x35L) , g_15.f2))))
        { 
            uint64_t l_103 = 8UL;
            int32_t l_118 = (-5L);
            for (l_36.f0.f0 = (-16); (l_36.f0.f0 == 19); l_36.f0.f0 = safe_add_func_uint32_t_u_u(l_36.f0.f0, 9))
            { 
                int64_t l_104 = 0x750ADD41A25E917ALL;
                g_63 = (~(((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((l_103 = ((safe_lshift_func_uint16_t_u_s(((~p_14.f3) < (safe_lshift_func_int16_t_s_s((g_102 &= (safe_add_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((-5L), (l_30[1] = (g_21 |= ((safe_mul_func_uint8_t_u_u((g_15.f2 < 65530UL), l_30[0])) < g_15.f2))))), 0xA1L))), p_12.f0.f2))), g_15.f0.f0)) & g_54)) && l_103), 255UL)), 7)) == l_104) > g_15.f2));
                l_120 = (((safe_sub_func_uint8_t_u_u(((((((safe_div_func_int64_t_s_s(2L, (safe_rshift_func_uint8_t_u_u(((l_118 = (g_117 |= (((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u((g_102 < 1L), 9)) & (safe_mul_func_int16_t_s_s(0x3AA9L, g_15.f1))) ^ g_63), g_21)) , g_72) || 4UL))) >= l_119), p_12.f0.f1)))) || l_30[1]) > 6L) ^ p_12.f0.f0) && 4L) < l_36.f0.f2), 0x90L)) & p_14.f0) || g_15.f2);
            }
        }
        else
        { 
            g_63 = (safe_div_func_int64_t_s_s((g_15 , ((l_30[1] = l_36.f0.f0) != (-1L))), g_15.f1));
            if (g_117)
            { 
                union U1 l_132 = {0xB1L};
                int32_t l_134 = 0L;
                l_134 ^= (0UL ^ ((safe_lshift_func_uint8_t_u_s(((l_133[1] = (((safe_mod_func_int64_t_s_s((l_30[1] |= p_13), (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((!((((((((l_132 , ((p_14.f4 || 1L) | g_9)) & 0x6653L) <= 0xF2L) >= p_14.f4) | p_12.f0.f2) < p_12.f0.f4) > 0UL) | (-9L))), 0x60D9L)), 1)))) < g_15.f0.f0) ^ p_14.f1)) , 247UL), 2)) <= 0x04275F2EL));
            }
            else
            { 
                return g_15.f0.f0;
            }
        }
    }
    l_133[1] = (p_12.f0.f1 <= (safe_sub_func_int8_t_s_s(0L, (g_72 = (!(safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(1L, (!((~(0x3FB69F9E04B2EDB8LL ^ l_30[1])) == p_14.f2)))), p_12.f2)), g_15.f0.f4)), p_14.f2)))))));
    return p_12.f0.f3;
}



static uint32_t  func_31(union U2  p_32, uint16_t  p_33, int32_t  p_34, union U1  p_35)
{ 
    const int32_t l_62 = 1L;
    uint64_t l_70[4] = {0x4DD3EA5DEB7CA390LL,0x4DD3EA5DEB7CA390LL,0x4DD3EA5DEB7CA390LL,0x4DD3EA5DEB7CA390LL};
    int32_t l_79[5] = {0x9CFB06A0L,0x9CFB06A0L,0x9CFB06A0L,0x9CFB06A0L,0x9CFB06A0L};
    uint8_t l_82 = 0xEAL;
    int i;
    for (p_34 = 0; (p_34 >= 23); p_34 = safe_add_func_uint16_t_u_u(p_34, 7))
    { 
        int32_t l_61 = (-7L);
        for (p_32.f0.f0 = 3; (p_32.f0.f0 == (-2)); p_32.f0.f0 = safe_sub_func_int32_t_s_s(p_32.f0.f0, 5))
        { 
            for (p_35.f1 = 10; (p_35.f1 >= (-2)); p_35.f1 = safe_sub_func_uint64_t_u_u(p_35.f1, 9))
            { 
                l_61 = (safe_sub_func_uint8_t_u_u(((g_54 = g_15.f0.f1) < (safe_add_func_uint8_t_u_u(0xD4L, (((safe_mul_func_uint16_t_u_u(((g_63 = (safe_mul_func_int8_t_s_s((l_61 , p_32.f0.f3), l_62))) == 9UL), 65530UL)) >= g_21) <= p_32.f0.f4)))), l_61));
            }
        }
        if (((safe_unary_minus_func_uint16_t_u(g_21)) , ((l_61 , (((~(l_62 < (safe_mod_func_uint16_t_u_u(((safe_add_func_int64_t_s_s(g_63, 0x84A18462423037FFLL)) ^ p_32.f0.f3), 0xBF81L)))) < p_35.f0) || 0xBAL)) || g_15.f0.f1)))
        { 
            for (p_32.f0.f2 = 0; (p_32.f0.f2 <= 3); p_32.f0.f2 += 1)
            { 
                int i;
                return l_70[p_32.f0.f2];
            }
        }
        else
        { 
            int16_t l_71 = 0x9272L;
            --g_72;
        }
        for (g_21 = 2; (g_21 != 2); g_21 = safe_add_func_int16_t_s_s(g_21, 6))
        { 
            return g_9;
        }
    }
    g_83 = ((((safe_add_func_int32_t_s_s((g_63 = l_70[3]), ((l_79[4] = 0x8C7375A6L) < (1UL ^ (((((((((safe_sub_func_int32_t_s_s(p_35.f0, p_32.f0.f3)) > 1UL) , l_82) ^ p_33) ^ p_32.f1) || p_32.f0.f1) & l_62) >= p_32.f0.f4) ^ l_62))))) && 0x7498DD06L) && l_82) || p_33);
    return g_21;
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_15.f0.f0, "g_15.f0.f0", print_hash_value);
    transparent_crc(g_15.f0.f1, "g_15.f0.f1", print_hash_value);
    transparent_crc(g_15.f0.f2, "g_15.f0.f2", print_hash_value);
    transparent_crc(g_15.f0.f3, "g_15.f0.f3", print_hash_value);
    transparent_crc(g_15.f0.f4, "g_15.f0.f4", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    transparent_crc(g_15.f2, "g_15.f2", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
