// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_120d3625.c --- cctest case csmith_120d3625 (csmith seed 302855717)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b453dc */
/* @exp_ticks 0x1415 */
/* @sim_err 3.49 */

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

// Options:   -s 302855717 -o /tmp/csmith_gen_b4ftglsx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   int16_t  f1;
   int32_t  f2;
   uint16_t  f3;
   const int8_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U1 {
   int64_t  f0;
   int32_t  f1;
   uint8_t  f2;
   const int16_t  f3;
};


static int32_t g_2[1][2] = {{1L,1L}};
static int32_t g_23 = 0xBC9B780FL;
static int32_t g_59[5][2] = {{(-4L),(-4L)},{(-4L),(-4L)},{(-4L),(-4L)},{(-4L),(-4L)},{(-4L),(-4L)}};
static int32_t g_60 = 0x36453D1DL;
static uint64_t g_70[1] = {0x6B242CFF427032CDLL};
static int16_t g_71 = 0xB2DFL;
static int32_t g_86 = 0L;
static uint8_t g_102 = 0x27L;
static uint32_t g_105 = 0UL;
static union U1 g_122 = {0xD65FABB592249670LL};
static int8_t g_135 = 0L;
static int16_t g_166 = 9L;
static uint32_t g_167[2] = {0xA266805FL,0xA266805FL};
static uint8_t g_244 = 1UL;
static struct S0 g_268 = {0x40FB57ABL,1L,-9L,5UL,-5L,0x54024899L};
static int32_t g_314[4][3] = {{0xF8FBDBB8L,9L,0xF8FBDBB8L},{0xF8FBDBB8L,9L,0xF8FBDBB8L},{0xF8FBDBB8L,9L,0xF8FBDBB8L},{0xF8FBDBB8L,9L,0xF8FBDBB8L}};
static int16_t g_317 = 0xCDA9L;
static int32_t g_322 = 1L;
static uint8_t g_335 = 0xD7L;
static uint16_t g_441 = 65527UL;
static uint8_t g_628[5][5] = {{255UL,8UL,255UL,8UL,255UL},{0x7BL,0x05L,0x05L,0x7BL,0x7BL},{254UL,8UL,254UL,8UL,254UL},{0x7BL,0x7BL,0x05L,0x05L,0x7BL},{255UL,8UL,255UL,8UL,255UL}};
static int32_t g_754[2] = {0x775665ADL,0x775665ADL};
static uint32_t g_755 = 0x44ADFC32L;
static int32_t g_789[1] = {(-2L)};
static uint16_t g_850[3][3][4] = {{{0UL,65535UL,0x1F45L,65535UL},{0x3B22L,0x50BDL,0x7469L,0x1F45L},{65535UL,0x50BDL,0x50BDL,65535UL}},{{0x50BDL,65535UL,0x3B22L,0UL},{0x50BDL,0x3B22L,0x50BDL,0x7469L},{65535UL,0UL,0x7469L,0x7469L}},{{0x3B22L,0x3B22L,0x1F45L,0UL},{0UL,65535UL,0x1F45L,65535UL},{0x3B22L,0x50BDL,0x7469L,0x1F45L}}};



static int32_t  func_1(void);
static uint32_t  func_5(uint16_t  p_6, int32_t  p_7, const struct S0  p_8, union U1  p_9);
static int32_t  func_13(int32_t  p_14, uint64_t  p_15, int8_t  p_16, union U1  p_17);
static uint8_t  func_30(uint16_t  p_31, int64_t  p_32, uint16_t  p_33, int32_t  p_34);




static int32_t  func_1(void)
{ 
    int32_t l_18[2][1];
    int8_t l_24 = 0x93L;
    int32_t l_507[3];
    const struct S0 l_508 = {0x0DD39B68L,-1L,0x06CBE399L,65535UL,0x27L,18446744073709551607UL};
    int64_t l_747 = (-1L);
    uint32_t l_790 = 0xC22F351CL;
    int64_t l_814 = (-1L);
    int16_t l_860 = 0L;
    int64_t l_869 = 0xA8A0F5BF3B941DD0LL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_18[i][j] = 8L;
    }
    for (i = 0; i < 3; i++)
        l_507[i] = 0x7CAD7FDCL;
    for (g_2[0][1] = (-25); (g_2[0][1] < 6); g_2[0][1] = safe_add_func_int8_t_s_s(g_2[0][1], 7))
    { 
        uint8_t l_12 = 0xD6L;
        union U1 l_25 = {0xF63ABEFA025EC560LL};
        union U1 l_509 = {-5L};
        int64_t l_682 = 5L;
        int32_t l_707[1][3][3];
        uint32_t l_710 = 0UL;
        const int64_t l_852 = 0x9E9D2C87BD04EE36LL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 3; k++)
                    l_707[i][j][k] = 0x47E805BDL;
            }
        }
    }
    return l_508.f1;
}



