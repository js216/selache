// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_83eab21f.c --- cctest case csmith_83eab21f (csmith seed 2213196319)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x826292a5 */
/* @exp_ticks 0xc8f */
/* @sim_err 9.92 */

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

// Options:   -s 2213196319 -o /tmp/csmith_gen_l22iq9ma/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int32_t  f1;
   int8_t  f2;
   uint32_t  f3;
   const uint32_t  f4;
};
#pragma pack(pop)

struct S1 {
   const uint16_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};

union U2 {
   int32_t  f0;
   uint16_t  f1;
};

union U3 {
   int32_t  f0;
   const int32_t  f1;
   uint8_t  f2;
   int8_t  f3;
};


static uint64_t g_3 = 18446744073709551609UL;
static int32_t g_31 = 0xC089CED6L;
static uint8_t g_33 = 255UL;
static union U2 g_36 = {9L};
static uint16_t g_63 = 0UL;
static struct S0 g_74 = {0xEA5F7267L,-3L,-1L,18446744073709551609UL,0x219042FBL};
static int64_t g_123[4][3] = {{0x76D89E43F1B082D8LL,1L,0x76D89E43F1B082D8LL},{0x76D89E43F1B082D8LL,1L,0x76D89E43F1B082D8LL},{0x76D89E43F1B082D8LL,1L,0x76D89E43F1B082D8LL},{0x76D89E43F1B082D8LL,1L,0x76D89E43F1B082D8LL}};
static uint32_t g_124 = 0xEBE0C2A5L;
static int64_t g_137 = (-6L);
static union U3 g_189 = {0x5A9F7A42L};
static uint16_t g_194 = 0xA2BAL;
static uint32_t g_212 = 18446744073709551609UL;
static struct S1 g_224 = {0x07F6L,0x7EL,0x95C4C269L};
static uint32_t g_244 = 0x98823A16L;
static uint32_t g_245[2][4][1] = {{{0x5288B184L},{2UL},{0x5288B184L},{2UL}},{{0x5288B184L},{2UL},{0x5288B184L},{2UL}}};
static int8_t g_280 = 1L;
static int64_t g_281 = 0xB9247CF0FDF59F02LL;
static uint32_t g_282 = 4294967295UL;
static uint32_t g_303 = 0x842567D4L;
static uint16_t g_311 = 1UL;



static uint8_t  func_1(void);
static uint8_t  func_11(union U2  p_12, struct S0  p_13, uint32_t  p_14, int16_t  p_15);
static union U2  func_16(int32_t  p_17);
static int32_t  func_18(uint16_t  p_19, int16_t  p_20);




static uint8_t  func_1(void)
{ 
    int8_t l_2[3];
    union U3 l_250 = {8L};
    int32_t l_257 = 0xD6969EBCL;
    int32_t l_324 = 0x6B0659AAL;
    int i;
    for (i = 0; i < 3; i++)
        l_2[i] = 0x81L;
    --g_3;
    for (g_3 = (-20); (g_3 > 14); g_3 = safe_add_func_uint16_t_u_u(g_3, 8))
    { 
        uint32_t l_28 = 0x50730467L;
        int32_t l_226 = (-1L);
        int16_t l_235 = (-4L);
        uint32_t l_242 = 0x68063154L;
        int32_t l_304 = 1L;
        uint16_t l_306[4][4][5] = {{{0x62B4L,65526UL,0xFC91L,0x16B7L,65526UL},{65534UL,0xAAD5L,0x5C51L,0xD506L,0xAAD5L},{0x8D7FL,0x582EL,0xFC91L,0xFC91L,0x582EL},{65534UL,0xDB09L,1UL,0xD506L,0xDB09L}},{{0x62B4L,0x582EL,0x95F9L,0x16B7L,0x582EL},{0UL,1UL,0x7930L,0x7930L,1UL},{0x3C04L,0xAD78L,0xC6DAL,65526UL,0xAD78L},{0x46F3L,1UL,0xAAD5L,0xDB09L,1UL}},{{0xBCE7L,0xD333L,0xC6DAL,0xC6DAL,0xD333L},{0x46F3L,65535UL,0x7930L,0xDB09L,65535UL},{0x3C04L,0xD333L,0x582EL,65526UL,0xD333L},{0xDE64L,1UL,0x7930L,0x7930L,1UL}},{{0x3C04L,0xAD78L,0xC6DAL,65526UL,0xAD78L},{0x46F3L,1UL,0xAAD5L,0xDB09L,1UL},{0xBCE7L,0xD333L,0xC6DAL,0xC6DAL,0xD333L},{0x46F3L,65535UL,0x7930L,0xDB09L,65535UL}}};
        int i, j, k;
    }
    return g_3;
}



