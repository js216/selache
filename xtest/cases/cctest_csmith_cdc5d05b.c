// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cdc5d05b.c --- cctest case csmith_cdc5d05b (csmith seed 3452293211)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x90e4fa52 */
/* @exp_ticks 0x1c8e */
/* @sim_err 4087 */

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

// Options:   -s 3452293211 -o /tmp/csmith_gen_7v1kpe1b/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int16_t  f0;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
   uint64_t  f1;
};

union U2 {
   volatile int8_t  f0;
   uint8_t  f1;
   int16_t  f2;
};


static uint32_t g_14[4][2] = {{0x1D52AA0AL,0x1D52AA0AL},{0x1D52AA0AL,0x1D52AA0AL},{0x1D52AA0AL,0x1D52AA0AL},{0x1D52AA0AL,0x1D52AA0AL}};
static volatile uint16_t g_31[1][1] = {{0x8072L}};
static struct S0 g_54 = {0x12EFL};
static struct S0 g_55 = {1L};
static int64_t g_77[1] = {0xB26F1A7E1F4FA7F9LL};
static struct S0 g_78 = {0x0AE0L};
static struct S0 g_79[4] = {{-7L},{-7L},{-7L},{-7L}};
static int8_t g_84 = 1L;
static int64_t g_87[1] = {0x71EBB70294BA7504LL};
static int16_t g_95 = 0L;
static const volatile union U1 g_97[3] = {{65535UL},{65535UL},{65535UL}};
static union U2 g_99 = {0xB5L};
static uint8_t g_106[5][4] = {{1UL,1UL,1UL,0xB4L},{1UL,0xB4L,0xB4L,1UL},{0x56L,0xB4L,0x55L,0xB4L},{0xB4L,1UL,0x55L,0x55L},{0x56L,0x56L,0xB4L,0x55L}};
static volatile union U2 g_107 = {0x5FL};
static volatile int32_t g_112 = 6L;
static int8_t g_126 = 0xF9L;
static int32_t g_127 = 1L;
static const union U2 g_144[5][1][3] = {{{{-3L},{0x59L},{0x59L}}},{{{0x27L},{0x19L},{0x19L}}},{{{-3L},{0x59L},{-4L}}},{{{0x19L},{1L},{1L}}},{{{0x59L},{-4L},{-4L}}}};
static int32_t g_145 = 0L;
static int32_t g_146 = 0xA7544DDCL;
static uint64_t g_148 = 9UL;
static struct S0 g_163 = {0xD410L};
static int32_t g_187 = 0x72AC3624L;
static int32_t g_188 = 0L;
static uint32_t g_198 = 18446744073709551614UL;
static int64_t g_228 = (-8L);
static struct S0 g_230 = {9L};
static volatile uint32_t g_247 = 0xCEBD2D59L;
static uint8_t g_250 = 0xE0L;
static int8_t g_278[5] = {0x41L,0x41L,0x41L,0x41L,0x41L};
static volatile uint8_t g_282[4][4][5] = {{{255UL,255UL,0UL,0x42L,0x8DL},{0x2BL,7UL,1UL,255UL,255UL},{0UL,0x8DL,0UL,0x8DL,0UL},{1UL,0x42L,0x24L,0x8DL,255UL}},{{0x10L,1UL,5UL,255UL,0xF6L},{0UL,0x24L,255UL,0x42L,255UL},{255UL,255UL,255UL,5UL,0UL},{255UL,1UL,0UL,1UL,255UL}},{{0UL,0x2BL,0xF6L,7UL,0x8DL},{0x10L,1UL,1UL,0x10L,0x6FL},{1UL,255UL,1UL,0UL,1UL},{0UL,0x24L,0xF6L,0UL,1UL}},{{0x2BL,1UL,0UL,0UL,1UL},{255UL,0x42L,255UL,0x10L,1UL},{0x24L,0x8DL,255UL,7UL,1UL},{0x42L,7UL,5UL,1UL,1UL}}};
static struct S0 g_316 = {1L};
static volatile uint64_t g_335[3] = {1UL,1UL,1UL};



static uint64_t  func_1(void);
static int8_t  func_6(uint32_t  p_7, uint8_t  p_8, uint8_t  p_9, int32_t  p_10, int8_t  p_11);
static struct S0  func_28(uint32_t  p_29, uint32_t  p_30);
static struct S0  func_36(int32_t  p_37, int8_t  p_38, uint32_t  p_39);




