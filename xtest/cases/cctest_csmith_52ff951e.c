// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_52ff951e.c --- cctest case csmith_52ff951e (csmith seed 1392481566)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9973a5bf */
/* @exp_ticks 0x11d2 */
/* @sim_err 8.67 */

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

// Options:   -s 1392481566 -o /tmp/csmith_gen_4ws1ik5u/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   const int32_t  f1;
   const int32_t  f2;
};

union U2 {
   uint16_t  f0;
   struct S0  f1;
   struct S0  f2;
   int32_t  f3;
};


static int32_t g_3 = 1L;
static union U2 g_10[5] = {{0xC774L},{0xC774L},{0xC774L},{0xC774L},{0xC774L}};
static union U1 g_15[2] = {{0xC1C234ACL},{0xC1C234ACL}};
static struct S0 g_16[2] = {{0xAE8B0121L,0x072C02A3062A4B15LL},{0xAE8B0121L,0x072C02A3062A4B15LL}};
static int32_t g_37 = 0x19C85691L;
static uint8_t g_38 = 255UL;
static uint64_t g_45 = 0xF19B52D9B6EF5427LL;
static uint16_t g_95 = 0xB0F6L;
static int32_t g_129 = 6L;
static int8_t g_140 = 0xD6L;
static uint32_t g_154 = 5UL;
static int8_t g_156[5] = {0L,0L,0L,0L,0L};
static uint16_t g_157 = 0UL;
static uint32_t g_247 = 1UL;



static int32_t  func_1(void);
static int16_t  func_4(union U2  p_5, int32_t  p_6, union U1  p_7, union U1  p_8, union U1  p_9);
static union U2  func_27(const int8_t  p_28, union U1  p_29, union U2  p_30);
static struct S0  func_63(int16_t  p_64, union U2  p_65, const uint8_t  p_66);




