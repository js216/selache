// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_775e4bc3.c --- cctest case csmith_775e4bc3 (csmith seed 2002668483)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xce05a62a */
/* @exp_ticks 0x1480 */
/* @sim_err 3.59 */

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

// Options:   -s 2002668483 -o /tmp/csmith_gen_fpazgeqn/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
   int64_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

union U1 {
   int64_t  f0;
   struct S0  f1;
};

union U2 {
   int16_t  f0;
   int64_t  f1;
   uint32_t  f2;
};


static int32_t g_6 = 0x9B389519L;
static struct S0 g_23[4] = {{0UL,0x35300547507AF9CALL,0L},{0UL,0x35300547507AF9CALL,0L},{0UL,0x35300547507AF9CALL,0L},{0UL,0x35300547507AF9CALL,0L}};
static union U1 g_24 = {0xABFF1EB7E5950169LL};
static uint64_t g_31 = 0x763C6DAAFD55BE98LL;
static int16_t g_40[5][3][4] = {{{(-1L),1L,0x9068L,(-1L)},{(-1L),0xCFC4L,0xCFC4L,(-1L)},{0xFA2BL,1L,0xCFC4L,0xFA2BL}},{{(-1L),1L,0x9068L,(-1L)},{(-1L),0xCFC4L,0xCFC4L,(-1L)},{0xFA2BL,1L,0xCFC4L,0xFA2BL}},{{(-1L),1L,0x9068L,(-1L)},{(-1L),0xCFC4L,0xCFC4L,(-1L)},{0xFA2BL,1L,0xCFC4L,0xFA2BL}},{{(-1L),1L,0x9068L,(-1L)},{(-1L),0xCFC4L,0x9068L,0xFA2BL},{0x1562L,0xCFC4L,0x9068L,0x1562L}},{{0xFA2BL,0xCFC4L,1L,0xFA2BL},{0xFA2BL,0x9068L,0x9068L,0xFA2BL},{0x1562L,0xCFC4L,0x9068L,0x1562L}}};
static int64_t g_47 = 0xE7322662B2563844LL;
static uint16_t g_48[5] = {0xA284L,0xA284L,0xA284L,0xA284L,0xA284L};
static int8_t g_56 = 0xB5L;
static uint16_t g_65 = 65535UL;
static int32_t g_66 = 0x5337C488L;
static uint64_t g_129 = 18446744073709551609UL;
static uint32_t g_151 = 0x5A5C3524L;
static uint32_t g_153 = 0UL;
static union U2 g_204 = {0x6C7CL};
static uint64_t g_245 = 9UL;
static int32_t g_251 = 0x3F3E8A5AL;
static int16_t g_252 = (-10L);
static int64_t g_253 = 1L;
static uint8_t g_254 = 0x75L;
static uint16_t g_298 = 0x306CL;



static uint32_t  func_1(void);
static int64_t  func_4(int16_t  p_5);
static int16_t  func_9(int8_t  p_10, struct S0  p_11, union U1  p_12);
static struct S0  func_14(int32_t  p_15, uint64_t  p_16, int64_t  p_17, uint32_t  p_18);




