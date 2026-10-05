// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a8ca405c.c --- cctest case csmith_a8ca405c (csmith seed 2831827036)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4194d082 */
/* @exp_ticks 0xef4 */
/* @sim_err 4.60 */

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

// Options:   -s 2831827036 -o /tmp/csmith_gen_6bai5ro3/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   uint32_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
};


static uint16_t g_12 = 0UL;
static int64_t g_37 = 0x796A450C19791169LL;
static uint32_t g_65 = 1UL;
static int16_t g_66 = 0L;
static uint16_t g_72[4] = {1UL,1UL,1UL,1UL};
static int8_t g_84[3][4][3] = {{{0xF8L,0L,0x49L},{0xF8L,0x49L,0L},{0xDDL,0L,(-1L)},{0L,0x9FL,2L}},{{0x9FL,0L,0L},{0xFEL,0x49L,0xFEL},{0L,0L,0xFEL},{0xF7L,0xA0L,0L}},{{0L,0xFEL,2L},{0L,(-6L),(-1L)},{0L,(-1L),0L},{0xF7L,0xF7L,0x49L}}};
static int32_t g_97 = 0xAB3D6DB5L;
static uint16_t g_98 = 0x7E1FL;
static int32_t g_120 = 0x7493B576L;
static int16_t g_121[1] = {0xF280L};
static int32_t g_125 = 0x45913EF9L;
static uint8_t g_126[4] = {0xF0L,0xF0L,0xF0L,0xF0L};
static struct S0 g_136 = {0x2198L,0x40119894L,0x5B274B4BL};
static int32_t g_145 = 0x0995485AL;
static union U1 g_163[2] = {{0xC562L},{0xC562L}};
static int32_t g_173 = 2L;
static uint8_t g_233 = 0UL;
static uint64_t g_237 = 0xFDF005D3D94BFEC4LL;



static const int16_t  func_1(void);
static uint32_t  func_4(uint32_t  p_5);
static uint16_t  func_22(int32_t  p_23, int32_t  p_24);
static int16_t  func_29(int8_t  p_30, int32_t  p_31, int64_t  p_32, int32_t  p_33);




