// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_409aafc9.c --- cctest case csmith_409aafc9 (csmith seed 1083879369)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1572ec7a */
/* @exp_ticks 0xc05 */
/* @sim_err 10.03 */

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

// Options:   -s 1083879369 -o /tmp/csmith_gen_41_lhk_7/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int8_t  f1;
   const uint8_t  f2;
   int64_t  f3;
   uint8_t  f4;
   int64_t  f5;
};
#pragma pack(pop)

struct S1 {
   const uint32_t  f0;
   const uint8_t  f1;
   uint16_t  f2;
   int32_t  f3;
   const int32_t  f4;
   int64_t  f5;
};

union U2 {
   uint64_t  f0;
   uint8_t  f1;
   uint16_t  f2;
   uint8_t  f3;
};


static int16_t g_8 = 1L;
static int8_t g_24 = 0L;
static struct S1 g_49 = {0UL,0x6BL,0UL,0x99E98C53L,1L,0L};
static uint16_t g_66 = 0x6292L;
static union U2 g_76 = {0x794A777CC8DDEC24LL};
static uint32_t g_77 = 0x744A690EL;
static int8_t g_88 = 1L;
static int8_t g_89 = 0x25L;
static int64_t g_90 = 0xD8D5F6D39C238541LL;
static int8_t g_91[4][2] = {{0x19L,0xEDL},{0xEDL,0x19L},{0xEDL,0xEDL},{0x19L,0xEDL}};
static int32_t g_92 = 5L;
static struct S0 g_108 = {1UL,-1L,7UL,0x6C188A167226A680LL,0xA0L,0x949183CB5D9AA0F7LL};
static int8_t g_109 = 4L;
static int32_t g_110 = 4L;
static uint32_t g_137[2] = {0xFBD4062DL,0xFBD4062DL};
static int32_t g_256 = 0xB0151094L;
static int32_t g_269 = 0xDAC2317CL;
static uint16_t g_281[2] = {0x88ECL,0x88ECL};
static int8_t g_297 = 0x47L;
static uint32_t g_299 = 0x018604F5L;



static uint16_t  func_1(void);
static uint16_t  func_4(uint32_t  p_5, int32_t  p_6);
static int8_t  func_11(uint64_t  p_12, const struct S0  p_13, struct S0  p_14, int8_t  p_15, int64_t  p_16);
static int64_t  func_21(const uint16_t  p_22, uint32_t  p_23);




static uint16_t  func_1(void)
{ 
    uint64_t l_7 = 0xD0FA5166941FC9A5LL;
    uint32_t l_198 = 0UL;
    uint64_t l_199 = 0x1276FEF85CD5396BLL;
    int32_t l_205 = 0x93B0AE34L;
    struct S0 l_230 = {7UL,1L,253UL,-1L,9UL,0x825D7338BB7738A4LL};
    uint16_t l_274 = 1UL;
    int32_t l_296 = 0x20032047L;
    int32_t l_298 = 0xF8ED4CE1L;
    return g_49.f2;
}



static uint16_t  func_4(uint32_t  p_5, int32_t  p_6)
{ 
    const struct S0 l_101 = {0xE989L,3L,1UL,-2L,0xC2L,0x55579FD635786DE4LL};
    g_110 = (((p_5 != (safe_sub_func_int8_t_s_s(0x76L, (func_11((safe_sub_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(p_6, (func_21((g_24 = g_8), p_5) , g_24))), p_5)), l_101, l_101, l_101.f0, p_6) , p_5)))) != g_49.f2) , l_101.f1);
    return l_101.f0;
}



static int8_t  func_11(uint64_t  p_12, const struct S0  p_13, struct S0  p_14, int8_t  p_15, int64_t  p_16)
{ 
    uint32_t l_104[3][4] = {{0x41A9C47EL,0x41A9C47EL,0x41A9C47EL,0x41A9C47EL},{0x41A9C47EL,0x41A9C47EL,0x41A9C47EL,0x41A9C47EL},{0x41A9C47EL,0x41A9C47EL,0x41A9C47EL,0x41A9C47EL}};
    int i, j;
    g_109 ^= (g_49.f3 = (g_91[3][0] && ((((safe_add_func_uint8_t_u_u(l_104[2][1], ((!(((safe_mul_func_uint16_t_u_u((g_49.f3 && ((g_108 , p_13.f2) , g_108.f0)), 0xCF67L)) | g_76.f1) <= l_104[2][1])) , l_104[2][1]))) != 0xCAL) > p_14.f1) && p_13.f3)));
    return l_104[2][0];
}



