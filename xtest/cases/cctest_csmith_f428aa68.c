// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f428aa68.c --- cctest case csmith_f428aa68 (csmith seed 4096305768)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8efd17cd */
/* @exp_ticks 0xf9b */
/* @sim_err 2933 */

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

// Options:   -s 4096305768 -o /tmp/csmith_gen_71kingrx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int32_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   int32_t  f1;
   uint64_t  f2;
};


static int32_t g_2 = 0xEA6801FCL;
static int32_t g_5 = 0x121AC488L;
static int32_t g_9 = 1L;
static int32_t g_10 = (-1L);
static int16_t g_86 = 0x3EFBL;
static uint8_t g_109[3] = {0UL,0UL,0UL};
static int32_t g_110[4][2][5] = {{{0x0DD06798L,(-2L),0x0DD06798L,0x685B35A0L,0L},{0x665F1F47L,0x2E6445A0L,0x2E6445A0L,0x665F1F47L,0x2E6445A0L}},{{0L,(-2L),0xE3FE27FCL,(-2L),0L},{0x2E6445A0L,0x665F1F47L,0x2E6445A0L,0x2E6445A0L,0x665F1F47L}},{{0L,0x685B35A0L,0x0DD06798L,(-2L),0x0DD06798L},{0x665F1F47L,0x665F1F47L,7L,0x665F1F47L,0x665F1F47L}},{{0x0DD06798L,(-2L),0x0DD06798L,0x685B35A0L,0L},{0x665F1F47L,0x2E6445A0L,0x2E6445A0L,0x665F1F47L,0x2E6445A0L}}};
static union U1 g_111 = {-3L};
static int64_t g_136 = (-3L);
static int64_t g_141 = 0xFC9099BCB137123ALL;
static uint32_t g_142 = 0xE06C7929L;
static int64_t g_153 = 0x6F198232C377822ELL;
static int16_t g_154 = 0x8307L;
static const struct S0 g_174 = {0x21EC5D86L,0xFAEDDA49L,7L};
static int32_t g_175 = (-1L);
static uint8_t g_242 = 0xF4L;
static uint16_t g_245 = 0UL;



static const struct S0  func_1(void);
static const int16_t  func_17(uint64_t  p_18);
static int16_t  func_30(uint32_t  p_31, int32_t  p_32, union U1  p_33);
static int32_t  func_34(uint16_t  p_35);




