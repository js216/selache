// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_451113c6.c --- cctest case csmith_451113c6 (csmith seed 1158747078)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x84bf7906 */
/* @exp_ticks 0xa5d */
/* @sim_err 10.96 */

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

// Options:   -s 1158747078 -o /tmp/csmith_gen_8408msyn/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   int8_t  f1;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   int16_t  f1;
   struct S0  f2;
};


static int32_t g_2[3] = {0x5B7CEFA9L,0x5B7CEFA9L,0x5B7CEFA9L};
static int64_t g_14 = 8L;
static struct S0 g_36 = {0x307758A8CE9B8A51LL,0L};
static int64_t g_50 = 5L;
static int64_t g_55 = 0xCBD95D6068D11A6CLL;
static struct S0 g_73 = {0xDC747387092E0EE4LL,-6L};
static int64_t g_76 = 0x77EF5E135737360BLL;
static int64_t g_77 = 0xDF381B91F40AC15CLL;
static int32_t g_78 = 0x8F9E473BL;
static uint32_t g_98 = 0x04BE07DEL;
static uint64_t g_122 = 18446744073709551607UL;
static uint32_t g_142[5] = {0x1EE17268L,0x1EE17268L,0x1EE17268L,0x1EE17268L,0x1EE17268L};
static uint32_t g_156 = 0x9EA2DD67L;
static uint16_t g_162 = 65531UL;
static uint32_t g_179 = 0UL;
static uint32_t g_188 = 4294967295UL;
static uint16_t g_205 = 0xC0AFL;
static int64_t g_206 = 0xA4C7201BE58EEB3FLL;
static uint64_t g_213 = 18446744073709551609UL;



static const struct S0  func_1(void);
static int32_t  func_5(int32_t  p_6);
static const int64_t  func_7(uint64_t  p_8, int16_t  p_9);
static struct S0  func_15(int32_t  p_16, uint8_t  p_17, struct S0  p_18);




static const struct S0  func_1(void)
{ 
    const uint64_t l_12[2] = {0x101AAE4B9A733E34LL,0x101AAE4B9A733E34LL};
    uint32_t l_215[5];
    const struct S0 l_216 = {18446744073709551615UL,1L};
    int i;
    for (i = 0; i < 5; i++)
        l_215[i] = 0UL;
    for (g_2[2] = (-13); (g_2[2] == 7); ++g_2[2])
    { 
        int8_t l_201[3];
        int32_t l_209 = 0L;
        uint32_t l_210 = 0x5D3118DEL;
        struct S0 l_211 = {1UL,1L};
        int i;
        for (i = 0; i < 3; i++)
            l_201[i] = 2L;
        if ((g_205 &= func_5((func_7(((safe_lshift_func_int8_t_s_u(l_12[1], ((((g_14 = ((~g_2[2]) == 0x92C6L)) && 0x53F0D3ECF04B064BLL) , g_14) | 4294967292UL))) , g_2[2]), g_2[2]) , l_201[1]))))
        { 
            g_206 = g_76;
        }
        else
        { 
            return g_73;
        }
        if ((safe_mul_func_int16_t_s_s((((l_209 |= (g_14 , 0x429CL)) >= l_12[0]) < l_210), g_156)))
        { 
            if (l_201[1])
            { 
                l_211 = g_36;
            }
            else
            { 
                const int32_t l_212 = 4L;
                if (l_212)
                    break;
            }
            return l_211;
        }
        else
        { 
            int8_t l_214 = 2L;
            g_213 |= g_179;
            l_215[2] = ((g_179 > (g_205 == l_214)) > (l_12[1] , (-1L)));
        }
        l_209 = l_215[2];
    }
    return l_216;
}



static int32_t  func_5(int32_t  p_6)
{ 
    uint64_t l_202[1][4] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
    int i, j;
    l_202[0][2]--;
    return l_202[0][0];
}



static const int64_t  func_7(uint64_t  p_8, int16_t  p_9)
{ 
    struct S0 l_19 = {1UL,0xBBL};
    int32_t l_182 = 1L;
    int32_t l_183 = 6L;
    int32_t l_184 = 0x51F52E6AL;
    int32_t l_185 = 0L;
    int32_t l_186 = (-3L);
    int32_t l_187 = 2L;
    uint64_t l_192[2];
    uint8_t l_199 = 2UL;
    uint32_t l_200 = 0x68AF11E8L;
    int i;
    for (i = 0; i < 2; i++)
        l_192[i] = 0xCB42118B514E0177LL;
    l_19 = func_15((l_19 , ((safe_lshift_func_int8_t_s_s(g_2[2], 6)) < (((((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(l_19.f0, (safe_mod_func_uint8_t_u_u((((safe_add_func_int16_t_s_s((safe_add_func_int32_t_s_s(l_19.f1, g_2[2])), 4UL)) | 0xC2L) , p_9), p_9)))), p_9)), 1)), 5)) >= p_9) && 1UL) | (-6L)) & l_19.f0))), p_9, g_36);
    g_188++;
    l_200 |= ((((!0x0CE1991DL) , (l_182 = l_192[0])) || ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((p_8 ^ (((g_50 < 0xBF3BD94EE24373CALL) == p_8) != 1L)), l_199)), p_8)), l_19.f0)) & 0x885CL)) , p_9);
    return g_78;
}



