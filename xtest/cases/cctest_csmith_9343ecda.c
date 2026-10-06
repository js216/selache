// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9343ecda.c --- cctest case csmith_9343ecda (csmith seed 2470702298)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf8c2b3a2 */
/* @exp_ticks 0x3570 */
/* @sim_err 5.41 */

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

// Options:   -s 2470702298 -o /tmp/csmith_gen_ipmef3cz/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const volatile uint32_t  f0;
   int16_t  f1;
   uint64_t  f2;
   int32_t  f3;
   uint64_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)


static uint8_t g_9 = 0xEBL;
static int8_t g_11 = 0L;
static volatile int32_t g_26 = 0xD1AFD061L;
static volatile int32_t * volatile g_25 = &g_26;
static int32_t *g_27 = (void*)0;
static int32_t g_68[4] = {0x4087B332L,0x4087B332L,0x4087B332L,0x4087B332L};
static int64_t g_71 = 0L;
static uint64_t g_90[1][2][5] = {{{0x2DE9350E5C283537LL,0x2DE9350E5C283537LL,6UL,0xB6CB083140AF3A0DLL,6UL},{0x2DE9350E5C283537LL,0x2DE9350E5C283537LL,6UL,0xB6CB083140AF3A0DLL,6UL}}};
static int64_t g_104 = (-5L);
static int16_t g_159 = 0L;
static volatile int16_t g_167 = 0x7A3AL;
static volatile int16_t * volatile g_166 = &g_167;
static uint32_t g_170 = 0x2AEC4BBDL;
static int16_t g_212 = 0xEE82L;
static uint64_t g_223 = 0x0C176354BE98FBECLL;
static uint32_t g_249 = 18446744073709551615UL;
static int32_t *g_252 = &g_68[3];
static volatile uint64_t g_325 = 0x6C6927F23E15B6FFLL;
static volatile struct S0 g_334 = {0UL,-10L,0xD2A07E57E0D27AAELL,-9L,2UL,1UL};
static volatile int32_t * volatile *g_346 = &g_25;
static volatile int32_t * volatile * volatile * volatile g_345 = &g_346;
static volatile int32_t * volatile * volatile * volatile * volatile g_347 = &g_345;
static int16_t *g_366 = (void*)0;
static int16_t **g_365[2] = {&g_366,&g_366};
static int16_t *** volatile g_364 = &g_365[0];
static uint32_t g_419 = 0UL;
static volatile struct S0 g_432[1][7][3] = {{{{0x6A553EE9L,5L,0x7578BD704F888785LL,0x3D294501L,7UL,0xF436L},{0UL,0x63E4L,0UL,0L,0UL,65535UL},{1UL,3L,1UL,1L,18446744073709551613UL,0xA74EL}},{{18446744073709551615UL,0x8E56L,6UL,0x19478C26L,0x67FC6D450AFDA2FBLL,0x9F1AL},{18446744073709551615UL,0x8E56L,6UL,0x19478C26L,0x67FC6D450AFDA2FBLL,0x9F1AL},{0x4797F2CDL,1L,18446744073709551615UL,-1L,1UL,0x17C8L}},{{0x455512B6L,0x4CC6L,18446744073709551615UL,1L,2UL,9UL},{0UL,0x63E4L,0UL,0L,0UL,65535UL},{0UL,0x63E4L,0UL,0L,0UL,65535UL}},{{0x4797F2CDL,1L,18446744073709551615UL,-1L,1UL,0x17C8L},{0xC5AA4814L,9L,0x97B13DDB3EEA538DLL,0xD98A7F57L,0x2915D213BC6AA305LL,65533UL},{0xDDAB6FA2L,1L,18446744073709551607UL,0L,0x5D82D669E3CBB9D7LL,0x1B57L}},{{0x455512B6L,0x4CC6L,18446744073709551615UL,1L,2UL,9UL},{18446744073709551615UL,0xAD45L,1UL,0L,0x43171FB7C044209ELL,0xE428L},{0x455512B6L,0x4CC6L,18446744073709551615UL,1L,2UL,9UL}},{{18446744073709551615UL,0x8E56L,6UL,0x19478C26L,0x67FC6D450AFDA2FBLL,0x9F1AL},{0x4797F2CDL,1L,18446744073709551615UL,-1L,1UL,0x17C8L},{0xDDAB6FA2L,1L,18446744073709551607UL,0L,0x5D82D669E3CBB9D7LL,0x1B57L}},{{0x6A553EE9L,5L,0x7578BD704F888785LL,0x3D294501L,7UL,0xF436L},{0x6A553EE9L,5L,0x7578BD704F888785LL,0x3D294501L,7UL,0xF436L},{0UL,0x63E4L,0UL,0L,0UL,65535UL}}}};
static uint8_t g_441 = 0xC1L;
static int32_t ****g_470 = (void*)0;
static int32_t *****g_469 = &g_470;
static uint32_t * volatile * const g_497 = (void*)0;
static uint32_t g_502 = 0x290A2F5CL;
static volatile struct S0 g_562 = {18446744073709551615UL,0x10FAL,18446744073709551607UL,0x64AFBDAFL,0x0625856606CCB5C9LL,65529UL};
static uint32_t g_577[5][5] = {{4UL,18446744073709551615UL,0x9EF7A292L,18446744073709551615UL,4UL},{18446744073709551615UL,0UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551612UL,0x9EF7A292L,0xCD8A32D7L,0x9EF7A292L},{18446744073709551615UL,18446744073709551615UL,0UL,18446744073709551615UL,18446744073709551615UL},{0x9EF7A292L,0xCD8A32D7L,0x9EF7A292L,18446744073709551612UL,18446744073709551615UL}};
static int64_t g_579 = 0xC7BC3D8321826C53LL;
static uint32_t g_609 = 0UL;
static int64_t g_645 = 0L;
static const uint8_t * const * volatile * const g_665 = (void*)0;
static uint8_t *g_668[1] = {&g_9};
static uint8_t **g_667 = &g_668[0];
static uint8_t ***g_666 = &g_667;
static uint32_t g_682 = 1UL;
static int8_t g_705[1] = {0L};
static volatile int16_t * volatile *g_722 = &g_166;
static volatile int16_t * volatile * volatile *g_721[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile int16_t * volatile * volatile **g_720[4] = {&g_721[2],&g_721[2],&g_721[2],&g_721[2]};
static volatile int16_t * volatile * volatile ** volatile * const  volatile g_719[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_720[3],&g_720[3],&g_720[3],&g_720[3],&g_720[3]}};
static int16_t *** volatile g_727[3] = {&g_365[1],&g_365[1],&g_365[1]};
static int16_t *** volatile g_728 = &g_365[0];
static int32_t ** volatile g_733 = &g_252;
static struct S0 g_748 = {0xE176C98FL,0x4737L,0UL,0x51166F88L,0x460F77A0A881B3E5LL,0x2934L};
static int32_t g_797[7][1][7] = {{{5L,5L,(-3L),7L,0L,(-10L),0x647699D5L}},{{(-9L),0x96557B85L,7L,5L,0x647699D5L,0xF82D9000L,0xF82D9000L}},{{0L,0x55123B40L,1L,0x55123B40L,0L,5L,(-9L)}},{{0xE262EC21L,(-3L),1L,0x53503381L,0x55123B40L,0xA9FE58BAL,0xFD825734L}},{{0x53503381L,(-1L),7L,0xA9FE58BAL,0xA9FE58BAL,7L,(-1L)}},{{0xE262EC21L,0x53503381L,(-3L),(-9L),0x96557B85L,7L,5L}},{{0L,(-10L),0x647699D5L,1L,0x779803F1L,0xA9FE58BAL,0x779803F1L}}};
static volatile uint32_t g_839 = 18446744073709551615UL;
static const volatile struct S0 g_843[3][3][1] = {{{{0xE2422B52L,0xBB63L,0UL,9L,0UL,1UL}},{{0x7B6D3B13L,0xEF8FL,0xB1BD7AF7CEF35283LL,0L,18446744073709551615UL,0xE10BL}},{{0xE2422B52L,0xBB63L,0UL,9L,0UL,1UL}}},{{{0xE2422B52L,0xBB63L,0UL,9L,0UL,1UL}},{{0x7B6D3B13L,0xEF8FL,0xB1BD7AF7CEF35283LL,0L,18446744073709551615UL,0xE10BL}},{{0xE2422B52L,0xBB63L,0UL,9L,0UL,1UL}}},{{{0xE2422B52L,0xBB63L,0UL,9L,0UL,1UL}},{{0x7B6D3B13L,0xEF8FL,0xB1BD7AF7CEF35283LL,0L,18446744073709551615UL,0xE10BL}},{{0xE2422B52L,0xBB63L,0UL,9L,0UL,1UL}}}};
static volatile struct S0 g_859 = {1UL,0x15C0L,18446744073709551612UL,0L,18446744073709551615UL,0x6519L};
static struct S0 g_867 = {1UL,0xF983L,0UL,0xA6896726L,18446744073709551615UL,9UL};
static volatile int8_t g_920 = 0x2BL;
static volatile int8_t *g_919[2][6][7] = {{{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920}},{{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920},{&g_920,&g_920,&g_920,&g_920,&g_920,&g_920,&g_920}}};
static volatile int8_t **g_918 = &g_919[1][2][2];
static volatile int8_t *** const  volatile g_917[3] = {&g_918,&g_918,&g_918};
static volatile int8_t ***g_922 = (void*)0;
static volatile int8_t *** volatile * volatile g_921 = &g_922;
static int32_t ** const  volatile g_984 = &g_252;
static const volatile struct S0 g_985 = {18446744073709551615UL,2L,0x385B5396AF91B2B5LL,7L,7UL,0x8D46L};
static uint16_t ** const  volatile g_1148 = (void*)0;
static uint64_t g_1149 = 18446744073709551609UL;
static int32_t **g_1194[7] = {&g_252,&g_252,&g_252,&g_252,&g_252,&g_252,&g_252};
static int32_t ***g_1193[4] = {&g_1194[5],&g_1194[5],&g_1194[5],&g_1194[5]};
static uint16_t g_1201 = 0xE718L;
static uint32_t *g_1250[1][3][5] = {{{&g_419,&g_419,&g_502,&g_419,&g_419},{&g_419,&g_419,&g_419,&g_419,&g_419},{&g_419,(void*)0,(void*)0,&g_419,(void*)0}}};
static uint32_t **g_1249[7] = {&g_1250[0][2][0],&g_1250[0][2][0],&g_1250[0][2][3],&g_1250[0][2][0],&g_1250[0][2][0],&g_1250[0][2][3],&g_1250[0][2][0]};
static volatile struct S0 g_1289 = {18446744073709551615UL,-1L,0x615785E7CD31BB66LL,-1L,0xFFF01C8CD1823FA2LL,4UL};
static volatile uint64_t g_1314 = 4UL;
static const volatile struct S0 g_1355 = {0x3C51933BL,0L,0UL,0x8429744AL,0x78D1A00C7F618579LL,65535UL};
static uint32_t g_1456[2] = {0x1C0B3B62L,0x1C0B3B62L};
static volatile struct S0 g_1481 = {0xF10DBAE9L,0xA509L,8UL,-10L,0x51AD1738E92F720BLL,65529UL};
static int8_t g_1753 = 6L;
static volatile int64_t g_1760 = 0x2E30CF2B686CF112LL;
static uint32_t g_1765 = 6UL;
static int64_t *g_1802[3] = {&g_104,&g_104,&g_104};
static int64_t *g_1803 = (void*)0;
static int64_t *g_1804 = &g_579;
static struct S0 *g_1815 = (void*)0;
static struct S0 ** const  volatile g_1814 = &g_1815;
static volatile struct S0 g_1887 = {0UL,0x993BL,0xA82F737B4770653ALL,0x1792E7DDL,0x417FE17C49418B31LL,0xDB82L};
static volatile int32_t g_1918 = 0x5AE22469L;
static int8_t *g_1940 = &g_11;
static int8_t **g_1939[1] = {&g_1940};
static int8_t ***g_1938 = &g_1939[0];
static int32_t ** volatile g_1960 = &g_252;
static volatile struct S0 g_1978 = {18446744073709551615UL,0xDFEBL,9UL,0L,18446744073709551615UL,2UL};
static const volatile uint32_t g_2054 = 4294967295UL;