static const int16_t  func_1(void)
{ 
    uint64_t l_6 = 0xF365653D42374B1BLL;
    int32_t l_7 = (-1L);
    int32_t l_195 = (-2L);
    struct S0 l_248 = {8UL,0xC878C84CL,0x5056C859L};
    int16_t l_255 = 0x4E9EL;
    int8_t l_256 = 0x8BL;
    uint8_t l_269 = 0xEFL;
lbl_262:
    if ((((l_195 = (safe_div_func_uint32_t_u_u(func_4((((l_7 = l_6) >= l_6) >= 0xB987L)), 0x2F0B7091L))) != l_6) ^ (-7L)))
    { 
        uint32_t l_200 = 18446744073709551612UL;
        int8_t l_226[3];
        int32_t l_228 = (-1L);
        int32_t l_231 = 0x5C911478L;
        int i;
        for (i = 0; i < 3; i++)
            l_226[i] = (-1L);
        g_120 ^= 0xCC96602DL;
        for (l_6 = 22; (l_6 <= 10); --l_6)
        { 
            int64_t l_208 = (-1L);
            int32_t l_227 = 0x1C9599C2L;
            l_195 ^= ((safe_lshift_func_int16_t_s_u(l_200, (+l_7))) ^ ((safe_mod_func_uint32_t_u_u(((g_136.f0 , (safe_mul_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s(1UL, 4)) > (-1L)) < g_72[1]), l_208))) <= g_120), 0x40BFACF2L)) != l_208));
            g_125 = ((g_84[2][0][0] = (0xE298484EL || (l_208 , (safe_unary_minus_func_int64_t_s((safe_div_func_uint16_t_u_u(((((safe_div_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(((((l_227 = (safe_div_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s(((0x37L ^ ((safe_add_func_int16_t_s_s((g_121[0] = (safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((g_98 ^= (l_7 | g_84[0][0][2])), l_200)), l_6))), g_136.f1)) < l_226[0])) > 2UL), g_97)) < l_226[2]), 0x0AF277E6723FDEEFLL))) <= g_173) <= g_125) ^ l_208), l_200)) || l_227), l_195)) > 1UL) == g_84[0][3][1]) | l_208), 0xB1C4L))))))) | 1UL);
            if (g_173)
                break;
        }
        for (l_6 = 0; (l_6 <= 3); l_6 += 1)
        { 
            int8_t l_229[3][2][5] = {{{0xB0L,0x4BL,0x87L,(-1L),(-7L)},{(-1L),0xB0L,(-1L),1L,(-1L)}},{{1L,1L,(-7L),(-1L),0x87L},{0x00L,0xE6L,(-7L),0x82L,(-1L)}},{{0L,(-7L),(-1L),(-7L),0L},{(-1L),0xE6L,0x87L,0L,1L}}};
            int32_t l_230 = 0x42F78667L;
            int32_t l_232 = 7L;
            int i, j, k;
            g_233--;
            if (g_173)
                continue;
        }
    }
    else
    { 
        int32_t l_236 = 0x562693F9L;
        --g_237;
    }
    if ((safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(((l_195 = g_65) , (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(((g_136 = l_248) , ((safe_lshift_func_int16_t_s_s((((g_72[1] = (safe_lshift_func_uint16_t_u_u((((safe_add_func_int64_t_s_s((g_37 = (l_248.f2 = (g_136.f2 > l_255))), l_195)) , g_84[2][0][1]) , 0x3FEDL), l_195))) > g_136.f2) && l_248.f1), g_125)) & g_136.f1)), g_145)) && l_256), 0UL))), 9UL)), g_84[2][0][0])))
    { 
        int64_t l_257 = 0L;
        int32_t l_261 = 0xC0F79CB0L;
        l_261 ^= (l_257 , ((((g_126[1] = (safe_mul_func_uint16_t_u_u((((~0xC6L) >= g_72[1]) > l_257), g_66))) , g_37) <= g_136.f1) & g_65));
        l_7 = 1L;
    }
    else
    { 
        uint32_t l_265 = 0x83B648F1L;
        int32_t l_268 = (-1L);
        if (g_37)
            goto lbl_262;
        g_125 = ((safe_div_func_int64_t_s_s(0xA387751552BA37C6LL, (++l_265))) & ((l_268 , (l_269 == (safe_lshift_func_int16_t_s_u(0x9FAEL, 4)))) | 0L));
    }
    return l_6;
}



static uint32_t  func_4(uint32_t  p_5)
{ 
    int64_t l_8 = 0xA9B64FDA7EF5D870LL;
    int32_t l_17 = 0x6B5B3847L;
    if ((l_8 = 0x8591B68DL))
    { 
        int32_t l_11 = (-2L);
        for (p_5 = 0; (p_5 > 4); p_5 = safe_add_func_int8_t_s_s(p_5, 1))
        { 
            ++g_12;
        }
    }
    else
    { 
        uint32_t l_16 = 0xD56974EDL;
        int16_t l_77 = 2L;
        int32_t l_176 = (-6L);
        uint8_t l_190 = 255UL;
        if (((l_16 &= (~(g_12 < p_5))) || l_8))
        { 
            uint32_t l_36 = 1UL;
            l_17 = l_8;
            for (g_12 = 0; (g_12 >= 49); g_12 = safe_add_func_uint32_t_u_u(g_12, 3))
            { 
                uint32_t l_177 = 0x6E3EA3A5L;
                l_17 &= (safe_lshift_func_uint16_t_u_s((((func_22(g_12, (((!((safe_unary_minus_func_uint64_t_u((safe_mod_func_int16_t_s_s(p_5, func_29(g_12, (((safe_div_func_uint64_t_u_u(0UL, p_5)) >= (-4L)) & p_5), g_12, l_36))))) < p_5)) , 0x5CL) , l_77)) <= l_16) | 4294967295UL) && p_5), g_163[0].f0));
                if (p_5)
                    break;
                l_177++;
            }
        }
        else
        { 
            for (p_5 = 0; (p_5 <= 3); p_5 += 1)
            { 
                struct S0 l_180 = {1UL,0xF4805D29L,4L};
                int i;
                l_180 = l_180;
                if (g_72[p_5])
                    continue;
                g_125 = (p_5 >= ((((l_180.f0 & (safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u((g_72[1] >= (-1L)), 0x3E6EA00FD19F2AA7LL)), l_17))) , p_5) > (-1L)) <= 0xA47A0FBCE4B1711ALL));
            }
            g_136.f2 = (p_5 > (+((safe_sub_func_uint32_t_u_u((l_190 >= (((safe_rshift_func_int16_t_s_s(l_17, ((g_125 == p_5) || 0L))) || 2UL) , p_5)), 0xEB9F0DAFL)) , p_5)));
        }
    }
    return p_5;
}



