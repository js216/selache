// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f6c8b43f.c --- cctest case csmith_f6c8b43f (csmith seed 4140348479)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5a384e23 */
/* @exp_ticks 0xd8a */
/* @sim_err 2642 */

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

// Options:   -s 4140348479 -o /tmp/csmith_gen_zxefyf6l/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int64_t  f1;
   uint32_t  f2;
   int16_t  f3;
   int64_t  f4;
};
#pragma pack(pop)

union U1 {
   uint64_t  f0;
   uint8_t  f1;
   int16_t  f2;
   uint16_t  f3;
};


static int32_t g_13 = (-1L);
static uint64_t g_14 = 0xDF5EF889A278C007LL;
static union U1 g_22 = {0UL};
static struct S0 g_24 = {18446744073709551615UL,0x9314E764939E63A5LL,0xED857289L,1L,0xCED66E5DC64F6B90LL};
static uint8_t g_72 = 0x62L;
static int32_t g_73[1] = {0x1E1499B6L};
static uint8_t g_74[3] = {255UL,255UL,255UL};
static uint64_t g_84 = 18446744073709551615UL;
static struct S0 g_89 = {0x99FDCBA9L,0L,18446744073709551615UL,0x4273L,-10L};
static uint16_t g_106[3][5] = {{0x8234L,0x8234L,0xD9E3L,0x8234L,0x8234L},{0x476DL,0UL,0x476DL,0x476DL,0UL},{0x8234L,0x0CFDL,0x0CFDL,0x8234L,0x0CFDL}};
static uint32_t g_113 = 0x72018FE1L;
static union U1 g_128 = {2UL};



static uint64_t  func_1(void);
static uint64_t  func_4(int32_t  p_5, int8_t  p_6, uint8_t  p_7, int16_t  p_8);
static int16_t  func_17(uint32_t  p_18);
static uint32_t  func_19(int8_t  p_20, union U1  p_21);




static uint64_t  func_1(void)
{ 
    uint64_t l_9 = 0x8E64E6DC660F7E73LL;
    int32_t l_12[2];
    int32_t l_161 = (-1L);
    int i;
    for (i = 0; i < 2; i++)
        l_12[i] = (-1L);
    l_161 = (l_12[1] = ((safe_sub_func_int32_t_s_s((((func_4(l_9, (safe_sub_func_int8_t_s_s((((g_14++) , func_17(func_19(g_14, g_22))) , g_22.f0), l_12[1])), g_22.f1, l_9) > g_73[0]) || g_74[0]) >= 0x1583L), (-9L))) , 0xFD0AF7C6L));
    g_13 ^= (-9L);
    return l_161;
}



static uint64_t  func_4(int32_t  p_5, int8_t  p_6, uint8_t  p_7, int16_t  p_8)
{ 
    uint8_t l_71 = 1UL;
    int32_t l_88 = 0xCB19522EL;
    const struct S0 l_104 = {0xA074066BL,0x56FC104D70CC3162LL,18446744073709551615UL,6L,0x2C4BD6597F7B6152LL};
    struct S0 l_144 = {0xBBA98850L,-1L,0xE436B375L,-6L,-1L};
    uint32_t l_155 = 4294967295UL;
    for (g_22.f1 = (-24); (g_22.f1 >= 24); ++g_22.f1)
    { 
        uint32_t l_77 = 0x511C0E03L;
        union U1 l_78 = {0xEEE40B14FAB08463LL};
        int8_t l_103 = (-5L);
        union U1 l_127 = {0xDE559458B2590F8ALL};
        int32_t l_138 = 0xC66F32F1L;
        int32_t l_139[3];
        uint16_t l_140 = 0x5E5DL;
        int i;
        for (i = 0; i < 3; i++)
            l_139[i] = (-1L);
        for (g_24.f0 = (-16); (g_24.f0 < 13); ++g_24.f0)
        { 
            uint32_t l_87 = 0UL;
            if (((safe_add_func_int32_t_s_s(((-1L) <= (0xE864EA5F72677139LL | (g_72 |= ((safe_sub_func_uint64_t_u_u(p_7, (safe_lshift_func_uint8_t_u_u((((!(!l_71)) != l_71) , 1UL), l_71)))) != g_14)))), g_22.f1)) && g_24.f2))
            { 
                ++g_74[0];
            }
            else
            { 
                return l_77;
            }
            l_88 = ((l_78 , (((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s(((((!g_14) , (g_84 &= p_6)) < (l_87 = (((safe_mod_func_int32_t_s_s((1UL != 1L), p_6)) , g_24.f1) ^ p_8))) ^ g_73[0]), 3)), 4)) ^ l_71) || p_5)) , 0x24E30213L);
            g_89 = g_24;
        }
        if ((+(safe_add_func_uint32_t_u_u((((safe_rshift_func_int8_t_s_s(p_8, (((safe_mod_func_int64_t_s_s(l_78.f0, (((safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_84, ((safe_mod_func_uint64_t_u_u(g_24.f2, g_89.f1)) <= l_103))), 0x3CL)) | g_74[0]) && g_89.f3))) | 0x35921E46L) || g_74[0]))) || g_72) >= l_71), 0x5597267FL))))
        { 
            int16_t l_114 = 0x9E43L;
            int32_t l_137 = 0xFE344F03L;
            for (g_89.f2 = 0; (g_89.f2 <= 0); g_89.f2 += 1)
            { 
                int32_t l_105 = 0xDB62A355L;
                int i;
                g_13 = (g_74[g_89.f2] | ((((g_74[(g_89.f2 + 1)] != g_74[g_89.f2]) && g_73[g_89.f2]) ^ 0xE8L) ^ g_24.f1));
                g_24 = l_104;
                --g_106[1][2];
            }
            if ((safe_rshift_func_uint8_t_u_u((0xA0L <= (safe_rshift_func_int8_t_s_u((g_89 , (l_104.f2 , (g_113 = p_8))), p_6))), 1)))
            { 
                uint32_t l_115 = 0x79AB5F6EL;
                l_115++;
                g_13 = (l_88 = (safe_div_func_uint8_t_u_u((!(((safe_mul_func_uint8_t_u_u(((l_139[1] = (l_104.f3 & (l_138 = (safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_74[0] ^= ((g_128 = l_127) , (++g_72))), (((((l_137 = ((((l_78.f1 , (safe_sub_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((((safe_sub_func_int16_t_s_s((1L > g_13), g_24.f0)) ^ g_89.f0) , 18446744073709551613UL), 8L)), p_7))) <= 0x8E33F410L) == 0x49DBEB4C71692025LL) == l_114)) < g_89.f3) >= l_115) >= p_6) == g_113))), p_6))))) , 246UL), 0L)) == g_89.f4) | l_114)), l_127.f1)));
                l_140++;
            }
            else
            { 
                struct S0 l_143 = {0x6B57048EL,0xE0DE4AF1C1BF41EBLL,18446744073709551615UL,0x9DC4L,0xF33FD128F2DF7396LL};
                l_144 = l_143;
                g_13 = 0L;
            }
        }
        else
        { 
            int32_t l_156 = 0L;
            for (l_144.f4 = (-16); (l_144.f4 < 10); ++l_144.f4)
            { 
                int16_t l_154 = 0x3032L;
                l_156 = (18446744073709551609UL | ((safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((safe_unary_minus_func_int16_t_s((l_154 , ((((((((0x502DL <= (((g_74[0] , 0xDEL) && g_24.f3) || p_6)) , 5UL) <= g_89.f3) >= 0xC7844936848A1D82LL) <= g_128.f1) , p_6) , p_7) <= g_73[0])))) < p_5), 12)), p_8)), l_155)) <= 8UL));
                l_138 = (safe_lshift_func_uint16_t_u_u((g_24.f0 == ((safe_mul_func_uint32_t_u_u((l_154 , (g_113 ^= 0xCA934EACL)), (0x9D86C3250C9F97C3LL > p_7))) <= 1UL)), l_71));
            }
        }
        return g_106[1][2];
    }
    return l_155;
}