static const struct S0  func_1(void)
{ 
    uint32_t l_12 = 0x7C70AB22L;
    int32_t l_208 = 0x1531938CL;
    int64_t l_272 = 1L;
    int64_t l_273 = 9L;
    struct S0 l_280 = {0x26BA33B8L,-1L,0x4CC4L};
    for (g_2 = 0; (g_2 < 8); g_2 = safe_add_func_int32_t_s_s(g_2, 1))
    { 
        int32_t l_11 = 0x40874B28L;
        int16_t l_219 = 0xCD53L;
        int32_t l_246 = (-8L);
        uint8_t l_249 = 1UL;
        int16_t l_274[3][3][1] = {{{0x15B4L},{0xE0D8L},{0x15B4L}},{{0xE0D8L},{0x15B4L},{0xE0D8L}},{{0x15B4L},{0xE0D8L},{0x15B4L}}};
        union U1 l_277 = {0x758AC69CL};
        struct S0 l_279[1][3] = {{{1L,1L,0xE4ECL},{1L,1L,0xE4ECL},{1L,1L,0xE4ECL}}};
        int i, j, k;
        for (g_5 = 0; (g_5 >= 19); g_5 = safe_add_func_uint64_t_u_u(g_5, 5))
        { 
            uint32_t l_8[1][4][2] = {{{2UL,8UL},{2UL,8UL},{2UL,8UL},{2UL,8UL}}};
            int64_t l_218[4] = {0xFFD6F7C90A92FA66LL,0xFFD6F7C90A92FA66LL,0xFFD6F7C90A92FA66LL,0xFFD6F7C90A92FA66LL};
            int i, j, k;
            for (g_9 = 0; (g_9 <= 0); g_9 += 1)
            { 
                int i, j, k;
                l_12--;
                l_208 = (safe_add_func_int16_t_s_s(func_17((safe_sub_func_int32_t_s_s((safe_div_func_int64_t_s_s((((l_8[g_9][g_9][(g_9 + 1)] >= (safe_sub_func_int32_t_s_s(((safe_unary_minus_func_uint8_t_u((safe_div_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((func_30(l_8[g_9][g_9][g_9], (func_34(g_2) , g_109[2]), g_111) > l_11), l_11)), 0x8602F127L)))) != l_8[g_9][g_9][g_9]), 0xBD512F4EL))) , 1L) <= g_153), l_11)), l_12))), 65535UL));
            }
            if (((g_110[3][0][0] == (g_109[0] || ((((((((l_11 < (safe_mod_func_uint32_t_u_u((safe_add_func_int64_t_s_s(((safe_add_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u((((+l_218[3]) >= l_12) , 0x61F3FAF8E688B2FFLL), 0x804953C472D6ACA7LL)) < g_9), l_12)) == 0x00D5L), 0x51D59E5908BEF203LL)), g_153))) > g_174.f0) && 0x36L) | l_11) >= l_12) <= l_208) == l_12) >= 0UL))) || g_174.f0))
            { 
                uint32_t l_220 = 1UL;
                ++l_220;
                if (l_218[0])
                    continue;
                if (l_218[3])
                    break;
            }
            else
            { 
                uint32_t l_229 = 3UL;
                int32_t l_237 = 0x8A50E592L;
                int32_t l_243[2][3][1] = {{{0L},{0xCDFE2BB1L},{0L}},{{0xCDFE2BB1L},{0L},{0xCDFE2BB1L}}};
                int8_t l_244 = 0x45L;
                int i, j, k;
                g_9 = g_110[0][0][3];
                l_246 = (safe_rshift_func_uint8_t_u_s((((safe_rshift_func_int8_t_s_u((g_245 = (((((safe_mul_func_uint8_t_u_u((l_229--), ((safe_div_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(0x6923BBB9L, (((4UL | (+l_237)) > (safe_lshift_func_int8_t_s_s(((l_243[1][0][0] |= ((g_242 = (safe_mul_func_int8_t_s_s(g_110[1][1][3], 0x7DL))) == 0x5482L)) & g_175), g_154))) | 0x2B1C82E662C939D4LL))), g_10)) , l_244))) , 1L) , g_174.f1) && g_10) > l_244)), 5)) , 1L) != 1UL), 7));
            }
        }
        g_9 &= (((0x3570BABFL || ((-1L) != l_12)) > ((l_246 |= (g_5 &= (safe_sub_func_uint16_t_u_u(l_249, l_208)))) , l_11)) ^ 0L);
        for (g_136 = 0; (g_136 != 10); g_136 = safe_add_func_int8_t_s_s(g_136, 5))
        { 
            int16_t l_258[3][5][2] = {{{6L,6L},{6L,6L},{6L,6L},{6L,6L},{6L,6L}},{{6L,6L},{6L,6L},{6L,6L},{6L,6L},{6L,6L}},{{6L,6L},{6L,6L},{6L,6L},{6L,6L},{6L,6L}}};
            int32_t l_278 = 5L;
            int i, j, k;
            if (((safe_rshift_func_int16_t_s_s(0xAF38L, (g_154 = (g_9 != (safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(g_110[0][0][3], 6)), 13)))))) ^ (l_258[2][4][0] & g_2)))
            { 
                if (g_9)
                    break;
            }
            else
            { 
                int16_t l_261[5][2][2] = {{{0x802AL,0x511DL},{0x65F8L,0x511DL}},{{0x802AL,0x65F8L},{0x28F3L,0x28F3L}},{{0x28F3L,0x65F8L},{0x802AL,0x511DL}},{{0x65F8L,0x511DL},{0x802AL,0x65F8L}},{{0x28F3L,0x28F3L},{0x28F3L,0x65F8L}}};
                int i, j, k;
                l_274[2][2][0] = ((safe_add_func_int64_t_s_s((l_261[4][0][1] && ((((safe_sub_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(0x0D6B5B77L, 5UL)) <= (safe_div_func_int8_t_s_s(((safe_div_func_uint32_t_u_u(l_11, g_174.f2)) > 0x63L), l_261[4][0][1]))), l_258[1][2][1])) > l_272), l_273)) ^ 255UL) < 0x14L) && 0xEEL)), (-1L))) < g_5);
                l_278 ^= (!((!(((l_277 , l_261[4][0][1]) && (l_258[2][4][0] && (g_174.f0 > l_258[2][4][0]))) , 18446744073709551606UL)) , l_258[2][4][0]));
                l_280 = l_279[0][1];
            }
        }
    }
    l_280.f1 &= 0x52E1ABEAL;
    return l_280;
}



