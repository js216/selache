// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_51efd266.c --- cctest case csmith_51efd266 (csmith seed 1374671462)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd74e4e71 */
/* @exp_ticks 0xf3f */
/* @sim_err 4.33 */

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

// Options:   -s 1374671462 -o /tmp/csmith_gen_5n_jmgxx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int8_t  f1;
   uint16_t  f2;
   uint32_t  f3;
   int64_t  f4;
   const int8_t  f5;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
   const uint32_t  f1;
};


static int16_t g_31 = 0x1A6EL;
static uint64_t g_33 = 0x6EAB3AE5D5EC7E01LL;
static union U1 g_34[1] = {{5L}};
static uint64_t g_49 = 0xF88485BDF607DBC1LL;
static int32_t g_50 = 1L;
static uint8_t g_64 = 1UL;
static uint32_t g_69 = 5UL;
static struct S0 g_93 = {2L,0x8BL,1UL,0xC03821FDL,4L,0x97L};
static uint16_t g_130 = 0xC141L;
static uint64_t g_153[1] = {4UL};
static int8_t g_161 = (-7L);
static uint64_t g_174[3][3] = {{1UL,1UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{1UL,1UL,1UL}};
static uint64_t g_198[5][4] = {{0x0DD38C2C0AFCBF96LL,1UL,0x303B9D00B73EB7B0LL,1UL},{1UL,0x91E2C180532108D4LL,0x303B9D00B73EB7B0LL,0x303B9D00B73EB7B0LL},{0x0DD38C2C0AFCBF96LL,0x0DD38C2C0AFCBF96LL,1UL,0x303B9D00B73EB7B0LL},{18446744073709551614UL,0x91E2C180532108D4LL,18446744073709551614UL,1UL},{18446744073709551614UL,1UL,1UL,18446744073709551614UL}};
static int32_t g_211[4] = {0L,0L,0L,0L};
static int32_t g_262[1] = {0x1DE2C0B9L};



static union U1  func_1(void);
static uint32_t  func_6(uint16_t  p_7, const uint32_t  p_8, int8_t  p_9, uint32_t  p_10, uint8_t  p_11);
static uint16_t  func_12(uint64_t  p_13, uint64_t  p_14, int8_t  p_15, int64_t  p_16);
static const uint8_t  func_25(int16_t  p_26, uint16_t  p_27, union U1  p_28, int32_t  p_29, const uint32_t  p_30);




static union U1  func_1(void)
{ 
    int64_t l_17[4][4] = {{(-7L),0xAAE4B9A733E34B64LL,(-7L),0L},{0x8BFFBEFA5F9C7104LL,1L,0L,0L},{0xAAE4B9A733E34B64LL,0xAAE4B9A733E34B64LL,0xAAE4B9A733E34B64LL,0L},{0L,(-7L),0xAAE4B9A733E34B64LL,(-7L)}};
    uint16_t l_18 = 0xECF0L;
    int32_t l_32 = 0x89B467BBL;
    int32_t l_133 = (-10L);
    int16_t l_288 = 0L;
    int i, j;
    l_133 = (g_211[0] = (safe_rshift_func_int16_t_s_u((g_34[0].f0 = ((safe_mul_func_uint8_t_u_u((func_6(func_12(l_17[2][1], l_18, (g_93.f0 = (((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((safe_add_func_uint8_t_u_u(func_25(l_17[2][1], (((l_32 = (((g_31 >= 0xBB66EFE0L) , l_17[2][1]) , g_31)) != g_33) != g_33), g_34[0], g_33, g_33), l_133)) , g_93.f5), g_93.f4)), 4)) < g_93.f3) , 8L)), g_93.f4), g_93.f1, g_93.f1, g_93.f5, g_31) , l_288), l_288)) ^ 0x9D24L)), g_31)));
    l_133 |= (safe_lshift_func_uint16_t_u_s(0x6F43L, 2));
    return g_34[0];
}