static uint32_t  func_1(void);
static int16_t  func_6(uint16_t  p_7, int8_t  p_8);
static int32_t * func_13(int8_t * p_14, uint64_t  p_15, const int8_t * p_16);
static int8_t * func_17(const int8_t * p_18, uint64_t  p_19, const int16_t  p_20, int8_t * const  p_21);
static const uint64_t  func_30(int8_t * p_31, uint32_t  p_32, int8_t * p_33);
static int8_t * func_35(int8_t  p_36, int32_t  p_37, int8_t * p_38, int8_t  p_39);
static uint16_t  func_46(int8_t * p_47, const uint64_t  p_48, uint32_t  p_49, const int8_t * p_50, int32_t * p_51);
static int8_t * func_52(uint8_t  p_53, uint16_t  p_54);




static uint32_t  func_1(void)
{ 
    int8_t *l_10 = &g_11;
    int32_t l_1792 = 0xA35B4804L;
    int32_t *l_1797 = (void*)0;
    int32_t **l_1796 = &l_1797;
    int32_t l_1835 = (-6L);
    int32_t l_1841 = 0x389BFF85L;
    int32_t l_1845 = 0x922DCB70L;
    int32_t l_1846 = 0L;
    int32_t l_1849 = 0L;
    int32_t l_1854 = 0L;
    int32_t l_1855 = 0x7235BE4CL;
    int32_t l_1856[7];
    uint8_t ***l_1886 = &g_667;
    uint16_t *l_1900 = &g_1201;
    int32_t l_1916[1];
    int64_t l_1917[6] = {0x8B11973D68A591AALL,4L,4L,0x8B11973D68A591AALL,4L,4L};
    int8_t **l_1937 = &l_10;
    int8_t ***l_1936 = &l_1937;
    int8_t l_1958 = 3L;
    int64_t l_1959 = 0x293BF7A503847C5ALL;
    int32_t ****l_1979 = &g_1193[1];
    uint32_t l_1980 = 5UL;
    uint32_t l_1990 = 0x7D2A98F2L;
    int32_t l_2058 = 1L;
    int i;
    for (i = 0; i < 7; i++)
        l_1856[i] = 1L;
    for (i = 0; i < 1; i++)
        l_1916[i] = (-1L);
    return l_2058;
}



static int16_t  func_6(uint16_t  p_7, int8_t  p_8)
{ 
    int32_t l_12 = 9L;
    uint16_t l_28 = 0x0C8DL;
    int32_t *l_1206 = &g_68[2];
    int16_t *l_1226 = &g_212;
    uint32_t *l_1248[5];
    uint32_t **l_1247 = &l_1248[0];
    int32_t l_1276 = 1L;
    uint32_t *l_1290 = (void*)0;
    int16_t ***l_1330 = &g_365[0];
    int16_t l_1338 = 0x541AL;
    uint16_t l_1343 = 0x2913L;
    int32_t ***l_1411 = &g_1194[5];
    const uint32_t l_1474 = 0x74910538L;
    int32_t l_1507[2];
    int8_t *l_1566 = &g_705[0];
    int8_t **l_1565 = &l_1566;
    int8_t ***l_1564 = &l_1565;
    int8_t ****l_1563 = &l_1564;
    uint32_t l_1617 = 0xA6A71789L;
    uint16_t *l_1675 = &l_28;
    uint16_t **l_1674[4];
    uint16_t ***l_1673[7][4][5] = {{{&l_1674[2],&l_1674[0],(void*)0,&l_1674[3],&l_1674[2]},{&l_1674[3],&l_1674[2],&l_1674[0],&l_1674[2],(void*)0},{&l_1674[2],&l_1674[0],&l_1674[3],(void*)0,&l_1674[2]},{&l_1674[3],(void*)0,&l_1674[2],&l_1674[2],&l_1674[0]}},{{&l_1674[3],&l_1674[2],&l_1674[2],(void*)0,(void*)0},{&l_1674[2],&l_1674[1],&l_1674[2],(void*)0,&l_1674[2]},{&l_1674[3],&l_1674[2],&l_1674[0],&l_1674[2],&l_1674[2]},{&l_1674[2],(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_1674[2],&l_1674[2],&l_1674[0],&l_1674[2],(void*)0},{&l_1674[1],&l_1674[2],&l_1674[2],&l_1674[0],&l_1674[3]},{&l_1674[2],(void*)0,&l_1674[2],&l_1674[2],&l_1674[0]},{(void*)0,(void*)0,&l_1674[2],&l_1674[2],&l_1674[0]}},{{(void*)0,(void*)0,&l_1674[3],&l_1674[2],&l_1674[3]},{&l_1674[2],&l_1674[2],&l_1674[0],&l_1674[3],(void*)0},{&l_1674[0],&l_1674[2],(void*)0,&l_1674[2],(void*)0},{&l_1674[2],(void*)0,&l_1674[3],&l_1674[0],&l_1674[2]}},{{&l_1674[3],&l_1674[2],&l_1674[2],&l_1674[2],&l_1674[2]},{&l_1674[2],&l_1674[2],&l_1674[2],&l_1674[2],(void*)0},{&l_1674[2],(void*)0,&l_1674[2],&l_1674[2],&l_1674[0]},{&l_1674[3],(void*)0,&l_1674[2],&l_1674[2],&l_1674[2]}},{{&l_1674[0],(void*)0,&l_1674[2],&l_1674[2],(void*)0},{(void*)0,&l_1674[2],&l_1674[0],&l_1674[2],&l_1674[2]},{&l_1674[1],&l_1674[2],&l_1674[2],&l_1674[0],&l_1674[3]},{&l_1674[2],(void*)0,&l_1674[2],&l_1674[2],&l_1674[0]}},{{&l_1674[1],&l_1674[2],&l_1674[2],&l_1674[3],(void*)0},{(void*)0,&l_1674[1],(void*)0,&l_1674[2],&l_1674[3]},{&l_1674[0],&l_1674[2],(void*)0,&l_1674[2],(void*)0},{&l_1674[3],(void*)0,(void*)0,&l_1674[2],&l_1674[2]}}};
    int32_t *l_1677 = &l_12;
    uint32_t l_1718 = 0x6D34AB1AL;
    int64_t *l_1724 = &g_71;
    int32_t l_1741[2][4][5] = {{{(-1L),1L,0x876E3C35L,0xFC1F9097L,0x876E3C35L},{0xAC91EAC4L,0xAC91EAC4L,1L,7L,0x876E3C35L},{0x82FFDB50L,0x876E3C35L,7L,0L,0L},{0L,0L,0L,(-1L),1L}},{{7L,0x876E3C35L,0x82FFDB50L,1L,1L},{0xAC91EAC4L,0xFC1F9097L,0xFC1F9097L,0xAC91EAC4L,0L},{4L,0xAC91EAC4L,0x82FFDB50L,1L,0x876E3C35L},{4L,0x82FFDB50L,0L,0x82FFDB50L,4L}}};
    uint8_t l_1742 = 248UL;
    int16_t l_1761 = 0xD256L;
    int64_t l_1763 = 0L;
    int8_t l_1764 = 0xCBL;
    uint32_t l_1783[7][1] = {{0UL},{18446744073709551615UL},{0UL},{0UL},{18446744073709551615UL},{0UL},{0UL}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1248[i] = &g_170;
    for (i = 0; i < 2; i++)
        l_1507[i] = 0xEED5C183L;
    for (i = 0; i < 4; i++)
        l_1674[i] = &l_1675;
    if (l_12)
    { 
        const int8_t *l_22 = &g_11;
        const int8_t *l_29 = &g_11;
        int32_t **l_1205[5][1][2] = {{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}}};
        int32_t *l_1210 = &g_797[5][0][1];
        int32_t **l_1209 = &l_1210;
        int16_t *l_1218[3];
        int64_t l_1221 = 0L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1218[i] = &g_867.f1;
        l_1206 = func_13(func_17(l_22, (safe_sub_func_uint16_t_u_u(65535UL, (g_25 != g_27))), l_12, &g_11), l_28, l_29);
        (*l_1206) = (0xFCL >= (((*l_1206) != ((((safe_rshift_func_uint16_t_u_u((((*l_1209) = l_1206) != ((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(((((safe_div_func_uint16_t_u_u(((+p_8) & 4294967295UL), (l_12 |= 0x1DF1L))) < (safe_add_func_uint32_t_u_u(p_8, (*l_1206)))) != p_8) == 0UL), 5)), g_249)) , l_1206)), (*l_1206))) & p_8) && p_7) < (-1L))) || 0x769F68824B3BBED8LL));
        return l_1221;
    }
    else
    { 
        int8_t l_1246 = 0xECL;
        int32_t l_1305 = (-3L);
        int16_t *** const l_1331 = &g_365[0];
        int32_t ***l_1409 = &g_1194[5];
        int32_t ****l_1410[2];
        uint32_t l_1412 = 0x4ED0ED19L;
        int64_t l_1413 = 0x9AE4EA54CEDC1650LL;
        uint64_t l_1414 = 18446744073709551615UL;
        uint16_t *l_1415 = (void*)0;
        uint16_t *l_1416 = (void*)0;
        uint8_t ****l_1419 = &g_666;
        uint8_t l_1476[3];
        uint32_t *l_1488 = &g_1456[1];
        uint32_t ** const l_1487 = &l_1488;
        uint32_t ** const *l_1486 = &l_1487;
        int16_t *l_1493 = &g_212;
        int16_t l_1509[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
        uint8_t l_1514 = 0x11L;
        uint8_t *****l_1679 = &l_1419;
        uint8_t ****l_1681 = &g_666;
        uint8_t *****l_1680 = &l_1681;
        int i;
        for (i = 0; i < 2; i++)
            l_1410[i] = &g_1193[3];
        for (i = 0; i < 3; i++)
            l_1476[i] = 0x6EL;
        if ((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((((l_1226 == (void*)0) && (safe_rshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u((((safe_div_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(0x87L, ((safe_lshift_func_uint8_t_u_u((0x621EB5EF8F7CC2FCLL || (safe_mod_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(((((+(*l_1206)) == p_8) >= 0x2DEFL) == p_7), p_8)), (-6L))) ^ (*l_1206)), p_7)) >= l_1246), g_334.f1))), l_1246)) | 0L))), p_7)) ^ (*l_1206)) >= g_68[1]), 254UL)), (*l_1206)))) , &g_347) != (void*)0), l_1246)), p_7)))
        { 
            uint32_t ***l_1251 = &g_1249[5];
            uint32_t l_1256[2][1];
            int8_t *l_1257 = &l_1246;
            int32_t *l_1279 = &g_68[2];
            int16_t *l_1356[4];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1256[i][j] = 0xD2377D86L;
            }
            for (i = 0; i < 4; i++)
                l_1356[i] = &g_212;
            l_1206 = func_13((((((-4L) ^ (l_1247 != ((*l_1251) = g_1249[5]))) , ((safe_lshift_func_int16_t_s_s(((*l_1206) = (((*g_166) | (((safe_sub_func_int64_t_s_s(g_159, l_1256[1][0])) < g_867.f1) && p_7)) > g_577[0][3])), p_8)) & l_1256[1][0])) <= l_1246) , l_1257), g_867.f4, &g_705[0]);
            if ((*l_1206))
            { 
                uint8_t l_1277 = 9UL;
                int32_t l_1278 = (-10L);
                int32_t **l_1280[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1280[i] = (void*)0;
                (*g_733) = (l_1279 = l_1279);
                return p_8;
            }
            else
            { 
                const uint64_t l_1287 = 18446744073709551615UL;
                int64_t *l_1288 = &g_71;
                int32_t l_1306 = (-1L);
                uint8_t l_1312[5][2] = {{0xDDL,0xDDL},{0xDDL,0xDDL},{0xDDL,0xDDL},{0xDDL,0xDDL},{0xDDL,0xDDL}};
                int32_t *l_1340 = &g_68[2];
                int32_t *l_1341 = &g_68[2];
                int32_t *l_1342[3];
                int i, j;
                for (i = 0; i < 3; i++)
                    l_1342[i] = (void*)0;
                if (((*g_27) = (safe_sub_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(((((((((*l_1288) = (safe_div_func_int8_t_s_s(((*l_1206) , l_1287), (***g_666)))) || ((((((g_1289 , l_1287) , 1L) >= (l_1290 == (*l_1247))) , 0x133E5110L) || l_1246) == p_7)) , 0x2CL) ^ 0x19L) , (-4L)) , l_1246) , 0x0C52L), 0L)), (-1L)))))
                { 
                    int16_t l_1295 = 0xB303L;
                    uint16_t *l_1304[2];
                    int32_t *l_1311[4][6][2] = {{{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3}},{{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3}},{{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3}},{{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3},{&g_748.f3,&g_748.f3}}};
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1304[i] = &g_1201;
                    l_1306 |= (safe_mul_func_int8_t_s_s((**g_918), (g_502 != (((safe_sub_func_int8_t_s_s((l_1295 & (safe_mul_func_uint8_t_u_u(((g_223 | (**g_667)) , (((**l_1247)++) , (g_748.f3 && ((*l_1226) |= (safe_div_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s((((((l_1312[1][1] = (((p_7--) | (((safe_mul_func_int16_t_s_s(((((*l_1206) = p_8) > p_8) <= g_249), g_748.f5)) , (void*)0) == &g_1193[3])) == l_1305)) & 0xBC4C785DL) , g_748.f2) < 0x7FA4L) ^ p_8), p_8)) & 1UL), g_1201)))))), p_8))), g_609)) > 0xCB504F5633C32F5CLL) && g_419))));
                }
                else
                { 
                    int16_t l_1313 = (-6L);
                    uint64_t *l_1322 = (void*)0;
                    uint64_t *l_1323 = &g_867.f4;
                    int32_t *l_1339 = &g_867.f3;
                    ++g_1314;
                    (*l_1339) |= ((safe_div_func_int16_t_s_s(p_7, (safe_rshift_func_uint16_t_u_u(0x36B8L, (((*l_1323) &= (~9L)) & (safe_div_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s((l_1330 == l_1331), (safe_sub_func_uint16_t_u_u((((p_7 >= (safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((p_8 | 0x1004BC949240A4B9LL) < g_1289.f3), (-1L))), (*l_1206)))) == (*l_1279)) , l_1338), (-9L))))), 0xCCFCL)), 0x5B6ED948EADE12C3LL))))))) | l_1313);
                    (*l_1206) |= l_1305;
                }
                l_1343--;
            }
            for (g_249 = 18; (g_249 >= 7); g_249 = safe_sub_func_uint16_t_u_u(g_249, 9))
            { 
                int16_t l_1358 = 0xB744L;
                (**g_346) = (safe_mod_func_int16_t_s_s((!(safe_add_func_int16_t_s_s(((*l_1279) = ((*l_1226) ^= (safe_lshift_func_int8_t_s_u(p_8, ((g_1355 , (((g_577[1][3] | p_8) && (l_1356[3] != (void*)0)) != (!p_7))) >= 0xAF216B806FD7F8D8LL))))), l_1358))), p_7));
            }
            for (l_28 = (-13); (l_28 != 29); l_28 = safe_add_func_int32_t_s_s(l_28, 6))
            { 
                int32_t l_1370 = 0x06038CF2L;
                uint16_t *l_1371 = &g_1201;
                int32_t *l_1386 = &l_1370;
                int32_t l_1387[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1387[i] = 1L;
                l_1387[0] |= (!((*l_1386) = ((*g_27) = (safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s(p_8, 10)) , (safe_add_func_uint8_t_u_u((0x3C5BL && (safe_sub_func_uint16_t_u_u(((*l_1371)--), ((*l_1226) = ((safe_mul_func_int16_t_s_s((!p_7), (((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s(((void*)0 != (*g_666)), (safe_sub_func_int16_t_s_s(l_1305, (~(safe_mod_func_int64_t_s_s(((*l_1279) <= p_7), 0x69839972FB6FDDE3LL))))))), g_562.f2)) < g_223) >= p_8))) || p_8))))), 0x82L))), (*l_1206))))));
                return p_8;
            }
        }
        else
        { 
            uint64_t l_1390 = 0x663C2DEED95DCF52LL;
            l_1390 = (safe_mod_func_uint64_t_u_u(g_9, (*l_1206)));
        }
        if (((*l_1206) && (((*l_1206) = ((-1L) != ((safe_add_func_int8_t_s_s(2L, ((g_1201 = ((((safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_u(3L, ((safe_sub_func_int16_t_s_s(p_8, (safe_sub_func_uint8_t_u_u(((l_1305 == ((safe_div_func_uint8_t_u_u(((l_1411 = (l_1409 = l_1409)) != (void*)0), p_7)) <= l_1412)) >= p_8), l_1413)))) , (***g_666)))) > (**g_667)), (**g_722))), (*l_1206))) < p_8) != p_8) >= 0x1F5E2789L), 0x05B7L)), 255UL)) , g_334) , l_1414) , p_8)) != 0x4473L))) == g_609))) == p_7)))
        { 
            uint8_t l_1420 = 255UL;
            int32_t l_1421 = (-10L);
            int32_t l_1478[3][1][1];
            uint32_t *l_1485 = &l_1412;
            uint32_t ** const l_1484 = &l_1485;
            uint32_t ** const *l_1483 = &l_1484;
            uint32_t ** const **l_1482[7] = {(void*)0,&l_1483,&l_1483,(void*)0,&l_1483,&l_1483,(void*)0};
            int16_t ***l_1489 = &g_365[0];
            uint16_t l_1490[4][1];
            int32_t l_1501 = 0xB48F4D60L;
            int32_t l_1508 = 1L;
            uint32_t l_1571 = 4294967295UL;
            uint16_t *l_1572 = (void*)0;
            uint16_t *l_1573 = &l_1343;
            int8_t * const *l_1588[4];
            int8_t * const **l_1587 = &l_1588[1];
            int8_t * const ***l_1586 = &l_1587;
            uint8_t l_1658[5];
            uint32_t ***l_1672[1][5];
            uint16_t ****l_1676 = &l_1673[3][1][0];
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1478[i][j][k] = 6L;
                }
            }
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1490[i][j] = 0x5B4BL;
            }
            for (i = 0; i < 4; i++)
                l_1588[i] = &l_1566;
            for (i = 0; i < 5; i++)
                l_1658[i] = 0x7DL;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_1672[i][j] = &l_1247;
            }