static uint8_t  func_11(union U2  p_12, struct S0  p_13, uint32_t  p_14, int16_t  p_15)
{ 
    int8_t l_157 = 0x5EL;
    int32_t l_161 = 0L;
    struct S0 l_183 = {0UL,0x1D825807L,0xEDL,0x8DE09C51L,0x98162409L};
    int64_t l_207 = 5L;
    for (g_31 = 27; (g_31 < 23); g_31--)
    { 
        uint32_t l_154 = 18446744073709551612UL;
        int32_t l_172 = 0x659199FBL;
        if ((l_154 ^= g_74.f0))
        { 
            for (p_15 = 27; (p_15 != 11); p_15--)
            { 
                struct S1 l_160 = {0xBDB5L,1UL,0xBF33FD12L};
                int32_t l_162 = 1L;
                int32_t l_171 = 0xE6C0B010L;
                l_172 = ((l_157 &= p_12.f1) != ((safe_mul_func_uint8_t_u_u((((l_160 , ((l_162 = l_161) ^ (safe_sub_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((((l_171 = p_12.f0) <= p_15) , 0UL) ^ 0x3A2CL), 3UL)), 11)), 1UL)), p_14)))) <= l_161) ^ g_137), 0xB0L)) == p_13.f3));
            }
        }
        else
        { 
            int64_t l_180 = 1L;
            int64_t l_186 = 1L;
            for (p_15 = 0; (p_15 <= 22); ++p_15)
            { 
                int32_t l_179[2][4][3] = {{{0x142C5C11L,0x142C5C11L,0x1B0A344DL},{0x41242F1DL,(-1L),0xA0644EA3L},{(-4L),0x142C5C11L,(-4L)},{(-4L),0x41242F1DL,0x142C5C11L}},{{0x41242F1DL,(-4L),(-4L)},{0x142C5C11L,(-4L),0xA0644EA3L},{(-1L),0x41242F1DL,0x1B0A344DL},{0x142C5C11L,0x142C5C11L,0x1B0A344DL}}};
                int i, j, k;
                l_179[1][0][0] = (((safe_rshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((l_180 = (l_179[1][1][0] , (g_36 , g_137))), (((safe_lshift_func_uint16_t_u_s((((l_183 , (-5L)) < 4L) <= g_74.f2), 10)) > p_13.f1) != g_74.f0))), 2)) , g_74.f3) > g_123[1][1]);
            }
            for (g_74.f2 = 0; (g_74.f2 >= (-21)); g_74.f2--)
            { 
                p_12.f0 = l_186;
                if (p_14)
                    break;
            }
        }
        if (p_12.f0)
            break;
        g_74.f1 = g_123[0][2];
    }
    for (p_12.f1 = 0; (p_12.f1 <= 2); p_12.f1 += 1)
    { 
        int64_t l_192[5][2][5] = {{{0x653FF11A6D5F070ALL,0x653FF11A6D5F070ALL,0L,0x653FF11A6D5F070ALL,0x653FF11A6D5F070ALL},{(-1L),0L,(-1L),1L,2L}},{{0x653FF11A6D5F070ALL,0x385244D6E761F95ELL,0x385244D6E761F95ELL,0x653FF11A6D5F070ALL,0x385244D6E761F95ELL},{2L,0L,9L,0L,2L}},{{0x385244D6E761F95ELL,0x653FF11A6D5F070ALL,0x385244D6E761F95ELL,0x385244D6E761F95ELL,0x653FF11A6D5F070ALL},{2L,1L,(-1L),0L,(-1L)}},{{0x653FF11A6D5F070ALL,0x653FF11A6D5F070ALL,0L,0x653FF11A6D5F070ALL,0x653FF11A6D5F070ALL},{(-1L),0L,(-1L),1L,2L}},{{0x653FF11A6D5F070ALL,0x385244D6E761F95ELL,0x385244D6E761F95ELL,0x653FF11A6D5F070ALL,0x385244D6E761F95ELL},{2L,0L,9L,0L,2L}}};
        int32_t l_193 = 0x028DA7E5L;
        int32_t l_201 = 0x45A36F1CL;
        union U3 l_211 = {1L};
        uint16_t l_213 = 0x6635L;
        int i, j, k;
        g_74.f1 = (safe_rshift_func_int16_t_s_u((g_194 = ((-9L) >= (g_189 , ((((l_192[1][1][1] = (safe_sub_func_int64_t_s_s(g_74.f3, p_13.f0))) & l_193) && 0x2CF6085DACF7CC7ALL) | (-1L))))), 3));
        if (g_74.f0)
            continue;
        g_31 ^= (safe_mod_func_uint16_t_u_u((l_193 = (0x37C3L == ((safe_rshift_func_int8_t_s_u(g_74.f2, 0)) > (l_201 >= p_13.f0)))), g_123[1][0]));
        for (g_194 = 0; (g_194 <= 2); g_194 += 1)
        { 
            int64_t l_210[4] = {0x37EA6C1CAB3F2A9ELL,0x37EA6C1CAB3F2A9ELL,0x37EA6C1CAB3F2A9ELL,0x37EA6C1CAB3F2A9ELL};
            int i;
            for (l_183.f3 = 0; (l_183.f3 <= 2); l_183.f3 += 1)
            { 
                int i, j;
                p_13.f1 &= (safe_sub_func_int16_t_s_s((+((((safe_mod_func_uint8_t_u_u(g_123[(l_183.f3 + 1)][g_194], l_207)) == ((safe_mod_func_uint16_t_u_u(l_210[3], (g_212 = (l_211 , g_63)))) >= p_15)) != 1L) & l_213)), 0xACBFL));
            }
        }
    }
    return g_3;
}



