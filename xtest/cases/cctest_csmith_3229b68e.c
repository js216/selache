// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3229b68e.c --- cctest case csmith_3229b68e (csmith seed 841594510)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb45c2dd8 */
/* @exp_ticks 0x23e9d */
/* @sim_err 74609 */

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

// Options:   -s 841594510 -o /tmp/csmith_gen_pexu7jna/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   uint64_t  f1;
   uint8_t  f2;
   int64_t  f3;
   const uint32_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
   int32_t  f1;
   int8_t  f2;
   uint32_t  f3;
   int32_t  f4;
};

struct S2 {
   const int8_t  f0;
   const uint32_t  f1;
   uint64_t  f2;
   const int32_t  f3;
   int8_t  f4;
};

union U3 {
   int32_t  f0;
   uint64_t  f1;
   const int8_t  f2;
};

union U4 {
   uint64_t  f0;
   int8_t  f1;
   uint16_t  f2;
};


static int32_t g_2 = (-7L);
static int16_t g_6 = (-5L);
static struct S0 g_19[1][5][5] = {{{{0x3CL,0UL,0x83L,0L,0x5CCFDEF0L,4L},{-10L,0xFAA058A13C444C9CLL,6UL,8L,0x44F34D89L,1L},{-10L,0xFAA058A13C444C9CLL,6UL,8L,0x44F34D89L,1L},{0x3CL,0UL,0x83L,0L,0x5CCFDEF0L,4L},{0L,0xB7B88CDF8ABFF5ECLL,1UL,0xA12A2EF7E291920BLL,1UL,0xF992DB75L}},{{0x3CL,0UL,0x83L,0L,0x5CCFDEF0L,4L},{0xB4L,0xC761B8CE22955D48LL,1UL,0x2F8DC70E74BB9CECLL,18446744073709551615UL,0xCE95866BL},{-1L,0x9AE86A67606E82A7LL,249UL,0L,1UL,-8L},{-1L,0x9AE86A67606E82A7LL,249UL,0L,1UL,-8L},{0xB4L,0xC761B8CE22955D48LL,1UL,0x2F8DC70E74BB9CECLL,18446744073709551615UL,0xCE95866BL}},{{0L,0xB7B88CDF8ABFF5ECLL,1UL,0xA12A2EF7E291920BLL,1UL,0xF992DB75L},{-10L,0xFAA058A13C444C9CLL,6UL,8L,0x44F34D89L,1L},{-1L,0x9AE86A67606E82A7LL,249UL,0L,1UL,-8L},{0xA8L,0xA6F944DCD6A9B03BLL,255UL,1L,0xED1456B8L,0x42E5F0E7L},{0xA8L,0xA6F944DCD6A9B03BLL,255UL,1L,0xED1456B8L,0x42E5F0E7L}},{{-10L,0xFAA058A13C444C9CLL,6UL,8L,0x44F34D89L,1L},{0L,0xB7B88CDF8ABFF5ECLL,1UL,0xA12A2EF7E291920BLL,1UL,0xF992DB75L},{-10L,0xFAA058A13C444C9CLL,6UL,8L,0x44F34D89L,1L},{-1L,0x9AE86A67606E82A7LL,249UL,0L,1UL,-8L},{0xA8L,0xA6F944DCD6A9B03BLL,255UL,1L,0xED1456B8L,0x42E5F0E7L}},{{0xB4L,0xC761B8CE22955D48LL,1UL,0x2F8DC70E74BB9CECLL,18446744073709551615UL,0xCE95866BL},{0x3CL,0UL,0x83L,0L,0x5CCFDEF0L,4L},{0xA8L,0xA6F944DCD6A9B03BLL,255UL,1L,0xED1456B8L,0x42E5F0E7L},{0x3CL,0UL,0x83L,0L,0x5CCFDEF0L,4L},{0xB4L,0xC761B8CE22955D48LL,1UL,0x2F8DC70E74BB9CECLL,18446744073709551615UL,0xCE95866BL}}}};
static uint32_t g_40[3][1] = {{0xB022B26CL},{0xB022B26CL},{0xB022B26CL}};
static int64_t g_41 = 0L;
static int32_t g_42 = 0xFBDD559FL;
static struct S1 g_43 = {-1L,0xFFD659CAL,0x2BL,0x36EDAE8EL,-4L};
static uint16_t g_76 = 65527UL;
static uint16_t g_106 = 0x5CA4L;
static struct S1 g_117 = {0xA3136B179DCF4DCFLL,0xAD02808DL,0xF8L,0x3B27F04CL,3L};
static struct S2 g_125 = {0xCFL,1UL,0x8FE1070539346761LL,1L,3L};
static int8_t g_149 = (-1L);
static uint16_t g_150 = 0x5FA2L;
static uint32_t g_182 = 4294967290UL;
static union U4 g_187 = {0x8DD8E098A7AC5CE1LL};
static union U3 g_193 = {0xA3F74455L};
static uint16_t g_230[5] = {0x3256L,0x3256L,0x3256L,0x3256L,0x3256L};