static int32_t  func_1(void)
{ 
    uint16_t l_2[5][2][4] = {{{1UL,0xD0D3L,0xD0D3L,1UL},{0xD0D3L,1UL,0x8AB6L,65526UL}},{{0xD0D3L,0x8AB6L,0xD0D3L,0x6D2EL},{1UL,65526UL,0x6D2EL,0x6D2EL}},{{0x8AB6L,0x8AB6L,1UL,65526UL},{65526UL,1UL,1UL,1UL}},{{0x8AB6L,0xD0D3L,0x6D2EL,1UL},{1UL,0xD0D3L,0xD0D3L,1UL}},{{65526UL,0xD0D3L,6UL,0x6D2EL},{65526UL,6UL,65526UL,1UL}}};
    union U1 l_13 = {0x76ACB8F2L};
    const int32_t l_35 = 0x31B3B333L;
    int32_t l_43 = 0xFFBDD2A4L;
    struct S0 l_170 = {0x8C6B87B5L,1UL};
    uint16_t l_266 = 0xCBDBL;
    int i, j, k;
    for (g_3 = 1; (g_3 >= 0); g_3 -= 1)
    { 
        int8_t l_11 = 0xAAL;
        int32_t l_12 = (-1L);
        union U1 l_14 = {0xD7006986L};
        int8_t l_19 = 0x9CL;
        uint8_t l_26 = 0xC0L;
        int32_t l_44[4] = {1L,1L,1L,1L};
        int32_t l_48 = 0xAE446F94L;
        union U2 l_72 = {65535UL};
        struct S0 l_194[1] = {{0xDB5B34FFL,0xD55D3BE87DA6A6FCLL}};
        int32_t l_207 = 1L;
        uint32_t l_209 = 0UL;
        uint32_t l_220 = 0x91A12F19L;
        int i;
        if ((l_2[1][1][0] & (func_4(g_10[2], (l_11 < (l_12 = g_3)), l_13, l_14, g_15[0]) && l_19)))
        { 
            union U2 l_36 = {65529UL};
            union U1 l_42 = {0x9A53AA48L};
            g_10[2].f3 = (safe_rshift_func_int16_t_s_u((func_4(g_10[0], (safe_lshift_func_int8_t_s_u(((l_26 ^ (((g_16[1].f1 , func_27(((safe_rshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((l_2[4][1][0] , g_10[2].f0), l_2[2][0][3])), g_15[0].f2)) , l_35), l_13, l_36)) , g_16[1].f0) < g_37)) <= g_15[0].f2), 3)), l_42, l_14, g_15[1]) <= 0L), g_10[2].f0));
            g_45++;
            for (l_11 = 1; (l_11 >= 0); l_11 -= 1)
            { 
                int16_t l_49 = 2L;
                l_49 = l_48;
            }
        }
        else
        { 
            struct S0 l_50 = {-1L,0x59328DFE901672C6LL};
            int32_t l_177 = 0xD436219FL;
            int32_t l_179 = 0L;
            g_10[2].f1 = (g_16[0] = l_50);
            if ((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((l_43 = (((((safe_add_func_int32_t_s_s(g_10[2].f0, (safe_rshift_func_uint8_t_u_u(0UL, (safe_lshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u(g_3, (0xEEF59DFFL && g_15[0].f1))), 1)))))) , l_13.f0) & l_11) == g_10[2].f0) ^ g_10[2].f0)), g_16[1].f0)), 0L)) || g_15[0].f1) >= g_38))
            { 
                uint64_t l_69 = 0xDF13F3F2C75BC628LL;
                g_16[0] = func_63((((g_15[0].f1 <= (safe_div_func_int16_t_s_s((0x652606BDL <= l_69), (safe_add_func_int16_t_s_s(((l_72 , l_13) , l_14.f2), l_69))))) < l_14.f1) == g_45), g_10[4], g_37);
                l_43 &= (g_16[1] , ((safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s(l_72.f0, ((l_12 != ((safe_lshift_func_int16_t_s_s(l_50.f0, l_50.f0)) != 0xAE8C0A6948E95C37LL)) <= 0x19B7F543L))) < g_45), g_16[1].f0)) == l_50.f1));
                l_170 = func_63((safe_add_func_uint8_t_u_u(l_43, ((safe_div_func_uint64_t_u_u((g_154 ^ 0x37L), g_3)) < g_3))), g_10[4], l_13.f0);
            }
            else
            { 
                int16_t l_178 = 1L;
                l_179 ^= (((safe_mul_func_uint16_t_u_u((((g_15[0].f1 , g_3) > (safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(l_177, 4294967295UL)), l_50.f0))) <= 0x97E21AE2L), l_178)) <= l_12) != 0xE687208B660CD2BELL);
            }
        }
        if ((g_16[1].f0 = (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s((65527UL == l_170.f1), 6)), (safe_div_func_int8_t_s_s((0UL & ((safe_mod_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(((safe_div_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((l_194[0] , g_154), 7)), 0x93L)) ^ l_72.f0), l_19)) <= (-1L)), 0xF3L)) >= (-1L))), l_19))))))
        { 
            int8_t l_195 = 6L;
            int32_t l_196 = 0xE7266255L;
            if (g_38)
                break;
            g_16[0] = g_16[0];
            l_196 &= (18446744073709551615UL & l_195);
        }
        else
        { 
            uint8_t l_197 = 0x9FL;
            int32_t l_208 = 0x83A5F4DCL;
            l_197--;
            l_208 = (safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s((+(l_48 &= 0x2AA6L)), ((safe_mod_func_int8_t_s_s(g_140, g_15[0].f2)) <= (255UL && g_15[0].f1)))), l_207));
            l_43 ^= l_197;
        }
        for (l_170.f1 = 0; (l_170.f1 <= 1); l_170.f1 += 1)
        { 
            struct S0 l_212 = {-3L,0UL};
            ++l_209;
            l_212 = (g_10[2].f1 = g_16[1]);
            for (l_170.f0 = 0; (l_170.f0 <= 1); l_170.f0 += 1)
            { 
                int32_t l_219 = (-1L);
                int i, j, k;
                g_16[1].f0 = (l_2[(l_170.f1 + 3)][g_3][l_170.f1] > ((safe_rshift_func_uint8_t_u_s(((safe_add_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((g_16[1].f0 > (g_10[2].f1.f0 = ((l_219 = 0xC739138BL) || g_45))), l_2[(l_170.f1 + 3)][g_3][l_170.f1])) | 65535UL), 0x6BL)) < l_44[1]), g_154)) == 0xEB271F32L));
                --l_220;
                if (g_45)
                    break;
            }
        }
        for (l_72.f2.f0 = 0; (l_72.f2.f0 <= 1); l_72.f2.f0 += 1)
        { 
            uint64_t l_233 = 0x81DFD58D48762EDCLL;
            int16_t l_234 = 0L;
            const struct S0 l_235[2][4][3] = {{{{0L,0x1C0ED8998BE7CB55LL},{7L,0x9AE8C75D3234534ELL},{0L,0x1C0ED8998BE7CB55LL}},{{0xC1A8F937L,0x99FF8B330E336DEELL},{0xA3D8E1EFL,5UL},{0x2B0B0017L,0x8D4120DA18C3DD0ELL}},{{0x8246A174L,6UL},{-1L,0x0E4EAF2CDD3E714BLL},{0x2B0B0017L,0x8D4120DA18C3DD0ELL}},{{0xD24BBF92L,0x95E0CB0CA4C30809LL},{0x8246A174L,6UL},{0L,0x1C0ED8998BE7CB55LL}}},{{{-9L,0x01FC4C8207CD84E6LL},{-9L,0x01FC4C8207CD84E6LL},{0xC1A8F937L,0x99FF8B330E336DEELL}},{{0xD24BBF92L,0x95E0CB0CA4C30809LL},{0xC1A8F937L,0x99FF8B330E336DEELL},{0x8246A174L,6UL}},{{0x8246A174L,6UL},{0xC1A8F937L,0x99FF8B330E336DEELL},{0xD24BBF92L,0x95E0CB0CA4C30809LL}},{{0xC1A8F937L,0x99FF8B330E336DEELL},{-9L,0x01FC4C8207CD84E6LL},{-9L,0x01FC4C8207CD84E6LL}}}};
            int32_t l_283 = 0x5BA7D9BFL;
            int i, j, k;
            l_170.f0 = (safe_mod_func_uint8_t_u_u((l_48 &= ((g_16[1].f0 = (safe_div_func_int32_t_s_s((safe_sub_func_int64_t_s_s(g_38, (safe_add_func_int16_t_s_s(g_38, (((safe_div_func_uint16_t_u_u(g_95, (((l_194[0].f1 > l_2[4][0][1]) != 5L) ^ l_233))) >= l_234) || l_14.f0))))), g_16[1].f0))) == g_15[0].f0)), g_15[0].f0));
            for (l_170.f1 = 0; (l_170.f1 <= 1); l_170.f1 += 1)
            { 
                int i;
                g_16[l_170.f1] = g_16[g_3];
                g_16[1] = l_235[0][1][1];
            }
            for (g_157 = 0; (g_157 <= 1); g_157 += 1)
            { 
                int32_t l_246 = (-1L);
                union U2 l_252 = {0x1C80L};
                const uint64_t l_255 = 18446744073709551606UL;
                g_129 = ((safe_mul_func_uint16_t_u_u(((safe_div_func_int16_t_s_s((g_247 = ((safe_sub_func_uint8_t_u_u(1UL, (safe_rshift_func_int16_t_s_s(g_3, ((safe_add_func_int32_t_s_s(l_234, (g_3 != g_3))) , l_246))))) ^ g_156[3])), 0x05C0L)) > l_246), 65526UL)) > g_38);
                l_170 = g_16[1];
                g_10[2].f1.f0 = ((safe_rshift_func_int8_t_s_s((((safe_mod_func_int32_t_s_s((0x258D5DCEL >= ((l_194[0].f0 = (l_44[1] = (l_252 , (((((safe_sub_func_int64_t_s_s(((((g_154 = l_11) <= g_16[1].f1) | g_129) , l_220), l_234)) , l_246) | 0x9EL) == g_15[0].f1) || 1UL)))) >= l_220)), g_157)) <= l_255) , g_37), 4)) == g_16[1].f0);
            }
            for (g_140 = 0; (g_140 <= 1); g_140 += 1)
            { 
                const union U2 l_260 = {0x6E95L};
                int32_t l_265 = (-1L);
                g_16[1].f0 = (g_10[2].f1.f0 = (0x7102725FF4A1B509LL || (((((safe_div_func_int32_t_s_s((((safe_add_func_int64_t_s_s(((l_265 &= (l_260 , (((g_129 ^= (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((g_156[3] != (g_38 ^ g_154)), g_3)), g_37))) || 0xAEB8A0FCL) | 0xAA07DD77058EA000LL))) , l_43), l_266)) , g_37) < 0L), g_15[0].f1)) >= l_170.f1) == l_266) , 4294967295UL) || 0x55187258L)));
                l_170.f0 = ((g_38 = g_45) >= ((g_16[1].f0 ^= ((safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((l_283 = (safe_lshift_func_uint8_t_u_u((!(safe_div_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u((((safe_add_func_uint8_t_u_u((l_170.f1 && 0xC9ECL), (-3L))) > l_2[4][0][1]) < 0x80BECAC8L), g_10[2].f0)) , g_129), g_129))), l_235[0][1][1].f0))))), (-1L))), l_2[1][1][2])), 4)) && g_154)) , 0xA8L));
            }
        }
    }
    return g_157;
}



