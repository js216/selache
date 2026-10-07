// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_130e06be.c --- cctest case csmith_130e06be (csmith seed 319686334)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x59b1b4 */
/* @exp_ticks 0x155e */
/* @sim_err 3448 */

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

// Options:   -s 319686334 -o /tmp/csmith_gen_7v_nb3p0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   const int16_t  f1;
   uint8_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
   uint64_t  f3;
   int32_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

union U2 {
   const uint64_t  f0;
   uint64_t  f1;
   int8_t  f2;
};

union U3 {
   uint64_t  f0;
   struct S1  f1;
};


static int32_t g_2[2][5] = {{(-1L),0x43EB6069L,6L,6L,0x43EB6069L},{(-1L),0x43EB6069L,6L,6L,0x43EB6069L}};
static int32_t g_5 = (-1L);
static int32_t g_8 = 0xFAF07207L;
static const struct S1 g_15[3][3][2] = {{{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL}},{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{9UL,18446744073709551614UL,1UL,18446744073709551613UL,0x9AE4F78DL,0xCBAE8B01L}},{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL}}},{{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{9UL,18446744073709551614UL,1UL,18446744073709551613UL,0x9AE4F78DL,0xCBAE8B01L}},{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL}},{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{9UL,18446744073709551614UL,1UL,18446744073709551613UL,0x9AE4F78DL,0xCBAE8B01L}}},{{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL}},{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{9UL,18446744073709551614UL,1UL,18446744073709551613UL,0x9AE4F78DL,0xCBAE8B01L}},{{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL},{0x5E2138B3L,0xCEDDA565L,0xCDE30ECAL,18446744073709551613UL,0L,0x5291260EL}}}};
static int32_t g_16 = 0L;
static union U3 g_24 = {18446744073709551615UL};
static int64_t g_27 = 0x0C8C580B0B8B0E31LL;
static struct S0 g_46 = {0xF1E5EB90L,0xA339L,0x76L,1UL};
static int32_t g_84 = (-6L);
static int16_t g_131 = 0x381EL;



static int32_t  func_1(void);
static int64_t  func_11(int8_t  p_12);
static int32_t  func_13(const struct S1  p_14);
static const int16_t  func_22(union U3  p_23);




static int32_t  func_1(void)
{ 
    int16_t l_113 = 1L;
    int32_t l_114 = 0x89DC94FEL;
    int32_t l_115 = 0xED42C185L;
    uint16_t l_132 = 0UL;
    for (g_2[1][0] = 0; (g_2[1][0] <= 10); g_2[1][0]++)
    { 
        uint32_t l_33 = 1UL;
        int16_t l_118 = (-3L);
        for (g_5 = 0; (g_5 != (-9)); g_5--)
        { 
            int32_t l_119[2][5] = {{(-1L),(-8L),(-1L),0xADD045E2L,0xADD045E2L},{(-1L),(-8L),(-1L),0xADD045E2L,0xADD045E2L}};
            int i, j;
            for (g_8 = 0; (g_8 < (-14)); --g_8)
            { 
                int64_t l_130[5];
                int32_t l_133 = 1L;
                int32_t l_134 = (-8L);
                int i;
                for (i = 0; i < 5; i++)
                    l_130[i] = 0x9A0CC12B9BE39F15LL;
                l_115 ^= ((l_114 = (g_24.f0 = (g_2[1][0] || (l_113 = func_11((func_13(g_15[0][0][1]) , (g_24 , l_33))))))) >= (-1L));
                l_134 &= ((((g_24.f0--) < ((g_131 = (((0x34L == (((safe_sub_func_int32_t_s_s((g_16 = (g_84 = (((-10L) <= (safe_rshift_func_int8_t_s_s((((safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(g_15[0][0][1].f5, l_130[4])) < g_84), l_114)) , l_118) == g_84), l_119[0][2]))) , g_5))), 5UL)) & g_8) | l_115)) || (-5L)) , g_15[0][0][1].f1)) >= l_130[1])) < l_132) != l_133);
            }
        }
        return g_15[0][0][1].f5;
    }
    return g_46.f3;
}