lbl_1636:
            for (l_12 = 0; (l_12 == (-28)); --l_12)
            { 
                uint8_t l_1422 = 0xF7L;
                int16_t *l_1430 = &g_212;
                uint8_t *l_1447 = &l_1422;
                int32_t l_1448 = (-1L);
                int8_t *l_1449 = &g_705[0];
                uint16_t l_1455 = 0xB32CL;
                int8_t l_1461 = 7L;
                int16_t *l_1475[1];
                int32_t l_1477[2][6] = {{0xBF0B0B67L,0x7D93D835L,0xD4DCEFA0L,0x7D93D835L,0xBF0B0B67L,0xBF0B0B67L},{1L,0x7D93D835L,0x7D93D835L,1L,2L,1L}};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1475[i] = &l_1338;
                if (((void*)0 == l_1419))
                { 
                    int64_t *l_1425 = &l_1413;
                    int32_t *l_1433 = &l_1276;
                    if (l_1420)
                        break;
                    (*l_1206) = 0L;
                    l_1422--;
                    (**l_1411) = ((((*l_1425) |= g_843[2][2][0].f0) & ((((*l_1433) = ((safe_mul_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(g_249, (l_1430 == &l_1338))), p_7)) , (safe_div_func_uint64_t_u_u(g_645, p_7)))) , 5L) || p_7)) , l_1433);
                }
                else
                { 
                    return l_1422;
                }
                (*l_1206) = ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(0x1BCC63B6FCEFC7CCLL, (safe_div_func_uint32_t_u_u(((p_8 , ((((+((safe_add_func_int8_t_s_s((safe_add_func_uint32_t_u_u((((*l_1447) = (--(**g_667))) ^ ((*l_1449) = l_1448)), ((p_8 <= (safe_sub_func_int16_t_s_s((-1L), ((l_1421 = (0xA211L != (!(((safe_sub_func_uint16_t_u_u(p_7, l_1448)) || 3L) , p_8)))) , 0x2968L)))) , 0x90047FB8L))), 2UL)) & (**g_722))) || p_8) <= l_1455) != p_8)) >= 7UL), g_1456[1])))), 249UL)) , p_8);
                l_1478[1][0][0] |= ((*l_1206) = (l_1477[0][1] = (safe_mul_func_uint8_t_u_u(((((l_1461 = (safe_mul_func_uint16_t_u_u(65530UL, (l_1448 = p_7)))) || ((safe_add_func_uint64_t_u_u(g_748.f1, p_7)) , ((*l_1226) &= l_1420))) ^ (safe_sub_func_int16_t_s_s((l_1476[2] = (safe_rshift_func_uint16_t_u_s(((((safe_add_func_int64_t_s_s((((**g_667) == ((*l_1447) &= (safe_rshift_func_uint16_t_u_u(((safe_add_func_int8_t_s_s((p_7 , 0x09L), 0x01L)) < 0xFB36L), l_1474)))) || p_7), p_8)) ^ 0L) && 0UL) , 1UL), l_1421))), (*g_166)))) >= p_8), p_8))));
                if (l_1421)
                    continue;
                if (p_7)
                    continue;
            }
            if (((safe_div_func_uint8_t_u_u((***g_666), (l_1421 = (g_1481 , (((((((p_8 , (void*)0) == (l_1486 = &g_1249[5])) == (((g_1481 , l_1489) == l_1331) ^ (-1L))) <= p_8) , l_1478[1][0][0]) != l_1490[3][0]) ^ 3L))))) && p_7))
            { 
                uint32_t l_1502 = 1UL;
                int32_t l_1503 = 0x4B3CE0E6L;
                int32_t l_1504 = 0xA70FF977L;
                int32_t l_1505[2][5];
                uint32_t l_1510 = 4294967286UL;
                int32_t l_1513 = 0x4F6681B9L;
                uint32_t l_1519 = 1UL;
                uint8_t l_1536[7][5][2] = {{{0xFAL,3UL},{0x5EL,251UL},{0x5EL,3UL},{0xFAL,248UL},{3UL,3UL}},{{1UL,251UL},{1UL,3UL},{3UL,248UL},{0xFAL,3UL},{0x5EL,251UL}},{{0x5EL,3UL},{0xFAL,248UL},{3UL,3UL},{1UL,251UL},{1UL,3UL}},{{3UL,248UL},{0xFAL,3UL},{0x5EL,251UL},{0x5EL,3UL},{0xFAL,248UL}},{{3UL,3UL},{1UL,251UL},{1UL,3UL},{3UL,248UL},{0xFAL,3UL}},{{0x5EL,251UL},{0x5EL,3UL},{0xFAL,248UL},{3UL,3UL},{1UL,251UL}},{{1UL,3UL},{3UL,248UL},{0xFAL,3UL},{0x5EL,251UL},{0x5EL,3UL}}};
                int8_t *l_1537 = &l_1246;
                uint16_t *l_1538 = (void*)0;
                uint16_t *l_1539 = &l_28;
                int8_t *l_1546 = &g_11;
                const uint32_t l_1547 = 0x8FE29269L;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1505[i][j] = 0x1206B567L;
                }
                for (g_104 = 0; (g_104 != (-20)); --g_104)
                { 
                    int16_t *l_1494 = &g_867.f1;
                    int16_t **l_1495 = &g_366;
                    int32_t l_1496 = 0x97D2F295L;
                    int32_t l_1506[1][5][6] = {{{0x56D50550L,5L,0L,0L,5L,0x56D50550L},{0L,5L,0x56D50550L,0L,(-1L),0L},{0L,0x59CF1390L,0L,0x59CF1390L,0L,5L},{0L,0L,0x59CF1390L,0L,0x0BC79385L,0x0BC79385L},{0L,(-1L),(-1L),0L,0L,0x0BC79385L}}};
                    int i, j, k;
                    (***g_345) ^= ((l_1493 != ((*l_1495) = l_1494)) < ((((l_1496 < 3L) > g_68[3]) <= (safe_add_func_uint16_t_u_u((((safe_add_func_int64_t_s_s(p_8, (0xDFEEB6B9L && l_1501))) <= p_7) != l_1502), l_1421))) > 0xEECEL));
                    ++l_1510;
                    l_1514--;
                }
                for (g_212 = (-9); (g_212 <= (-29)); g_212 = safe_sub_func_uint64_t_u_u(g_212, 3))
                { 
                    l_1519--;
                }
                (**l_1409) = &l_1503;
                (*g_984) = (((safe_lshift_func_uint8_t_u_s(0xF2L, 1)) , (!(safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u(0xEEL, (((***g_666) = 0UL) | ((((!(safe_mul_func_uint8_t_u_u((((p_8 || (safe_add_func_uint16_t_u_u(((*l_1539) = (safe_lshift_func_int8_t_s_s(p_7, ((*l_1537) = l_1536[4][1][1])))), (((safe_add_func_int8_t_s_s(((*l_1546) = ((((safe_sub_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s(p_7, p_7)) | (*l_1206)), p_8)) < (*g_166)) & l_1508) != 0x5DL)), 0x98L)) , p_7) , 0x6BACL)))) , p_7) && 0UL), g_90[0][0][2]))) ^ 0xFBL) < 4UL) == l_1547)))), 0x1047A9D7A2C46F8BLL)))) , (void*)0);
            }
            else
            { 
                int16_t l_1550 = 0x0413L;
                int32_t l_1551[6] = {(-1L),(-1L),0x0FD1B88DL,(-1L),(-1L),0x0FD1B88DL};
                int i;
                for (g_212 = (-19); (g_212 != (-21)); --g_212)
                { 
                    uint32_t l_1552 = 18446744073709551615UL;
                    (***g_345) = p_7;
                    --l_1552;
                }
            }
            if (((*l_1206) = (safe_add_func_int8_t_s_s((safe_sub_func_int16_t_s_s(p_8, ((*l_1573) = (g_867.f5 ^= (safe_sub_func_int32_t_s_s((p_7 || (((((void*)0 != l_1563) > ((safe_add_func_int32_t_s_s((p_7 ^ ((g_562.f4 > (safe_sub_func_uint32_t_u_u(((*l_1206) | l_1478[1][0][0]), p_8))) , l_1571)), p_8)) , 0UL)) ^ p_7) < l_1501)), p_8)))))), (-1L)))))
            { 
                uint8_t l_1618 = 0x0CL;
                if ((p_8 , (*l_1206)))
                { 
                    uint32_t l_1583 = 0x4DCB6486L;
                    int32_t l_1619[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1619[i] = 0x5F51AF1CL;
                    (*l_1206) = ((safe_div_func_int32_t_s_s((safe_mod_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u((&l_1413 != (void*)0), ((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int16_t_s(l_1583)), p_8)) , (**g_918)))) , ((void*)0 != l_1489)), p_8)), p_8)) == g_705[0]);
                    l_12 &= ((p_7 != (p_8 , ((void*)0 != l_1586))) >= ((safe_mod_func_int64_t_s_s((safe_sub_func_int64_t_s_s((((safe_add_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(9UL, ((*l_1573) = ((safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((((l_1619[1] = (safe_mod_func_uint64_t_u_u(((l_1618 = (((safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u(248UL, 7)), (safe_div_func_int16_t_s_s(((*l_1226) = (safe_add_func_int32_t_s_s(((safe_mod_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(g_68[2], 65529UL)), 0x2B30D69E7FFDB35ALL)) || (*l_1206)), 0xA4F2D8E2L))), 0x2A32L)))), p_7)) , l_1617) > p_7)) & l_1583), g_11))) == 1L) || g_562.f2) >= 0xE833115EL), p_7)), (*l_1206))) ^ 0UL)))), p_7)) > (-1L)) || 0xC59EL), l_1490[3][0])), g_579)) >= p_7));
                }
                else
                { 
                    uint32_t l_1623[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1623[i] = 1UL;
                    (*g_25) = (safe_sub_func_uint8_t_u_u((+(p_7 > ((l_1623[4] | p_8) ^ ((*l_1573)++)))), ((***g_666) = (((((safe_div_func_uint32_t_u_u((((safe_add_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u((p_7 <= 65535UL), ((safe_add_func_uint32_t_u_u(((safe_div_func_int32_t_s_s(5L, l_1623[1])) <= p_7), l_1501)) ^ l_1478[1][0][0]))) >= 0UL) , 3L), (-1L))) < 6UL) >= l_1508), p_7)) || 0xFFD02FEBFAF132F2LL) , (-4L)) & 0xD1AEL) > p_7))));
                    if (l_1246)
                        goto lbl_1636;
                }
                (*l_1206) ^= (p_8 > ((***g_666) &= (g_705[0] , l_1478[1][0][0])));
            }
            else
            { 
                return (*l_1206);
            }
            for (g_867.f2 = (-1); (g_867.f2 > 12); g_867.f2++)
            { 
                int32_t ***l_1657 = &g_1194[5];
                uint32_t ***l_1667 = (void*)0;
                uint32_t ****l_1668 = &l_1667;
                uint32_t *l_1669 = &g_577[2][2];
                (*l_1206) &= (((safe_sub_func_uint16_t_u_u(p_8, (255UL != (safe_div_func_int16_t_s_s((safe_add_func_uint32_t_u_u(l_1490[2][0], p_7)), (safe_rshift_func_int8_t_s_s((!((((((((safe_sub_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(((safe_unary_minus_func_uint8_t_u((safe_lshift_func_uint16_t_u_u((((((l_1657 == (void*)0) ^ g_1314) | p_8) > 0xE28CL) & 0xA9L), 2)))) & g_867.f5), p_7)), p_8)), g_1201)) , 0x3C3376A17F9B0816LL) >= p_7) , p_7) | 0x02L) != l_1658[0]) & g_797[0][0][1]) | l_1508)), 5))))))) || p_7) <= p_8);
                if ((***g_345))
                    break;
                (**g_346) |= (&l_1658[0] != (((((*l_1669) = (safe_div_func_int8_t_s_s(((65528UL | (safe_mod_func_int64_t_s_s(((&g_797[4][0][2] != l_1488) , ((safe_lshift_func_int16_t_s_s(p_7, 7)) || ((safe_sub_func_uint8_t_u_u(l_1478[1][0][0], (((*l_1206) = (((*l_1668) = l_1667) == &l_1487)) == 0L))) < p_8))), p_8))) & p_8), p_7))) , (-1L)) ^ 65535UL) , &l_1658[0]));
                (****g_347) ^= (safe_lshift_func_int16_t_s_u(((((*l_1668) = l_1672[0][4]) == (void*)0) > 1UL), 8));
            }
            (*l_1676) = l_1673[3][1][0];
        }
        else
        { 
            int32_t *l_1678 = &l_1305;
            l_1678 = l_1677;
        }
        (*l_1680) = ((*l_1679) = &g_666);
    }