static int16_t  func_4(union U2  p_5, int32_t  p_6, union U1  p_7, union U1  p_8, union U1  p_9)
{ 
    struct S0 l_17 = {-10L,18446744073709551607UL};
    struct S0 l_18 = {-4L,1UL};
    l_18 = (l_17 = (p_5.f1 = (g_16[1] = g_16[1])));
    p_5.f2.f0 = (g_10[2].f0 != l_17.f1);
    return g_3;
}



static union U2  func_27(const int8_t  p_28, union U1  p_29, union U2  p_30)
{ 
    union U2 l_41[1] = {{65533UL}};
    int i;
    --g_38;
    return l_41[0];
}



static struct S0  func_63(int16_t  p_64, union U2  p_65, const uint8_t  p_66)
{ 
    struct S0 l_83 = {0x3E41A785L,0x7817F253ABC15DB8LL};
    int32_t l_90 = (-10L);
    int32_t l_91 = 0x46A0FEE1L;
    uint32_t l_94[3];
    uint32_t l_96 = 0x92A3EDA0L;
    int8_t l_97 = (-9L);
    int i;
    for (i = 0; i < 3; i++)
        l_94[i] = 18446744073709551612UL;
    p_65.f3 = (safe_mul_func_int16_t_s_s((((l_91 ^= (safe_add_func_int16_t_s_s(((g_16[1].f0 != ((safe_lshift_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(((l_83 = l_83) , (safe_add_func_uint16_t_u_u(((0x865626A28E28B583LL == (g_45--)) , ((safe_rshift_func_int8_t_s_u(0x74L, l_83.f0)) != l_83.f1)), 0UL))), p_66)) == 0x152D756AL), g_37)) != 0x1ED022C1C42294ECLL)) >= 3UL), l_90))) < p_65.f0) | l_90), p_64));
    if ((((((p_65.f0 = 4UL) || (((l_83.f0 = (((safe_div_func_uint8_t_u_u(((0x8C8EF010E3964532LL ^ l_94[0]) == ((((g_45 = ((((g_37 |= 0L) , g_95) != g_38) , p_66)) > p_64) ^ g_16[1].f0) && 0UL)), l_83.f0)) > 0UL) > g_95)) != l_96) & g_16[1].f0)) || 1UL) < 0x4DL) , l_97))
    { 
        int32_t l_110 = 0x9F784C26L;
        uint64_t l_141 = 0x8A0805470BB3AF78LL;
        if (((safe_mod_func_uint64_t_u_u((safe_div_func_int16_t_s_s(((((safe_mod_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((g_15[0].f0 >= 0x9D2E6782A09A2E5CLL) && ((l_110 & l_94[0]) == l_96)), 0)), 0x61CEL)), 5)) || g_15[0].f0), p_65.f0)) ^ l_90) ^ p_66) && g_37), g_37)), (-1L))) > p_66))
        { 
            int8_t l_119 = 0xAEL;
            for (l_96 = 18; (l_96 < 39); l_96++)
            { 
                uint16_t l_120 = 0xD0DBL;
                g_16[1].f0 |= ((func_27((l_120 = ((safe_mod_func_uint16_t_u_u((p_64 | (g_16[1].f1 , (safe_rshift_func_int16_t_s_s(p_66, 13)))), (((l_83.f0 ^= (safe_lshift_func_uint8_t_u_u(l_97, l_110))) & p_64) ^ l_119))) || p_65.f0)), g_15[0], g_10[2]) , 65535UL) <= p_66);
            }
        }
        else
        { 
            uint8_t l_130 = 0x60L;
            for (g_37 = 3; (g_37 >= 0); g_37 -= 1)
            { 
                l_130 ^= ((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((g_16[1].f1 == (((safe_sub_func_int32_t_s_s(l_83.f0, ((0xE6L | ((g_129 = (((safe_add_func_int8_t_s_s(p_66, p_64)) <= 0x346BL) && g_37)) < 0x5A6E9923L)) && 0x18L))) > 0UL) != p_66)), l_110)) , p_65.f0), g_95)) != p_66);
                g_10[2].f1.f0 = (safe_div_func_uint32_t_u_u((l_83.f0 = (~(safe_mul_func_uint16_t_u_u(0xC05AL, g_15[0].f2)))), (safe_sub_func_int32_t_s_s(0xBDA80610L, (safe_sub_func_int64_t_s_s((g_140 = g_45), p_65.f0))))));
                if (g_3)
                    continue;
            }
        }
        --l_141;
    }
    else
    { 
        struct S0 l_147[2] = {{-1L,0xDB97AA7700A21925LL},{-1L,0xDB97AA7700A21925LL}};
        int8_t l_155[3];
        int i;
        for (i = 0; i < 3; i++)
            l_155[i] = 0L;
        for (g_140 = 0; (g_140 != 0); g_140 = safe_add_func_uint8_t_u_u(g_140, 7))
        { 
            struct S0 l_146 = {1L,0xC46842B3FC87B302LL};
            l_147[1] = l_146;
            l_90 = (p_65.f0 ^ (((((l_146.f0 = ((safe_rshift_func_uint8_t_u_s(0xF2L, l_147[1].f1)) != (g_154 &= (((safe_mod_func_int64_t_s_s((((safe_div_func_uint16_t_u_u((g_10[2].f0 &= (p_65.f0 & p_66)), g_140)) & g_140) < l_146.f1), l_147[1].f1)) != p_65.f0) , 0L)))) <= p_66) ^ (-10L)) <= 0x6DL) | g_129));
            g_157++;
        }
        p_65.f2.f0 = (l_147[1].f0 = l_147[1].f0);
    }
    return g_16[1];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_10[i].f0, "g_10[i].f0", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_15[i].f0, "g_15[i].f0", print_hash_value);
        transparent_crc(g_15[i].f1, "g_15[i].f1", print_hash_value);
        transparent_crc(g_15[i].f2, "g_15[i].f2", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_16[i].f0, "g_16[i].f0", print_hash_value);
        transparent_crc(g_16[i].f1, "g_16[i].f1", print_hash_value);

    }
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_156[i], "g_156[i]", print_hash_value);

    }
    transparent_crc(g_157, "g_157", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