static uint32_t  func_6(uint16_t  p_7, const uint32_t  p_8, int8_t  p_9, uint32_t  p_10, uint8_t  p_11)
{ 
    uint8_t l_244[5][3] = {{0x59L,0x59L,4UL},{0x59L,0x59L,4UL},{0x59L,0x59L,4UL},{0x59L,0x59L,4UL},{0x59L,0x59L,4UL}};
    int32_t l_257 = 0xF01D182EL;
    int32_t l_260 = 1L;
    int32_t l_261 = 0L;
    int8_t l_263 = 0xD7L;
    int32_t l_264 = (-4L);
    uint16_t l_272 = 65535UL;
    int i, j;
    for (g_33 = 0; (g_33 <= 3); g_33 += 1)
    { 
        int32_t l_245 = (-3L);
        int64_t l_256 = 0xCC8E27A5988CC22BLL;
        struct S0 l_281 = {0x65L,1L,0x656DL,0xFD831AC0L,0x0D4C6C70B2367802LL,1L};
        int32_t l_282 = 0x569C1910L;
        g_211[0] ^= (safe_mod_func_uint16_t_u_u(p_10, (safe_lshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(g_64, (l_244[4][0] ^= (p_10 & ((safe_rshift_func_int8_t_s_u(g_93.f5, 6)) | p_7))))), 15))));
        l_245 &= 0x409A7C3CL;
        g_50 = (g_69 && (l_245 | ((l_245 == g_34[0].f0) && p_7)));
        for (g_93.f1 = 3; (g_93.f1 >= 0); g_93.f1 -= 1)
        { 
            union U1 l_248[1] = {{0xF902L}};
            int32_t l_266 = 0x40E8074CL;
            uint32_t l_269 = 0x0A1EFB26L;
            int32_t l_284[4][3] = {{1L,1L,1L},{(-7L),(-1L),(-7L)},{1L,1L,1L},{(-7L),(-1L),(-7L)}};
            uint64_t l_285 = 0x2672E03B3499E892LL;
            int i, j;
            if (((((safe_add_func_uint32_t_u_u(((l_248[0] , (safe_sub_func_int32_t_s_s(((~(safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((g_198[(g_93.f1 + 1)][g_93.f1] , (p_7 && 0x65L)), g_93.f5)), g_130))) & p_10), 0UL))) | 0x10C82DC3L), l_256)) & p_7) , p_10) < p_10))
            { 
                l_257 ^= g_198[1][3];
                g_50 = (p_10 , (l_256 ^ ((safe_div_func_uint32_t_u_u((p_10 = (((l_257 = l_257) < (4L || p_7)) & 1UL)), l_244[1][2])) , g_153[0])));
            }
            else
            { 
                if (l_245)
                    break;
            }
            for (l_257 = 3; (l_257 >= 0); l_257 -= 1)
            { 
                int32_t l_265 = (-1L);
                int32_t l_267 = 0xAE5B8610L;
                int32_t l_268 = 0x523ACF05L;
                int i;
                ++l_269;
                if (p_7)
                    break;
            }
            if ((l_282 = ((l_272 == 0xAEL) > (((safe_div_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s((g_153[0] < (l_281 , l_248[0].f0)), l_281.f5)), l_269)) == p_7), p_9)) != l_261), 8L)) , 0xE44A6914E3687874LL) & g_198[(g_93.f1 + 1)][g_93.f1]))))
            { 
                int32_t l_283 = (-1L);
                --l_285;
                if (p_10)
                    break;
                if (g_33)
                    continue;
            }
            else
            { 
                return g_153[0];
            }
        }
    }
    return g_50;
}