static uint32_t  func_1(void)
{ 
    int32_t l_13 = 4L;
    uint32_t l_19 = 0x88A01932L;
    int32_t l_196[5][3][4] = {{{(-1L),0x00421108L,0x9C58C7FBL,0x9C58C7FBL},{0L,0L,0x433E8011L,(-1L)},{0x413F869BL,0x759178C7L,0xBA9BF420L,(-1L)}},{{(-1L),(-1L),0x3478F368L,0xBA9BF420L},{0x00421108L,(-1L),9L,(-1L)},{(-1L),0x759178C7L,(-1L),(-1L)}},{{0x62DFFD75L,0L,0x759178C7L,0x9C58C7FBL},{1L,0x00421108L,9L,0x00421108L},{0L,(-6L),0x62DFFD75L,0x9E89AD74L}},{{(-1L),0L,0x4C9A3B3AL,0x9C58C7FBL},{(-1L),0x413F869BL,0x433E8011L,(-1L)},{(-1L),0x759178C7L,0x4C9A3B3AL,0L}},{{(-1L),(-1L),0x62DFFD75L,0xBA9BF420L},{0L,1L,9L,0x413F869BL},{1L,0x759178C7L,0x759178C7L,1L}}};
    int16_t l_197 = 6L;
    int32_t l_212[2][4] = {{(-1L),(-2L),(-1L),(-2L)},{(-1L),(-2L),(-1L),(-2L)}};
    struct S0 l_213 = {0UL,5L,0x619DF5A9L};
    uint64_t l_246 = 0x653A475F9C8F5794LL;
    uint32_t l_261[3][5][5] = {{{0x54FE3FCEL,0x0BFBFA90L,1UL,0x4001837DL,0UL},{0x81FE05BBL,0UL,18446744073709551614UL,0x730F2670L,18446744073709551614UL},{0xA4D4BF2FL,0xA4D4BF2FL,18446744073709551609UL,1UL,18446744073709551614UL},{0UL,0xBF1047ABL,0x0BFBFA90L,18446744073709551612UL,0UL},{0x11371912L,18446744073709551612UL,0xA4D4BF2FL,6UL,0x730F2670L}},{{6UL,0xBF1047ABL,0x54FE3FCEL,0x54FE3FCEL,0xBF1047ABL},{0UL,0xA4D4BF2FL,0x4001837DL,0x54FE3FCEL,0UL},{1UL,0UL,0x3BB69EA1L,6UL,18446744073709551612UL},{1UL,0x0BFBFA90L,0x730F2670L,18446744073709551612UL,0UL},{1UL,1UL,0UL,1UL,1UL}},{{0UL,0x81FE05BBL,0UL,0x730F2670L,0xA4D4BF2FL},{6UL,18446744073709551609UL,0x730F2670L,0x4001837DL,0x11371912L},{0x11371912L,1UL,0x3BB69EA1L,0x81FE05BBL,0xA4D4BF2FL},{0UL,0x4001837DL,0x4001837DL,0UL,1UL},{0xA4D4BF2FL,0x4001837DL,0x54FE3FCEL,0UL,0UL}}};
    int16_t l_269 = 0x5AE7L;
    uint16_t l_270 = 9UL;
    int64_t l_283 = (-4L);
    union U2 l_299 = {0xF704L};
    int32_t l_305[5][2] = {{(-3L),0x85C18343L},{(-3L),(-3L)},{0x85C18343L,(-3L)},{(-3L),0x85C18343L},{(-3L),(-3L)}};
    int i, j, k;
    l_212[0][3] &= ((((((safe_div_func_int16_t_s_s((-8L), ((func_4((((g_6 & (safe_rshift_func_uint8_t_u_s(((l_196[0][1][1] = func_9(l_13, func_14(l_13, g_6, l_13, l_19), g_24)) | l_197), g_23[3].f2))) & 0x8970L) , (-1L))) || l_196[4][0][2]) && l_13))) || (-3L)) >= g_23[3].f0) >= g_6) & g_23[3].f2) , 0x165A5B55L);
    g_6 |= 0x8BF42A53L;
    if ((l_213 , g_48[4]))
    { 
        int8_t l_231[5] = {0x95L,0x95L,0x95L,0x95L,0x95L};
        int32_t l_240[4] = {0xBAB55B0BL,0xBAB55B0BL,0xBAB55B0BL,0xBAB55B0BL};
        int i;
        if (g_151)
        { 
            int64_t l_228 = 4L;
            uint32_t l_232 = 0x7DC3E7CDL;
            int32_t l_247 = 0xD9DFB2C9L;
            int8_t l_248[3];
            int16_t l_249 = 0x5E22L;
            int64_t l_250[3][4][3] = {{{1L,1L,(-1L)},{(-10L),(-9L),1L},{4L,(-1L),4L},{(-10L),1L,(-10L)}},{{1L,(-1L),(-1L)},{(-9L),(-9L),(-10L)},{4L,1L,4L},{(-9L),1L,1L}},{{1L,1L,(-1L)},{(-10L),(-9L),1L},{4L,(-1L),4L},{(-10L),1L,(-10L)}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_248[i] = (-1L);
            if (((g_23[3].f1 = (safe_sub_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s(g_23[3].f1, ((safe_div_func_uint64_t_u_u((safe_div_func_int8_t_s_s((safe_add_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((l_228 = 0x7743L), 7UL)), ((safe_lshift_func_uint16_t_u_u(0x5527L, 9)) > g_65))), 0x01L)), 0x65F41A635642BD77LL)) | l_231[0]))), g_65)), g_56))) >= g_24.f0))
            { 
                return g_24.f0;
            }
            else
            { 
                int32_t l_239[5][1][5] = {{{0xC7F10DE0L,9L,0xC7F10DE0L,9L,0xC7F10DE0L}},{{(-2L),(-2L),(-2L),(-2L),(-2L)}},{{0xC7F10DE0L,9L,0xC7F10DE0L,9L,0xC7F10DE0L}},{{(-2L),(-2L),(-2L),(-2L),(-2L)}},{{0xC7F10DE0L,9L,0xC7F10DE0L,9L,0xC7F10DE0L}}};
                int i, j, k;
                l_240[2] &= (l_232 < ((safe_add_func_uint16_t_u_u(g_23[3].f1, (g_48[4] |= ((safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((g_6 || (l_232 == l_239[2][0][2])), l_239[4][0][0])), g_129)) <= g_56)))) || 0xCDL));
            }
            l_196[0][1][1] = (l_240[2] || ((safe_mul_func_int16_t_s_s(g_129, ((g_24 , ((((safe_mod_func_int64_t_s_s((((g_245 = g_31) > l_240[2]) >= 0xC1L), 0x23AD1BBFE586E74ELL)) & l_246) ^ g_56) || 0xF6D631EFL)) , 0xA6D0L))) , 1UL));
            ++g_254;
        }
        else
        { 
            union U1 l_266 = {-7L};
            int32_t l_271[4][1];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_271[i][j] = 0x6B9312C6L;
            }
            for (g_31 = 0; (g_31 == 28); g_31 = safe_add_func_uint8_t_u_u(g_31, 1))
            { 
                return g_40[0][1][1];
            }
            l_271[3][0] &= (((safe_sub_func_int16_t_s_s(l_261[2][2][0], (g_251 , ((l_270 = (safe_sub_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s((l_266 , ((func_14((safe_mod_func_int32_t_s_s((l_196[0][1][1] != l_266.f0), 0x83C91760L)), l_269, g_24.f0, g_204.f0) , l_266.f0) >= l_266.f0)), l_261[2][2][0])) & g_65) & g_253), g_254))) , g_151)))) || (-9L)) >= l_240[1]);
            g_66 = g_153;
        }
    }
    else
    { 
        int64_t l_280 = 0x4CFB21B00D12D87ELL;
        int32_t l_282 = 0x10A02059L;
        int32_t l_284 = 0xEABF1D93L;
        int32_t l_297[2];
        int i;
        for (i = 0; i < 2; i++)
            l_297[i] = (-1L);
        for (l_213.f2 = 0; (l_213.f2 <= 25); l_213.f2 = safe_add_func_uint32_t_u_u(l_213.f2, 8))
        { 
            uint8_t l_281 = 0UL;
            uint32_t l_285 = 0x4DA35009L;
            int32_t l_292 = 1L;
            if ((g_6 ^= (((((((safe_mod_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u(((g_153 != g_31) < (safe_add_func_int64_t_s_s(l_280, (g_65 ^ 65528UL)))), g_23[3].f2)) , (-1L)), l_281)) <= g_40[2][0][3]) > 0x2E8BE2C4E97EC47DLL) && l_282) | g_23[3].f2) | 0x7DFD5D40986E19FELL) , l_281)))
            { 
                l_285++;
            }
            else
            { 
                l_292 = (safe_lshift_func_int8_t_s_s(l_261[1][4][4], (((0L ^ (0xA0D8A452L < 0x2D44B38EL)) , 0x4227142950DD1DF3LL) ^ g_47)));
                l_292 |= ((safe_add_func_int32_t_s_s((((((l_284 | 0x457DBA2CL) , ((((l_297[1] = ((safe_mod_func_uint32_t_u_u((l_282 = 6UL), (l_284 = g_66))) || g_23[3].f0)) == g_129) , l_212[0][3]) <= g_204.f0)) && g_298) | 4294967288UL) != g_48[1]), 0xCF02BA5FL)) | g_65);
            }
        }
        for (g_252 = 0; (g_252 <= 1); g_252 += 1)
        { 
            int16_t l_304 = 0xD7A1L;
            for (g_151 = 0; (g_151 <= 1); g_151 += 1)
            { 
                int32_t l_313 = 0x1ECCEF58L;
                int i;
                l_297[g_252] = (((l_299 , (g_40[0][1][2] = (safe_add_func_int32_t_s_s((l_297[g_252] && (0x13EDL | (safe_div_func_int32_t_s_s((g_24 , l_297[g_252]), l_304)))), g_48[0])))) >= l_305[3][1]) ^ 0UL);
                l_313 = ((!(((8UL && (l_284 > (((0xE3A8099693990266LL <= (safe_rshift_func_uint16_t_u_s((((((safe_mod_func_int32_t_s_s(l_212[0][3], 0xBDE3FC7AL)) | l_297[1]) > l_297[1]) != l_304) > l_304), 12))) && g_31) , 2UL))) || g_66) >= l_304)) > l_282);
                if (l_19)
                    break;
            }
            g_251 &= l_282;
            for (g_204.f1 = 1; (g_204.f1 >= 0); g_204.f1 -= 1)
            { 
                union U2 l_320 = {0x4182L};
                int i, j;
                l_196[0][1][1] = (g_251 ^= (safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((-1L), l_305[g_204.f1][g_204.f1])), l_305[(g_252 + 3)][g_252])));
                l_282 = ((0L & (g_48[2] = 0UL)) , (g_66 ^= ((l_320 , 0xF58FCC1EED5DEBCBLL) | l_196[2][2][2])));
            }
        }
        for (g_204.f1 = 2; (g_204.f1 >= 0); g_204.f1 -= 1)
        { 
            uint32_t l_321 = 0xCB905C36L;
            for (l_282 = 0; (l_282 <= 2); l_282 += 1)
            { 
                return l_321;
            }
            if (l_297[1])
                break;
            for (l_282 = 0; (l_282 <= 2); l_282 += 1)
            { 
                l_305[3][1] ^= ((-5L) <= (safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((l_321 < g_251), g_245)), g_48[4])));
                l_284 ^= (1UL < (g_48[3] & 3UL));
                l_297[1] = g_66;
            }
        }
    }
    return l_19;
}