lbl_1745:
    for (g_867.f2 = (-3); (g_867.f2 != 32); ++g_867.f2)
    { 
        int32_t l_1716 = (-9L);
        for (g_249 = 0; (g_249 < 43); g_249 = safe_add_func_int64_t_s_s(g_249, 2))
        { 
            uint8_t l_1711 = 0UL;
            int32_t l_1714 = 0xC8EA3D3CL;
            int32_t l_1717 = 0xBDD70E43L;
            int32_t *l_1721 = &g_797[4][0][0];
            for (g_748.f2 = 10; (g_748.f2 < 36); g_748.f2 = safe_add_func_int16_t_s_s(g_748.f2, 1))
            { 
                int32_t l_1688 = (-1L);
                int32_t *l_1689 = &g_748.f3;
                int32_t *l_1690 = &l_12;
                int32_t *l_1691 = &l_12;
                int32_t *l_1692 = &l_1507[0];
                int32_t *l_1693 = (void*)0;
                int32_t *l_1694 = &g_748.f3;
                int32_t *l_1695 = &g_68[2];
                int32_t *l_1696 = (void*)0;
                int32_t *l_1697 = &g_748.f3;
                int32_t *l_1698 = (void*)0;
                int32_t *l_1699 = (void*)0;
                int32_t *l_1700 = (void*)0;
                int32_t *l_1701 = &g_748.f3;
                int32_t *l_1702 = &g_748.f3;
                int32_t *l_1703 = &g_748.f3;
                int32_t *l_1704 = &g_68[2];
                int32_t *l_1705 = &g_68[2];
                int32_t *l_1706 = (void*)0;
                int32_t *l_1707 = &l_12;
                int32_t *l_1708 = (void*)0;
                int32_t *l_1709 = &g_68[2];
                int32_t *l_1710 = &g_748.f3;
                int32_t *l_1715[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1715[i] = &g_867.f3;
                --l_1711;
                --l_1718;
                (*l_1677) |= (&g_797[5][0][1] != (((*l_1697) |= ((p_8 , g_843[2][2][0].f2) ^ g_645)) , l_1721));
            }
        }
        for (g_223 = 0; (g_223 < 45); g_223 = safe_add_func_uint16_t_u_u(g_223, 8))
        { 
            uint16_t l_1725 = 65528UL;
            for (g_682 = 0; (g_682 <= 1); g_682 += 1)
            { 
                int32_t *l_1726 = &g_867.f3;
                l_1725 = ((void*)0 == l_1724);
                (**l_1411) = l_1726;
            }
        }
        return p_8;
    }
    (*l_1677) = (((*l_1247) == (((***l_1564) = 0xC7L) , (*l_1247))) < (safe_lshift_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((((*l_1206) = ((*l_1206) | ((safe_mul_func_int16_t_s_s((safe_unary_minus_func_int32_t_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((((!(0x7FL >= ((safe_add_func_uint16_t_u_u(((((*l_1675) = ((*l_1206) >= (((p_7 & p_8) != 0x6C960EBB759B72CELL) > 0L))) <= p_7) > p_7), (-1L))) < 0x2AL))) < p_8) >= p_7), 7)) , l_1741[0][3][3]), p_8)))), p_7)) , (*l_1677)))) <= p_8), g_843[2][2][0].f1)) | p_8), l_1742)));
    for (g_867.f2 = 27; (g_867.f2 < 10); g_867.f2 = safe_sub_func_uint16_t_u_u(g_867.f2, 1))
    { 
        int32_t *l_1746 = &l_1507[0];
        uint64_t *l_1747 = (void*)0;
        uint64_t *l_1748 = &g_223;
        int32_t *l_1758[7] = {&g_748.f3,&g_748.f3,&g_68[2],&g_748.f3,&g_748.f3,&g_68[2],&g_748.f3};
        int32_t l_1759[2];
        int16_t l_1762[2][6][1] = {{{1L},{0x7CECL},{1L},{1L},{0x7CECL},{1L}},{{1L},{0x7CECL},{1L},{1L},{0x7CECL},{1L}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1759[i] = (-1L);
        if (g_609)
            goto lbl_1745;
        (**l_1411) = l_1746;
        (**l_1411) = l_1746;
        ++g_1765;
    }
    for (l_1761 = 0; (l_1761 <= 4); l_1761 += 1)
    { 
        int8_t *l_1768[3];
        int32_t l_1779 = (-7L);
        int32_t *l_1780 = (void*)0;
        int32_t *l_1781[7][2][3] = {{{&l_12,&l_12,(void*)0},{&g_748.f3,&l_1741[1][0][1],&g_748.f3}},{{(void*)0,&l_12,&l_12},{&g_68[2],&g_867.f3,&l_12}},{{&l_1507[0],&g_68[2],&g_748.f3},{(void*)0,(void*)0,(void*)0}},{{&l_1507[0],(void*)0,&g_68[2]},{&g_68[2],(void*)0,&l_1507[0]}},{{(void*)0,(void*)0,(void*)0},{&g_748.f3,&g_68[2],&l_1507[0]}},{{&l_12,&g_867.f3,&g_68[2]},{&l_12,&l_12,(void*)0}},{{&g_748.f3,&l_1741[1][0][1],&g_748.f3},{(void*)0,&l_12,&l_12}}};
        int16_t **l_1782 = &l_1226;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1768[i] = &g_705[0];
        l_1781[1][1][2] = (l_1780 = &l_12);
        (*l_1330) = l_1782;
        (*l_1780) = p_8;
        ++l_1783[4][0];
        for (p_7 = 0; (p_7 <= 0); p_7 += 1)
        { 
            int i, j;
            if (g_577[(p_7 + 1)][(p_7 + 3)])
                break;
            for (l_12 = 0; (l_12 >= 0); l_12 -= 1)
            { 
                return p_8;
            }
            return g_577[(p_7 + 1)][(p_7 + 3)];
        }
    }
    return p_8;
}



static int32_t * func_13(int8_t * p_14, uint64_t  p_15, const int8_t * p_16)
{ 
    uint64_t l_34 = 2UL;
    int16_t l_225 = 0xFE2BL;
    int32_t l_703[1];
    int8_t *l_704 = &g_705[0];
    int32_t *l_1204[6][1];
    int i, j;
    for (i = 0; i < 1; i++)
        l_703[i] = 0x8FEC265BL;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
            l_1204[i][j] = &g_68[0];
    }
    l_703[0] = (func_30(p_14, l_34, func_35(((*l_704) ^= ((l_703[0] = (safe_div_func_uint8_t_u_u((safe_div_func_int8_t_s_s(0x18L, 0xFBL)), (safe_mul_func_int16_t_s_s(l_34, func_46(func_52((g_9 = p_15), l_34), l_34, l_225, &g_11, &g_68[3])))))) , l_225)), l_34, g_668[0], l_34)) , p_15);
    return l_1204[3][0];
}