static int16_t  func_17(uint32_t  p_18)
{ 
    uint64_t l_52 = 18446744073709551614UL;
    int32_t l_53[4][1][5] = {{{0xFD5D1AFCL,0xFD5D1AFCL,0x4340CABDL,0xFD5D1AFCL,0xFD5D1AFCL}},{{1L,0xFD5D1AFCL,1L,1L,0xFD5D1AFCL}},{{0xFD5D1AFCL,1L,1L,0xFD5D1AFCL,1L}},{{0xFD5D1AFCL,0xFD5D1AFCL,0x4340CABDL,0xFD5D1AFCL,0xFD5D1AFCL}}};
    int32_t l_54 = 1L;
    int i, j, k;
    g_13 = (p_18 , (safe_unary_minus_func_uint64_t_u((safe_div_func_uint32_t_u_u(g_22.f3, (safe_div_func_uint32_t_u_u(((safe_sub_func_int64_t_s_s(g_13, (safe_lshift_func_int8_t_s_u((l_54 |= (safe_rshift_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((l_52 &= 0xD9L), (-1L))) > 0xBA9AC04BL), l_53[1][0][2]))), 5)))) , l_54), p_18)))))));
    g_13 |= (safe_mul_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((((g_22.f2 , (g_24.f3 = 1L)) >= (0xE30EL && g_24.f2)) > 0xE9B1CC8FL), g_24.f0)) || p_18), 0xFF01L));
    l_53[1][0][2] = (-6L);
    return g_22.f2;
}



static uint32_t  func_19(int8_t  p_20, union U1  p_21)
{ 
    struct S0 l_23 = {0x571C097BL,0x8B421DD2EB2FC257LL,0x10DD6640L,0x7A91L,0xE755073046773196LL};
    int32_t l_37 = 0x602A0500L;
    int16_t l_38 = 6L;
    g_24 = l_23;
    for (g_14 = 20; (g_14 != 46); g_14 = safe_add_func_uint32_t_u_u(g_14, 1))
    { 
        if (l_23.f2)
            break;
    }
    l_38 = (l_37 = (g_13 = (safe_lshift_func_uint8_t_u_s((safe_div_func_int16_t_s_s(((((safe_rshift_func_int16_t_s_u((g_24.f3 = 7L), (((l_23.f4 , g_24.f2) ^ (safe_lshift_func_int8_t_s_u(0xA6L, l_23.f1))) , l_23.f4))) && 9L) , l_23.f0) | 0L), l_23.f3)), 7))));
    return g_14;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_22.f1, "g_22.f1", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    transparent_crc(g_24.f4, "g_24.f4", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_73[i], "g_73[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_74[i], "g_74[i]", print_hash_value);

    }
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_89.f3, "g_89.f3", print_hash_value);
    transparent_crc(g_89.f4, "g_89.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_106[i][j], "g_106[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_128.f0, "g_128.f0", print_hash_value);
    transparent_crc(g_128.f1, "g_128.f1", print_hash_value);
    transparent_crc(g_128.f2, "g_128.f2", print_hash_value);
    transparent_crc(g_128.f3, "g_128.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