static int64_t  func_4(int16_t  p_5)
{ 
    uint32_t l_205 = 0UL;
    int32_t l_206 = 1L;
    int32_t l_207 = 1L;
    l_207 = ((g_56 && (p_5 = (safe_rshift_func_uint8_t_u_u(((g_56 | (g_23[3].f1 = (safe_mul_func_int8_t_s_s(1L, (((((l_206 |= ((((safe_sub_func_int32_t_s_s(((g_204 , g_66) == 0x09L), l_205)) , l_205) == p_5) || l_205)) == l_205) != g_6) != 0xF5C53A74D3E12670LL) | 0x7735L))))) | p_5), 5)))) > 4294967295UL);
    for (g_151 = 0; (g_151 > 20); g_151++)
    { 
        g_66 = (g_40[3][1][1] == p_5);
        for (g_204.f1 = 0; (g_204.f1 != 0); g_204.f1 = safe_add_func_int64_t_s_s(g_204.f1, 4))
        { 
            l_206 = 0x0EA506B4L;
        }
    }
    return g_31;
}



static int16_t  func_9(int8_t  p_10, struct S0  p_11, union U1  p_12)
{ 
    int64_t l_38 = 0x085CA7DBC8B69768LL;
    int32_t l_39 = 0x3D4F39ABL;
    int32_t l_71 = 1L;
    union U1 l_188 = {2L};
    if ((safe_sub_func_int64_t_s_s((safe_div_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u((p_10 = (g_31 = p_12.f0)), (safe_div_func_uint16_t_u_u(p_11.f0, ((safe_sub_func_uint32_t_u_u((l_39 ^= (((((g_23[3].f1 && ((safe_mod_func_uint32_t_u_u(((0UL & g_23[3].f2) , p_11.f0), g_23[3].f2)) <= 0x39L)) | (-1L)) <= l_38) >= 2L) ^ 0x1CL)), l_38)) || g_23[3].f2))))) | l_38), l_38)), 0x7A324C99FFFBC9EELL)))
    { 
        int32_t l_43 = (-6L);
        int32_t l_55 = 9L;
        struct S0 l_75[3][1][1] = {{{{0xC04BL,0xCF96537570C98F2CLL,-1L}}},{{{0xC04BL,0xCF96537570C98F2CLL,-1L}}},{{{0xC04BL,0xCF96537570C98F2CLL,-1L}}}};
        union U2 l_94 = {0L};
        int32_t l_95 = (-8L);
        int i, j, k;
        for (g_24.f0 = 2; (g_24.f0 >= 0); g_24.f0 -= 1)
        { 
            int32_t l_44 = 0x819B53B3L;
            l_39 = ((g_23[3].f2 != 0xF720AFD3L) | (((p_12.f0 & ((safe_mul_func_uint8_t_u_u((l_43 , p_11.f2), 0x77L)) <= l_43)) && l_38) & l_44));
            if (((safe_sub_func_uint8_t_u_u(((g_31 , 0x6BE80DA3L) | g_6), 0xC7L)) < p_11.f0))
            { 
                --g_48[4];
                l_55 = ((0x1D8AAC4E246355D6LL && (((safe_lshift_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u(1L, 0)) != 1UL), 3)) , p_10) == p_11.f0)) | 4294967291UL);
                g_56 ^= g_47;
            }
            else
            { 
                uint64_t l_57 = 6UL;
                l_57 |= l_44;
                l_55 = (l_57 || (safe_unary_minus_func_uint32_t_u(l_39)));
                if (l_55)
                    continue;
            }
            g_65 = ((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((-1L), l_43)), (safe_sub_func_int16_t_s_s((g_48[0] ^ g_6), p_12.f0)))) , g_23[3].f1);
            for (p_12.f1.f2 = 0; (p_12.f1.f2 <= 2); p_12.f1.f2 += 1)
            { 
                g_66 |= 0xE0D2C3DAL;
            }
        }
        l_71 = ((((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((l_95 = ((--g_31) , (+((l_75[2][0][0] , (safe_div_func_int8_t_s_s((((safe_add_func_int32_t_s_s(((((safe_rshift_func_uint8_t_u_u((l_55 = (safe_sub_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u(((~((g_65 != (+(((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s((-3L), (safe_mod_func_int64_t_s_s((l_75[2][0][0].f2 ^ l_39), p_10)))), l_75[2][0][0].f0)) & g_48[2]) , g_48[4]))) == 1UL)) && 0xF942F024L), 1)) || 1L) <= l_55), 0L))), g_6)) <= 0xEF126ED3L) , l_94) , l_94.f0), g_65)) != l_75[2][0][0].f1) <= g_56), p_11.f0))) < 0x2F5FL)))), 1)), g_66)) & 1L) | 8L) || 0x58CCD7FECAEFE636LL);
        g_66 ^= g_23[3].f1;
    }
    else
    { 
        uint32_t l_106 = 0x47AAA1B4L;
        int32_t l_107 = 7L;
        int32_t l_108 = 0x10173A06L;
        if ((((safe_mul_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((l_108 = ((safe_sub_func_int8_t_s_s((safe_div_func_int64_t_s_s((l_107 = (safe_sub_func_uint16_t_u_u((18446744073709551615UL & ((l_106 < (g_23[3].f1 = (p_10 & 4UL))) & p_11.f1)), 1L))), 6L)), 0UL)) != g_24.f0)), g_56)) | p_10), p_11.f0)) != g_23[3].f2) <= 0x9C1A6072D4B5270FLL))
        { 
            const int8_t l_128 = 0xB7L;
lbl_161:
            if ((safe_rshift_func_int16_t_s_s((g_66 | p_11.f0), l_38)))
            { 
                uint32_t l_118 = 2UL;
                int32_t l_130 = 0L;
                l_130 &= ((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_int16_t_s((safe_lshift_func_uint16_t_u_u((g_48[3] = (safe_mod_func_int8_t_s_s(l_118, (safe_div_func_uint8_t_u_u(((!(g_129 = ((((((safe_lshift_func_int8_t_s_u((l_118 , (((safe_mod_func_int8_t_s_s(g_65, ((((safe_add_func_int8_t_s_s((g_56 ^= (-1L)), l_128)) & p_10) && l_128) || l_106))) || (-5L)) , 4L)), p_10)) | l_107) ^ p_10) , l_118) | (-1L)) < g_47))) , p_11.f2), l_71))))), 14)))), 0x8DDC735B24D1FF7FLL)) == g_66);
            }
            else
            { 
                int8_t l_142 = (-1L);
                union U1 l_152 = {0L};
                l_108 |= ((g_56 = (safe_lshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((0L <= ((!(!(l_71 = ((g_48[4] ^ (safe_div_func_uint16_t_u_u((g_66 ^ (~(safe_mul_func_uint8_t_u_u(255UL, p_12.f0)))), l_142))) == 65528UL)))) > p_11.f1)), g_31)), 0))) != 0x1AL);
                l_108 = (g_66 = (safe_add_func_int8_t_s_s(((((g_23[3].f2 < ((((((safe_mod_func_int64_t_s_s(((safe_div_func_uint16_t_u_u((g_23[3].f0 < l_142), (safe_mul_func_uint8_t_u_u((g_151 = (p_12.f0 && 4294967290UL)), (-1L))))) > g_24.f0), p_11.f0)) <= l_107) >= 0x3C6C1BF4L) , l_152) , l_152.f0) <= l_152.f0)) <= g_56) || l_107) > l_108), p_10)));
                g_153 = p_11.f1;
            }
            if ((safe_mod_func_int64_t_s_s((~(safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s(p_11.f1, 0x6AB63C8DL)), 1L))), p_12.f0)))
            { 
                if (g_56)
                    goto lbl_161;
            }
            else
            { 
                l_71 &= g_65;
            }
            for (p_12.f0 = 0; p_12.f0 < 5; p_12.f0 += 1)
            {
                for (l_39 = 0; l_39 < 3; l_39 += 1)
                {
                    for (l_107 = 0; l_107 < 4; l_107 += 1)
                    {
                        g_40[p_12.f0][l_39][l_107] = 0L;
                    }
                }
            }
        }
        else
        { 
            int16_t l_170 = 0xE422L;
            g_66 = (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_u((l_107 = l_39), (safe_mod_func_int64_t_s_s((l_71 = (safe_sub_func_int32_t_s_s(((5UL ^ l_170) & (((0x85A6906705FE35E0LL && l_71) <= p_10) == l_39)), 0x4B9946C5L))), p_11.f0)))) ^ g_153), p_11.f0));
        }
        if ((safe_rshift_func_uint16_t_u_s(((~(safe_mul_func_uint16_t_u_u(((l_108 < (l_71 = (((safe_mod_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(g_48[2], (!0x28L))) != (l_107 &= (safe_lshift_func_uint16_t_u_s((((4294967290UL && g_23[3].f2) && l_71) && p_11.f1), p_11.f2)))), g_65)) , g_66) >= 0x65L))) == 0xB0L), 0x4C08L))) || l_107), 3)))
        { 
            for (p_12.f0 = 0; (p_12.f0 > (-17)); p_12.f0 = safe_sub_func_int8_t_s_s(p_12.f0, 1))
            { 
                g_66 = (-10L);
                g_66 ^= ((-8L) != (l_71 = (+l_108)));
            }
        }
        else
        { 
            int8_t l_189[2];
            int i;
            for (i = 0; i < 2; i++)
                l_189[i] = 0xCDL;
            for (l_71 = 0; (l_71 <= 4); l_71 += 1)
            { 
                int i;
                g_66 = (safe_rshift_func_uint16_t_u_u(((g_48[l_71] | ((func_14((l_188 , l_189[0]), l_39, p_11.f1, g_23[3].f0) , l_38) || l_106)) , 0x28F9L), p_12.f0));
                if (p_11.f1)
                    break;
            }
            for (l_188.f0 = (-23); (l_188.f0 <= (-26)); l_188.f0 = safe_sub_func_uint64_t_u_u(l_188.f0, 1))
            { 
                if (g_153)
                    break;
                l_108 = ((0x28027805L != (g_151 < l_108)) ^ ((safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s(l_108, 6L)), 0xC02BL)) && 18446744073709551615UL));
            }
        }
    }
    return p_11.f0;
}



static struct S0  func_14(int32_t  p_15, uint64_t  p_16, int64_t  p_17, uint32_t  p_18)
{ 
    uint8_t l_20[3][2] = {{247UL,247UL},{247UL,247UL},{247UL,247UL}};
    int i, j;
    l_20[1][1]++;
    return g_23[3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_23[i].f0, "g_23[i].f0", print_hash_value);
        transparent_crc(g_23[i].f1, "g_23[i].f1", print_hash_value);
        transparent_crc(g_23[i].f2, "g_23[i].f2", print_hash_value);

    }
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_40[i][j][k], "g_40[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_48[i], "g_48[i]", print_hash_value);

    }
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