static uint16_t  func_22(int32_t  p_23, int32_t  p_24)
{ 
    int32_t l_83 = 0xC100FABBL;
    int32_t l_89 = (-6L);
    int32_t l_95[4] = {0x145A4F90L,0x145A4F90L,0x145A4F90L,0x145A4F90L};
    uint32_t l_110[3][3] = {{1UL,0UL,1UL},{4294967288UL,4294967288UL,4294967288UL},{1UL,0UL,1UL}};
    uint16_t l_149 = 65532UL;
    uint64_t l_172 = 0x0928FA46B62C38B1LL;
    int i, j;
    for (g_65 = 0; (g_65 >= 50); g_65 = safe_add_func_uint32_t_u_u(g_65, 5))
    { 
        int16_t l_88 = 0x9131L;
        int32_t l_91 = 0x248422EEL;
        int32_t l_92 = 0L;
        int32_t l_93[4] = {0xFDF9F9D4L,0xFDF9F9D4L,0xFDF9F9D4L,0xFDF9F9D4L};
        int i;
        for (g_37 = 0; (g_37 <= (-21)); g_37 = safe_sub_func_uint8_t_u_u(g_37, 3))
        { 
            int32_t l_90 = 0x7B5DC454L;
            int32_t l_94 = (-1L);
            int32_t l_96 = (-8L);
            g_84[2][0][0] = ((((p_23 < (g_72[1] >= ((safe_unary_minus_func_int8_t_s(0x52L)) | l_83))) ^ g_72[1]) && 0xE30A6D46L) > p_23);
            for (l_83 = 0; (l_83 >= 1); l_83 = safe_add_func_int16_t_s_s(l_83, 9))
            { 
                int16_t l_87 = 0L;
                if (l_87)
                    break;
            }
            g_98++;
        }
    }
    for (l_83 = 19; (l_83 < (-21)); --l_83)
    { 
        int8_t l_117 = 2L;
        int32_t l_122 = 1L;
        int32_t l_124 = 0x9E2ED911L;
        for (g_65 = 0; (g_65 <= 3); g_65 += 1)
        { 
            const struct S0 l_103 = {0x5A0DL,0x093E2C01L,-1L};
            int32_t l_119[4][1];
            int8_t l_161[4];
            uint64_t l_175 = 18446744073709551611UL;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_119[i][j] = 1L;
            }
            for (i = 0; i < 4; i++)
                l_161[i] = 5L;
            l_95[0] &= (((l_103 , 18446744073709551607UL) != (g_72[g_65] < ((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((g_97 = g_72[g_65]) , l_110[0][1]), p_24)), 9L)), 13)) >= 65533UL))) ^ 1L);
            if ((safe_add_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_s((l_95[0] ^= (safe_sub_func_uint32_t_u_u(g_72[g_65], 0x9CAC1228L))), (((l_117 = g_12) ^ (g_72[3] < 0xF6D4BD0DL)) , 0xC174L))) != p_23) | 0xF47574C5516B95FCLL), l_83)))
            { 
                int64_t l_118 = 1L;
                int32_t l_123[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_123[i] = (-1L);
                g_126[1]++;
                return g_66;
            }
            else
            { 
                int8_t l_135 = 0x0EL;
                g_120 ^= ((safe_div_func_int64_t_s_s(0xEDCC4AB3051342B1LL, g_121[0])) || (safe_div_func_int8_t_s_s((l_135 = ((l_89 = p_24) , ((safe_rshift_func_int16_t_s_u(g_12, 15)) > l_119[1][0]))), 5UL)));
            }
            g_136 = l_103;
            for (l_124 = 0; (l_124 <= 2); l_124 += 1)
            { 
                int32_t l_162[5] = {0xBE3FBEB0L,0xBE3FBEB0L,0xBE3FBEB0L,0xBE3FBEB0L,0xBE3FBEB0L};
                int64_t l_174 = 0xF0C6C1D74413540FLL;
                int i, j, k;
                l_119[0][0] ^= ((safe_lshift_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(g_84[l_124][g_65][l_124], g_126[0])) || ((safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u(((0xE5D96F57L || p_23) != 0UL), l_89)), g_126[1])) >= 0L)), 3)) || 1UL);
                l_122 = (((g_145 = 0xD36818C3B0D5B00ELL) , (+((safe_mod_func_int16_t_s_s(((l_149 , ((!(safe_sub_func_int8_t_s_s(((((safe_sub_func_int8_t_s_s((g_84[l_124][l_124][l_124] = ((safe_mul_func_uint16_t_u_u((g_72[l_124] &= (g_12 > ((safe_add_func_uint16_t_u_u((safe_add_func_int16_t_s_s(l_95[0], l_89)), p_23)) & l_161[2]))), l_83)) < g_126[2])), g_66)) || 0x699BL) >= l_162[4]) ^ 1UL), g_97))) <= g_126[1])) ^ g_136.f0), 0xFCDDL)) , p_24))) , l_110[0][1]);
                g_136.f2 = (((g_163[0] , 0x44L) < ((safe_rshift_func_uint16_t_u_s((g_72[g_65] = (safe_sub_func_int8_t_s_s((p_23 == (safe_sub_func_uint32_t_u_u((g_173 |= (safe_rshift_func_int16_t_s_u(g_136.f1, l_172))), l_124))), 1UL))), 7)) , l_174)) && l_175);
            }
        }
    }
    return p_24;
}