static uint32_t  func_5(uint16_t  p_6, int32_t  p_7, const struct S0  p_8, union U1  p_9)
{ 
    uint32_t l_518 = 1UL;
    int32_t l_527 = 0x345A46EAL;
    const int32_t l_528 = (-1L);
    int32_t l_529 = 3L;
    int32_t l_530 = 5L;
    l_530 ^= (l_529 ^= (safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(g_268.f3, 0)), ((safe_lshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s((l_518 = p_9.f3), (((safe_rshift_func_int8_t_s_s((l_527 = (((safe_lshift_func_uint16_t_u_s((((((safe_sub_func_uint32_t_u_u(((safe_mod_func_uint64_t_u_u(l_527, (g_70[0] || p_8.f5))) ^ p_9.f2), 0x5EAEFBCFL)) & g_2[0][1]) ^ 0xB4AEAAAD8483F44FLL) ^ p_8.f3) ^ 18446744073709551615UL), l_527)) <= g_23) >= l_527)), l_528)) , 0xB7L) || l_527))) <= p_7), 4)) & g_60))));
    if (((0x58B41999L <= ((0xEFFCL && g_268.f1) ^ (l_529 = 0x5A0BAEF3L))) <= (-4L)))
    { 
        int64_t l_539[2][4];
        int64_t l_540 = 1L;
        int32_t l_548 = 0x69455F23L;
        int32_t l_571 = 0xA6A542F5L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_539[i][j] = 0L;
        }
        for (g_166 = 24; (g_166 > 7); --g_166)
        { 
            int32_t l_535 = 0x22F9A0F0L;
            if ((safe_mul_func_uint8_t_u_u((((g_167[0] = ((((l_529 && (g_105 ^ l_535)) ^ ((g_122 , l_535) != g_322)) != g_122.f2) && 0xF456B11966ADCC8BLL)) & g_268.f3) && p_9.f3), p_8.f0)))
            { 
                uint8_t l_538 = 0x4DL;
                l_538 ^= (g_322 != (safe_mod_func_uint16_t_u_u(p_7, 2UL)));
            }
            else
            { 
                p_9.f1 |= (l_540 = (l_539[0][0] | (0L != (p_6 == 1L))));
                l_535 = (safe_div_func_int16_t_s_s((((~(safe_mul_func_uint8_t_u_u(0xE0L, (safe_mul_func_int8_t_s_s(4L, (((l_548 = (p_9.f1 = (-1L))) <= (safe_lshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u(0x17L, p_7)), 5))) & p_8.f5)))))) == 0x02FFL) | (-1L)), l_539[0][0]));
            }
            l_571 |= (safe_sub_func_uint64_t_u_u(((++g_122.f2) ^ (((l_535 & ((((safe_rshift_func_uint16_t_u_s(((((((safe_div_func_int32_t_s_s(g_166, 4294967293UL)) & ((safe_mul_func_int8_t_s_s(((g_441 = ((safe_add_func_uint64_t_u_u((l_540 < g_268.f5), g_166)) , g_335)) != 0x7931L), 0x25L)) < g_70[0])) != p_9.f3) , g_70[0]) ^ p_8.f5) && l_540), g_2[0][1])) == 0x93L) == l_518) > l_548)) == l_518) != 1L)), 0UL));
        }
    }
    else
    { 
        uint16_t l_580 = 65533UL;
        int32_t l_581 = 3L;
        p_9.f1 = (l_581 = (safe_mul_func_int16_t_s_s((g_314[2][1] != ((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(((safe_div_func_uint64_t_u_u(g_86, ((l_580 && (l_527 = 0x3821L)) && 0xA08B5089L))) | l_580), p_8.f5)) ^ 0UL), l_580)) , p_6)), p_9.f0)));
    }
    for (g_335 = 0; (g_335 == 27); g_335++)
    { 
        uint16_t l_587 = 65535UL;
        int32_t l_592 = 0L;
        int32_t l_622 = 1L;
        int32_t l_623[3][4] = {{2L,2L,(-1L),2L},{2L,0x7B404CECL,0x7B404CECL,2L},{0x7B404CECL,2L,0x7B404CECL,0x7B404CECL}};
        uint32_t l_655[5][3][5] = {{{4UL,1UL,0xBE8B8EB4L,0xC7D9DB92L,0xC7D9DB92L},{0xDD669E8DL,0UL,0xDD669E8DL,0xA46E2B63L,4294967291UL},{4294967295UL,0xC7D9DB92L,1UL,4294967295UL,0UL}},{{4294967291UL,4294967295UL,0xB8FEA2C2L,0xB8FEA2C2L,4294967295UL},{0xBE8B8EB4L,0xD0FBBC8FL,1UL,0UL,0UL},{0UL,0x82785BFEL,0xDD669E8DL,0x64901B9EL,1UL}},{{0x40DF2292L,0xBE8B8EB4L,0xBE8B8EB4L,0x40DF2292L,4294967295UL},{0UL,0xB8FEA2C2L,0xBF5009F4L,4294967295UL,0x64901B9EL},{0xBE8B8EB4L,0x255FA594L,0x0C95C6C4L,1UL,0x0C95C6C4L}},{{4294967291UL,4294967291UL,0x64901B9EL,4294967295UL,0xBF5009F4L},{4294967295UL,4294967295UL,4294967295UL,0x40DF2292L,0xBE8B8EB4L},{0xDD669E8DL,0x64901B9EL,1UL,0x64901B9EL,0xDD669E8DL}},{{4UL,4294967295UL,0UL,0UL,1UL},{4294967295UL,4294967291UL,4294967295UL,0xB8FEA2C2L,0xB8FEA2C2L},{0UL,0x255FA594L,0UL,4294967295UL,1UL}}};
        int i, j, k;
        for (g_71 = (-12); (g_71 == 3); g_71++)
        { 
            int32_t l_586 = (-1L);
            l_587++;
            g_322 ^= ((1UL < (l_530 = (l_592 = (((safe_mul_func_uint8_t_u_u((l_527 = (g_122.f2 ^= ((g_268.f1 = g_314[2][1]) , l_586))), ((((((p_9 , g_59[2][1]) || g_102) & (-5L)) || g_105) == 0xEDL) , l_529))) >= 0UL) || g_23)))) == l_587);
        }
        for (g_244 = (-11); (g_244 != 7); g_244 = safe_add_func_int16_t_s_s(g_244, 6))
        { 
            l_592 &= g_60;
        }
        if (p_9.f3)
        { 
            int16_t l_601[3];
            int32_t l_602[1];
            int32_t l_621 = (-3L);
            int i;
            for (i = 0; i < 3; i++)
                l_601[i] = (-6L);
            for (i = 0; i < 1; i++)
                l_602[i] = 0x00B15522L;
            if (((safe_rshift_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(p_8.f0, (safe_add_func_int16_t_s_s((l_601[2] = g_23), p_8.f3)))) < (g_268 , l_602[0])), 7)) ^ 0x42340F2EL))
            { 
                uint32_t l_620 = 0x1196B93EL;
                if (p_8.f0)
                    break;
                g_322 ^= (g_2[0][0] , (safe_div_func_int32_t_s_s((((safe_mul_func_int8_t_s_s(g_102, 0UL)) | ((safe_sub_func_int8_t_s_s((((g_23 = ((((!(safe_sub_func_int32_t_s_s((((safe_rshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(((++g_167[1]) , (l_602[0] |= (safe_add_func_uint32_t_u_u((g_167[0] = 1UL), p_9.f2)))), l_527)) , l_601[2]), 2)) || 0xE9E08199L) , l_528), g_317))) & 0x4502L) > 5L) < 0x4EL)) || l_587) != l_528), (-3L))) != p_8.f5)) < 0x06L), (-1L))));
                p_9.f1 = (((g_441 = 65535UL) , (((g_322 = l_592) , (((l_620 == l_592) && 0x88227EECL) ^ l_587)) , l_527)) <= 0xF6AE49DD013BA080LL);
            }
            else
            { 
                g_322 = l_621;
            }
        }
        else
        { 
            int64_t l_624 = 0xD5B62A01C9C23427LL;
            int32_t l_625 = 0L;
            int32_t l_626 = 0x6FA6692DL;
            int32_t l_627[5][3] = {{0x3C8BC51BL,0x3C8BC51BL,0x3C8BC51BL},{0xF2DE0FF5L,0xF2DE0FF5L,0xF2DE0FF5L},{0x3C8BC51BL,0x3C8BC51BL,0x3C8BC51BL},{0xF2DE0FF5L,0xF2DE0FF5L,0xF2DE0FF5L},{0x3C8BC51BL,0x3C8BC51BL,0x3C8BC51BL}};
            int i, j;
            p_9.f1 = g_441;
            g_628[3][0]--;
            if ((((safe_add_func_uint8_t_u_u((safe_add_func_int8_t_s_s((((g_167[0] ^= ((p_9.f3 , (p_8.f3 & g_166)) >= (p_8 , g_335))) != l_518) < (-1L)), g_60)), g_244)) != g_244) != g_628[2][0]))
            { 
                p_9.f1 = g_105;
            }
            else
            { 
                int16_t l_637[2];
                int32_t l_647 = 7L;
                int32_t l_653 = (-10L);
                int32_t l_654 = 0xBEEC9403L;
                int i;
                for (i = 0; i < 2; i++)
                    l_637[i] = 0x92C6L;
                g_322 = (p_6 < (safe_add_func_int64_t_s_s((p_9.f0 = ((((l_637[0] | p_9.f3) == (safe_mul_func_uint16_t_u_u((~(safe_add_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((g_441--), (safe_sub_func_uint16_t_u_u((((((l_622 = (l_527 = (+p_6))) & g_59[2][1]) ^ g_322) <= l_647) > 0x5DL), p_8.f0)))), p_8.f5)), g_268.f5))), p_9.f3))) == (-1L)) >= g_268.f0)), g_314[2][1])));
                if (p_7)
                    continue;
                ++l_655[4][1][1];
            }
        }
    }
    return l_529;
}