static int8_t * func_17(const int8_t * p_18, uint64_t  p_19, const int16_t  p_20, int8_t * const  p_21)
{ 
    return &g_11;
}



static const uint64_t  func_30(int8_t * p_31, uint32_t  p_32, int8_t * p_33)
{ 
    int32_t *l_732 = (void*)0;
    uint32_t l_755 = 0x39BA5A1BL;
    uint16_t l_805 = 0x57E4L;
    int32_t l_806 = 0x27613291L;
    int32_t l_835 = 0L;
    int32_t l_844 = (-1L);
    int16_t l_874 = 0xE235L;
    uint16_t l_937 = 0x21C2L;
    uint64_t l_943 = 1UL;
    int8_t l_961 = 7L;
    int16_t l_963 = 0L;
    uint8_t ***l_981 = &g_667;
    int32_t l_1002 = 0x73DB98C9L;
    int32_t l_1004 = 0L;
    int32_t l_1005[2][2] = {{8L,8L},{8L,8L}};
    uint32_t l_1009 = 0x75FD65E8L;
    int16_t ***l_1045 = &g_365[0];
    int8_t l_1058[3];
    uint32_t l_1062 = 0UL;
    uint32_t *l_1114 = &l_755;
    uint64_t l_1172 = 0x0DFF945469491467LL;
    int32_t l_1175 = 0xAB0DBE72L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_1058[i] = (-1L);
    for (g_645 = 0; (g_645 > (-22)); g_645 = safe_sub_func_int16_t_s_s(g_645, 6))
    { 
        int64_t l_740[4][7] = {{1L,0x7CA5D776CDDE420BLL,8L,8L,0x7CA5D776CDDE420BLL,1L,0x167073460722FE3ALL},{0x63AA398E2A333B44LL,8L,(-7L),0x167073460722FE3ALL,(-9L),1L,1L},{(-6L),(-9L),0x86006A3C380BC015LL,(-9L),(-6L),0x25426D99FF533CBALL,0x63AA398E2A333B44LL},{0x10A7EFBED0EC20C5LL,8L,1L,(-1L),(-6L),0x63AA398E2A333B44LL,(-6L)}};
        const int32_t l_756 = 0xAE586443L;
        int32_t *l_757 = (void*)0;
        int16_t ***l_762 = &g_365[1];
        int16_t **l_783 = &g_366;
        int32_t l_811[5][6] = {{3L,(-9L),(-9L),3L,(-8L),3L},{3L,(-8L),3L,(-9L),(-9L),3L},{(-6L),(-6L),(-9L),0x4D29C9FAL,(-9L),(-6L)},{(-9L),(-8L),0x4D29C9FAL,0x4D29C9FAL,(-8L),(-9L)},{(-6L),(-9L),0x4D29C9FAL,(-9L),(-6L),(-6L)}};
        int32_t *l_846 = &g_797[5][0][1];
        int32_t **l_845 = &l_846;
        int32_t l_861 = 0x65F0E641L;
        int32_t *l_965 = &l_811[4][0];
        uint8_t l_968 = 0xA8L;
        const int32_t *l_971 = &l_811[4][5];
        int64_t l_1007 = 0L;
        int32_t *l_1012 = &l_1005[0][1];
        int8_t * const l_1055 = &g_705[0];
        int8_t * const *l_1054 = &l_1055;
        int8_t * const **l_1053 = &l_1054;
        int32_t l_1059[4];
        uint8_t l_1088[7][1];
        uint16_t *l_1109 = &g_748.f5;
        uint8_t l_1177 = 0x12L;
        int32_t **l_1191 = &l_965;
        int32_t ***l_1190 = &l_1191;
        int i, j;
        for (i = 0; i < 4; i++)
            l_1059[i] = (-1L);
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 1; j++)
                l_1088[i][j] = 0xD5L;
        }
    }
    return g_748.f0;
}



static int8_t * func_35(int8_t  p_36, int32_t  p_37, int8_t * p_38, int8_t  p_39)
{ 
    int8_t l_716[6][5] = {{(-1L),0x34L,0L,9L,9L},{0xFFL,0x34L,0xFFL,2L,0x34L},{9L,0x26L,2L,9L,2L},{9L,9L,0L,0x34L,(-1L)},{0xFFL,(-1L),0xC0L,0xC0L,2L},{2L,0L,0x9BL,2L,0xC0L}};
    uint64_t l_723 = 0x1B14A1844C90AF2DLL;
    int32_t l_724 = 3L;
    int8_t *l_725[4][3] = {{&g_705[0],&g_705[0],&g_705[0]},{&g_705[0],&g_705[0],&g_705[0]},{&g_705[0],&g_705[0],&g_705[0]},{&g_705[0],&g_705[0],&g_705[0]}};
    int i, j;
    if (((*g_27) = ((((((safe_add_func_int8_t_s_s(((safe_div_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((g_705[0] &= (safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(g_11, 11)), (((((p_39 <= l_716[4][3]) , (safe_lshift_func_uint8_t_u_s((l_724 = ((**g_667) = ((p_39 | (((((void*)0 == g_719[0][1]) && 0x3A70L) , (-5L)) <= l_723)) >= 0x6989L))), p_36))) | p_37) & p_37) , l_724)))), 3)) >= p_37), g_11)) >= 0xE7AFEADAL), l_716[4][3])) | l_723) , p_37) >= 4294967290UL) < p_39) && (*p_38))))
    { 
        int16_t **l_726 = &g_366;
        (*g_728) = l_726;
    }
    else
    { 
        int32_t **l_729 = &g_252;
        (*l_729) = &l_724;
        return &g_705[0];
    }
    return &g_11;
}