static struct S0  func_15(int32_t  p_16, uint8_t  p_17, struct S0  p_18)
{ 
    uint32_t l_39 = 1UL;
    union U1 l_49[3][3][4] = {{{{0xB0538FD2L},{0xB0538FD2L},{-5L},{0x607DBC15L}},{{6L},{0xB0538FD2L},{0x607DBC15L},{0x607DBC15L}},{{0xB0538FD2L},{0xB0538FD2L},{-5L},{0x607DBC15L}}},{{{6L},{0xB0538FD2L},{0x607DBC15L},{0x607DBC15L}},{{0xB0538FD2L},{0xB0538FD2L},{-5L},{0x607DBC15L}},{{6L},{0xB0538FD2L},{0x607DBC15L},{0x607DBC15L}}},{{{0xB0538FD2L},{0xB0538FD2L},{-5L},{0x607DBC15L}},{{6L},{0xB0538FD2L},{0x607DBC15L},{0x607DBC15L}},{{0xB0538FD2L},{0xB0538FD2L},{-5L},{0x607DBC15L}}}};
    int32_t l_102 = 3L;
    int64_t l_143 = 6L;
    uint16_t l_144 = 0x5647L;
    int32_t l_178 = (-3L);
    int i, j, k;
    for (p_17 = (-14); (p_17 != 19); p_17++)
    { 
        uint8_t l_48 = 254UL;
        int32_t l_74 = 0x22E7BB92L;
        l_49[1][1][1].f0 = (((l_39 |= g_14) , (safe_add_func_uint32_t_u_u((g_50 = ((safe_lshift_func_int16_t_s_s(((0x3D2C82F3L >= (safe_mul_func_uint16_t_u_u(l_48, (l_49[1][1][1] , 0L)))) <= 3L), g_14)) <= p_17)), 1UL))) >= 0xBF8E16D7L);
        for (g_14 = 0; (g_14 <= 1); ++g_14)
        { 
            uint8_t l_75 = 0xAFL;
            if (l_49[1][1][1].f1)
            { 
                const uint16_t l_54 = 0UL;
                g_55 = (0x6C13L <= (((0xE70CL || (~l_48)) >= l_54) > 0x5771BF39L));
                g_76 ^= ((g_36.f0 , (safe_mul_func_uint8_t_u_u(((p_18.f1 = ((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(((((l_49[1][1][1].f0 = (((safe_lshift_func_uint8_t_u_s(((g_36.f0--) , l_48), 1)) | ((safe_lshift_func_uint16_t_u_u((((~(safe_rshift_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(g_2[0], (g_73 , g_14))) ^ p_16), 5))) , 1L) >= 1L), 13)) , g_55)) == p_16)) >= g_50) , 0UL) , 0x5BL), p_18.f1)), 4)) && g_36.f0)) <= l_74), p_16))) & l_75);
                g_78 = (g_77 = (p_18.f0 <= (-4L)));
            }
            else
            { 
                int32_t l_83 = (-6L);
                l_83 = (safe_mul_func_int8_t_s_s(l_48, (safe_lshift_func_int16_t_s_u((-5L), (p_18.f1 , g_36.f0)))));
            }
        }
    }
    if ((safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u((0x6AA55A69L == (safe_div_func_uint8_t_u_u(7UL, (safe_div_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((g_98 = l_49[1][1][1].f0), (~(l_102 = (safe_add_func_int32_t_s_s((-1L), g_78)))))), l_49[1][1][1].f1)), l_39)), 0xE5EE4ADB81C666DFLL))))), p_18.f1)) || p_18.f0), g_73.f0)))
    { 
        uint8_t l_134 = 1UL;
        if ((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((safe_rshift_func_uint16_t_u_u(0x66D8L, ((~p_17) != ((l_49[1][1][1].f0 != (safe_sub_func_int32_t_s_s(g_76, g_73.f0))) < 18446744073709551615UL)))) > p_16) && 2L) , g_73.f0), (-4L))), g_36.f1)))
        { 
            union U1 l_118 = {1L};
            for (g_14 = 5; (g_14 < 3); --g_14)
            { 
                uint32_t l_121 = 0x0E36C3AAL;
                l_118.f0 = ((safe_div_func_uint8_t_u_u((p_17 = (safe_mod_func_uint16_t_u_u(g_14, (g_78 || ((l_118 , (safe_mul_func_uint8_t_u_u(g_77, g_2[2]))) , l_121))))), 0xC5L)) != (-1L));
                g_122 = 0xB96EC4AEL;
                l_118.f0 = 0x29D1050BL;
            }
        }
        else
        { 
            struct S0 l_131 = {3UL,0L};
            int32_t l_145 = 1L;
            for (p_16 = 2; (p_16 >= 0); p_16 -= 1)
            { 
                return p_18;
            }
            for (g_14 = 0; (g_14 < (-9)); g_14 = safe_sub_func_uint8_t_u_u(g_14, 6))
            { 
                l_131 = ((safe_div_func_uint64_t_u_u(((safe_sub_func_uint8_t_u_u(g_36.f1, (0x2E09L <= ((((l_102 | p_18.f0) , g_78) <= l_49[1][1][1].f1) || 0UL)))) == p_17), g_78)) , g_36);
            }
            for (p_16 = 0; (p_16 < 18); ++p_16)
            { 
                int32_t l_135 = (-9L);
                l_135 ^= l_134;
                l_135 ^= (l_145 = ((l_49[1][1][1].f0 & (((0UL < ((l_131.f0 & ((safe_mod_func_int32_t_s_s(((g_142[2] = ((safe_mul_func_uint8_t_u_u((p_17 != 4L), p_16)) & 4294967295UL)) && p_18.f0), l_143)) & p_16)) == g_36.f0)) && l_144) , 1L)) && p_17));
            }
        }
        return p_18;
    }
    else
    { 
        struct S0 l_151[4][2] = {{{0x2D87D7775BE2A38ALL,0xCDL},{0x2D87D7775BE2A38ALL,0xCDL}},{{0x2D87D7775BE2A38ALL,0xCDL},{0x2D87D7775BE2A38ALL,0xCDL}},{{0x2D87D7775BE2A38ALL,0xCDL},{0x2D87D7775BE2A38ALL,0xCDL}},{{0x2D87D7775BE2A38ALL,0xCDL},{0x2D87D7775BE2A38ALL,0xCDL}}};
        int32_t l_161 = 0x9B780BD7L;
        int32_t l_163 = 0xA719620DL;
        uint64_t l_164 = 1UL;
        int i, j;
        for (g_14 = (-3); (g_14 <= 28); ++g_14)
        { 
            struct S0 l_150[1] = {{0x8435EB154EA432D7LL,0x65L}};
            int32_t l_152 = 0x0AEA978AL;
            int i;
            for (p_16 = (-26); (p_16 != (-24)); ++p_16)
            { 
                uint32_t l_153 = 0x9E114892L;
                l_151[2][0] = l_150[0];
                ++l_153;
                ++g_156;
            }
            l_163 = (g_162 &= ((p_18.f1 = l_151[2][0].f0) || ((p_18.f1 >= ((safe_mul_func_uint8_t_u_u((p_16 && (l_161 = (g_73.f0 < 1UL))), l_49[1][1][1].f0)) <= 4294967295UL)) < g_122)));
        }
        l_164 = g_76;
        for (g_55 = 0; (g_55 >= (-23)); --g_55)
        { 
            int32_t l_177 = 0x71D37E9AL;
            for (g_162 = 0; (g_162 <= 1); g_162 += 1)
            { 
                uint16_t l_167 = 65530UL;
                int32_t l_176 = 0xB1F07F58L;
                int i, j;
                l_177 = (l_167 >= (l_176 = (safe_sub_func_uint32_t_u_u(((((l_49[1][1][1].f0 = ((safe_mul_func_int16_t_s_s(g_78, (safe_lshift_func_int8_t_s_s((l_102 |= ((safe_div_func_uint64_t_u_u((0UL < (p_18.f1 > l_49[1][1][1].f0)), 0x36C4CAD9DD266C56LL)) >= p_17)), 0)))) != g_76)) & 18446744073709551607UL) && p_16) < 4294967287UL), g_73.f1))));
                return l_151[(g_162 + 2)][g_162];
            }
            ++g_179;
        }
    }
    return g_36;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_73.f0, "g_73.f0", print_hash_value);
    transparent_crc(g_73.f1, "g_73.f1", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_142[i], "g_142[i]", print_hash_value);

    }
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