static union U2  func_16(int32_t  p_17)
{ 
    const uint32_t l_45[5][2][4] = {{{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL},{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL}},{{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL},{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL}},{{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL},{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL}},{{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL},{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL}},{{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL},{0x85BB31CFL,0x85BB31CFL,0x85BB31CFL,0x85BB31CFL}}};
    int32_t l_95 = 0x4A6599FDL;
    int32_t l_120 = 0x34B592E1L;
    const int32_t l_147 = (-3L);
    union U2 l_151 = {0x77569899L};
    int i, j, k;
    if ((g_36 , (safe_add_func_int8_t_s_s(((((safe_div_func_int32_t_s_s((((safe_lshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u(g_3, l_45[0][0][1])), 12)) <= (-1L)) <= 65528UL), l_45[0][0][1])) && l_45[2][1][3]) > 4294967293UL) && p_17), g_31))))
    { 
        uint32_t l_46[4][4][2] = {{{8UL,0x7A760E06L},{0x7A760E06L,8UL},{2UL,0xDB9E588CL},{2UL,8UL}},{{0x7A760E06L,0x7A760E06L},{8UL,2UL},{0xDB9E588CL,2UL},{8UL,0x7A760E06L}},{{0x7A760E06L,8UL},{2UL,0x2A05008DL},{8UL,0xDB9E588CL},{0x60A87187L,0x60A87187L}},{{0xDB9E588CL,8UL},{0x2A05008DL,8UL},{0xDB9E588CL,0x60A87187L},{0x60A87187L,0xDB9E588CL}}};
        int32_t l_55 = 0xAD241D88L;
        uint32_t l_96 = 18446744073709551615UL;
        int32_t l_122 = 0xD53F2F9EL;
        int i, j, k;
        for (g_31 = 1; (g_31 >= 0); g_31 -= 1)
        { 
            int64_t l_54 = (-1L);
            int32_t l_61 = 3L;
            int32_t l_62 = 0x2DD0685BL;
            int32_t l_76 = (-1L);
            if ((l_55 = (g_31 == (l_46[2][3][0] != (+(safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u(g_36.f0, (safe_mul_func_int16_t_s_s((p_17 || l_54), g_36.f1)))), p_17)))))))
            { 
                g_36.f0 = (-9L);
            }
            else
            { 
                int64_t l_58 = 0x7F34FA629A01EED7LL;
                g_36.f0 = (safe_mod_func_int32_t_s_s((p_17 = (l_58 && (((safe_mod_func_uint16_t_u_u(0x2E30L, g_31)) > 0xA766E9B1L) == p_17))), l_58));
                g_63--;
                if (p_17)
                    continue;
            }
            for (g_63 = 0; (g_63 <= 1); g_63 += 1)
            { 
                const uint16_t l_75 = 0x7A75L;
                l_61 |= (p_17 < (((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((l_55 &= g_36.f0), 0)), (safe_div_func_uint64_t_u_u((g_74 , (g_74.f2 & 0L)), l_75)))), 3UL)) , l_45[0][0][1]) ^ l_76));
            }
        }
        if ((0x01BC10B1E1499B6FLL <= p_17))
        { 
            uint8_t l_97 = 0x2DL;
            if ((p_17 <= ((safe_mul_func_uint16_t_u_u((g_74.f3 || (safe_mod_func_int16_t_s_s(((l_55 = (safe_mod_func_uint8_t_u_u(((g_74.f0 > (safe_lshift_func_uint8_t_u_u(p_17, 7))) | g_31), g_36.f0))) , l_45[1][0][3]), p_17))), g_74.f3)) || 0L)))
            { 
                return g_36;
            }
            else
            { 
                int8_t l_98[1][1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_98[i][j] = 0L;
                }
                l_98[0][0] &= (l_97 = (((l_96 &= (safe_mul_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(p_17, (safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u((g_74.f1 ^ (safe_add_func_int64_t_s_s(((l_95 = ((0x2138E647L || 0xB19522E6L) , p_17)) == 7UL), 0xCD8D34273138B78ELL))), 0xAEFAL)), 2)))) > l_45[2][1][2]), 0x8A09L))) < 0xEEL) <= 0x768238A5L));
                return g_36;
            }
        }
        else
        { 
            int16_t l_109 = 0x28A7L;
            int32_t l_121 = (-8L);
            for (l_95 = 0; (l_95 != 22); ++l_95)
            { 
                int32_t l_110 = 0x97267FD0L;
                int32_t l_111 = 0xDE8027EFL;
                g_31 = (l_111 &= (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((safe_rshift_func_uint8_t_u_u(((l_110 = (p_17 | ((((safe_sub_func_int64_t_s_s(0L, ((-1L) <= (p_17 , 8L)))) | 4L) , p_17) ^ l_109))) < 0x05L), g_74.f0)) <= g_74.f2) > 0L), l_55)), g_63)));
                l_121 ^= (+((safe_sub_func_uint32_t_u_u(0x104D70CCL, (safe_mod_func_uint16_t_u_u(((l_55 , ((safe_sub_func_int64_t_s_s((0x9FB2L ^ (~((l_120 = (((l_110 > p_17) > l_109) != 0x5C284D44L)) < (-1L)))), p_17)) != g_36.f0)) < l_109), l_45[3][0][3])))) & 255UL));
                ++g_124;
            }
            l_121 = (safe_mod_func_uint32_t_u_u((+((g_36.f1 = (~(safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u((+(g_137 = g_63)))) , (g_74.f4 == (~(p_17 >= (l_121 >= 65535UL))))), g_74.f4)), g_123[2][2])))) == g_74.f0)), 0x5FED851EL));
        }
    }
    else
    { 
        union U2 l_150 = {0xF6EF7E69L};
        l_120 ^= (((safe_div_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u(255UL, (l_95 && (safe_sub_func_uint16_t_u_u(l_147, ((safe_mod_func_int64_t_s_s((65535UL > p_17), l_45[4][0][0])) | g_63)))))) , g_74.f4), g_36.f0)), (-6L))) , 0x7AC7L) , g_31);
        return l_150;
    }
    return l_151;
}