static const int16_t  func_17(uint64_t  p_18)
{ 
    for (g_142 = 27; (g_142 != 54); ++g_142)
    { 
        const int16_t l_207 = 0xED04L;
        return l_207;
    }
    return p_18;
}



static int16_t  func_30(uint32_t  p_31, int32_t  p_32, union U1  p_33)
{ 
    int8_t l_112 = 1L;
    uint16_t l_137 = 65535UL;
    int32_t l_140 = 1L;
    uint32_t l_156 = 0xBAAF5047L;
    struct S0 l_176[3] = {{0x4877AA3FL,0x9C57FF43L,0x55ECL},{0x4877AA3FL,0x9C57FF43L,0x55ECL},{0x4877AA3FL,0x9C57FF43L,0x55ECL}};
    uint32_t l_200[1][3];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_200[i][j] = 0x9B8F49FFL;
    }
    if (((l_112 || ((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((~(safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s((((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((g_109[2] && ((safe_div_func_uint32_t_u_u(l_112, (safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((g_136 = (safe_add_func_int16_t_s_s((l_112 >= 18446744073709551611UL), 0x7D61L))), 15)), 4UL)))) & g_9)), 11)), g_111.f0)) || 0x9F6C9230L) == g_111.f0), l_137)), 3)), g_5))), p_31)), g_111.f1)) < p_32)) > 18446744073709551615UL))
    { 
        for (p_33.f0 = 0; (p_33.f0 <= (-28)); p_33.f0 = safe_sub_func_uint32_t_u_u(p_33.f0, 7))
        { 
            for (g_86 = 1; (g_86 >= 0); g_86 -= 1)
            { 
                g_142++;
            }
        }
lbl_159:
        for (p_32 = (-16); (p_32 >= 19); p_32 = safe_add_func_uint64_t_u_u(p_32, 3))
        { 
            return g_10;
        }
        for (p_31 = 0; (p_31 <= 17); ++p_31)
        { 
            uint16_t l_152 = 1UL;
            int32_t l_155[2][3] = {{2L,0xD03F0CD8L,2L},{2L,0xD03F0CD8L,2L}};
            int i, j;
            for (g_86 = 0; (g_86 > (-30)); g_86--)
            { 
                uint16_t l_151 = 0x83BBL;
                l_152 = l_151;
            }
            l_156--;
            if (l_112)
                goto lbl_159;
        }
    }
    else
    { 
        uint64_t l_164 = 0UL;
        int32_t l_171 = 0x9A1ECA9FL;
        struct S0 l_177 = {-3L,1L,0xD53FL};
        uint64_t l_186 = 0x834994D0E7C88235LL;
        l_140 = (1L && (((safe_lshift_func_int8_t_s_s(g_109[2], ((0L ^ p_33.f0) & (-5L)))) | p_31) != 0x82L));
        l_164 = (safe_rshift_func_uint16_t_u_u((p_33.f1 , 1UL), 10));
        if (((l_137 <= ((safe_mul_func_int16_t_s_s((l_171 = ((safe_lshift_func_uint8_t_u_u(l_171, 0)) && p_32)), p_33.f1)) >= g_109[1])) != p_32))
        { 
            uint8_t l_184 = 255UL;
            int32_t l_185 = (-3L);
            for (l_156 = 12; (l_156 > 16); l_156 = safe_add_func_int64_t_s_s(l_156, 1))
            { 
                g_175 = (g_174 , p_31);
            }
            l_177 = l_176[1];
            l_185 &= (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((l_184 &= ((l_177.f0 >= 0UL) | ((safe_mul_func_int16_t_s_s((-1L), p_33.f0)) >= l_177.f2))), g_174.f2)), g_2));
        }
        else
        { 
            int16_t l_189 = 0x2C2FL;
            int32_t l_204[2];
            int i;
            for (i = 0; i < 2; i++)
                l_204[i] = (-1L);
            if ((g_142 <= l_164))
            { 
                --l_186;
                return l_189;
            }
            else
            { 
                int8_t l_203 = 8L;
                l_204[0] = (safe_sub_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_mod_func_uint16_t_u_u(g_175, (safe_lshift_func_int16_t_s_u(p_33.f0, 7)))), (safe_mul_func_int16_t_s_s((l_200[0][1] > ((safe_sub_func_int64_t_s_s(((p_33.f1 <= l_189) < g_141), l_203)) && g_136)), g_5)))), (-3L)));
            }
            l_176[1].f1 = 0x527D319CL;
            g_175 = p_33.f0;
        }
    }
    l_176[1] = g_174;
    return p_33.f1;
}



