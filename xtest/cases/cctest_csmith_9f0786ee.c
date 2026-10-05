// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9f0786ee.c --- cctest case csmith_9f0786ee (csmith seed 2668070638)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7a1c7dd4 */
/* @exp_ticks 0x10e2 */
/* @sim_err 4.15 */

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

// Options:   -s 2668070638 -o /tmp/csmith_gen_x99pe8y4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   uint32_t  f1;
   const int64_t  f2;
   const int16_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint16_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
};
#pragma pack(pop)

union U3 {
   int64_t  f0;
   int8_t  f1;
   uint8_t  f2;
};


static uint32_t g_10 = 18446744073709551615UL;
static int16_t g_13 = 0xE93DL;
static union U3 g_18 = {6L};
static int32_t g_29 = (-1L);
static int16_t g_33[4] = {(-8L),(-8L),(-8L),(-8L)};
static uint32_t g_34 = 3UL;
static struct S1 g_70 = {3UL};
static struct S0 g_109[3][2][2] = {{{{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L},{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L}},{{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L},{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L}}},{{{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L},{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L}},{{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L},{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L}}},{{{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L},{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L}},{{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L},{0x465D988D0130CBD1LL,0UL,0xCDB4028A08A75D01LL,1L}}}};



static struct S0  func_1(void);
static struct S1  func_4(const uint32_t  p_5, const uint32_t  p_6, uint64_t  p_7, uint64_t  p_8);
static int32_t  func_14(union U3  p_15, struct S2  p_16, uint32_t  p_17);
static uint32_t  func_21(int16_t  p_22, struct S2  p_23);




static struct S0  func_1(void)
{ 
    const int16_t l_9 = (-6L);
    int32_t l_99 = 0x25B119D2L;
    if ((safe_add_func_uint8_t_u_u(((l_99 = ((func_4(l_9, (g_10 , (safe_mod_func_int64_t_s_s(3L, g_10))), l_9, g_10) , 0x0F7E9ACAL) , 0xCFDA208EL)) , 255UL), l_9)))
    { 
lbl_102:
        for (g_18.f2 = 8; (g_18.f2 > 46); ++g_18.f2)
        { 
            if (g_33[2])
                break;
        }
    }
    else
    { 
        uint8_t l_107 = 0x27L;
        int32_t l_108 = 0xD609A04AL;
        for (g_10 = 0; (g_10 <= 3); g_10 += 1)
        { 
            if (g_18.f2)
                goto lbl_102;
        }
        l_108 &= (((g_70.f0 = (l_99 = (l_99 , ((3L | (g_13 && (safe_rshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s((g_18.f0 == g_70.f0), g_18.f2)), g_13)))) < l_107)))) && g_29) ^ (-4L));
    }
    return g_109[0][0][1];
}



static struct S1  func_4(const uint32_t  p_5, const uint32_t  p_6, uint64_t  p_7, uint64_t  p_8)
{ 
    union U3 l_19 = {0x24891023F126C7F0LL};
    struct S2 l_20[4][4] = {{{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}},{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}},{{18446744073709551615UL,0x992DB756L,0xD8C658163090707ELL,1L}},{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}}},{{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}},{{0x58FE4DE5A82A6F94LL,0xDCD6A9B0L,0xBE46552DED1456B8LL,1L}},{{0x58FE4DE5A82A6F94LL,0xDCD6A9B0L,0xBE46552DED1456B8LL,1L}},{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}}},{{{0x58FE4DE5A82A6F94LL,0xDCD6A9B0L,0xBE46552DED1456B8LL,1L}},{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}},{{0x58FE4DE5A82A6F94LL,0xDCD6A9B0L,0xBE46552DED1456B8LL,1L}},{{0x58FE4DE5A82A6F94LL,0xDCD6A9B0L,0xBE46552DED1456B8LL,1L}}},{{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}},{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}},{{18446744073709551615UL,0x992DB756L,0xD8C658163090707ELL,1L}},{{0x60389A9B8FA48A2BLL,0UL,0xC39D5B611FB8EB5ELL,0x28C7L}}}};
    int32_t l_98[3];
    int i, j;
    for (i = 0; i < 3; i++)
        l_98[i] = (-1L);
    g_13 &= (-10L);
    l_98[1] &= func_14((l_19 = g_18), l_20[2][1], func_21(((l_20[2][1].f0.f0 >= (safe_mul_func_int8_t_s_s(l_20[2][1].f0.f3, 0L))) | 1UL), l_20[2][1]));
    return g_70;
}