static int16_t  func_29(int8_t  p_30, int32_t  p_31, int64_t  p_32, int32_t  p_33)
{ 
    union U1 l_38 = {0x64E7L};
    int32_t l_41 = 0xDF1563CFL;
    union U1 l_68 = {1L};
    int32_t l_76 = (-1L);
    g_37 &= 0xD08F4923L;
lbl_44:
    l_41 ^= ((l_38 = l_38) , (safe_div_func_uint8_t_u_u(255UL, 0x44L)));
    for (g_37 = (-7); (g_37 > (-8)); g_37--)
    { 
        struct S0 l_64 = {0UL,0x6C083856L,-1L};
        int32_t l_67 = (-1L);
        if (g_37)
            goto lbl_44;
        if (((l_67 = (safe_lshift_func_uint8_t_u_s(((g_12 <= (safe_rshift_func_int16_t_s_s((((safe_div_func_uint64_t_u_u((safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s(((((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u((g_66 |= ((((+((l_41 = l_38.f0) == (safe_lshift_func_uint8_t_u_u((((l_64.f2 = (safe_lshift_func_uint8_t_u_u(l_38.f0, (g_65 = (((l_64 , 1UL) < l_64.f0) | g_12))))) != (-1L)) <= 2L), 4)))) , g_12) <= 0x62DA72DF2008693CLL) , p_31)), l_38.f0)), 6)) == (-4L)) == 0UL) != 8L), l_38.f0)), 0xA000C971L)), g_12)) ^ l_38.f0) != 0L), 5))) > l_38.f0), g_37))) , g_66))
        { 
            p_33 = ((l_68 , (g_65 && ((((p_30 = ((((((+((l_68.f0 > (l_64 , p_31)) && 0x7C03C79AL)) , 1UL) && 0x4F91E2C0253A1071LL) , p_33) != p_31) < 0x846FCCBBL)) >= p_31) & p_31) == 1L))) >= p_33);
            --g_72[1];
            return g_37;
        }
        else
        { 
            uint32_t l_75 = 4UL;
            l_76 = l_75;
        }
        if (p_32)
            break;
    }
    return g_72[1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_72[i], "g_72[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_84[i][j][k], "g_84[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_121[i], "g_121[i]", print_hash_value);

    }
    transparent_crc(g_125, "g_125", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_126[i], "g_126[i]", print_hash_value);

    }
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_136.f1, "g_136.f1", print_hash_value);
    transparent_crc(g_136.f2, "g_136.f2", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_163[i].f0, "g_163[i].f0", print_hash_value);

    }
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