static uint16_t  func_12(uint64_t  p_13, uint64_t  p_14, int8_t  p_15, int64_t  p_16)
{ 
    int32_t l_142 = 6L;
    uint8_t l_143[2][2] = {{1UL,1UL},{1UL,1UL}};
    uint8_t l_144[2][4][2] = {{{0x00L,0x00L},{0x00L,0x00L},{0x00L,0x00L},{0x00L,0x00L}},{{0x00L,0x00L},{0x00L,0x00L},{0x00L,0x00L},{0x00L,0x00L}}};
    int32_t l_149 = 7L;
    int32_t l_152 = 0x10F9C02EL;
    const struct S0 l_176 = {-9L,5L,65526UL,0x73A985D3L,0x6E4D920E91C3CDCBLL,-3L};
    int32_t l_217 = 0x1B6E25F4L;
    int32_t l_218 = 0x6D705035L;
    int32_t l_219[5][1] = {{0x2E42F910L},{(-1L)},{0x2E42F910L},{(-1L)},{0x2E42F910L}};
    uint32_t l_221 = 0x92905C28L;
    int i, j, k;
    g_50 |= (safe_lshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s(0x4EL, (safe_sub_func_uint64_t_u_u(18446744073709551614UL, 9L)))), (((((safe_sub_func_uint8_t_u_u((l_142 = (p_15 || 1UL)), 0xE7L)) || l_142) >= 0L) == l_143[1][1]) <= p_15)));
    if ((g_50 ^= l_144[0][3][1]))
    { 
        int32_t l_150 = 0xB780BD77L;
        int32_t l_188 = 2L;
        int32_t l_214 = 0x33619917L;
        int32_t l_220 = 0x4C34E27CL;
        for (p_13 = 21; (p_13 == 53); p_13 = safe_add_func_uint8_t_u_u(p_13, 2))
        { 
            int16_t l_151 = 0xEC4AL;
            int32_t l_173 = 1L;
            int32_t l_175 = 4L;
            for (p_15 = 0; (p_15 != (-9)); p_15 = safe_sub_func_uint64_t_u_u(p_15, 9))
            { 
                uint8_t l_156[5] = {0x98L,0x98L,0x98L,0x98L,0x98L};
                int i;
                g_153[0]++;
                l_156[2] = g_130;
                l_175 = (safe_add_func_uint64_t_u_u(((g_161 = (safe_rshift_func_uint16_t_u_u((g_31 & p_15), 10))) , l_144[0][3][1]), ((safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s(((safe_unary_minus_func_int8_t_s((safe_rshift_func_int16_t_s_u((g_174[1][2] = ((((safe_div_func_int8_t_s_s((l_173 = (l_156[0] , p_15)), 247UL)) && l_151) , 0x5FL) >= g_153[0])), l_156[2])))) && g_31), 5)) && l_143[1][1]) , g_93.f3), 4)), 0x15AF14B1L)) < 18446744073709551615UL)));
            }
            return g_93.f0;
        }
        if ((l_176 , (safe_rshift_func_uint16_t_u_s(p_14, ((255UL > l_150) <= p_16)))))
        { 
            uint8_t l_187 = 247UL;
            int32_t l_189 = 1L;
            int32_t l_199 = 0L;
            l_189 = ((safe_lshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((l_176.f4 , (safe_mul_func_uint16_t_u_u(0x1DECL, (g_34[0] , (((safe_div_func_int64_t_s_s(((l_150 = (g_50 & 7UL)) != g_130), l_187)) >= p_15) | 0xFE9CL))))), l_188)), 2)) != l_188);
            g_50 = (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((l_199 = (p_15 = (safe_add_func_int64_t_s_s((0x8C2D907BL <= ((safe_rshift_func_int8_t_s_s((-1L), 6)) != (l_189 = g_93.f4))), (g_198[1][3] = ((0x0D76L == g_50) && g_153[0])))))), (-4L))), 7L));
        }
        else
        { 
            int32_t l_204 = 6L;
            int32_t l_205 = 0x86D9A306L;
            int32_t l_209 = 0x6CC3F753L;
            int32_t l_215[2];
            int64_t l_216 = (-4L);
            int i;
            for (i = 0; i < 2; i++)
                l_215[i] = 3L;
            if ((l_204 = (((((safe_mod_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((0x118DL > p_15) <= p_16), (g_34[0] , (-8L)))), 0xE1L)) || p_16) , g_153[0]) <= p_13) ^ p_14)))
            { 
                l_205 = p_16;
                return g_130;
            }
            else
            { 
                uint16_t l_206 = 5UL;
                int32_t l_210 = 6L;
                int32_t l_212 = 0x80319007L;
                int32_t l_213[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_213[i][j] = 1L;
                }
                l_206++;
                l_209 = (l_205 |= 9L);
                l_221++;
            }
            return l_188;
        }
    }
    else
    { 
        l_217 = (p_13 , 0L);
        return l_217;
    }
    g_211[3] ^= (((((safe_sub_func_int64_t_s_s((g_93.f4 = ((safe_lshift_func_uint16_t_u_s(p_16, 8)) && ((safe_mul_func_int16_t_s_s((0xC7E9381029D39CA9LL ^ g_93.f1), (safe_div_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(p_14, 9)), g_31)))) <= g_93.f4))), g_69)) || 1UL) || p_14) ^ p_15) == l_143[1][1]);
    return p_14;
}