static uint64_t  func_1(void)
{ 
    int32_t l_15 = 0x6FDA0246L;
    int32_t l_116 = 0xB8EC4A45L;
    int64_t l_162[5] = {0x41618F1E01A23085LL,0x41618F1E01A23085LL,0x41618F1E01A23085LL,0x41618F1E01A23085LL,0x41618F1E01A23085LL};
    union U1 l_189 = {0x2ABCL};
    uint32_t l_213 = 7UL;
    uint64_t l_214 = 0x21CD3C57D315D348LL;
    int16_t l_243 = 0L;
    int64_t l_270 = (-1L);
    int8_t l_306[3][1][1];
    uint64_t l_320 = 0UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_306[i][j][k] = 6L;
        }
    }
lbl_323:
    if (((((safe_lshift_func_int16_t_s_u((((255UL ^ func_6((safe_div_func_int64_t_s_s(g_14[0][1], g_14[0][1])), g_14[0][1], g_14[3][0], g_14[2][0], l_15)) == g_14[0][1]) <= 0UL), l_15)) , g_97[0]) , g_54.f0) > l_15))
    { 
        uint8_t l_104 = 250UL;
        uint32_t l_105[4];
        int32_t l_159 = 1L;
        int32_t l_161 = 0xFC3FFF75L;
        int i;
        for (i = 0; i < 4; i++)
            l_105[i] = 0x46CE14E3L;
        if ((l_105[2] &= (((safe_unary_minus_func_int8_t_s(l_15)) < ((g_99 , func_36((safe_div_func_int8_t_s_s(0x04L, (safe_div_func_uint32_t_u_u((8UL <= g_54.f0), l_15)))), g_87[0], g_99.f1)) , l_104)) ^ g_87[0])))
        { 
            int32_t l_115[4][1];
            uint16_t l_147 = 0x5F98L;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_115[i][j] = 0x78B14889L;
            }
            g_106[4][0] = g_77[0];
            if ((g_107 , ((safe_lshift_func_int8_t_s_u(((l_15 = (l_104 && ((l_115[2][0] = ((safe_add_func_int64_t_s_s(g_112, (safe_add_func_int16_t_s_s(((((65535UL || 65527UL) || g_77[0]) <= g_87[0]) >= 0L), g_84)))) , 1L)) == 65528UL))) != g_106[4][3]), l_116)) == g_106[4][0])))
            { 
                const int16_t l_123 = 0xDF12L;
                int32_t l_128 = (-7L);
                int32_t l_129 = 1L;
                l_128 &= (((+(g_78.f0 > (((g_127 ^= (~(0xFCL != (safe_sub_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((l_123 , (safe_mul_func_uint16_t_u_u((g_126 = l_104), g_95))) >= 0L), 0L)), l_116))))) && l_104) || 5L))) < l_123) <= 4UL);
                l_15 = ((l_129 >= (g_95 ^= l_123)) || 0xA24B7619L);
                g_148 = (g_127 = (((safe_add_func_int16_t_s_s((l_104 >= ((safe_add_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(l_116, (safe_sub_func_uint16_t_u_u((g_146 &= (g_145 = ((safe_sub_func_int16_t_s_s(((g_144[1][0][0] , (g_14[3][0] = 0x999A7394L)) , g_107.f1), 0UL)) ^ 1UL))), l_15)))), l_147)), 18446744073709551614UL)), g_84)) , l_115[2][0])), l_105[2])) > g_87[0]) > 7L));
            }
            else
            { 
                return g_127;
            }
        }
        else
        { 
            uint32_t l_160 = 0x734BBECAL;
            uint32_t l_192[5][5] = {{1UL,0xDE0B6727L,0xDE0B6727L,1UL,0xDE0B6727L},{0xA31CAC5CL,4294967291UL,1UL,4294967291UL,0xA31CAC5CL},{0xDE0B6727L,1UL,0xDE0B6727L,0xDE0B6727L,1UL},{0xA31CAC5CL,4294967295UL,4294967295UL,4294967291UL,4294967295UL},{1UL,1UL,4294967295UL,1UL,1UL}};
            int i, j;
            for (g_146 = 0; (g_146 <= 1); g_146 += 1)
            { 
                uint64_t l_149[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_149[i] = 0xB49EDB2DAA5A9D40LL;
                return l_149[1];
            }
            for (g_148 = 0; (g_148 <= 3); g_148 += 1)
            { 
                int32_t l_186 = (-1L);
                g_163 = func_36((safe_add_func_uint16_t_u_u((((safe_add_func_int8_t_s_s((safe_sub_func_int64_t_s_s((l_161 = (g_144[1][0][0].f1 & ((~((((safe_div_func_uint16_t_u_u((0UL & (l_159 |= g_107.f0)), g_106[4][0])) || l_105[2]) ^ l_160) | l_160)) <= 7L))), l_160)), g_106[3][1])) | (-1L)) >= 9L), g_14[0][0])), l_162[1], g_126);
                g_112 = ((0xF53FFDED0FC97383LL < ((safe_div_func_int32_t_s_s((safe_div_func_uint16_t_u_u((l_159 = (safe_div_func_int16_t_s_s((((safe_add_func_int32_t_s_s((~0L), (((safe_mod_func_uint32_t_u_u(g_55.f0, (safe_rshift_func_int8_t_s_u((!(safe_sub_func_int8_t_s_s((safe_sub_func_int32_t_s_s((g_127 |= (((g_188 = (g_187 = (((safe_rshift_func_int16_t_s_s((safe_add_func_int16_t_s_s(l_186, l_162[0])), g_145)) , g_99.f1) , 65531UL))) & l_162[3]) > 0x6FL)), g_126)), 0UL))), g_95)))) == 18446744073709551613UL) || g_148))) , g_127) < 0xDAL), l_186))), g_14[0][1])), l_186)) <= l_160)) >= g_77[0]);
            }
            g_187 = ((l_189 , (safe_sub_func_uint64_t_u_u((l_192[3][1] >= (safe_div_func_uint32_t_u_u((g_198 = (((0x04B5D799L <= (safe_unary_minus_func_int64_t_s((g_77[0] = (safe_lshift_func_uint8_t_u_s(1UL, 5)))))) ^ g_126) > l_161)), g_107.f0))), l_105[2]))) , l_15);
        }
        return l_15;
    }
    else
    { 
        int16_t l_211 = (-1L);
        uint64_t l_212[3];
        int i;
        for (i = 0; i < 3; i++)
            l_212[i] = 0x5F163BA63E4CE34CLL;
        l_15 = (safe_add_func_int32_t_s_s(0x08496AEBL, g_112));
        l_213 = ((((safe_div_func_uint32_t_u_u((((l_15 = ((safe_mod_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((((((safe_rshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u(l_211, ((9UL <= g_87[0]) || (5L || 7UL)))) >= l_212[0]), g_99.f1)) != g_77[0]) , l_162[1]) != 8UL) != 0x4CL), 0UL)) > l_189.f0), g_79[3].f0)) | l_116)) ^ 0x7DB96263D1DAC5B9LL) >= g_146), g_188)) & 4294967295UL) , g_106[4][0]) == l_212[0]);
    }
    --l_214;
    for (l_214 = 21; (l_214 < 48); ++l_214)
    { 
        uint64_t l_227 = 0xC38980C72C318DF6LL;
        int32_t l_245 = 0x818B2649L;
        if (l_189.f0)
        { 
            uint16_t l_229 = 0xEEACL;
            g_187 = (-3L);
            l_15 = ((((safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(g_87[0], (g_228 = (!((g_145 != (g_97[2] , ((((~(safe_add_func_int8_t_s_s(0x42L, l_227))) || 7L) < g_77[0]) | 0L))) && 7UL))))), 0x42DB36039B1839ECLL)) | l_229) >= g_144[1][0][0].f1) | 1L);
        }
        else
        { 
            uint8_t l_244 = 4UL;
            int32_t l_281[3][2][3] = {{{0xC9719984L,0xC9719984L,0xC9719984L},{0x75463EB5L,0x75463EB5L,0x75463EB5L}},{{0xC9719984L,0xC9719984L,0xC9719984L},{0x75463EB5L,0x75463EB5L,0x75463EB5L}},{{0xC9719984L,0xC9719984L,0xC9719984L},{0x75463EB5L,0x75463EB5L,0x75463EB5L}}};
            union U1 l_287 = {65528UL};
            int i, j, k;
            if (g_99.f1)
            { 
                int64_t l_239 = (-4L);
                int32_t l_246 = 0L;
                g_79[0] = g_230;
                l_245 |= ((safe_div_func_uint32_t_u_u(((((safe_div_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(l_239, (g_107.f1 <= (safe_add_func_int32_t_s_s(0x173A89DFL, (((((~g_95) , g_87[0]) >= g_228) < g_77[0]) && l_243)))))), l_116)), l_244)) , g_126) < l_239) > g_14[2][1]), 5UL)) , l_189.f0);
                l_246 |= l_244;
            }
            else
            { 
                uint64_t l_261[3];
                int32_t l_279 = 0x117C768AL;
                int32_t l_280[4] = {4L,4L,4L,4L};
                int i;
                for (i = 0; i < 3; i++)
                    l_261[i] = 0x10F6662E9EBED4ACLL;
                g_112 = (g_247 , ((safe_mul_func_uint16_t_u_u((++g_250), (safe_unary_minus_func_int8_t_s((~l_245))))) && (safe_rshift_func_int16_t_s_u((g_31[0][0] == (safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(((((((l_261[1] > (-1L)) , g_14[0][1]) | l_245) == l_243) != g_148) != l_245), g_14[0][1])), g_127))), l_227))));
                g_145 = (l_279 = ((safe_mul_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((((g_278[4] = (safe_lshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(l_270, (safe_sub_func_uint64_t_u_u(g_187, (safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((((+g_187) | (g_95 <= 0L)) == 0L) < g_187), l_245)), g_112)))))), 0))) && 0UL) & l_261[1]), g_187)) == l_244), g_77[0])) , g_99.f1));
                ++g_282[2][3][4];
            }
            for (l_189.f1 = 0; (l_189.f1 >= 46); l_189.f1 = safe_add_func_int16_t_s_s(l_189.f1, 2))
            { 
                uint64_t l_307 = 0x616B117CF7601C10LL;
                uint8_t l_308 = 0UL;
                g_188 |= ((l_287 , (safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((((safe_add_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s((65535UL || ((safe_mod_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((l_162[0] == (safe_lshift_func_int8_t_s_u(((l_245 , l_306[0][0][0]) | 0x1B73L), g_106[4][2]))), l_307)) & g_107.f1), l_308)) ^ g_278[4])), 0xE0BFL)) , l_245) , g_198), g_14[1][0])), l_244)) | l_308), 0x310BL)) < 0xB8AB7BDC03675BC9LL) , g_148), 6)) <= g_95), g_144[1][0][0].f1))) >= 0x9569C656FD3FCBE2LL);
                g_187 = l_308;
                return l_308;
            }
        }
        for (g_148 = 0; (g_148 <= 0); g_148 += 1)
        { 
            int32_t l_317 = 0L;
            int32_t l_318 = 4L;
            int32_t l_319 = (-7L);
            int i;
            for (l_15 = 0; (l_15 <= 3); l_15 += 1)
            { 
                int i, j, k;
                if (l_162[g_148])
                    break;
                return g_282[(g_148 + 3)][l_15][(l_15 + 1)];
            }
            g_127 |= ((((((safe_div_func_uint8_t_u_u(l_245, (g_106[4][0] = (((-9L) >= (safe_sub_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((+(((l_162[(g_148 + 1)] = 4L) , g_230.f0) >= l_306[0][0][0])), g_145)), 1UL))) | l_116)))) , (-6L)) && g_77[0]) & g_95) | 0x951EB4032FCF99E5LL) < 0xF7D501D7207EEB9DLL);
            if (g_188)
            { 
                g_316 = g_230;
                l_317 ^= g_198;
            }
            else
            { 
                --l_320;
            }
            for (l_319 = 3; (l_319 >= 0); l_319 -= 1)
            { 
                g_188 = (g_31[0][0] || ((l_162[(g_148 + 1)] , (g_187 >= (l_317 &= 0x9C3CL))) ^ g_84));
                if (l_320)
                    goto lbl_323;
            }
        }
        for (l_320 = 25; (l_320 > 1); l_320--)
        { 
            uint64_t l_332 = 0xF761AD2B9B824533LL;
            int32_t l_336 = 0xFE181E67L;
            if (l_320)
                break;
            l_336 = (safe_mod_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((g_97[0] , ((safe_mul_func_uint8_t_u_u((l_332 = 0xC6L), (l_116 = ((l_15 = (safe_sub_func_int16_t_s_s(g_335[0], l_306[2][0][0]))) && 3UL)))) , g_316.f0)), g_148)), l_336));
        }
    }
    return g_107.f0;
}