static struct S1  func_1(void);
static int32_t  func_13(struct S0  p_14, int16_t  p_15, struct S2  p_16, int16_t  p_17, uint8_t  p_18);
static struct S2  func_20(uint16_t  p_21, uint32_t  p_22, uint8_t  p_23, uint32_t  p_24);
static uint16_t  func_25(uint8_t  p_26, struct S1  p_27, union U4  p_28);




static struct S1  func_1(void)
{ 
    int64_t l_5 = 0xFCF33F23E93D0B54LL;
    int32_t l_7[2][1][2] = {{{0x20348F4AL,0x20348F4AL}},{{0x20348F4AL,0x20348F4AL}}};
    struct S1 l_183 = {-9L,0x2CA9A2DDL,-1L,9UL,0xC75E0464L};
    int64_t l_228 = 0xAD0A5A646F183749LL;
    int16_t l_256 = 0x405FL;
    int i, j, k;
    for (g_2 = 28; (g_2 > 13); --g_2)
    { 
        uint16_t l_8 = 0UL;
        struct S1 l_31 = {0L,-6L,-1L,0xE71C9EEBL,1L};
        l_8++;
        for (g_6 = 0; (g_6 > (-20)); g_6 = safe_sub_func_int64_t_s_s(g_6, 2))
        { 
            union U4 l_32[2][3][3] = {{{{0xD796E9900F1D91A4LL},{0xD796E9900F1D91A4LL},{0x1C2B46DFF61739BBLL}},{{0x6264A05A9EE2B407LL},{0x6264A05A9EE2B407LL},{18446744073709551607UL}},{{0xD796E9900F1D91A4LL},{0xD796E9900F1D91A4LL},{0x1C2B46DFF61739BBLL}}},{{{0UL},{0UL},{0x6264A05A9EE2B407LL}},{{0x5EA0D0A06037BAD6LL},{0x5EA0D0A06037BAD6LL},{0xD796E9900F1D91A4LL}},{{0UL},{0UL},{0x6264A05A9EE2B407LL}}}};
            int i, j, k;
            g_19[0][2][3].f5 = (g_182 &= func_13(g_19[0][2][3], g_19[0][2][3].f1, func_20((l_7[0][0][0] = func_25((((safe_add_func_int8_t_s_s((-5L), g_6)) >= 0x5850L) ^ g_19[0][2][3].f4), l_31, l_32[0][0][1])), g_19[0][2][3].f0, g_19[0][2][3].f3, g_43.f2), g_19[0][2][3].f3, g_19[0][2][3].f4));
        }
        l_31 = l_183;
    }
    for (g_43.f0 = 0; (g_43.f0 > (-10)); g_43.f0 = safe_sub_func_int8_t_s_s(g_43.f0, 7))
    { 
        uint8_t l_192 = 0UL;
        int32_t l_194[4][4][3] = {{{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL},{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL}},{{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL},{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL}},{{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL},{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL}},{{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL},{0x42E5B4E5L,(-10L),0x42E5B4E5L},{0xDD2CD65AL,0xDD2CD65AL,0xDD2CD65AL}}};
        int32_t l_195 = (-1L);
        int32_t l_196[3][2];
        int64_t l_268[2];
        int64_t l_270 = 0xB2B7545660DAF513LL;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_196[i][j] = 0x1895DCFAL;
        }
        for (i = 0; i < 2; i++)
            l_268[i] = 1L;
        if (((l_183.f1 = ((~(l_7[0][0][0] |= (l_195 |= (g_187 , (safe_rshift_func_int16_t_s_s((safe_div_func_int64_t_s_s(((l_192 |= 0x279AD05D546B9C1FLL) >= ((l_194[0][3][1] = (g_187.f0 > (g_193 , 0xABL))) && 0L)), g_182)), 1)))))) > l_183.f4)) ^ l_196[1][0]))
        { 
            int64_t l_206 = 0x04D9EFEC6CEDD8EALL;
            int32_t l_209 = 0L;
            int8_t l_229 = 0x13L;
            union U4 l_247 = {0UL};
            uint8_t l_248 = 0xBFL;
            int16_t l_249 = 0x1FFBL;
            for (g_2 = 4; (g_2 != 16); ++g_2)
            { 
                uint32_t l_210[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_210[i] = 0xBF72F53FL;
                g_43.f1 = (((safe_lshift_func_int8_t_s_s((((safe_add_func_int32_t_s_s((!(safe_mul_func_uint16_t_u_u(((l_209 = (0x3DL == (g_19[0][2][3].f2++))) >= l_210[0]), ((((safe_sub_func_int32_t_s_s((safe_add_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s(((+((safe_div_func_int64_t_s_s(((((safe_rshift_func_uint8_t_u_s(0UL, (safe_rshift_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((l_196[1][0] = (((safe_lshift_func_uint8_t_u_s(l_210[0], 5)) == (-6L)) > g_117.f1)), g_42)) , l_228), l_206)))) < l_206) && 0x4A1BL) , g_117.f3), 18446744073709551615UL)) || 0L)) < g_125.f3), 11)) == l_228), g_187.f1)), 0x895E1FFEL)) < g_149) != 0x1AL) < 0x646C5116D4348F84LL)))), l_183.f4)) && g_182) , l_210[0]), g_125.f4)) || l_229) , l_209);
                --g_230[4];
            }
            g_117.f1 = (((safe_sub_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u(65531UL, ((g_41 &= ((safe_add_func_int16_t_s_s(((l_194[3][1][2] = ((safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((((safe_add_func_int16_t_s_s(((((safe_rshift_func_uint8_t_u_u(((((l_247 , (l_209 = g_117.f4)) ^ (l_247 , l_183.f0)) || 0x98C1L) <= g_117.f3), l_248)) , g_187.f2) || l_196[1][0]) | g_106), l_194[0][0][1])) , 0x7F718870L) , g_117.f0), l_7[1][0][1])), l_7[0][0][0])) != g_40[1][0])) < g_19[0][2][3].f3), l_249)) , g_19[0][2][3].f4)) < (-3L)))) != g_125.f0), g_19[0][2][3].f5)) & g_187.f2) | l_247.f1);
        }
        else
        { 
            uint32_t l_257 = 0UL;
            int32_t l_258[1][3][2] = {{{0x71C4D4A3L,0x71C4D4A3L},{0x71C4D4A3L,0x71C4D4A3L},{0x71C4D4A3L,0x71C4D4A3L}}};
            int32_t l_259 = 0L;
            int i, j, k;
            g_117 = l_183;
            l_259 ^= ((safe_rshift_func_int8_t_s_u((0xC50D1068E37E6B1BLL || (((((((safe_mod_func_int16_t_s_s((((g_19[0][2][0] , (g_19[0][2][3] , (safe_add_func_uint64_t_u_u((l_257 |= ((g_150 = g_187.f0) >= l_256)), 8UL)))) | l_258[0][1][0]) < l_258[0][1][0]), l_196[1][0])) , l_194[2][2][1]) , g_117.f2) | g_187.f0) != g_230[4]) & 0L) < (-10L))), 7)) < g_182);
            if (g_2)
                break;
        }
        if (((g_43.f0 || g_43.f0) > ((safe_rshift_func_uint16_t_u_s(l_256, 3)) && (safe_rshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(0x84CF5DC0CEF86DEALL, g_19[0][2][3].f5)), g_193.f2)))))
        { 
            int16_t l_269[2][2];
            int32_t l_271[1];
            struct S2 l_272 = {5L,4294967288UL,18446744073709551615UL,-1L,0L};
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_269[i][j] = 0x397BL;
            }
            for (i = 0; i < 1; i++)
                l_271[i] = 0xD576BE43L;
            for (g_117.f4 = 0; (g_117.f4 >= 0); g_117.f4 -= 1)
            { 
                l_271[0] = (safe_mul_func_int8_t_s_s((l_268[1] == (l_269[1][1] == ((l_270 ^ (g_182 ^ l_256)) , g_150))), l_228));
                g_43.f1 ^= (l_272 , g_187.f0);
            }
        }
        else
        { 
            if (g_43.f0)
                break;
        }
    }
    return l_183;
}