static int32_t  func_14(union U3  p_15, struct S2  p_16, uint32_t  p_17)
{ 
    int64_t l_80 = 0x7AD2503B3C44AE9DLL;
    int32_t l_81 = 0x5C50F45FL;
    uint32_t l_97 = 0xB9E1FA26L;
    l_81 &= (0x5D29L == ((safe_add_func_int64_t_s_s((g_18.f2 == l_80), (1L ^ 0UL))) & 0xC6L));
    g_29 = (safe_add_func_int8_t_s_s((((safe_mul_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((l_81 <= (g_18.f0 = (safe_mul_func_uint16_t_u_u(((p_15.f2 , (safe_div_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((((safe_mod_func_int16_t_s_s((-1L), l_80)) <= l_81) , 0x678986B1ECDBA6A3LL), p_15.f1)), 13)) >= l_97), g_18.f1))) , l_80), (-1L))))))), 0x17FFL)) || p_17) , 0xEAL), p_15.f1));
    return g_18.f2;
}



static uint32_t  func_21(int16_t  p_22, struct S2  p_23)
{ 
    int32_t l_26 = 3L;
    struct S1 l_31 = {65535UL};
    int32_t l_32[4];
    int16_t l_39 = 0x71D1L;
    int64_t l_75 = 6L;
    int i;
    for (i = 0; i < 4; i++)
        l_32[i] = 1L;
    l_26 = g_10;
    if ((safe_rshift_func_uint8_t_u_s((g_29 || (((+(((l_31 , p_23.f0.f2) & ((g_34++) ^ (safe_sub_func_int64_t_s_s(p_22, p_23.f0.f3)))) , g_34)) , 0x25A1B5826CCE71C9LL) && 1UL)), l_39)))
    { 
        uint32_t l_54 = 0xD2804091L;
        for (p_23.f0.f1 = 28; (p_23.f0.f1 == 42); p_23.f0.f1++)
        { 
            int32_t l_53 = 0x1FD1B63EL;
            for (l_26 = (-13); (l_26 != 23); l_26 = safe_add_func_int64_t_s_s(l_26, 2))
            { 
                g_29 = p_23.f0.f0;
            }
            for (p_23.f0.f0 = 0; (p_23.f0.f0 >= 38); p_23.f0.f0 = safe_add_func_int32_t_s_s(p_23.f0.f0, 5))
            { 
                int64_t l_50 = 0x9496125B66FFBA24LL;
                g_29 = (l_32[0] = ((g_13 ^= (p_22 = (((0xF4L || g_18.f0) != ((safe_mul_func_int8_t_s_s((l_50 < (((safe_rshift_func_int8_t_s_s(l_53, 3)) , g_33[2]) | 1UL)), 0UL)) >= g_10)) >= g_29))) || l_54));
                if (g_18.f1)
                    break;
                g_29 &= ((((safe_lshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s((+((~l_50) < l_54)), (g_33[0] &= p_22))), 15)) & (safe_div_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(0xA02BL, 3)) ^ g_10), 0x2392L))) & g_10) ^ (-1L));
            }
            if (g_29)
                break;
        }
        for (g_34 = 0; (g_34 > 43); g_34++)
        { 
            int64_t l_67 = 0x7C5FD5384E059069LL;
            if (l_67)
                break;
        }
    }
    else
    { 
        int8_t l_68[4][1][2];
        struct S1 l_69 = {0xE3E2L};
        int32_t l_71 = 0xE7A9F478L;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 2; k++)
                    l_68[i][j][k] = (-2L);
            }
        }
        g_70 = (l_68[3][0][0] , l_69);
        l_71 = g_29;
        for (l_26 = 0; (l_26 <= 3); l_26 += 1)
        { 
            union U3 l_72 = {0xBF48DF11712D94B8LL};
            l_32[0] ^= (l_72 , (0L || (safe_sub_func_int64_t_s_s(l_75, (safe_sub_func_uint64_t_u_u(((g_10 > p_23.f0.f1) > 254UL), 0L))))));
            return g_34;
        }
    }
    return p_23.f0.f3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    transparent_crc(g_18.f2, "g_18.f2", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_33[i], "g_33[i]", print_hash_value);

    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_109[i][j][k].f0, "g_109[i][j][k].f0", print_hash_value);
                transparent_crc(g_109[i][j][k].f1, "g_109[i][j][k].f1", print_hash_value);
                transparent_crc(g_109[i][j][k].f2, "g_109[i][j][k].f2", print_hash_value);
                transparent_crc(g_109[i][j][k].f3, "g_109[i][j][k].f3", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