static int8_t  func_6(uint32_t  p_7, uint8_t  p_8, uint8_t  p_9, int32_t  p_10, int8_t  p_11)
{ 
    uint32_t l_17 = 0x7A67D926L;
    int32_t l_26 = 0x28F0BD90L;
    int32_t l_27 = 0x6067BBDAL;
    l_27 &= (((+g_14[1][1]) , (l_17 = 0UL)) != ((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((p_10 <= (safe_div_func_int64_t_s_s(((((safe_sub_func_int64_t_s_s(g_14[0][1], 9UL)) != 6L) & 0x6FA4BC4433AC2541LL) > p_7), 18446744073709551612UL))), g_14[1][1])), l_26)) | l_26));
    g_79[3] = func_28(l_26, g_14[1][1]);
    for (l_26 = (-4); (l_26 >= (-30)); --l_26)
    { 
        uint32_t l_88 = 18446744073709551615UL;
        volatile int32_t l_96[2][1][4] = {{{0L,5L,0L,5L}},{{0L,5L,0L,5L}}};
        int i, j, k;
        for (l_17 = 0; (l_17 > 41); ++l_17)
        { 
            uint32_t l_94 = 6UL;
            g_87[0] |= (p_8 ^ (++p_9));
            g_95 = ((p_9 | l_88) >= ((+(((safe_sub_func_uint16_t_u_u(((p_8 = (0x519FL || (((safe_rshift_func_uint8_t_u_u((((g_87[0] | 65531UL) > g_84) < p_9), 2)) , (-9L)) & 0x380447D5L))) >= g_31[0][0]), 0L)) , p_8) , p_10)) < l_94));
            l_96[0][0][1] = g_78.f0;
        }
    }
    return g_54.f0;
}