static int32_t  func_13(struct S0  p_14, int16_t  p_15, struct S2  p_16, int16_t  p_17, uint8_t  p_18)
{ 
    int32_t l_146 = 0xD3BC77A5L;
    int32_t l_147 = (-1L);
    int32_t l_148 = 0xCE6E74F6L;
    for (p_17 = 0; (p_17 <= 0); p_17 += 1)
    { 
        int8_t l_143 = 1L;
        int32_t l_144 = 2L;
        int32_t l_145[3];
        struct S1 l_156[2][4][3] = {{{{0L,1L,-1L,0x69E2F776L,0x4A1A27E3L},{-8L,0xD5CBF6C0L,0x2DL,4294967291UL,7L},{-1L,0xDFD8EE76L,-1L,4294967295UL,0x500CCDFAL}},{{-1L,0x96A6714CL,-1L,4294967291UL,1L},{-1L,0x96A6714CL,-1L,4294967291UL,1L},{4L,-10L,2L,1UL,0x27643AB9L}},{{0L,1L,-1L,0x69E2F776L,0x4A1A27E3L},{-8L,0xD5CBF6C0L,0x2DL,4294967291UL,7L},{-1L,0xDFD8EE76L,-1L,4294967295UL,0x500CCDFAL}},{{-1L,0x96A6714CL,-1L,4294967291UL,1L},{-1L,0x96A6714CL,-1L,4294967291UL,1L},{4L,-10L,2L,1UL,0x27643AB9L}}},{{{0L,1L,-1L,0x69E2F776L,0x4A1A27E3L},{-8L,0xD5CBF6C0L,0x2DL,4294967291UL,7L},{-1L,0xDFD8EE76L,-1L,4294967295UL,0x500CCDFAL}},{{-1L,0x96A6714CL,-1L,4294967291UL,1L},{-1L,0x96A6714CL,-1L,4294967291UL,1L},{4L,-10L,2L,1UL,0x27643AB9L}},{{0L,1L,-1L,0x69E2F776L,0x4A1A27E3L},{-8L,0xD5CBF6C0L,0x2DL,4294967291UL,7L},{-1L,0xDFD8EE76L,-1L,4294967295UL,0x500CCDFAL}},{{-1L,0x96A6714CL,-1L,4294967291UL,1L},{-1L,0x96A6714CL,-1L,4294967291UL,1L},{4L,-10L,2L,1UL,0x27643AB9L}}}};
        struct S0 l_180 = {0x04L,18446744073709551606UL,9UL,0x1117703BB86BBE56LL,0x35AC3371L,0L};
        uint32_t l_181 = 4294967293UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_145[i] = 0x2F718E48L;
        g_150++;
        p_14.f5 = (-1L);
        for (g_117.f2 = 0; (g_117.f2 <= 0); g_117.f2 += 1)
        { 
            uint8_t l_153 = 254UL;
            int i, j;
            for (g_150 = 0; (g_150 <= 0); g_150 += 1)
            { 
                l_153++;
                l_156[0][3][0] = g_117;
            }
            g_42 = (((g_40[g_117.f2][p_17] ^ ((0xC92DBE5E4B7D50DDLL | ((l_156[0][3][0].f2 < ((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(p_14.f1, 0)), g_40[1][0])) != 0x4EF56502228BB7CFLL)) && 4294967295UL)) , g_125.f1)) & 0x33C60276L) == l_153);
        }
        for (p_15 = 0; (p_15 >= 0); p_15 -= 1)
        { 
            struct S0 l_162 = {0L,0x09575D05C0FEA654LL,0xC6L,0x0735DB4DFD0E00C2LL,18446744073709551615UL,6L};
            union U4 l_167 = {18446744073709551615UL};
            int i, j;
            for (l_147 = 0; (l_147 <= 0); l_147 += 1)
            { 
                int i, j;
                if (g_40[(p_15 + 1)][p_15])
                    break;
                l_148 = (+(l_162 , g_43.f3));
                p_14.f5 |= (safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s((l_167 , (safe_div_func_int16_t_s_s((g_125.f3 && (safe_lshift_func_uint16_t_u_u(p_16.f4, 15))), (g_40[2][0] , p_16.f1)))), p_15)), g_150));
            }
            l_148 = (65529UL <= (safe_sub_func_int16_t_s_s((l_147 &= (0x1036L < (((safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s(((g_19[0][2][3].f2 |= ((((l_180 , g_40[p_15][p_17]) & 0x0349L) != l_180.f4) < l_181)) == g_19[0][2][3].f1), g_42)) ^ 0x74584101L) || (-4L)), g_43.f3)), l_167.f1)) != l_162.f1) == l_148))), g_149)));
        }
    }
    return l_147;
}