static const uint8_t  func_25(int16_t  p_26, uint16_t  p_27, union U1  p_28, int32_t  p_29, const uint32_t  p_30)
{ 
    int32_t l_45 = 0xAEE51190L;
    struct S0 l_48 = {1L,9L,0x19ACL,0xE69A4575L,1L,0x77L};
    if ((safe_rshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((0x1EL && ((safe_mul_func_int16_t_s_s((((g_50 |= (g_49 = (((safe_lshift_func_int16_t_s_u((l_45 || (((safe_mod_func_int64_t_s_s((g_31 , 0x9B8A514227F44FB6LL), 0x146DF80008586989LL)) , l_45) < l_45)), l_45)) , l_48) , p_26))) || p_27) ^ 0x257DE97EL), p_28.f0)) | 0x538FD232L)) < g_34[0].f0), p_28.f0)), g_31)), 3)))
    { 
        uint64_t l_53 = 0x5DF961DFA23986B2LL;
        uint32_t l_61[2];
        struct S0 l_115 = {0x4DL,0x62L,0xBC6EL,18446744073709551615UL,0x2905013582EBD285LL,0x6EL};
        int i;
        for (i = 0; i < 2; i++)
            l_61[i] = 9UL;
        if ((g_31 >= ((p_29 != ((safe_rshift_func_uint8_t_u_s(l_53, 1)) > (p_27 & 0xA44BF8E16D714E28LL))) || g_33)))
        { 
            int32_t l_54[2][1][3] = {{{(-1L),(-1L),(-1L)}},{{0x7F6F8F64L,0x7F6F8F64L,0x7F6F8F64L}}};
            int i, j, k;
            for (l_48.f1 = 0; (l_48.f1 <= 0); l_48.f1 += 1)
            { 
                if (p_26)
                    break;
            }
            for (l_48.f4 = 0; l_48.f4 < 2; l_48.f4 += 1)
            {
                for (p_26 = 0; p_26 < 1; p_26 += 1)
                {
                    for (g_33 = 0; g_33 < 3; g_33 += 1)
                    {
                        l_54[l_48.f4][p_26][g_33] = 0x5AAE70C3L;
                    }
                }
            }
        }
        else
        { 
            int32_t l_59 = 0x505CE505L;
            int32_t l_60 = 0x2FAF7223L;
            l_60 ^= (((p_29 , (safe_sub_func_int32_t_s_s(((safe_add_func_uint8_t_u_u((g_31 != 65529UL), (((p_29 < g_49) <= p_27) || l_59))) < g_50), g_34[0].f0))) == 0x56F60D197A07E09FLL) || 0L);
        }
        for (p_29 = 1; (p_29 >= 0); p_29 -= 1)
        { 
            int32_t l_89[3];
            int32_t l_90[5] = {0x225DEAEDL,0x225DEAEDL,0x225DEAEDL,0x225DEAEDL,0x225DEAEDL};
            int i;
            for (i = 0; i < 3; i++)
                l_89[i] = 0x7D18C36EL;
            if ((g_69 &= (((safe_mul_func_uint16_t_u_u((g_64 = (0x0EE4L & 0x0110L)), l_61[p_29])) || ((safe_div_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u(0x84L, l_48.f4)) == l_61[p_29]), g_50)) >= g_50)) != 0xEF2A96A4L)))
            { 
                int64_t l_72 = 0xAC15C258348F9E47LL;
                int32_t l_88 = 0xDC054819L;
                l_45 = ((((safe_add_func_int64_t_s_s((0x5D62L | (l_72 && (safe_lshift_func_int16_t_s_u(l_48.f5, (safe_mul_func_uint8_t_u_u((0xEF9AD357L || 0x6E08938CL), p_27)))))), g_49)) , g_31) == 0x8DL) | g_34[0].f0);
                l_90[1] = ((((safe_div_func_uint64_t_u_u((~(((safe_div_func_uint64_t_u_u(l_61[p_29], (l_89[0] = (safe_sub_func_uint8_t_u_u(((l_88 = (safe_sub_func_int16_t_s_s(g_50, (safe_sub_func_int32_t_s_s(p_27, (5UL > 0UL)))))) || p_27), p_26))))) ^ l_53) & 0x1CF7F8006A5961B9LL)), 0xE731193F73952146LL)) && 0x5086L) == 0x82068EE181CB01B0LL) != p_26);
                return g_34[0].f0;
            }
            else
            { 
                int32_t l_114 = 0L;
                int i;
                g_50 = (((p_30 , (((safe_sub_func_int16_t_s_s(p_30, ((g_93 , (safe_mul_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s(g_64, g_93.f0)) || 0x6313C76AL), l_90[1]))) == 0UL))) , p_28.f0) , 4294967289UL)) , 6UL) == g_34[0].f0);
                l_45 = ((l_61[p_29]--) < ((safe_mul_func_uint16_t_u_u(((1L || ((g_93.f2--) ^ (safe_sub_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(p_27, (safe_sub_func_int32_t_s_s((safe_mod_func_int32_t_s_s(g_93.f0, (safe_rshift_func_uint8_t_u_s(l_114, 2)))), p_27)))) || 0x4041L), l_53)))) & g_93.f4), l_53)) | g_64));
            }
            if ((l_115 , ((safe_lshift_func_int16_t_s_s(2L, 7)) >= p_28.f0)))
            { 
                l_45 = l_48.f3;
            }
            else
            { 
                int i;
                l_45 = (((safe_sub_func_uint32_t_u_u(g_93.f3, g_93.f4)) == (safe_div_func_uint32_t_u_u(0x4A6A36E0L, (l_61[p_29] = (safe_lshift_func_int8_t_s_u((0x7E28L == 0xDE64L), 3)))))) == g_93.f4);
                l_45 = (safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s(p_27, (safe_lshift_func_int8_t_s_u(6L, (((g_31 || g_64) == l_53) ^ p_29))))), 3));
            }
        }
        g_50 = p_27;
    }
    else
    { 
        --g_130;
    }
    return g_93.f5;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_34[i].f0, "g_34[i].f0", print_hash_value);

    }
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_93.f1, "g_93.f1", print_hash_value);
    transparent_crc(g_93.f2, "g_93.f2", print_hash_value);
    transparent_crc(g_93.f3, "g_93.f3", print_hash_value);
    transparent_crc(g_93.f4, "g_93.f4", print_hash_value);
    transparent_crc(g_93.f5, "g_93.f5", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_153[i], "g_153[i]", print_hash_value);

    }
    transparent_crc(g_161, "g_161", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_174[i][j], "g_174[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_198[i][j], "g_198[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_211[i], "g_211[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_262[i], "g_262[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