static struct S0  func_28(uint32_t  p_29, uint32_t  p_30)
{ 
    uint32_t l_47 = 0x3245E346L;
    int32_t l_57 = (-1L);
    int32_t l_71 = 0x4BBB87E3L;
    int32_t l_74 = 0x6F5CA208L;
    int8_t l_75 = 0x80L;
    g_31[0][0]--;
    for (p_29 = 0; (p_29 == 33); p_29++)
    { 
        uint16_t l_46 = 6UL;
        int32_t l_56 = (-10L);
        int32_t l_72[4] = {0x84D571F7L,0x84D571F7L,0x84D571F7L,0x84D571F7L};
        int32_t l_73 = 1L;
        int32_t l_76 = 0xEA3FEE22L;
        int i;
        if (g_31[0][0])
            break;
        g_55 = func_36((l_46 = (safe_rshift_func_uint8_t_u_s(255UL, ((safe_add_func_int8_t_s_s(0xD4L, (0xEBCB1743E62C90ACLL <= (safe_mul_func_int16_t_s_s(0x5350L, 65535UL))))) != 0xF5DDL)))), p_30, l_47);
        g_77[0] ^= (((l_76 = ((0xC2L <= ((l_57 = (l_56 = 0UL)) > (safe_add_func_int16_t_s_s((!(l_74 = (safe_mul_func_uint16_t_u_u((((l_73 &= (safe_lshift_func_uint8_t_u_s(g_31[0][0], (l_72[3] |= (safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s((l_71 = (safe_mod_func_int16_t_s_s((p_30 , g_14[1][1]), l_47))), 0x33L)), l_47)))))) , g_14[0][1]) && g_55.f0), g_14[2][0])))), p_30)))) & l_75)) > 0x12F40003L) ^ l_47);
    }
    return g_78;
}