static int64_t  func_11(int8_t  p_12)
{ 
    int64_t l_34[5];
    const union U3 l_50 = {0x1B0B2AC45F480A87LL};
    int32_t l_85 = 0xED0C0D0CL;
    int8_t l_86 = 9L;
    union U2 l_106 = {0x70EDC5ECF8BD7A0FLL};
    struct S0 l_107 = {0x8B144015L,0L,0x03L,0xB6A5591EL};
    int i;
    for (i = 0; i < 5; i++)
        l_34[i] = (-9L);
    for (g_27 = 0; (g_27 <= 4); g_27 += 1)
    { 
        struct S0 l_45 = {0x2BF2DCFCL,0x68B6L,0xC9L,0xAADB6CD3L};
        int32_t l_47 = 0xBF4D75DBL;
        struct S1 l_68[2] = {{0xA967D4ADL,0x7D53184BL,5UL,1UL,0x304AF2C2L,0x8D2DEF25L},{0xA967D4ADL,0x7D53184BL,5UL,1UL,0x304AF2C2L,0x8D2DEF25L}};
        int i;
        l_47 = ((safe_mul_func_int8_t_s_s((l_34[g_27] , ((((safe_sub_func_int8_t_s_s(((((0xC3ACL & (safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((l_45 , ((g_46 , p_12) >= 18446744073709551615UL)), g_27)), l_34[1])) ^ p_12), l_45.f3))) != p_12) < (-10L)) >= g_2[1][1]), l_45.f2)) || g_16) != 0xC75BC628L) || g_15[0][0][1].f2)), l_45.f2)) , g_46.f1);
        if ((0xF04B5A03L && (65526UL > (safe_lshift_func_int8_t_s_s(0xDEL, 4)))))
        { 
            uint8_t l_64 = 0x75L;
            int32_t l_65[3];
            int32_t l_83 = 0x0674D57DL;
            int i;
            for (i = 0; i < 3; i++)
                l_65[i] = 7L;
            if ((l_50 , (g_5 != (l_47 &= p_12))))
            { 
                uint32_t l_63 = 0xF2AEC61BL;
                l_65[0] = ((g_46.f2--) != (safe_mod_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s(2L, (safe_sub_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u(((0x48L != g_15[0][0][1].f0) <= (g_27 <= (-3L))), 4)) > p_12), g_2[1][0])))) | g_15[0][0][1].f0) , 0x4DL), l_63)) && l_63), l_64)));
            }
            else
            { 
                g_24.f1.f5 = g_15[0][0][1].f4;
                if (g_46.f2)
                    continue;
                g_16 = 0L;
            }
            l_86 = (safe_sub_func_uint8_t_u_u((l_85 = (l_68[0] , (safe_mul_func_int8_t_s_s((g_8 , (p_12 = (safe_div_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u(65535UL, 3)) >= (g_84 ^= ((l_34[g_27] = (safe_rshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s((((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u(((1UL <= g_15[0][0][1].f0) , l_50.f0), g_24.f0)) < l_83), g_46.f3)) && g_46.f1) & l_64), p_12)), g_2[1][0]))) == g_2[1][0]))), g_15[0][0][1].f5)))), l_50.f0)))), 0x12L));
        }
        else
        { 
            return p_12;
        }
        g_16 = 0x98209D2EL;
    }
    for (g_27 = 0; (g_27 > 7); g_27++)
    { 
        int16_t l_103 = 0xEFDEL;
        int32_t l_112 = 1L;
        l_103 |= (safe_rshift_func_int16_t_s_s(((l_85 = (safe_add_func_int8_t_s_s((p_12 | ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(p_12, (safe_sub_func_uint16_t_u_u(65529UL, (safe_add_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(((5L & 1L) >= p_12), g_15[0][0][1].f1)) , g_15[0][0][1].f2), p_12)))))), 10)) || 246UL)), 0x29L))) | l_86), g_16));
        l_112 = ((safe_rshift_func_int8_t_s_u(((l_106 , ((l_107 , (safe_rshift_func_uint16_t_u_s((0xA0L >= (safe_unary_minus_func_uint8_t_u((~(0L < g_8))))), l_106.f0))) , g_2[1][0])) <= 4294967294UL), 7)) == 0x60L);
    }
    return g_46.f1;
}



static int32_t  func_13(const struct S1  p_14)
{ 
    const int16_t l_32[3] = {0x94A3L,0x94A3L,0x94A3L};
    int i;
    for (g_16 = (-30); (g_16 >= (-2)); g_16 = safe_add_func_uint8_t_u_u(g_16, 1))
    { 
        uint64_t l_19 = 0x3978D11E8E103CA5LL;
        if (l_19)
            break;
        g_24.f1.f4 = (18446744073709551615UL && (safe_mul_func_int16_t_s_s(func_22(g_24), (8UL == g_15[0][0][1].f1))));
        if (l_32[2])
            continue;
    }
    return l_32[2];
}



static const int16_t  func_22(union U3  p_23)
{ 
    uint32_t l_30 = 0x1BE33BD0L;
    int32_t l_31 = 0x378C3A3BL;
    p_23.f1.f5 = (safe_sub_func_uint16_t_u_u((g_27 = p_23.f0), (safe_lshift_func_uint8_t_u_u((p_23.f0 && (l_31 = (l_30 == ((7UL >= l_30) <= 0UL)))), g_2[1][0]))));
    return l_31;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_15[i][j][k].f0, "g_15[i][j][k].f0", print_hash_value);
                transparent_crc(g_15[i][j][k].f1, "g_15[i][j][k].f1", print_hash_value);
                transparent_crc(g_15[i][j][k].f2, "g_15[i][j][k].f2", print_hash_value);
                transparent_crc(g_15[i][j][k].f3, "g_15[i][j][k].f3", print_hash_value);
                transparent_crc(g_15[i][j][k].f4, "g_15[i][j][k].f4", print_hash_value);
                transparent_crc(g_15[i][j][k].f5, "g_15[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f2, "g_46.f2", print_hash_value);
    transparent_crc(g_46.f3, "g_46.f3", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