static int32_t  func_13(int32_t  p_14, uint64_t  p_15, int8_t  p_16, union U1  p_17)
{ 
    uint64_t l_37 = 0UL;
    int32_t l_38 = (-2L);
    uint32_t l_396 = 0x44B1A716L;
    int32_t l_415 = 0x9AB84BE0L;
    int32_t l_416 = 0L;
    struct S0 l_425 = {-1L,-9L,-2L,0x9129L,-1L,0x8FB9F5E7L};
    int32_t l_439 = 0x47498759L;
    uint64_t l_478 = 0UL;
    if ((((safe_lshift_func_uint16_t_u_u(g_2[0][1], (safe_mod_func_uint8_t_u_u(func_30(g_2[0][1], (((((l_37 = (((2UL <= p_15) < g_2[0][1]) > 0UL)) , p_15) , l_37) > 1UL) , 0xAE69ED994AD4DB1DLL), l_38, g_2[0][1]), 0x2BL)))) >= 0x0D89L) < 1UL))
    { 
        return p_17.f3;
    }
    else
    { 
        uint8_t l_395 = 1UL;
        int8_t l_412 = (-1L);
        int32_t l_413 = 0L;
        int32_t l_414 = (-1L);
        uint32_t l_417 = 2UL;
        int32_t l_440 = (-1L);
        int32_t l_479 = 0x0ABBEBAFL;
        int32_t l_489 = (-1L);
        for (g_268.f3 = (-1); (g_268.f3 != 9); g_268.f3 = safe_add_func_int64_t_s_s(g_268.f3, 2))
        { 
            uint16_t l_394 = 0UL;
            int32_t l_403 = 6L;
            int32_t l_404 = 0x47FDB5AEL;
            if (((p_15 = (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_div_func_int16_t_s_s((l_395 = (safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(g_2[0][1], ((0x6B0394F4L || ((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(l_394, g_135)), g_135)) != 65531UL), l_37)) == p_17.f1)) >= l_37))), p_17.f1))), 1UL)), p_17.f3)), l_396)), 7L))) == g_70[0]))
            { 
                if (l_38)
                    break;
                g_23 = 0x9807EF00L;
                l_404 ^= ((safe_mod_func_int32_t_s_s((safe_add_func_uint64_t_u_u(g_322, g_167[0])), p_17.f0)) != (safe_div_func_uint16_t_u_u((l_403 = g_2[0][1]), 1UL)));
            }
            else
            { 
                int32_t l_411 = 0x0C2995D3L;
                l_38 |= (0x90B19EBBL || ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((((safe_rshift_func_uint8_t_u_s(p_16, l_411)) , l_411) >= l_396), 6)) , l_412), p_14)) < p_17.f0));
            }
        }
        --l_417;
        if ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s((~((((l_425 , (safe_sub_func_int64_t_s_s((-10L), (safe_div_func_uint64_t_u_u(18446744073709551611UL, g_322))))) ^ g_335) , 6UL) & 18446744073709551615UL)), 7)), g_70[0])))
        { 
            uint32_t l_430 = 1UL;
            int32_t l_433 = 1L;
            int32_t l_437[1][3][5] = {{{0xF5619777L,0xF5619777L,0xF5619777L,0xF5619777L,0xF5619777L},{0L,0L,0L,0L,0L},{0xF5619777L,0xF5619777L,0xF5619777L,0xF5619777L,0xF5619777L}}};
            int i, j, k;
            for (g_71 = 0; (g_71 <= 0); g_71 += 1)
            { 
                int i;
                if (g_70[g_71])
                    break;
                l_430 = 0x1DEAB516L;
            }
            for (g_102 = 22; (g_102 == 29); g_102 = safe_add_func_int8_t_s_s(g_102, 1))
            { 
                int32_t l_434 = 0x49481A19L;
                int32_t l_435 = 0x54F0FB4CL;
                int32_t l_436 = 0L;
                int32_t l_438 = (-1L);
                --g_441;
                if (g_70[0])
                    continue;
            }
        }
        else
        { 
            uint32_t l_453 = 3UL;
            uint8_t l_484 = 248UL;
            int32_t l_488 = 0x8F4F5EA7L;
            if (p_17.f3)
            { 
                g_23 = ((l_414 = p_17.f2) && (safe_rshift_func_int8_t_s_u((((safe_unary_minus_func_int16_t_s(((((((g_441 <= (safe_unary_minus_func_uint32_t_u(((safe_div_func_uint8_t_u_u(((safe_unary_minus_func_int16_t_s(((safe_mul_func_int8_t_s_s((g_122.f1 != l_413), p_17.f1)) | p_17.f3))) <= l_453), p_14)) ^ g_244)))) <= p_14) <= (-8L)) && 0xFBCABF82L) , 0xADC4L) & p_17.f0))) < l_417) >= 0x802B541BL), g_268.f3)));
            }
            else
            { 
                uint16_t l_456[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_456[i] = 1UL;
                l_456[0] = ((p_17.f1 != (l_413 &= g_268.f1)) > (((safe_mod_func_uint16_t_u_u(65531UL, (g_268 , l_395))) < g_268.f3) && 1L));
                l_479 |= (safe_mod_func_int16_t_s_s(((p_17.f3 & (!(safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_uint16_t_u(((safe_mod_func_int64_t_s_s((l_413 |= 0x75D0AAF9E480F206LL), 0x4B08A3A49C99BE29LL)) ^ (safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s((safe_unary_minus_func_uint32_t_u((l_439 = ((safe_lshift_func_uint8_t_u_s((g_122.f2 ^= ((l_417 ^ g_335) > g_322)), p_14)) || l_425.f1)))), 9UL)), g_268.f2))))), l_417)) | l_425.f1) , g_322), 18446744073709551615UL)), 0)), l_478)))) || 3UL), p_17.f2));
                return l_456[0];
            }
            if ((((safe_lshift_func_uint8_t_u_s((((safe_mul_func_uint16_t_u_u(((((((0x1FL ^ (0xE1L == (0L <= p_14))) <= 0UL) , l_395) , 3L) , l_484) ^ g_166), 65529UL)) ^ 0xCF201076L) , 246UL), g_71)) | l_37) , 3L))
            { 
                uint16_t l_485 = 0x73E9L;
                l_485++;
                l_488 = p_17.f1;
            }
            else
            { 
                g_122.f1 &= 0x1E354960L;
            }
            for (g_268.f2 = 0; (g_268.f2 >= 0); g_268.f2 -= 1)
            { 
                int32_t l_496[5][4] = {{0x9283143DL,(-9L),(-9L),0x9283143DL},{0x9283143DL,(-9L),(-9L),0x9283143DL},{0x9283143DL,(-9L),(-9L),0x9283143DL},{0x9283143DL,(-9L),(-9L),0x9283143DL},{0x9283143DL,(-9L),(-9L),0x9283143DL}};
                int i, j;
                if (g_70[g_268.f2])
                    break;
                l_489 &= p_17.f3;
                l_496[2][3] |= ((((l_488 = ((g_166 = 7L) != g_60)) , (((g_70[g_268.f2] ^= ((0xA9E2D56DL == (((safe_lshift_func_int16_t_s_s((safe_mod_func_int64_t_s_s(((safe_sub_func_int8_t_s_s(((((g_122.f0 = (p_17 , g_86)) | p_17.f3) || l_484) , l_453), 0xDBL)) | g_268.f2), l_425.f5)), 9)) != g_268.f0) || p_14)) || 0UL)) | g_167[0]) < g_441)) > l_453) != g_268.f2);
            }
        }
    }
    g_322 = ((safe_div_func_uint16_t_u_u(0x4C3BL, (p_17 , (safe_mul_func_int16_t_s_s(l_425.f3, (((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((l_478 != l_415), g_167[1])), p_17.f2)), l_425.f4)) , l_425.f0) > g_314[1][2])))))) == p_17.f2);
    return p_15;
}