static struct S2  func_20(uint16_t  p_21, uint32_t  p_22, uint8_t  p_23, uint32_t  p_24)
{ 
    int8_t l_56 = 0xB8L;
    int32_t l_59 = (-5L);
    uint32_t l_107 = 0x4E2EDBCEL;
    struct S1 l_119 = {0x4361DA5A7FF29F3ALL,-1L,0xA0L,4294967295UL,0x884B0028L};
    const union U4 l_120 = {0xCE665EB517B2DE28LL};
    struct S0 l_126[5][1] = {{{0x1DL,0UL,0x87L,1L,18446744073709551615UL,0xE185A6AEL}},{{0xEFL,0x5C959C0090DE9957LL,0xA3L,-7L,0x9B9A59BDL,6L}},{{0x1DL,0UL,0x87L,1L,18446744073709551615UL,0xE185A6AEL}},{{0xEFL,0x5C959C0090DE9957LL,0xA3L,-7L,0x9B9A59BDL,6L}},{{0x1DL,0UL,0x87L,1L,18446744073709551615UL,0xE185A6AEL}}};
    uint32_t l_127 = 1UL;
    uint16_t l_140 = 0xC135L;
    int8_t l_141 = 0L;
    struct S2 l_142 = {0x4AL,0UL,0x7228B4A309CDAB9FLL,0L,0L};
    int i, j;
    for (g_43.f3 = 0; (g_43.f3 <= 0); g_43.f3 += 1)
    { 
        uint32_t l_55 = 0xBF48DF11L;
        int32_t l_60 = 0L;
        struct S1 l_73[4] = {{0x516C33996C8B9E1FLL,0x26B9DDBBL,8L,4294967288UL,6L},{0x516C33996C8B9E1FLL,0x26B9DDBBL,8L,4294967288UL,6L},{0x516C33996C8B9E1FLL,0x26B9DDBBL,8L,4294967288UL,6L},{0x516C33996C8B9E1FLL,0x26B9DDBBL,8L,4294967288UL,6L}};
        struct S1 l_74 = {0x08E2B08325B119D2LL,0x54446D15L,6L,3UL,1L};
        uint32_t l_105[5];
        int64_t l_108 = (-1L);
        uint8_t l_113 = 0x01L;
        int i;
        for (i = 0; i < 5; i++)
            l_105[i] = 0x74AA1647L;
        if ((0xCBL & (safe_add_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(6UL, ((((safe_add_func_int32_t_s_s((+((l_56 = l_55) ^ (l_60 = (((safe_div_func_uint64_t_u_u(l_59, g_19[0][2][3].f2)) && l_59) < g_19[0][2][3].f4)))), p_23)) ^ p_22) & 0xCBAC1143L) , g_43.f3))), 3L)), p_22)) , g_19[0][2][3].f4), 0UL))))
        { 
            uint16_t l_72 = 0x7C65L;
            int32_t l_75[5][5][3] = {{{0xD8BF8503L,0xDAFBE715L,0x47AD0ED6L},{(-1L),(-1L),(-1L)},{0xDAFBE715L,0xD8BF8503L,0x47AD0ED6L},{1L,(-1L),(-1L)},{1L,1L,0x47AD0ED6L}},{{(-1L),1L,(-1L)},{0xD8BF8503L,0xDAFBE715L,0x47AD0ED6L},{(-1L),(-1L),(-1L)},{0xDAFBE715L,0xD8BF8503L,0x47AD0ED6L},{1L,(-1L),(-1L)}},{{1L,1L,0x47AD0ED6L},{(-1L),1L,(-1L)},{0xD8BF8503L,0xDAFBE715L,0x47AD0ED6L},{(-1L),(-1L),(-1L)},{0xDAFBE715L,0xD8BF8503L,0x47AD0ED6L}},{{1L,(-1L),(-1L)},{1L,1L,0x47AD0ED6L},{(-1L),1L,(-1L)},{0xD8BF8503L,0xDAFBE715L,0x47AD0ED6L},{(-1L),(-1L),(-1L)}},{{0xDAFBE715L,0xD8BF8503L,0x47AD0ED6L},{1L,(-1L),(-1L)},{1L,1L,0x47AD0ED6L},{(-1L),1L,(-1L)},{0xD8BF8503L,0xDAFBE715L,0x47AD0ED6L}}};
            struct S0 l_85 = {1L,0x28A08A75D01A8FC3LL,1UL,-1L,0xC6DFE233L,0x6E2EDB36L};
            int i, j, k;
            l_59 ^= (p_22 < ((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int16_t_s_s((-3L), 0xD965L)) , (!(((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(g_41, 1)) , 0xEFL), p_24)) <= (-1L)) <= l_56))), g_43.f2)) > 4L));
            if ((l_59 = ((((p_21 == (l_72 ^ l_72)) | p_24) , g_43.f2) > l_56)))
            { 
                l_74 = l_73[1];
            }
            else
            { 
                --g_76;
            }
            l_108 = ((safe_lshift_func_int8_t_s_u(((l_107 = (safe_div_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(((g_106 = ((l_85 , ((safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((((!(((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s(l_74.f1, (safe_mul_func_int8_t_s_s(g_19[0][2][3].f4, (safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((p_21 = l_75[0][2][0]), l_105[3])) < g_43.f0) != l_56), 6)) | 0x9BL), l_85.f0)), p_23)))))), 0xD2L)) == g_43.f3) || p_24)) && g_43.f3) && 0xB9L), 2)), p_23)) , l_56)) & l_56)) & p_22), l_73[1].f3)) >= l_85.f0), 2UL))) >= p_22), 0)) | l_75[3][0][0]);
        }
        else
        { 
            int8_t l_116 = 0xF1L;
            struct S1 l_118 = {0x531F22FF882A91ADLL,0x1D7CC4F2L,4L,4294967295UL,0L};
            if (((safe_add_func_int8_t_s_s((-9L), ((safe_rshift_func_uint8_t_u_u(((5L >= l_113) | (g_43.f2 = (((safe_add_func_uint8_t_u_u(g_19[0][2][3].f1, p_21)) < l_116) == p_24))), p_22)) || g_43.f3))) != p_22))
            { 
                g_117 = g_43;
            }
            else
            { 
                l_119 = (l_118 = g_43);
            }
        }
        for (g_117.f1 = 0; (g_117.f1 >= 0); g_117.f1 -= 1)
        { 
            int i, j;
            l_60 = (g_43.f1 |= ((l_120 , ((g_40[(g_117.f1 + 2)][g_117.f1] & (safe_mod_func_int16_t_s_s((l_119.f1 || 255UL), l_119.f3))) && 0xE5L)) && g_76));
        }
        for (g_43.f4 = 0; (g_43.f4 == (-27)); g_43.f4 = safe_sub_func_int32_t_s_s(g_43.f4, 5))
        { 
            for (l_56 = 3; (l_56 >= 0); l_56 -= 1)
            { 
                int i;
                if (l_105[g_43.f3])
                    break;
                return g_125;
            }
        }
    }
    l_126[1][0].f5 = (l_126[1][0] , p_21);
    g_43.f1 ^= (l_127 < (((safe_sub_func_uint8_t_u_u((((l_59 = (((((safe_mod_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_sub_func_int64_t_s_s(g_42, ((safe_mul_func_int8_t_s_s(((l_119.f1 = l_127) | ((p_24 == g_19[0][2][3].f5) & 8UL)), p_23)) > 65533UL))), g_19[0][2][3].f5)), l_140)) != g_19[0][2][3].f0) || g_125.f2) | 0x26A06325A2B16FE8LL) , l_141)) | p_23) & g_125.f3), p_23)) >= 0L) , l_126[1][0].f3));
    return l_142;
}