static struct S0  func_36(int32_t  p_37, int8_t  p_38, uint32_t  p_39)
{ 
    int32_t l_50 = 1L;
    int8_t l_51 = 8L;
    int32_t l_52 = 0x281B1D0BL;
    int32_t l_53 = (-8L);
    l_53 = (l_52 = (4294967295UL > ((l_50 ^= (safe_mod_func_int16_t_s_s(p_37, g_31[0][0]))) || l_51)));
    return g_54;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_14[i][j], "g_14[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_31[i][j], "g_31[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_54.f0, "g_54.f0", print_hash_value);
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_79[i].f0, "g_79[i].f0", print_hash_value);

    }
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_87[i], "g_87[i]", print_hash_value);

    }
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_97[i].f0, "g_97[i].f0", print_hash_value);

    }
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f1, "g_99.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_106[i][j], "g_106[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_107.f0, "g_107.f0", print_hash_value);
    transparent_crc(g_107.f1, "g_107.f1", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_144[i][j][k].f0, "g_144[i][j][k].f0", print_hash_value);
                transparent_crc(g_144[i][j][k].f1, "g_144[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_163.f0, "g_163.f0", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_230.f0, "g_230.f0", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_278[i], "g_278[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_282[i][j][k], "g_282[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_316.f0, "g_316.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_335[i], "g_335[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