static int32_t  func_18(uint16_t  p_19, int16_t  p_20)
{ 
    int32_t l_32[5] = {(-10L),(-10L),(-10L),(-10L),(-10L)};
    int i;
    for (p_19 = 0; (p_19 == 10); ++p_19)
    { 
        g_31 |= (p_20 <= 0xBED8L);
        ++g_33;
    }
    return l_32[4];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_74.f1, "g_74.f1", print_hash_value);
    transparent_crc(g_74.f2, "g_74.f2", print_hash_value);
    transparent_crc(g_74.f3, "g_74.f3", print_hash_value);
    transparent_crc(g_74.f4, "g_74.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_123[i][j], "g_123[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_189.f0, "g_189.f0", print_hash_value);
    transparent_crc(g_189.f1, "g_189.f1", print_hash_value);
    transparent_crc(g_189.f2, "g_189.f2", print_hash_value);
    transparent_crc(g_189.f3, "g_189.f3", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_224.f0, "g_224.f0", print_hash_value);
    transparent_crc(g_224.f1, "g_224.f1", print_hash_value);
    transparent_crc(g_224.f2, "g_224.f2", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_245[i][j][k], "g_245[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_280, "g_280", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_282, "g_282", print_hash_value);
    transparent_crc(g_303, "g_303", print_hash_value);
    transparent_crc(g_311, "g_311", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