static int64_t  func_21(const uint16_t  p_22, uint32_t  p_23)
{ 
    int64_t l_36 = 0x50887C5C6A81D68CLL;
    int32_t l_37 = 0x8FC786C7L;
    int32_t l_46[1];
    const struct S0 l_60[4][5][4] = {{{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL}},{{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL}}},{{{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL}}},{{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}}},{{{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}},{{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL},{0x04CDL,1L,255UL,0x465C3015DB4C2A73LL,8UL,0x46EC70922B85AE34LL}},{{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL},{0UL,0x7FL,255UL,1L,0x45L,0xC795732B805D31C1LL},{0xB590L,4L,0UL,0x125BEC372B4D3A61LL,0x60L,0x42E901CC30F106BFLL}}}};
    uint32_t l_71 = 18446744073709551607UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_46[i] = 0L;
    for (p_23 = 0; (p_23 >= 36); p_23++)
    { 
        return p_22;
    }
    if ((((-1L) == (p_23 != (safe_unary_minus_func_uint16_t_u((safe_mul_func_int16_t_s_s(((safe_div_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((p_23 , (l_36 ^= g_8)), 10)), l_37)) > p_23), g_24)) && 0x12L), 0L)))))) || l_37))
    { 
        uint64_t l_38[2];
        int i;
        for (i = 0; i < 2; i++)
            l_38[i] = 0xD050B7F45B6D4F50LL;
        for (g_8 = 0; (g_8 <= 1); g_8 += 1)
        { 
            l_46[0] |= (safe_div_func_uint16_t_u_u(((((l_37 = (((-8L) >= (safe_lshift_func_uint16_t_u_u((!(p_22 || g_24)), ((safe_add_func_int8_t_s_s(((g_8 , 4294967293UL) <= p_22), 255UL)) != 0x1AF5L)))) , (-1L))) , g_8) >= p_23) != g_24), g_24));
        }
        for (g_24 = (-15); (g_24 > 29); g_24 = safe_add_func_int16_t_s_s(g_24, 6))
        { 
            if ((p_22 ^ (g_49 , ((safe_mul_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u((l_36 || ((((g_49.f2 ^ g_49.f2) > l_36) != 7L) && p_23)))) & (-1L)), g_49.f1)) || g_49.f5))))
            { 
                int8_t l_53 = (-1L);
                int32_t l_54 = 4L;
                l_54 &= l_53;
            }
            else
            { 
                uint64_t l_55 = 0UL;
                if (l_55)
                    break;
            }
            return l_38[1];
        }
        g_49.f3 &= 3L;
    }
    else
    { 
        uint32_t l_65 = 2UL;
        int16_t l_79 = 0x87C4L;
        int32_t l_80[4];
        struct S1 l_85 = {0x47E9BEE6L,255UL,1UL,-3L,1L,0L};
        const int32_t l_87[4][2][2] = {{{0xAF947C66L,1L},{0xAF947C66L,0xAF947C66L}},{{1L,0xAF947C66L},{0xAF947C66L,1L}},{{0xAF947C66L,0xAF947C66L},{1L,0xAF947C66L}},{{0xAF947C66L,1L},{0xAF947C66L,0xAF947C66L}}};
        uint16_t l_93 = 1UL;
        const uint32_t l_98[3] = {0x5E9BC940L,0x5E9BC940L,0x5E9BC940L};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_80[i] = 0x59CB3797L;
        if (((0x8BL || (((g_66 = (safe_mul_func_int16_t_s_s(((l_60[0][0][3] , (safe_mod_func_int8_t_s_s(((l_65 ^= (safe_mod_func_uint8_t_u_u(g_49.f2, p_22))) , 0x88L), p_23))) || l_60[0][0][3].f2), g_49.f5))) > 0UL) && p_22)) < 18446744073709551609UL))
        { 
            int64_t l_78 = 0x7F766E099F59CAFALL;
            l_80[0] = ((safe_rshift_func_int16_t_s_s((safe_add_func_int32_t_s_s(0xA5446388L, ((l_37 ^= (0x96E0L == 5UL)) != ((((l_71++) > (((((g_77 = (safe_rshift_func_int16_t_s_u((g_76 , l_65), g_76.f1))) , 0xF079L) & g_24) <= l_78) <= g_8)) | l_79) , g_76.f0)))), 3)) & 0UL);
            return g_49.f4;
        }
        else
        { 
            uint32_t l_86 = 7UL;
            g_49.f3 |= ((safe_mul_func_uint8_t_u_u((((g_49.f5 == ((l_60[0][0][3].f5 >= ((((safe_lshift_func_uint16_t_u_s((l_85 , l_86), l_86)) || l_37) , 0xB9137EFE7B18E49BLL) ^ g_77)) | l_87[0][1][0])) & p_23) <= p_22), l_86)) ^ p_22);
        }
        ++l_93;
        l_46[0] = (safe_div_func_uint16_t_u_u((((l_98[1] >= 6L) == (l_60[0][0][3] , (((safe_add_func_uint8_t_u_u(((g_92 = (l_98[1] , 0L)) , 253UL), l_60[0][0][3].f0)) , 0xF6F5L) <= 1UL))) & 0xE9L), g_91[0][1]));
    }
    l_46[0] = ((-1L) >= 4L);
    return g_91[0][1];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_49.f2, "g_49.f2", print_hash_value);
    transparent_crc(g_49.f3, "g_49.f3", print_hash_value);
    transparent_crc(g_49.f4, "g_49.f4", print_hash_value);
    transparent_crc(g_49.f5, "g_49.f5", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_91[i][j], "g_91[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_108.f1, "g_108.f1", print_hash_value);
    transparent_crc(g_108.f2, "g_108.f2", print_hash_value);
    transparent_crc(g_108.f3, "g_108.f3", print_hash_value);
    transparent_crc(g_108.f4, "g_108.f4", print_hash_value);
    transparent_crc(g_108.f5, "g_108.f5", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_137[i], "g_137[i]", print_hash_value);

    }
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_281[i], "g_281[i]", print_hash_value);

    }
    transparent_crc(g_297, "g_297", print_hash_value);
    transparent_crc(g_299, "g_299", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