static uint16_t  func_25(uint8_t  p_26, struct S1  p_27, union U4  p_28)
{ 
    struct S1 l_33 = {0L,0L,0x1DL,0xA0C94A74L,0x4C660729L};
    p_27 = l_33;
    p_27.f1 &= ((safe_mod_func_int16_t_s_s((g_42 &= ((g_41 = ((-7L) != (((safe_div_func_uint8_t_u_u(p_28.f1, (safe_rshift_func_uint16_t_u_s(p_28.f2, 7)))) & ((g_40[1][0] = p_27.f3) >= l_33.f0)) , g_19[0][2][3].f3))) & l_33.f2)), p_27.f2)) == p_28.f2);
    p_27 = g_43;
    return g_19[0][2][3].f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_19[i][j][k].f0, "g_19[i][j][k].f0", print_hash_value);
                transparent_crc(g_19[i][j][k].f1, "g_19[i][j][k].f1", print_hash_value);
                transparent_crc(g_19[i][j][k].f2, "g_19[i][j][k].f2", print_hash_value);
                transparent_crc(g_19[i][j][k].f3, "g_19[i][j][k].f3", print_hash_value);
                transparent_crc(g_19[i][j][k].f4, "g_19[i][j][k].f4", print_hash_value);
                transparent_crc(g_19[i][j][k].f5, "g_19[i][j][k].f5", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_40[i][j], "g_40[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f1, "g_43.f1", print_hash_value);
    transparent_crc(g_43.f2, "g_43.f2", print_hash_value);
    transparent_crc(g_43.f3, "g_43.f3", print_hash_value);
    transparent_crc(g_43.f4, "g_43.f4", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_117.f0, "g_117.f0", print_hash_value);
    transparent_crc(g_117.f1, "g_117.f1", print_hash_value);
    transparent_crc(g_117.f2, "g_117.f2", print_hash_value);
    transparent_crc(g_117.f3, "g_117.f3", print_hash_value);
    transparent_crc(g_117.f4, "g_117.f4", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    transparent_crc(g_125.f1, "g_125.f1", print_hash_value);
    transparent_crc(g_125.f2, "g_125.f2", print_hash_value);
    transparent_crc(g_125.f3, "g_125.f3", print_hash_value);
    transparent_crc(g_125.f4, "g_125.f4", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_187.f0, "g_187.f0", print_hash_value);
    transparent_crc(g_187.f1, "g_187.f1", print_hash_value);
    transparent_crc(g_187.f2, "g_187.f2", print_hash_value);
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    transparent_crc(g_193.f2, "g_193.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_230[i], "g_230[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