static uint16_t  func_46(int8_t * p_47, const uint64_t  p_48, uint32_t  p_49, const int8_t * p_50, int32_t * p_51)
{ 
    int32_t * const l_226[5] = {&g_68[0],&g_68[0],&g_68[0],&g_68[0],&g_68[0]};
    int32_t **l_227[4][6][5] = {{{&g_27,(void*)0,&g_27,(void*)0,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,(void*)0,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,(void*)0,(void*)0},{&g_27,(void*)0,&g_27,&g_27,&g_27}},{{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{(void*)0,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,(void*)0,&g_27,&g_27,(void*)0},{&g_27,&g_27,&g_27,&g_27,&g_27}},{{&g_27,&g_27,(void*)0,&g_27,(void*)0},{(void*)0,&g_27,(void*)0,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,(void*)0,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,(void*)0}},{{(void*)0,&g_27,(void*)0,(void*)0,(void*)0},{&g_27,(void*)0,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,&g_27},{&g_27,&g_27,&g_27,&g_27,(void*)0}}};
    int32_t **l_228 = &g_27;
    uint64_t *l_236 = &g_90[0][0][2];
    uint16_t l_243 = 1UL;
    int32_t l_248 = 0L;
    int16_t *l_267 = (void*)0;
    int8_t l_272 = 8L;
    uint16_t l_290 = 0xBD60L;
    int8_t l_311 = 0x90L;
    int32_t l_312 = 0L;
    int32_t *l_348 = &g_68[2];
    int32_t * const *l_416 = &l_226[2];
    int32_t * const **l_415[6];
    int32_t * const ***l_414 = &l_415[4];
    int32_t * const ****l_413[6] = {&l_414,&l_414,&l_414,&l_414,&l_414,&l_414};
    int16_t l_417 = (-8L);
    int32_t ***l_468 = &l_228;
    int32_t ****l_467 = &l_468;
    int32_t *****l_466[6][1] = {{&l_467},{&l_467},{&l_467},{&l_467},{&l_467},{&l_467}};
    uint64_t l_471 = 18446744073709551615UL;
    const int16_t **l_517 = (void*)0;
    const int16_t *** const l_516[5] = {&l_517,&l_517,&l_517,&l_517,&l_517};
    const int16_t *** const *l_515 = &l_516[3];
    uint8_t l_575 = 0x74L;
    int16_t l_610[4];
    uint16_t l_632 = 0x66FFL;
    int8_t *l_681[7] = {&l_311,&l_311,&l_311,&l_311,&l_311,&l_311,&l_311};
    int8_t **l_680 = &l_681[4];
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_415[i] = &l_416;
    for (i = 0; i < 4; i++)
        l_610[i] = 0xF567L;
    (*l_228) = l_226[3];
    if (((*p_51) = ((safe_sub_func_uint64_t_u_u(((g_68[0] != (safe_lshift_func_int16_t_s_u((!(((*l_236) = (safe_rshift_func_uint16_t_u_s(65528UL, (**l_228)))) , ((safe_mul_func_uint8_t_u_u(255UL, g_9)) == (((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((l_243 || (safe_mod_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((*p_47), g_26)), (*p_50)))), 6)), l_248)) , (*p_51)) >= p_48)))), 5))) & g_223), p_49)) , g_249)))
    { 
        int32_t l_271 = 0x7B24ACD0L;
        int32_t l_303[5];
        uint32_t l_341 = 4294967295UL;
        int32_t **l_354 = &g_252;
        int i;
        for (i = 0; i < 5; i++)
            l_303[i] = (-4L);
        for (g_9 = 26; (g_9 >= 58); g_9++)
        { 
            g_252 = (g_27 = (*l_228));
            if ((*g_27))
                continue;
        }
        (*g_27) = 0x2DDC86A4L;
        if ((*p_51))
        { 
            uint64_t l_264 = 0x96293D5A4969259BLL;
            int16_t *l_266 = (void*)0;
            int16_t **l_265 = &l_266;
            uint8_t *l_273 = &g_9;
            int32_t l_302 = 0L;
            int32_t l_304 = 0xC9C7D314L;
            int32_t l_308[3];
            int i;
            for (i = 0; i < 3; i++)
                l_308[i] = 0xCFA0C2CFL;
            (*l_228) = &g_68[2];
            if ((((!(safe_mod_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s((((*l_273) = (safe_div_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(l_264, 14)), 3)), (p_49 , ((g_212 , (((((((*l_265) = &g_159) == l_267) , ((*l_228) = p_51)) == (((safe_sub_func_int32_t_s_s(((+((*p_51) &= l_264)) | (*p_50)), l_264)) < l_271) , p_51)) <= p_48) , l_271)) && l_272))))) , (-8L)), g_90[0][0][2])) , 0x691D8E7BA680AF3ELL), g_170))) < 7L) <= l_271))
            { 
                uint32_t l_286 = 0xD2B124C9L;
                int32_t l_299[7];
                int8_t l_313 = 0L;
                int i;
                for (i = 0; i < 7; i++)
                    l_299[i] = (-1L);
                for (l_248 = (-2); (l_248 <= 2); l_248 = safe_add_func_uint32_t_u_u(l_248, 8))
                { 
                    const int32_t l_289[3][7][7] = {{{1L,0x0A4D8271L,(-6L),(-6L),0x0A4D8271L,1L,(-1L)},{(-2L),0xAA533A6AL,5L,5L,0xAA533A6AL,(-2L),0x47A2340BL},{1L,0x0A4D8271L,(-6L),(-6L),0x0A4D8271L,1L,(-1L)},{(-2L),5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L},{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L}},{{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L},{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L},{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L},{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L}},{{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L},{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L},{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L},{8L,5L,0x47A2340BL,0x47A2340BL,5L,8L,0xACC92EB9L},{(-4L),(-6L),(-1L),(-1L),(-6L),(-4L),0x2489F6C0L}}};
                    uint16_t l_298 = 1UL;
                    int32_t l_300 = 1L;
                    int32_t l_301 = 0xBFE8AFEDL;
                    int32_t l_305 = 0x0B8B0C2FL;
                    int32_t l_306 = 0xC9903641L;
                    int16_t l_307 = 0L;
                    int32_t l_309[7] = {0x1DA64C13L,0L,0x1DA64C13L,0x1DA64C13L,0L,0x1DA64C13L,0x1DA64C13L};
                    int32_t l_310 = 0xAED387AFL;
                    uint16_t l_314 = 65535UL;
                    int i, j, k;
                    (*p_51) = ((1L != (0x1B165134L == ((((~((safe_rshift_func_int16_t_s_s((*g_166), (safe_mod_func_int16_t_s_s((!(0x98L <= (*p_50))), (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint16_t_u_s(l_286, 15)) , (safe_lshift_func_int16_t_s_u(l_271, 6))), l_271)))))) > p_49)) != (*p_47)) && g_90[0][1][4]) , 2UL))) && l_289[0][5][6]);
                    ++l_290;
                    (*g_252) = (((p_49 | ((safe_mod_func_uint16_t_u_u((&p_51 != ((*g_166) , &p_51)), (safe_sub_func_uint64_t_u_u((((((*p_47) = (((l_289[0][5][6] != (-4L)) >= ((+(0x11E5ADB6L || l_298)) >= p_48)) || 65535UL)) < (-6L)) || g_170) , l_289[0][5][6]), 9UL)))) && g_90[0][0][2])) ^ g_71) & l_299[3]);
                    l_314++;
                    if ((*p_51))
                        break;
                }
                return l_308[0];
            }
            else
            { 
                int16_t l_319 = 0xE374L;
                int32_t l_320 = 0x90B22A02L;
                int32_t l_321[2];
                int32_t l_332 = 1L;
                int32_t *l_344[6][4][1] = {{{&l_302},{&l_302},{&l_321[0]},{(void*)0}},{{&l_308[0]},{&l_321[0]},{&l_308[0]},{(void*)0}},{{&l_321[0]},{&l_302},{&l_302},{&l_321[0]}},{{(void*)0},{&l_308[0]},{&l_321[0]},{&l_308[0]}},{{(void*)0},{&l_321[0]},{&l_302},{&l_302}},{{&l_321[0]},{(void*)0},{&l_308[0]},{&l_321[0]}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_321[i] = 0x137BF34AL;
lbl_349:
                for (l_304 = 0; (l_304 != 21); ++l_304)
                { 
                    int64_t l_322[7][2][1] = {{{0xBDF6C71EAD5D2DFELL},{1L}},{{1L},{0xBDF6C71EAD5D2DFELL}},{{0xF6DFB5A8BECAAB28LL},{(-7L)}},{{0xF6DFB5A8BECAAB28LL},{0xBDF6C71EAD5D2DFELL}},{{1L},{1L}},{{0xBDF6C71EAD5D2DFELL},{0xF6DFB5A8BECAAB28LL}},{{(-7L)},{0xF6DFB5A8BECAAB28LL}}};
                    int32_t l_323 = 4L;
                    int32_t l_324 = (-1L);
                    uint32_t *l_343[3][2] = {{&l_341,&g_170},{&g_170,&l_341},{&g_170,&g_170}};
                    uint32_t **l_342 = &l_343[1][0];
                    int i, j, k;
                    ++g_325;
                    (**l_228) ^= (safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s(l_332, (((safe_unary_minus_func_uint64_t_u(l_264)) , p_51) != ((*l_342) = (g_334 , ((safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u(g_104, l_341)) >= p_48), (*g_166))), l_308[0])) , p_51)))))), p_49));
                    l_344[2][1][0] = &l_321[0];
                    return g_223;
                }
                if ((*g_25))
                { 
                    volatile int32_t * volatile * volatile * volatile *l_351[2];
                    volatile int32_t * volatile * volatile * volatile **l_350[1];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_351[i] = (void*)0;
                    for (i = 0; i < 1; i++)
                        l_350[i] = &l_351[1];
                    (*g_347) = g_345;
                    l_348 = p_51;
                    if (g_71)
                        goto lbl_349;
                    g_347 = &g_345;
                }
                else
                { 
                    int16_t *l_357 = (void*)0;
                    (*g_27) |= 0xDD229F5DL;
                    (**g_346) |= ((*p_51) |= (safe_add_func_int8_t_s_s((((void*)0 == l_354) || (safe_lshift_func_int8_t_s_u(((void*)0 != l_357), 2))), ((safe_lshift_func_int8_t_s_s(((*p_47) &= (safe_lshift_func_uint16_t_u_s((p_49 > (safe_add_func_int16_t_s_s(((**l_265) = p_48), ((p_49 ^ l_264) || 8UL)))), p_48))), 0)) >= p_49))));
                    return l_308[0];
                }
                return g_104;
            }
        }
        else
        { 
            uint8_t l_377 = 0UL;
            (*g_364) = &l_267;
            for (l_290 = 0; (l_290 < 36); l_290 = safe_add_func_int64_t_s_s(l_290, 3))
            { 
                int16_t ***l_374 = &g_365[0];
                int32_t l_418 = 0x73AF742BL;
                volatile int32_t * volatile l_420 = &g_334.f3;
                for (l_248 = 10; (l_248 == (-12)); l_248--)
                { 
                    uint32_t l_373[3];
                    int16_t *l_375[3][7][7] = {{{&g_212,&g_159,&g_212,&g_159,&g_212,&g_212,(void*)0},{&g_212,&g_159,(void*)0,&g_159,&g_212,(void*)0,&g_159},{&g_159,(void*)0,(void*)0,(void*)0,&g_159,&g_159,(void*)0},{&g_159,&g_159,&g_159,(void*)0,&g_212,&g_159,&g_159},{&g_159,(void*)0,&g_159,&g_159,&g_212,&g_212,&g_212},{&g_212,&g_159,(void*)0,&g_159,&g_212,&g_159,(void*)0},{&g_159,&g_159,&g_212,&g_212,&g_159,&g_159,(void*)0}},{{&g_212,&g_159,&g_212,&g_159,&g_212,&g_159,&g_212},{&g_212,&g_212,(void*)0,&g_159,(void*)0,(void*)0,(void*)0},{&g_212,&g_159,(void*)0,(void*)0,&g_212,(void*)0,(void*)0},{&g_159,&g_159,&g_212,(void*)0,&g_212,&g_212,(void*)0},{&g_212,&g_159,&g_159,&g_159,&g_159,&g_159,&g_212},{(void*)0,(void*)0,&g_212,(void*)0,&g_212,(void*)0,(void*)0},{&g_212,&g_159,&g_159,&g_159,&g_212,&g_212,(void*)0}},{{&g_212,(void*)0,&g_212,(void*)0,(void*)0,&g_159,&g_212},{&g_159,&g_159,&g_159,&g_159,&g_212,(void*)0,&g_159},{&g_212,(void*)0,&g_212,&g_159,&g_159,&g_212,(void*)0},{&g_212,(void*)0,(void*)0,&g_159,&g_212,(void*)0,(void*)0},{(void*)0,&g_159,(void*)0,&g_212,&g_212,&g_159,&g_212},{&g_212,&g_159,&g_212,&g_159,&g_212,&g_212,&g_212},{&g_159,&g_212,&g_212,&g_159,&g_159,(void*)0,&g_212}}};
                    int32_t l_376[7];
                    int16_t ***l_378[1];
                    uint32_t *l_381 = (void*)0;
                    uint32_t *l_382[7][2] = {{&l_341,&l_373[0]},{&l_373[0],&l_341},{&l_373[0],&l_373[0]},{&l_341,&l_373[0]},{&l_373[0],&l_341},{&l_373[0],&l_373[0]},{&l_341,&l_373[0]}};
                    int16_t *** volatile *l_390 = &l_378[0];
                    int16_t *** volatile **l_389 = &l_390;
                    int32_t * const *l_412 = &l_226[0];
                    int32_t * const **l_411 = &l_412;
                    int32_t * const ***l_410 = &l_411;
                    int32_t * const ****l_409 = &l_410;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_373[i] = 0x66F6F8B3L;
                    for (i = 0; i < 7; i++)
                        l_376[i] = (-1L);
                    for (i = 0; i < 1; i++)
                        l_378[i] = (void*)0;
                    (**g_346) = ((*p_51) |= ((safe_lshift_func_int16_t_s_s((l_373[0] || 0xD615L), 1)) <= g_26));
                    (**g_346) = (g_249 > (0xF9B7L | ((((l_374 = &g_365[0]) == ((l_377 = (l_376[2] = (**l_354))) , l_378[0])) , (safe_mul_func_int8_t_s_s(0x7CL, ((g_170--) , (safe_rshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s(0x75E0L, 65534UL)), 5)))))) && p_48)));
                    (*l_389) = &g_364;
                    g_419 |= ((safe_add_func_int8_t_s_s(((g_159 < g_11) >= (safe_rshift_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(((((((safe_rshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s(p_49, (safe_mul_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((&g_347 == (l_413[5] = l_409)), l_417)) | l_418), 0x1FB2L)))), p_48)), g_223)) && (**l_354)) > 0x4D34L) ^ l_377) , (**l_412)) && (*****l_409)), (*g_166))), l_377)) , (-1L)), 1))), 1L)) & g_11);
                    l_420 = (**g_345);
                }
                if ((*l_420))
                    continue;
            }
            return p_48;
        }
    }
    else
    { 
        uint64_t l_422 = 0UL;
        int32_t l_443 = 0xD2FF40ABL;
        int32_t l_445[6];
        int32_t ***l_465 = &l_227[0][2][1];
        int32_t ****l_464[6][4] = {{&l_465,&l_465,&l_465,&l_465},{&l_465,&l_465,&l_465,&l_465},{&l_465,&l_465,&l_465,&l_465},{&l_465,&l_465,&l_465,&l_465},{&l_465,&l_465,&l_465,&l_465},{&l_465,&l_465,&l_465,&l_465}};
        int32_t *****l_463 = &l_464[5][3];
        const int32_t *l_540 = &l_445[1];
        const int32_t **l_539 = &l_540;
        int16_t ***l_587[6][6] = {{(void*)0,&g_365[0],&g_365[0],(void*)0,&g_365[0],(void*)0},{&g_365[0],&g_365[1],&g_365[0],&g_365[1],&g_365[0],&g_365[0]},{&g_365[0],&g_365[1],&g_365[0],&g_365[1],&g_365[0],&g_365[1]},{&g_365[0],&g_365[1],&g_365[0],&g_365[1],&g_365[1],&g_365[0]},{&g_365[0],&g_365[0],&g_365[0],(void*)0,&g_365[1],&g_365[1]},{(void*)0,&g_365[1],&g_365[1],(void*)0,(void*)0,&g_365[1]}};
        int16_t ****l_586 = &l_587[4][0];
        int16_t *****l_585[2];
        int8_t l_633 = (-1L);
        uint32_t *l_644[2];
        uint32_t **l_643 = &l_644[0];
        int i, j;
        for (i = 0; i < 6; i++)
            l_445[i] = 0x9722FF23L;
        for (i = 0; i < 2; i++)
            l_585[i] = &l_586;
        for (i = 0; i < 2; i++)
            l_644[i] = &g_502;
        if ((&g_90[0][1][0] == (void*)0))
        { 
            int32_t l_472 = 0L;
            int32_t l_473 = 0x46DFD065L;
            int32_t l_474 = 0x0EF702F2L;
            uint32_t ** const l_496 = (void*)0;
            int32_t l_530[5][2][3] = {{{0x15D14011L,0L,(-5L)},{3L,0xA9CC40BDL,(-5L)}},{{0xD85415A6L,(-5L),0x15D14011L},{1L,(-2L),0x2A5C95AAL}},{{(-5L),(-5L),(-2L)},{0x92C7A443L,0xA9CC40BDL,1L}},{{0x92C7A443L,0L,1L},{(-5L),0x15D14011L,0xA9CC40BDL}},{{1L,0x92C7A443L,1L},{0xD85415A6L,1L,1L}}};
            int32_t l_533 = (-1L);
            const int32_t ***l_541 = &l_539;
            int32_t **l_542 = (void*)0;
            int8_t *l_563[6] = {(void*)0,&g_11,&g_11,(void*)0,&g_11,&g_11};
            int16_t ***l_584 = &g_365[0];
            int16_t ****l_583 = &l_584;
            int16_t **** const *l_582[2][4][3] = {{{&l_583,&l_583,(void*)0},{(void*)0,&l_583,(void*)0},{(void*)0,&l_583,&l_583},{&l_583,(void*)0,(void*)0}},{{&l_583,(void*)0,(void*)0},{&l_583,&l_583,(void*)0},{&l_583,&l_583,(void*)0},{&l_583,&l_583,(void*)0}}};
            int32_t * const ****l_588 = &l_414;
            uint8_t l_634 = 0x9FL;
            int i, j, k;
            (**g_346) = (****g_347);
            for (l_272 = 0; (l_272 <= 0); l_272 += 1)
            { 
                uint32_t l_421 = 0xBC2339C5L;
                int64_t *l_442[5];
                uint8_t *l_444 = (void*)0;
                uint8_t *l_450[5][3][4] = {{{&g_441,&g_441,&g_441,&g_441},{&g_9,&g_9,&g_441,&g_9},{&g_441,&g_9,&g_9,&g_9}},{{&g_9,&g_441,&g_9,&g_9},{&g_9,&g_9,&g_9,&g_9},{&g_9,&g_9,&g_9,&g_441}},{{&g_9,&g_441,&g_9,&g_9},{&g_9,&g_441,&g_9,&g_9},{&g_9,&g_441,&g_9,&g_9}},{{&g_441,&g_441,&g_441,&g_441},{&g_9,&g_9,&g_441,&g_9},{&g_441,&g_9,&g_9,&g_9}},{{&g_9,&g_441,&g_9,&g_9},{&g_9,&g_9,&g_9,&g_9},{&g_9,&g_9,&g_9,&g_441}}};
                int32_t l_451 = (-5L);
                int32_t l_499 = 0x214402D3L;
                int32_t ****l_532 = &l_465;
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_442[i] = &g_71;
                if ((*p_51))
                    break;
                (***g_345) = (l_421 & (l_445[3] = (((((-6L) | l_422) && (safe_div_func_int64_t_s_s(0L, (l_443 ^= (safe_div_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u((safe_div_func_int16_t_s_s((!((g_432[0][1][0] , ((safe_mul_func_int16_t_s_s(((((****l_414) &= (****g_347)) , (safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_s((g_68[3] , g_441), 5)) == (-1L)) != g_223), l_422)), g_441))) <= g_249), 1L)) ^ 5L)) , 0x252EF558F5E8C008LL)), g_441)), 4)) >= g_104), p_49)))))) , 0x66L) | (*p_47))));
                if ((safe_sub_func_int64_t_s_s((safe_div_func_uint8_t_u_u(((--g_9) != ((p_48 != (safe_mul_func_int16_t_s_s((~(safe_rshift_func_uint16_t_u_s(g_432[0][1][0].f5, 5))), (safe_sub_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u((((l_471 = (l_463 != (g_469 = l_466[1][0]))) , (void*)0) != ((p_48 <= l_472) , &p_48)), 253UL)) , l_473), 0xE2BD952DL))))) > l_473)), 0x66L)), g_223)))
                { 
                    uint32_t l_475 = 3UL;
                    (***l_467) = p_51;
                    --l_475;
                }
                else
                { 
                    int16_t l_498 = 0x6A34L;
                    const int16_t *** const **l_518 = &l_515;
                    uint32_t l_529 = 0xB55FB412L;
                    uint32_t *l_531 = &g_170;
                    (****g_469) = p_51;
                    l_499 ^= ((safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s(p_48, p_48)), (safe_rshift_func_int16_t_s_u((((-7L) | (safe_mod_func_int32_t_s_s(((safe_add_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(l_451, (safe_sub_func_uint32_t_u_u((g_419 == (safe_add_func_int32_t_s_s(((((safe_rshift_func_int8_t_s_s((l_496 == g_497), l_498)) ^ 0L) | l_472) & l_474), 0x95191E8FL))), g_432[0][1][0].f4)))), 0x0F40L)) == l_421), (*g_27)))) | p_48), 7)))) < 1UL);
                    l_533 ^= ((((((((*l_531) = ((l_530[4][0][0] = (((*p_51) < ((safe_sub_func_int32_t_s_s((g_502 = 0x834CECF7L), (((g_334.f2 == (safe_div_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s(((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u((((*l_518) = l_515) != (((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(0L, (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(p_48, 4)), (safe_add_func_uint64_t_u_u((p_50 != l_450[1][2][0]), l_472)))))), 8)) , (****l_467)) , (void*)0)), (-4L))) == 0L), p_49)), g_212)), l_529)) , l_498), 0x71216119L)) && l_530[4][0][0]), l_473))) > 18446744073709551615UL) , p_49))) | g_223)) >= g_68[3])) >= 1L)) == p_48) & 0xFC9776F6L) != l_474) , (void*)0) == l_532) ^ g_71);
                }
                for (g_212 = 3; (g_212 >= 0); g_212 -= 1)
                { 
                    (**g_346) ^= 0x61AE91A8L;
                }
            }
            if ((safe_lshift_func_uint16_t_u_u(g_90[0][1][4], (+(((((*p_51) = (safe_sub_func_uint32_t_u_u((((*l_541) = l_539) == (l_542 = &p_51)), (safe_div_func_int32_t_s_s((safe_mod_func_int16_t_s_s((*l_540), p_48)), (((g_432[0][1][0].f0 >= (((((safe_mod_func_int32_t_s_s((g_68[2] , (*g_27)), (*l_540))) & (*l_540)) , p_48) , 0L) == 0x34C3C5C75145D9F2LL)) , 0x30175598L) , (*g_25))))))) >= 4UL) >= (*l_540)) , 0x4BL)))))
            { 
                int8_t **l_564 = &l_563[2];
                const int32_t ****l_574 = &l_541;
                uint16_t *l_576[2][6][6] = {{{(void*)0,&l_290,(void*)0,(void*)0,(void*)0,&l_290},{&l_243,&l_290,&l_243,&l_290,&l_243,&l_290},{(void*)0,(void*)0,(void*)0,&l_290,(void*)0,(void*)0},{&l_243,(void*)0,&l_243,(void*)0,&l_243,(void*)0},{(void*)0,&l_290,(void*)0,(void*)0,(void*)0,&l_290},{&l_243,&l_290,&l_243,&l_290,&l_243,&l_290}},{{(void*)0,(void*)0,(void*)0,&l_290,(void*)0,(void*)0},{&l_243,(void*)0,&l_243,(void*)0,&l_243,(void*)0},{(void*)0,&l_290,(void*)0,(void*)0,(void*)0,&l_290},{&l_243,&l_290,&l_243,&l_290,&l_243,&l_290},{(void*)0,(void*)0,(void*)0,&l_290,(void*)0,(void*)0},{&l_243,(void*)0,&l_243,(void*)0,&l_243,(void*)0}}};
                int32_t l_578 = 0x3F2EA6DFL;
                int32_t l_591 = 0x4D19A19CL;
                uint8_t *l_593 = &l_575;
                uint8_t **l_592[2];
                int32_t *l_598 = (void*)0;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_592[i] = &l_593;
                if ((safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((g_441 = ((safe_mod_func_uint32_t_u_u(((safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(((!((g_562 , (((*l_564) = l_563[2]) != (void*)0)) & (g_579 |= ((p_47 == &l_272) && ((l_578 ^= (safe_lshift_func_uint16_t_u_u(p_49, (safe_mul_func_uint8_t_u_u(((g_577[2][2] = (((safe_add_func_uint8_t_u_u(((~((safe_lshift_func_int8_t_s_u(((*p_47) |= ((void*)0 != l_574)), p_49)) <= (**l_539))) & p_49), l_575)) , (****l_574)) > (-8L))) && (**l_228)), 1UL))))) | (*p_51)))))) || g_562.f1), g_502)), g_104)), (****l_414))) , p_48), g_9)) < p_49)), 0xAAL)), (***l_541))))
                { 
                    uint8_t *l_589 = &g_441;
                    int32_t l_590 = 4L;
                    uint8_t ***l_594 = &l_592[1];
                    l_591 = ((((*l_467) != ((((&l_471 == (((((*p_47) = 0x6DL) && (((*l_589) = (((l_578 = (&l_464[0][3] == ((((l_582[0][1][2] != l_585[1]) < p_48) != 1UL) , l_588))) > 0x7BD2L) , p_49)) == 0x3CL)) , p_48) , (void*)0)) < l_590) <= (*l_540)) , (void*)0)) <= g_432[0][1][0].f3) , 0xB569D453L);
                    (*l_594) = l_592[1];
                }
                else
                { 
                    return p_48;
                }
                if (g_223)
                    goto lbl_597;
                for (l_422 = (-11); (l_422 >= 34); l_422 = safe_add_func_int8_t_s_s(l_422, 2))
                { 
                    (**g_346) ^= (**l_542);
                }