static uint8_t  func_30(uint16_t  p_31, int64_t  p_32, uint16_t  p_33, int32_t  p_34)
{ 
    int64_t l_39 = 0x2CA12535B5B06A83LL;
    int32_t l_72 = 5L;
    int32_t l_157 = (-9L);
    uint64_t l_267 = 18446744073709551615UL;
    int8_t l_321[4][2][4] = {{{0L,0L,0L,0x28L},{0L,0x28L,0x28L,0L}},{{0x9CL,0L,0L,0L},{0L,0x9CL,0L,0L}},{{0x28L,0x28L,0L,0L},{0xB2L,0x9CL,0xB2L,0L}},{{0xB2L,0L,0L,0xB2L},{0x28L,0L,0L,0L}}};
    int32_t l_326 = 6L;
    int32_t l_333 = 0xA8FB665EL;
    int i, j, k;
    if (l_39)
    { 
        struct S0 l_49 = {0xE0CD5C0FL,0xFD1AL,0x84085EFBL,0x72F2L,0x6BL,0xBD28A218L};
        int32_t l_104 = 0L;
        uint32_t l_141 = 1UL;
lbl_140:
        if ((safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((0xC7L != (safe_rshift_func_int16_t_s_s((safe_div_func_int64_t_s_s(0L, l_39)), (!((l_49 , (-2L)) >= l_49.f5))))), g_2[0][1])) == 4294967288UL), 2L)))
        { 
            int32_t l_69 = 0x92233FFCL;
            union U1 l_85 = {-8L};
            l_72 ^= (+(g_71 = (safe_div_func_int32_t_s_s((safe_add_func_uint64_t_u_u(((g_70[0] = ((safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u((g_60 = (g_23 <= (g_59[2][1] &= (-1L)))), 1)), (((safe_div_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u((1UL >= (safe_add_func_int32_t_s_s(((safe_div_func_uint32_t_u_u(l_69, 0xB787D1A3L)) >= g_2[0][1]), g_23))), 1)) >= 5UL), 0x8F7CL)) <= p_31) != p_31))) & (-1L))) || g_2[0][1]), 18446744073709551611UL)), g_2[0][0]))));
            g_23 = l_49.f4;
            if ((safe_add_func_int16_t_s_s((p_32 ^ (((safe_rshift_func_int16_t_s_u(((safe_div_func_int8_t_s_s(l_72, (safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((l_85 , g_23), p_32)), 1)), g_59[2][1])))) && g_59[2][1]), 9)) != (-1L)) || l_49.f1)), g_23)))
            { 
                uint32_t l_87[3][3] = {{0x4A9589ABL,0x4A9589ABL,0x4A9589ABL},{0UL,0x46DA0476L,0UL},{0x4A9589ABL,0x4A9589ABL,0x4A9589ABL}};
                int i, j;
                l_87[0][2]++;
                if (l_49.f3)
                    goto lbl_103;
lbl_103:
                g_23 = (((safe_sub_func_uint32_t_u_u((g_102 |= (safe_div_func_int8_t_s_s(g_23, (l_39 || (safe_mod_func_int64_t_s_s(((safe_div_func_int8_t_s_s(0x31L, (safe_lshift_func_int16_t_s_s(((safe_div_func_int16_t_s_s(p_33, p_31)) | g_2[0][0]), p_31)))) && g_86), l_49.f4)))))), p_33)) ^ p_32) || 0x5EF5L);
                l_85.f1 = 0xA20850DAL;
            }
            else
            { 
                ++g_105;
            }
        }
        else
        { 
            uint8_t l_118 = 1UL;
            int32_t l_119 = 4L;
            l_119 |= ((((l_118 = (safe_div_func_int64_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(p_32, g_59[2][1])), (safe_lshift_func_uint16_t_u_s((((safe_div_func_int32_t_s_s((-1L), g_71)) | p_32) & l_39), 13)))), 0xB2A51D28A62AF073LL))) == 0x52L) > g_70[0]) | p_32);
            g_23 |= ((safe_rshift_func_uint8_t_u_u((g_122 , 0UL), (safe_lshift_func_int8_t_s_u((g_135 &= (g_122 , (safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((((safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((-6L), 0x9528C71BL)), p_33)) ^ l_39) > (-10L)) <= p_32) ^ 0x09B5L), g_2[0][0])), p_32)) || l_72), l_119)))), 7)))) != g_102);
        }
        for (l_39 = 0; (l_39 < (-13)); l_39 = safe_sub_func_uint8_t_u_u(l_39, 5))
        { 
            int8_t l_143 = (-4L);
            int64_t l_147 = 1L;
            for (l_72 = (-6); (l_72 != (-22)); --l_72)
            { 
                if (g_135)
                    goto lbl_140;
                l_141 = p_33;
            }
            if ((((p_31 <= ((~1L) & l_143)) >= (((safe_add_func_int64_t_s_s((-1L), 0x69C2BC1C087C3A5CLL)) || 0xFFF4FB9E1B5AB6CALL) | g_60)) == 4294967293UL))
            { 
                int64_t l_146 = 1L;
                l_72 = (255UL <= 0x19L);
                l_146 = 0x12514AF1L;
            }
            else
            { 
                l_147 = ((g_70[0] ^= 2UL) != g_2[0][1]);
                return g_86;
            }
            l_104 = (safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(0x6A48L, 6)), (p_34 & (((0xCF927AEAL >= (safe_mod_func_uint32_t_u_u((0L & 0x6927L), p_31))) < 18446744073709551610UL) < 3L))));
        }
    }
    else
    { 
        return p_32;
    }
    l_72 = (0xB9L ^ (!(l_157 ^= l_72)));
    for (p_31 = 0; (p_31 <= 0); p_31 += 1)
    { 
        int32_t l_174 = 0x9DF16FFCL;
        uint64_t l_195 = 0xED94F1BE2ED989C8LL;
        int32_t l_196[1];
        int32_t l_239 = (-1L);
        uint32_t l_279 = 1UL;
        uint16_t l_316 = 1UL;
        uint64_t l_360 = 1UL;
        int i;
        for (i = 0; i < 1; i++)
            l_196[i] = 0xFAD4334EL;
        if ((((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(g_70[p_31], (safe_rshift_func_int16_t_s_u(0L, ((--g_167[0]) >= ((safe_mod_func_uint64_t_u_u((((safe_mul_func_int16_t_s_s(0x27F6L, g_70[p_31])) < 0x037870156936D62ALL) && 0x7245343EL), p_34)) == g_70[p_31])))))), g_122.f1)), 2)) > (-1L)) && p_34))
        { 
            uint32_t l_194 = 1UL;
            int32_t l_222 = 0x038102A3L;
            uint16_t l_223[1][1];
            struct S0 l_238[4][2] = {{{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L},{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L}},{{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L},{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L}},{{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L},{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L}},{{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L},{0x9CCB98C8L,-1L,6L,2UL,0x0AL,0xE0DD45D5L}}};
            int32_t l_241 = (-1L);
            int8_t l_243 = (-8L);
            uint32_t l_272 = 0UL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_223[i][j] = 0x46ADL;
            }
            for (p_33 = 0; (p_33 <= 1); p_33 += 1)
            { 
                int i, j;
                l_174 = g_59[(p_31 + 2)][p_33];
                if (g_167[p_31])
                    continue;
                g_23 = (-1L);
            }
            l_196[0] = ((safe_rshift_func_int16_t_s_u(((((l_174 &= p_31) , (safe_lshift_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u((((+(safe_mul_func_uint8_t_u_u(253UL, (((safe_rshift_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(0x7EL, (safe_lshift_func_uint8_t_u_u((p_34 , p_31), 1)))), g_2[0][0])), 3)) < g_70[p_31]) && 0x11L)))) || l_194) <= 65535UL), p_33)) ^ l_195), g_2[0][0])) | 65535UL) | g_122.f1), p_31))) == g_59[0][1]) & l_194), p_32)) && 18446744073709551615UL);
            if ((g_122.f1 = ((safe_sub_func_uint16_t_u_u(65535UL, ((g_167[1]++) <= g_70[p_31]))) , l_157)))
            { 
                uint64_t l_209 = 0xECFBBAAEE789F30DLL;
                int32_t l_224 = 0x25B27661L;
                int32_t l_225 = 7L;
                int32_t l_240 = 0xE9AA08B8L;
                int32_t l_242 = 0x87A2B99AL;
                l_225 = ((l_224 ^= (safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((g_122.f0 = (((safe_rshift_func_int8_t_s_u((l_209 = (safe_lshift_func_int8_t_s_s(p_33, 7))), 6)) , (safe_add_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(((safe_add_func_int32_t_s_s(((0xF4L | ((safe_mul_func_int8_t_s_s(g_105, ((safe_rshift_func_uint8_t_u_u(((l_223[0][0] = (((l_222 = ((l_196[0] = (0x114AE42E39E44170LL ^ 0x23D9690AA6365C1ELL)) , g_59[2][1])) == p_31) <= g_86)) == l_194), p_33)) >= 0x87C32A718D19A333LL))) || g_86)) == g_70[p_31]), 1UL)) || l_209), 0x669385D059B00182LL)), 18446744073709551609UL)), p_34))) >= 0xBAL)) <= p_34) || 0xD76EL), g_166)), 2))) , g_2[0][1]);
                l_157 = (((((safe_sub_func_uint64_t_u_u(((safe_sub_func_int32_t_s_s((p_33 | (((safe_div_func_int64_t_s_s(((((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u(((~((l_174 = ((safe_add_func_int8_t_s_s((((l_72 = ((g_59[2][1] , l_238[0][0]) , ((p_33 | l_238[0][0].f4) ^ g_122.f1))) | l_209) ^ g_2[0][1]), l_239)) == p_32)) < 1L)) ^ g_135))), 1UL)) != l_222) > g_2[0][1]) & l_157), 1L)) < 4UL) & 0x09L)), 0L)) < g_122.f3), g_70[0])) < g_122.f1) > 0x383C10CCL) & g_86) < 0x02L);
                --g_244;
            }
            else
            { 
                uint32_t l_249 = 1UL;
                int32_t l_266[5] = {0xDB4B204BL,0xDB4B204BL,0xDB4B204BL,0xDB4B204BL,0xDB4B204BL};
                int i;
                l_222 |= ((((l_157 = g_122.f1) > ((safe_mul_func_int8_t_s_s((((l_249++) ^ ((safe_lshift_func_uint16_t_u_s((+(+0xB729L)), 5)) <= (safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((((safe_lshift_func_int8_t_s_u(((safe_sub_func_uint32_t_u_u(0UL, l_266[4])) ^ g_167[0]), g_122.f2)) >= 18446744073709551613UL) ^ 0x3814L), p_32)), g_122.f3)), p_33)))) > 0UL), p_33)) && g_102)) && g_23) || l_267);
                l_241 = (g_268 , ((!(safe_mod_func_uint32_t_u_u(l_249, l_272))) , (((((+g_244) , g_70[p_31]) == 0x38L) < l_157) || g_268.f4)));
            }
        }
        else
        { 
            int16_t l_293 = (-6L);
            int32_t l_295 = 0x8A86DAA8L;
            int32_t l_296 = 8L;
            const union U1 l_313 = {0xCB4935A8E8F597F9LL};
            int32_t l_327 = 0x6AC7A48DL;
            int32_t l_329 = 9L;
            int32_t l_332 = (-8L);
            if ((0xA339L & 0x92A1L))
            { 
                uint8_t l_294 = 255UL;
                g_122.f1 = (safe_mul_func_int16_t_s_s(p_34, (~((g_23 ^= ((safe_mul_func_uint16_t_u_u((((l_279 = g_167[1]) , ((safe_sub_func_int16_t_s_s((0x18L >= p_31), 65532UL)) & 7UL)) && l_196[0]), 0UL)) != g_59[0][0])) != 0x1AC27F15L))));
                l_296 ^= (+(safe_add_func_int32_t_s_s(g_268.f5, ((l_72 |= (((safe_mul_func_int8_t_s_s(((((((safe_div_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((l_294 ^= (l_293 = ((g_167[0] = (8UL & ((-1L) || (p_32 , p_31)))) >= 0x4DCB419AL))), p_33)), (-1L))) , (-3L)), p_31)) == g_122.f2) <= l_295) ^ g_268.f5) , l_294) ^ l_295), p_33)) , g_60) || g_59[2][1])) < 1UL))));
                if (l_296)
                    break;
            }
            else
            { 
                int16_t l_315[4][5][5] = {{{3L,4L,0x1143L,0x7BBDL,0x88FAL},{0x7BBDL,(-4L),(-4L),0x7BBDL,(-1L)},{0xCCEAL,2L,0x8774L,0x7BBDL,1L},{0x283EL,0x1143L,2L,0x7BBDL,1L},{(-1L),0x8774L,4L,0x7BBDL,(-2L)}},{{3L,4L,0x1143L,0x7BBDL,0x88FAL},{0x7BBDL,(-4L),(-4L),0x7BBDL,(-1L)},{0xCCEAL,2L,0x8774L,0x7BBDL,1L},{0x283EL,0x1143L,2L,0x7BBDL,1L},{(-1L),0x8774L,4L,0x7BBDL,(-2L)}},{{3L,4L,0x1143L,0x7BBDL,0x88FAL},{0x7BBDL,(-4L),(-4L),0x7BBDL,(-1L)},{0xCCEAL,2L,0x8774L,0x7BBDL,1L},{0x283EL,0x1143L,2L,0x7BBDL,1L},{(-1L),0x8774L,4L,0x7BBDL,(-2L)}},{{3L,4L,0x1143L,0x7BBDL,0x88FAL},{0x7BBDL,(-4L),(-4L),0x7BBDL,(-1L)},{0xCCEAL,2L,0x8774L,0x7BBDL,1L},{0x283EL,0x1143L,2L,0x7BBDL,1L},{(-1L),0x8774L,4L,0x7BBDL,(-2L)}}};
                int32_t l_320 = 0xEF24CDB6L;
                int32_t l_323 = 5L;
                int32_t l_324 = 0xD10254E0L;
                int32_t l_325 = 0x56179712L;
                int32_t l_328 = (-6L);
                int32_t l_330 = 0L;
                int32_t l_331 = (-6L);
                int32_t l_334[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_334[i] = 0xD27605DAL;
                l_72 = (safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((((safe_mul_func_uint8_t_u_u((p_34 == p_33), p_32)) , ((safe_add_func_int64_t_s_s((safe_div_func_int8_t_s_s((((safe_div_func_int32_t_s_s((((((((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s(((g_314[2][1] = ((l_313 , 0x8BAF473B4E5F6725LL) == (-1L))) >= l_315[2][1][4]), l_157)) != l_316), g_167[0])) < g_2[0][1]) > 0L) == g_166) ^ l_196[0]) <= g_268.f4) != (-1L)), g_122.f2)) , 1UL) , 0x20L), 0x0AL)), 8UL)) , l_315[2][1][4])) > p_31) >= l_267), g_122.f1)), g_317));
                l_296 = ((l_321[2][1][2] = (((safe_lshift_func_uint16_t_u_u(((l_320 = (((0x96DB8598D3324805LL <= p_31) > g_268.f1) <= (p_32 != g_314[2][1]))) >= 0x1DA031FEL), 9)) != l_267) && l_316)) == l_296);
                ++g_335;
            }
            g_122.f1 = (((safe_lshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u(l_333, (safe_lshift_func_int16_t_s_s((p_32 & ((g_2[0][1] > (safe_mul_func_int16_t_s_s(((safe_sub_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_u((0x24EC49DAL < 5L), 1)), g_2[0][1])), p_33)) , l_157), 0x9196L)) & g_167[0]), l_295))) | p_33)), 3)))) < g_314[2][1]), 3)) > g_135) | g_70[0]);
            g_23 = (l_296 &= ((safe_mul_func_int8_t_s_s(g_70[p_31], (safe_add_func_int16_t_s_s(g_86, ((safe_rshift_func_int16_t_s_s((0x02L != l_360), g_268.f3)) <= 0x00AAB43CL))))) <= p_33));
        }
        for (p_34 = 1; (p_34 >= 0); p_34 -= 1)
        { 
            for (g_135 = 1; (g_135 >= 0); g_135 -= 1)
            { 
                int i, j;
                g_23 = (safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(0xFAE4L, 8)), g_59[(g_135 + 1)][p_34]));
                l_326 = 1L;
                g_322 = g_59[p_31][g_135];
            }
        }
        for (l_326 = 0; (l_326 <= 1); l_326 += 1)
        { 
            int32_t l_367[5][4][4] = {{{0x3A8B888BL,0x3CD06E90L,0x94C8D8B3L,0xB307C9F1L},{0x3CD06E90L,0x6FE46253L,0x6FE46253L,0x3CD06E90L},{0x858CDB92L,0xB307C9F1L,0x6FE46253L,0L},{0x3CD06E90L,0x3A8B888BL,0x94C8D8B3L,0x3A8B888BL}},{{0x3A8B888BL,0x6FE46253L,0x858CDB92L,0x3A8B888BL},{0x858CDB92L,0x3A8B888BL,0L,0L},{0xB307C9F1L,0xB307C9F1L,0x94C8D8B3L,0x3CD06E90L},{0xB307C9F1L,0x6FE46253L,0L,0xB307C9F1L}},{{0x858CDB92L,0x3CD06E90L,0x858CDB92L,0L},{0x3A8B888BL,0x3CD06E90L,0x94C8D8B3L,0xB307C9F1L},{0x3CD06E90L,0x6FE46253L,0x6FE46253L,0x3CD06E90L},{0x858CDB92L,0x858CDB92L,0x94C8D8B3L,4L}},{{0x6FE46253L,0L,0xB307C9F1L,0L},{0L,0x94C8D8B3L,1L,0L},{1L,0L,4L,4L},{0x858CDB92L,0x858CDB92L,0xB307C9F1L,0x6FE46253L}},{{0x858CDB92L,0x94C8D8B3L,4L,0x858CDB92L},{1L,0x6FE46253L,1L,4L},{0L,0x6FE46253L,0xB307C9F1L,0x858CDB92L},{0x6FE46253L,0x94C8D8B3L,0x94C8D8B3L,0x6FE46253L}}};
            int i, j, k;
            l_333 = g_59[p_31][l_326];
            for (g_122.f1 = 0; (g_122.f1 > 25); g_122.f1 = safe_add_func_uint32_t_u_u(g_122.f1, 1))
            { 
                uint32_t l_368 = 0x6BFD2B16L;
                uint32_t l_373 = 0x43DC1E37L;
                ++l_368;
                l_157 = (p_34 , (((0UL > (p_34 > (safe_lshift_func_uint16_t_u_s((p_32 && g_268.f0), l_373)))) & g_166) >= (-8L)));
                if (p_31)
                    break;
            }
            if (l_367[4][3][1])
                break;
        }
    }
    return l_157;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_59[i][j], "g_59[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_70[i], "g_70[i]", print_hash_value);

    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_122.f0, "g_122.f0", print_hash_value);
    transparent_crc(g_122.f1, "g_122.f1", print_hash_value);
    transparent_crc(g_122.f2, "g_122.f2", print_hash_value);
    transparent_crc(g_122.f3, "g_122.f3", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_167[i], "g_167[i]", print_hash_value);

    }
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_268.f0, "g_268.f0", print_hash_value);
    transparent_crc(g_268.f1, "g_268.f1", print_hash_value);
    transparent_crc(g_268.f2, "g_268.f2", print_hash_value);
    transparent_crc(g_268.f3, "g_268.f3", print_hash_value);
    transparent_crc(g_268.f4, "g_268.f4", print_hash_value);
    transparent_crc(g_268.f5, "g_268.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_314[i][j], "g_314[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_335, "g_335", print_hash_value);
    transparent_crc(g_441, "g_441", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_628[i][j], "g_628[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_754[i], "g_754[i]", print_hash_value);

    }
    transparent_crc(g_755, "g_755", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_789[i], "g_789[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_850[i][j][k], "g_850[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