static int32_t  func_34(uint16_t  p_35)
{ 
    int16_t l_62 = 0x6536L;
    int32_t l_63 = 0x2FC9AEB9L;
    uint64_t l_65 = 18446744073709551606UL;
    if (g_5)
    { 
        uint32_t l_64 = 0xEF5D3CC1L;
        l_65 = (safe_mod_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((p_35 <= (safe_sub_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_add_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(g_9, 13)), (g_9 , (safe_mul_func_uint16_t_u_u(((((l_62 = 0x9711F64DB2A93F04LL) | 7UL) | g_5) != g_2), 0xD8D5L))))), l_63)) >= g_5) > l_63), l_63)), l_64)), p_35)), g_2)), g_5))) < 0x9242L), 3)), g_5)) <= g_10), 0xD863E3202F603F55LL)), 65528UL));
        for (l_65 = 0; (l_65 == 58); ++l_65)
        { 
            int8_t l_85 = 0xB3L;
            l_63 = ((+(safe_sub_func_uint16_t_u_u((p_35 = g_2), ((((safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u(0x6747L, (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((g_86 = ((safe_mod_func_int8_t_s_s((safe_sub_func_int8_t_s_s(l_62, 0x4FL)), g_9)) & l_85)), g_5)), 1)))) != 0L), l_64)), 0xCF68020CL)) || l_64) , 0x7BL) == l_64)))) | l_63);
        }
        l_63 ^= (safe_div_func_uint8_t_u_u(g_10, g_9));
    }
    else
    { 
        int64_t l_89 = 0x5039A24791A13C53LL;
        l_89 = 1L;
    }
    for (g_86 = 0; (g_86 >= 1); g_86 = safe_add_func_int16_t_s_s(g_86, 7))
    { 
        l_63 = (safe_mod_func_int64_t_s_s((p_35 != (!p_35)), (safe_mod_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_u((g_2 != ((safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u((safe_add_func_int16_t_s_s(0xFD73L, l_65)), p_35)), 3)) | p_35), l_63)) >= 0x82577C8A60B10F65LL)), 5)) ^ 18446744073709551611UL), 0x7774CA6AL)), g_86))));
    }
    g_110[0][0][3] |= (g_109[2] = p_35);
    return g_5;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_109[i], "g_109[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_110[i][j][k], "g_110[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_111.f0, "g_111.f0", print_hash_value);
    transparent_crc(g_111.f1, "g_111.f1", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_174.f0, "g_174.f0", print_hash_value);
    transparent_crc(g_174.f1, "g_174.f1", print_hash_value);
    transparent_crc(g_174.f2, "g_174.f2", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