lbl_597:
                (*g_27) = (****l_574);
                (*l_539) = (l_598 = (g_325 , (void*)0));
                (***g_345) = ((**l_416) = (4294967295UL <= ((void*)0 == (*g_364))));
            }
            else
            { 
                int8_t *l_599 = &l_311;
                int32_t l_611[1];
                int16_t l_613 = 1L;
                int i;
                for (i = 0; i < 1; i++)
                    l_611[i] = (-10L);
                (*p_51) &= (l_599 != &g_11);
                for (g_419 = 0; (g_419 > 54); ++g_419)
                { 
                    uint16_t *l_608[7][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_290,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_290,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
                    int32_t l_612 = 0x2DC15EEEL;
                    uint32_t l_614 = 0UL;
                    int32_t *l_618[1][4];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_618[i][j] = (void*)0;
                    }
                    if ((*g_25))
                        break;
                    (**l_416) = ((safe_add_func_int8_t_s_s(g_90[0][0][2], (*p_47))) , ((safe_rshift_func_uint16_t_u_u((***l_541), 10)) <= (((safe_mod_func_int8_t_s_s(((*l_599) = ((((g_334.f4 == 0xCBL) ^ (g_609 = g_502)) >= (p_47 == (void*)0)) && g_90[0][0][1])), g_223)) <= (***l_541)) , 1UL)));
                    --l_614;
                    if ((*p_51))
                        break;
                    l_530[4][0][0] ^= (((****l_467) >= ((safe_unary_minus_func_uint8_t_u(g_334.f1)) , ((l_612 |= (l_613 <= p_48)) , ((safe_div_func_uint32_t_u_u(0xE333ABC2L, p_49)) & (safe_div_func_uint16_t_u_u(((((safe_sub_func_int16_t_s_s((safe_div_func_int64_t_s_s((!p_48), p_49)), g_562.f4)) , l_614) >= 0UL) | (*p_51)), 0xED73L)))))) , 0L);
                }
                return (**l_542);
            }
            l_632 ^= (((safe_rshift_func_uint16_t_u_u(0x0030L, 6)) , (*g_364)) != &g_366);
            --l_634;
        }
        else
        { 
            uint16_t l_637 = 0xC04BL;
            uint64_t *l_638 = &l_471;
            uint8_t ***l_672 = &g_667;
            int32_t l_701 = 0x4A39758BL;
lbl_654:
            for (l_422 = 0; l_422 < 4; l_422 += 1)
            {
                g_68[l_422] = 0xA90F2EB4L;
            }
            if ((((**l_539) >= ((((*l_638) = ((*l_236) = l_637)) != (safe_lshift_func_uint16_t_u_s((g_334.f5 | 0L), 7))) , p_49)) & ((safe_sub_func_int8_t_s_s((((((g_645 = (l_643 == g_497)) <= (**l_539)) && 0xA094BA68L) == 0L) >= g_577[4][3]), (*p_50))) == p_49)))
            { 
                int32_t * const **l_648 = &l_416;
                for (g_159 = (-18); (g_159 >= (-4)); ++g_159)
                { 
                    (*l_414) = l_648;
                }
                return g_325;
            }
            else
            { 
                uint32_t l_651 = 4294967294UL;
                const int16_t *l_657 = (void*)0;
                int32_t l_683 = 0x3E401DE5L;
                int8_t l_702 = (-1L);
                for (l_422 = 12; (l_422 == 48); l_422 = safe_add_func_int32_t_s_s(l_422, 2))
                { 
                    int16_t *l_658 = &l_610[1];
                    uint8_t ****l_669 = &g_666;
                    uint8_t ***l_671[6][4] = {{&g_667,&g_667,&g_667,&g_667},{&g_667,&g_667,&g_667,&g_667},{&g_667,&g_667,&g_667,&g_667},{&g_667,&g_667,&g_667,&g_667},{&g_667,&g_667,&g_667,&g_667},{&g_667,&g_667,&g_667,&g_667}};
                    uint8_t ****l_670[6][3][1] = {{{&l_671[2][0]},{&l_671[0][3]},{&l_671[0][0]}},{{&l_671[0][3]},{&l_671[2][0]},{&l_671[0][3]}},{{&l_671[0][0]},{&l_671[0][3]},{&l_671[2][0]}},{{&l_671[0][3]},{&l_671[0][0]},{&l_671[0][3]}},{{&l_671[2][0]},{&l_671[0][3]},{&l_671[0][0]}},{{&l_671[0][3]},{&l_671[2][0]},{&l_671[0][3]}}};
                    int32_t l_684 = 1L;
                    int i, j, k;
                    l_651--;
                    if (g_502)
                        goto lbl_654;
                    (**l_228) = (safe_add_func_uint16_t_u_u((l_657 != (l_658 = l_658)), ((safe_lshift_func_uint16_t_u_s(((*p_51) < ((safe_mod_func_uint32_t_u_u((((safe_mul_func_int8_t_s_s((g_665 == (l_672 = ((*l_669) = g_666))), (safe_add_func_int32_t_s_s(((l_683 &= (safe_sub_func_int16_t_s_s((~((safe_rshift_func_uint16_t_u_s((g_682 |= (g_419 != (l_680 != &p_50))), (*g_166))) < g_645)), p_49))) , 0L), l_684)))) & p_49) && 0x2855AEE5L), 0xA882CCFBL)) != (*g_27))), 14)) == p_49)));
                    l_683 &= ((((***g_666) , 0xB4L) & ((+1UL) <= (((*p_47) &= (safe_mod_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((l_701 = (safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((g_419 != g_249), (*l_348))), ((safe_rshift_func_int8_t_s_s((+(&g_347 != (void*)0)), 6)) == 1UL)))), p_49)), (***l_468))), l_702))) >= g_325))) != l_637);
                    (**l_416) = (g_562.f4 , (****g_347));
                }
                return p_48;
            }
        }
        return g_577[1][4];
    }
}



static int8_t * func_52(uint8_t  p_53, uint16_t  p_54)
{ 
    int32_t * const l_67 = &g_68[2];
    int32_t *l_69 = &g_68[2];
    int64_t *l_70 = &g_71;
    int32_t l_79 = 0x8E57B790L;
    int32_t l_80 = 1L;
    int32_t l_81 = 0xA14E9C12L;
    int32_t l_82 = 0x0EEAEFF6L;
    int32_t l_83[7][1] = {{0x349FEC89L},{(-9L)},{0x349FEC89L},{(-9L)},{0x349FEC89L},{(-9L)},{0x349FEC89L}};
    int16_t l_84 = 0xE362L;
    uint8_t l_85[1];
    uint32_t l_203 = 0x50922C1DL;
    int8_t *l_206 = &g_11;
    int i, j;
    for (i = 0; i < 1; i++)
        l_85[i] = 2UL;
    if ((safe_rshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u(5UL, (safe_mod_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((*l_70) = ((0x70CE404D4644688DLL || (l_67 != (g_27 = l_69))) || (0x6CL > p_54))), ((0x8C8A251ABE719C29LL > p_54) ^ (*l_69)))), (*g_25))), (*l_67))) , g_11), 0x11L)))), 1)))
    { 
        int64_t l_72 = 0x16CF05746AC1DEA9LL;
        int32_t l_73 = 0x3C77D98AL;
        int32_t *l_74 = &l_73;
        int32_t *l_75 = &g_68[2];
        int32_t *l_76 = &g_68[2];
        int32_t *l_77[2][1][7] = {{{&g_68[0],&g_68[0],&g_68[0],&g_68[0],&g_68[0],&g_68[0],&g_68[0]}},{{&g_68[2],&g_68[2],&g_68[2],&g_68[2],&g_68[2],&g_68[2],&g_68[2]}}};
        int32_t l_78[3][2][1] = {{{0L},{0x7D9FD593L}},{{0L},{0x7D9FD593L}},{{0L},{0x7D9FD593L}}};
        int i, j, k;
        --l_85[0];
    }
    else
    { 
        uint64_t *l_89 = &g_90[0][0][2];
        int32_t l_91 = 0xE737D706L;
        int64_t l_102 = 1L;
        int16_t l_103 = 0xE7F9L;
        int32_t l_105 = 0xD6AA8532L;
        int32_t l_106[7] = {0xD1AAD791L,0xD1AAD791L,0xD1AAD791L,0xD1AAD791L,0xD1AAD791L,0xD1AAD791L,0xD1AAD791L};
        int8_t *l_185 = &g_11;
        uint32_t *l_195 = (void*)0;
        int32_t l_200[6][7] = {{(-1L),0L,(-1L),0x118A8F1DL,0x118A8F1DL,(-1L),0L},{0x7E76A63EL,0x6428253FL,(-1L),(-1L),0x6428253FL,0x7E76A63EL,0x6428253FL},{(-1L),0x118A8F1DL,0x118A8F1DL,(-1L),0L,(-1L),0x118A8F1DL},{1L,1L,0x7E76A63EL,(-1L),0x7E76A63EL,1L,1L},{0xF1915A3EL,0x118A8F1DL,(-4L),0x118A8F1DL,0xF1915A3EL,0xF1915A3EL,0x118A8F1DL},{0x80ACB09DL,0x6428253FL,0x80ACB09DL,0x7E76A63EL,0x7E76A63EL,0x80ACB09DL,0x6428253FL}};
        int i, j;
        l_91 = ((~(*g_25)) <= ((*l_89) ^= 0x28F58BFB5A67006BLL));
        for (l_84 = 3; (l_84 >= 0); l_84 -= 1)
        { 
            int32_t *l_92 = &l_80;
            int32_t *l_93 = &l_83[0][0];
            int32_t *l_94 = (void*)0;
            int32_t *l_95 = &g_68[l_84];
            int32_t *l_96 = &l_83[6][0];
            int32_t *l_97 = &l_79;
            int32_t *l_98 = &g_68[l_84];
            int32_t *l_99 = (void*)0;
            int32_t *l_100 = &l_91;
            int32_t *l_101[3];
            uint16_t l_107 = 0x2AADL;
            int16_t * const l_168[1] = {&l_84};
            int16_t l_207 = (-1L);
            int32_t **l_224[5] = {&l_94,&l_94,&l_94,&l_94,&l_94};
            int i;
            for (i = 0; i < 3; i++)
                l_101[i] = &l_82;
            --l_107;
        }
    }
    g_27 = &l_83[0][0];
    return l_206;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_71, "g_71", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_90[i][j][k], "g_90[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    transparent_crc(g_334.f0, "g_334.f0", print_hash_value);
    transparent_crc(g_334.f1, "g_334.f1", print_hash_value);
    transparent_crc(g_334.f2, "g_334.f2", print_hash_value);
    transparent_crc(g_334.f3, "g_334.f3", print_hash_value);
    transparent_crc(g_334.f4, "g_334.f4", print_hash_value);
    transparent_crc(g_334.f5, "g_334.f5", print_hash_value);
    transparent_crc(g_419, "g_419", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_432[i][j][k].f0, "g_432[i][j][k].f0", print_hash_value);
                transparent_crc(g_432[i][j][k].f1, "g_432[i][j][k].f1", print_hash_value);
                transparent_crc(g_432[i][j][k].f2, "g_432[i][j][k].f2", print_hash_value);
                transparent_crc(g_432[i][j][k].f3, "g_432[i][j][k].f3", print_hash_value);
                transparent_crc(g_432[i][j][k].f4, "g_432[i][j][k].f4", print_hash_value);
                transparent_crc(g_432[i][j][k].f5, "g_432[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_441, "g_441", print_hash_value);
    transparent_crc(g_502, "g_502", print_hash_value);
    transparent_crc(g_562.f0, "g_562.f0", print_hash_value);
    transparent_crc(g_562.f1, "g_562.f1", print_hash_value);
    transparent_crc(g_562.f2, "g_562.f2", print_hash_value);
    transparent_crc(g_562.f3, "g_562.f3", print_hash_value);
    transparent_crc(g_562.f4, "g_562.f4", print_hash_value);
    transparent_crc(g_562.f5, "g_562.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_577[i][j], "g_577[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_579, "g_579", print_hash_value);
    transparent_crc(g_609, "g_609", print_hash_value);
    transparent_crc(g_645, "g_645", print_hash_value);
    transparent_crc(g_682, "g_682", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_705[i], "g_705[i]", print_hash_value);

    }
    transparent_crc(g_748.f0, "g_748.f0", print_hash_value);
    transparent_crc(g_748.f1, "g_748.f1", print_hash_value);
    transparent_crc(g_748.f2, "g_748.f2", print_hash_value);
    transparent_crc(g_748.f3, "g_748.f3", print_hash_value);
    transparent_crc(g_748.f4, "g_748.f4", print_hash_value);
    transparent_crc(g_748.f5, "g_748.f5", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_797[i][j][k], "g_797[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_839, "g_839", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_843[i][j][k].f0, "g_843[i][j][k].f0", print_hash_value);
                transparent_crc(g_843[i][j][k].f1, "g_843[i][j][k].f1", print_hash_value);
                transparent_crc(g_843[i][j][k].f2, "g_843[i][j][k].f2", print_hash_value);
                transparent_crc(g_843[i][j][k].f3, "g_843[i][j][k].f3", print_hash_value);
                transparent_crc(g_843[i][j][k].f4, "g_843[i][j][k].f4", print_hash_value);
                transparent_crc(g_843[i][j][k].f5, "g_843[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_859.f0, "g_859.f0", print_hash_value);
    transparent_crc(g_859.f1, "g_859.f1", print_hash_value);
    transparent_crc(g_859.f2, "g_859.f2", print_hash_value);
    transparent_crc(g_859.f3, "g_859.f3", print_hash_value);
    transparent_crc(g_859.f4, "g_859.f4", print_hash_value);
    transparent_crc(g_859.f5, "g_859.f5", print_hash_value);
    transparent_crc(g_867.f0, "g_867.f0", print_hash_value);
    transparent_crc(g_867.f1, "g_867.f1", print_hash_value);
    transparent_crc(g_867.f2, "g_867.f2", print_hash_value);
    transparent_crc(g_867.f3, "g_867.f3", print_hash_value);
    transparent_crc(g_867.f4, "g_867.f4", print_hash_value);
    transparent_crc(g_867.f5, "g_867.f5", print_hash_value);
    transparent_crc(g_920, "g_920", print_hash_value);
    transparent_crc(g_985.f0, "g_985.f0", print_hash_value);
    transparent_crc(g_985.f1, "g_985.f1", print_hash_value);
    transparent_crc(g_985.f2, "g_985.f2", print_hash_value);
    transparent_crc(g_985.f3, "g_985.f3", print_hash_value);
    transparent_crc(g_985.f4, "g_985.f4", print_hash_value);
    transparent_crc(g_985.f5, "g_985.f5", print_hash_value);
    transparent_crc(g_1149, "g_1149", print_hash_value);
    transparent_crc(g_1201, "g_1201", print_hash_value);
    transparent_crc(g_1289.f0, "g_1289.f0", print_hash_value);
    transparent_crc(g_1289.f1, "g_1289.f1", print_hash_value);
    transparent_crc(g_1289.f2, "g_1289.f2", print_hash_value);
    transparent_crc(g_1289.f3, "g_1289.f3", print_hash_value);
    transparent_crc(g_1289.f4, "g_1289.f4", print_hash_value);
    transparent_crc(g_1289.f5, "g_1289.f5", print_hash_value);
    transparent_crc(g_1314, "g_1314", print_hash_value);
    transparent_crc(g_1355.f0, "g_1355.f0", print_hash_value);
    transparent_crc(g_1355.f1, "g_1355.f1", print_hash_value);
    transparent_crc(g_1355.f2, "g_1355.f2", print_hash_value);
    transparent_crc(g_1355.f3, "g_1355.f3", print_hash_value);
    transparent_crc(g_1355.f4, "g_1355.f4", print_hash_value);
    transparent_crc(g_1355.f5, "g_1355.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1456[i], "g_1456[i]", print_hash_value);

    }
    transparent_crc(g_1481.f0, "g_1481.f0", print_hash_value);
    transparent_crc(g_1481.f1, "g_1481.f1", print_hash_value);
    transparent_crc(g_1481.f2, "g_1481.f2", print_hash_value);
    transparent_crc(g_1481.f3, "g_1481.f3", print_hash_value);
    transparent_crc(g_1481.f4, "g_1481.f4", print_hash_value);
    transparent_crc(g_1481.f5, "g_1481.f5", print_hash_value);
    transparent_crc(g_1753, "g_1753", print_hash_value);
    transparent_crc(g_1760, "g_1760", print_hash_value);
    transparent_crc(g_1765, "g_1765", print_hash_value);
    transparent_crc(g_1887.f0, "g_1887.f0", print_hash_value);
    transparent_crc(g_1887.f1, "g_1887.f1", print_hash_value);
    transparent_crc(g_1887.f2, "g_1887.f2", print_hash_value);
    transparent_crc(g_1887.f3, "g_1887.f3", print_hash_value);
    transparent_crc(g_1887.f4, "g_1887.f4", print_hash_value);
    transparent_crc(g_1887.f5, "g_1887.f5", print_hash_value);
    transparent_crc(g_1918, "g_1918", print_hash_value);
    transparent_crc(g_1978.f0, "g_1978.f0", print_hash_value);
    transparent_crc(g_1978.f1, "g_1978.f1", print_hash_value);
    transparent_crc(g_1978.f2, "g_1978.f2", print_hash_value);
    transparent_crc(g_1978.f3, "g_1978.f3", print_hash_value);
    transparent_crc(g_1978.f4, "g_1978.f4", print_hash_value);
    transparent_crc(g_1978.f5, "g_1978.f5", print_hash_value);
    transparent_crc(g_2054, "g_2054", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
