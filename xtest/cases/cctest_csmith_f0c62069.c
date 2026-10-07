// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f0c62069.c --- cctest case csmith_f0c62069 (csmith seed 4039516265)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7942e975 */
/* @exp_ticks 0x1026 */
/* @sim_err 2950 */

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

// Options:   -s 4039516265 -o /tmp/csmith_gen__wmzip9h/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   const int16_t  f2;
   volatile int8_t  f3;
};
#pragma pack(pop)

union U1 {
   volatile uint64_t  f0;
   int64_t  f1;
};


static volatile int32_t g_2 = 5L;
static int32_t g_3[2][2][3] = {{{4L,4L,4L},{0x0F47A6DEL,0xD53BC6E5L,0x0F47A6DEL}},{{4L,4L,4L},{0x0F47A6DEL,0xD53BC6E5L,0x0F47A6DEL}}};
static struct S0 g_32 = {0L,0xF8B243E5L,0xC352L,3L};
static int16_t g_34 = 0x7B35L;
static int64_t g_36 = 0xC9D6C8400B8F3BECLL;
static uint32_t g_43[2][5][3] = {{{0UL,0xCA51C18CL,4294967295UL},{0xC717898AL,4294967288UL,0xC717898AL},{4294967295UL,0xCA51C18CL,0UL},{9UL,4294967295UL,0UL},{0x138D7EFBL,9UL,0xC717898AL}},{{4294967293UL,4294967293UL,4294967295UL},{0x138D7EFBL,4294967295UL,9UL},{9UL,4294967295UL,0x138D7EFBL},{4294967295UL,4294967293UL,4294967293UL},{0xC717898AL,9UL,0x138D7EFBL}}};
static uint16_t g_53 = 0xF575L;
static uint16_t g_70 = 65535UL;
static uint32_t g_115 = 0x2E665D24L;
static uint64_t g_126[4][1][2] = {{{3UL,3UL}},{{3UL,3UL}},{{3UL,3UL}},{{3UL,3UL}}};
static uint16_t g_144 = 0x2AD9L;
static uint8_t g_163 = 248UL;
static int64_t g_220 = 0xED6128A66A1571C5LL;
static const struct S0 g_246 = {1L,2UL,0x58DAL,-4L};
static struct S0 g_257 = {0L,0x7FD83CDDL,1L,0L};
static volatile union U1 g_265 = {18446744073709551609UL};
static int64_t g_266 = 1L;



static uint16_t  func_1(void);
static int32_t  func_7(uint32_t  p_8, uint64_t  p_9, uint16_t  p_10, const uint8_t  p_11, uint32_t  p_12);
static uint8_t  func_15(uint32_t  p_16);
static uint32_t  func_17(uint32_t  p_18, uint32_t  p_19, uint16_t  p_20);




static uint16_t  func_1(void)
{ 
    int32_t l_33 = 1L;
    int32_t l_188 = 3L;
    int32_t l_222 = 6L;
    int32_t l_227 = 0xCD5396BCL;
    int32_t l_228[5];
    int32_t l_232[2];
    int i;
    for (i = 0; i < 5; i++)
        l_228[i] = 0L;
    for (i = 0; i < 2; i++)
        l_232[i] = 1L;
lbl_213:
    for (g_3[0][0][1] = 0; (g_3[0][0][1] < 3); g_3[0][0][1] = safe_add_func_int64_t_s_s(g_3[0][0][1], 3))
    { 
        uint8_t l_6 = 255UL;
        int32_t l_35[4][1] = {{4L},{0xED050B7FL},{4L},{0xED050B7FL}};
        int i, j;
        g_2 |= l_6;
        l_188 ^= (l_35[1][0] = func_7(g_3[0][0][1], ((safe_rshift_func_uint8_t_u_u(func_15(func_17(((((g_36 = (((((0x445ACEE6L >= (l_35[0][0] ^= (safe_add_func_uint16_t_u_u((0xEAB3L > (((safe_rshift_func_uint8_t_u_s(((((~(safe_div_func_int16_t_s_s((g_34 = (safe_div_func_uint64_t_u_u((safe_add_func_int32_t_s_s((g_32 , l_33), 0L)), (-1L)))), l_33))) || 0x2499E68FL) , g_2) , l_33), 7)) < 1L) | (-1L))), l_33)))) & l_33) > g_3[0][0][1]) , (-1L)) <= g_3[0][0][1])) >= (-1L)) || g_32.f2) , 0UL), g_3[0][0][1], g_32.f2)), 0)) , g_3[0][0][1]), l_6, l_33, l_33));
    }
    if (((g_163 <= 1UL) | 0x8ADBL))
    { 
        int16_t l_191 = 1L;
        int16_t l_200 = 0x4574L;
        int32_t l_221 = 0x2F6A4EA3L;
        int32_t l_223 = 0x11109A14L;
        int32_t l_224 = 0xE980918AL;
        int32_t l_225 = 0xF57C1CD0L;
        int32_t l_226 = 0x44750127L;
        int32_t l_229 = (-1L);
        int32_t l_230 = 7L;
        int32_t l_231[2][5][3] = {{{(-8L),(-8L),(-6L)},{0xCF449ACBL,(-6L),(-6L)},{(-6L),2L,0L},{0xCF449ACBL,2L,0xCF449ACBL},{(-8L),(-6L),0L}},{{(-8L),(-8L),(-6L)},{0xCF449ACBL,(-6L),(-6L)},{(-6L),2L,0L},{0xCF449ACBL,2L,0xCF449ACBL},{(-8L),(-6L),0L}}};
        int32_t l_233 = 8L;
        uint16_t l_234 = 1UL;
        int i, j, k;
        for (g_32.f1 = 0; (g_32.f1 > 9); g_32.f1 = safe_add_func_uint16_t_u_u(g_32.f1, 5))
        { 
            uint32_t l_198 = 9UL;
            int32_t l_199[3][2][1] = {{{0x827FE777L},{0L}},{{0x827FE777L},{0L}},{{0x827FE777L},{0L}}};
            int i, j, k;
            if (((l_191 = 7L) & (safe_rshift_func_uint16_t_u_u(0x7D86L, (g_3[1][1][0] <= g_163)))))
            { 
                g_32.f0 |= (safe_sub_func_uint64_t_u_u((g_163 , ((((safe_mod_func_int16_t_s_s(((l_199[0][1][0] = (((l_198 &= (g_115 != 18446744073709551610UL)) || (((g_34 != l_198) == l_198) ^ 4294967286UL)) <= 0xB8L)) > 0xBCBA9110L), l_33)) & l_191) != g_32.f1) && l_200)), g_3[0][0][1]));
                g_3[0][0][1] = (g_32.f2 < 249UL);
                if (g_34)
                    continue;
            }
            else
            { 
                uint64_t l_210 = 18446744073709551609UL;
                g_32.f0 = ((safe_div_func_int8_t_s_s((l_191 | (~(((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((l_191 && (((l_33 != ((((safe_add_func_int32_t_s_s((((((l_33 == 0xC2L) , l_188) && l_191) != l_188) != g_32.f3), g_36)) > g_43[0][3][0]) , l_199[0][1][0]) ^ l_199[0][1][0])) <= 0x8218D5A751AEE45CLL) ^ l_210)), 8)), 0x4787L)) > l_210) == 0xA5975BB4AD5A4208LL))), 0x83L)) && 0x1570AA57C4A037CDLL);
            }
            for (g_144 = (-10); (g_144 == 3); g_144++)
            { 
                if (g_115)
                    goto lbl_213;
                l_188 |= 0x5B3F4353L;
            }
            g_3[0][0][1] = (+(l_199[1][1][0] = (4294967295UL & (((safe_add_func_int32_t_s_s(((0x2BC5810A8C1EE95BLL >= ((safe_lshift_func_uint16_t_u_u(g_36, 13)) ^ (!g_3[0][0][0]))) , 4L), l_198)) == 0xBEFEL) && g_126[3][0][0]))));
        }
        ++l_234;
    }
    else
    { 
        uint64_t l_241 = 6UL;
        int32_t l_252[3];
        int32_t l_269[2][1][4] = {{{0x7031B13CL,0x7031B13CL,0x7031B13CL,0x7031B13CL}},{{0x7031B13CL,0x7031B13CL,0x7031B13CL,0x7031B13CL}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_252[i] = 0x328507D9L;
        if ((safe_add_func_int32_t_s_s(((safe_div_func_int32_t_s_s(l_241, 0x2E1F43CFL)) , l_241), (((safe_mod_func_uint64_t_u_u((((0xDE0F109CL >= g_43[1][1][1]) , l_241) <= l_232[0]), l_241)) != g_126[3][0][1]) || g_32.f0))))
        { 
            int64_t l_251 = 0L;
            l_33 = (((safe_div_func_int32_t_s_s((0L != (((g_246 , g_246.f2) & (((safe_rshift_func_uint16_t_u_u((l_252[1] = ((safe_div_func_int32_t_s_s((-1L), g_53)) || l_251)), 10)) < g_3[0][1][1]) | g_246.f2)) >= g_115)), l_222)) > 0x91E0C858L) & 0x6F65B3BBL);
        }
        else
        { 
            uint32_t l_258 = 4294967292UL;
            int32_t l_278[3][2] = {{7L,5L},{7L,7L},{5L,7L}};
            int i, j;
            l_188 = (safe_add_func_int8_t_s_s(((safe_div_func_uint16_t_u_u(((((g_36 , g_257) , l_258) > (safe_mul_func_int8_t_s_s(l_33, l_232[0]))) & 1UL), 0x459EL)) > l_252[1]), 0x01L));
            if ((safe_lshift_func_uint16_t_u_s(0xF42DL, (g_266 = (safe_sub_func_int16_t_s_s((g_34 &= (0x9B663F66L > 4294967295UL)), (g_265 , l_222)))))))
            { 
                g_2 = (1UL || ((safe_rshift_func_uint16_t_u_s(g_144, l_269[1][0][0])) ^ (g_246 , g_220)));
                return l_227;
            }
            else
            { 
                int32_t l_272 = 1L;
                l_278[1][1] = (safe_rshift_func_uint8_t_u_u((g_163 = l_272), (+(l_258 <= (g_220 >= (safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s(g_43[1][4][0], l_252[1])), l_272)))))));
            }
        }
    }
    g_257.f0 = (safe_add_func_uint64_t_u_u((g_220 > l_228[2]), ((l_188 = (safe_mul_func_uint8_t_u_u(0x96L, ((safe_add_func_uint32_t_u_u((l_228[1] | g_32.f3), 0x07E61623L)) == l_222)))) | g_163)));
    return l_222;
}



static int32_t  func_7(uint32_t  p_8, uint64_t  p_9, uint16_t  p_10, const uint8_t  p_11, uint32_t  p_12)
{ 
    int8_t l_77 = (-1L);
    int32_t l_84 = 0x04586DB8L;
    int32_t l_85 = 0x281337FBL;
    uint64_t l_120 = 5UL;
    if ((((safe_mod_func_int16_t_s_s(((l_85 |= ((p_12 & (safe_add_func_int64_t_s_s(l_77, p_9))) != ((((safe_div_func_int32_t_s_s((safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s((l_84 = p_8), g_43[1][3][2])), 6L)), p_8)) == p_9) && p_9) , 0xECL))) && g_2), p_11)) & l_77) | p_9))
    { 
        int16_t l_89 = (-8L);
        int32_t l_92 = 0L;
        l_85 = (l_92 = (safe_sub_func_uint32_t_u_u(((safe_unary_minus_func_int8_t_s(p_9)) , l_89), (safe_rshift_func_int16_t_s_s(l_89, 14)))));
        for (p_9 = (-1); (p_9 == 27); p_9 = safe_add_func_int64_t_s_s(p_9, 5))
        { 
            int16_t l_97[5][5] = {{0x42C0L,0xFDBCL,0xFDBCL,0x42C0L,0x42C0L},{0xCCF3L,0x5FBBL,0xCCF3L,0x5FBBL,0xCCF3L},{0x42C0L,0x42C0L,0xFDBCL,0xFDBCL,0x42C0L},{1L,0x5FBBL,1L,0x5FBBL,1L},{0x42C0L,0xFDBCL,0xFDBCL,0x42C0L,0x42C0L}};
            int i, j;
            for (g_34 = 0; (g_34 <= (-26)); --g_34)
            { 
                uint64_t l_98 = 0xDDEC24A879AF5B30LL;
                l_98--;
                return l_89;
            }
        }
    }
    else
    { 
        const uint8_t l_116[5][2][1] = {{{0xC4L},{0UL}},{{0xC4L},{0UL}},{{0xC4L},{0UL}},{{0xC4L},{0UL}},{{0xC4L},{0UL}}};
        int32_t l_121 = 0x620CEAD8L;
        uint32_t l_164[4] = {0x44ED3489L,0x44ED3489L,0x44ED3489L,0x44ED3489L};
        int i, j, k;
        if (((safe_mul_func_int16_t_s_s(3L, l_84)) , ((safe_mul_func_int16_t_s_s(((g_34 | (0xA48CC3AAL && l_84)) || l_85), p_10)) || g_3[0][0][1])))
        { 
            uint64_t l_114 = 18446744073709551615UL;
            for (g_32.f0 = 0; (g_32.f0 <= 1); g_32.f0 += 1)
            { 
                uint64_t l_107 = 4UL;
                int32_t l_117 = 0xCA04C897L;
                l_117 = ((safe_rshift_func_uint16_t_u_u(((((l_107 && (((g_70 & ((safe_mod_func_uint8_t_u_u((g_115 ^= ((((((p_10 = (g_32 , (safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(l_114, l_85)), g_43[0][3][0])))) ^ g_3[1][1][1]) < 7L) ^ p_12) < l_77) , g_43[0][3][0])), g_32.f0)) || (-1L))) || l_116[0][1][0]) && 0x5B83574D0E4E2A80LL)) ^ p_9) | g_32.f2) < 18446744073709551615UL), 13)) >= p_12);
                g_2 = p_12;
            }
            for (l_114 = 0; (l_114 <= 1); l_114 += 1)
            { 
                if (l_116[4][0][0])
                    break;
            }
            l_121 = (safe_lshift_func_uint8_t_u_s((1L | l_120), 2));
        }
        else
        { 
            int16_t l_122 = 0x03A9L;
            int32_t l_123 = 0L;
            int32_t l_124 = 0x9BC94048L;
            int32_t l_125 = (-1L);
            ++g_126[3][0][0];
            if (p_12)
            { 
                uint32_t l_129 = 0xC632DA6AL;
                ++l_129;
                l_121 = (18446744073709551615UL || (safe_div_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(2L, 15)), (safe_mod_func_int8_t_s_s(((l_125 = (safe_sub_func_int16_t_s_s(((safe_div_func_int32_t_s_s((p_10 && (((((((0xE7L < 0xCBL) && l_85) != l_123) & 0x3CDBL) ^ (-10L)) <= p_10) , 255UL)), 0xA12B70BDL)) && 0UL), g_70))) , g_32.f2), 0x77L)))));
            }
            else
            { 
                l_85 ^= (safe_add_func_int8_t_s_s(p_10, ((g_144 = 0x16L) , p_8)));
                l_121 |= (g_43[0][3][0] != (((safe_mod_func_int16_t_s_s(((+0x49L) || (p_9 & (g_3[0][0][1] && g_32.f1))), g_2)) , 0xD3851673L) , g_32.f0));
                l_123 &= (safe_rshift_func_int16_t_s_s(((((safe_mul_func_int8_t_s_s((g_163 |= (safe_mul_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((((((((((~1L) || 0x23B91656L) ^ ((l_85 ^= (((l_116[0][1][0] >= (safe_div_func_int32_t_s_s(((0UL > l_120) , 0L), g_3[0][0][1]))) < l_121) != g_34)) > 0x1AE2F7C884FDEE5FLL)) != g_144) ^ 0x89C7L) | p_10) & 0x36L) < l_122) & p_12) , p_11), 8UL)), p_12))), p_12)) & l_164[3]) || l_121) > p_8), 0));
            }
            if ((g_3[1][1][2] ^ ((((((safe_sub_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(0x80L, (safe_div_func_uint32_t_u_u(p_10, (g_43[0][1][1] = (0x8BL || l_123)))))) & l_116[3][0][0]) && 0x0EL), p_10)) && 5UL) ^ 0xEDBDL) | p_10) || p_8) <= l_121)))
            { 
                uint16_t l_173 = 65535UL;
                l_173 = l_122;
            }
            else
            { 
                return l_116[2][0][0];
            }
        }
    }
    l_84 = ((safe_rshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s((l_84 , (((safe_mod_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(0x4FL, g_36)), (safe_rshift_func_uint16_t_u_s(((((g_53++) & ((1L || 0L) && p_10)) >= l_84) == 0x5C670BDA24A5CBDDLL), l_77)))) | g_115) != 18446744073709551615UL)), p_11)), p_11)), l_120)) != g_126[3][0][0]);
    return p_9;
}



static uint8_t  func_15(uint32_t  p_16)
{ 
    --g_70;
    return g_43[0][3][0];
}



static uint32_t  func_17(uint32_t  p_18, uint32_t  p_19, uint16_t  p_20)
{ 
    uint16_t l_39 = 65535UL;
    int32_t l_40 = (-6L);
    uint16_t l_68[4][5][4] = {{{0x2A73L,0x46ECL,0x5C30L,8UL},{0x5DB4L,0x46ECL,0x5DB4L,0x0922L},{0x46ECL,4UL,0x85AEL,0x2568L},{0x2568L,8UL,0x2A73L,4UL},{1UL,0x2A73L,0x2A73L,1UL}},{{0x2568L,0x0922L,0x85AEL,0x5DB4L},{0x46ECL,65529UL,0x5DB4L,0xA7D8L},{0x5DB4L,0xA7D8L,0x5C30L,0xA7D8L},{0x2A73L,65529UL,8UL,0x5DB4L},{2UL,0x0922L,0xA7D8L,1UL}},{{8UL,0x2A73L,4UL,4UL},{8UL,8UL,0xA7D8L,0x2568L},{2UL,4UL,8UL,0x0922L},{0x2A73L,0x46ECL,0x5C30L,8UL},{0x5DB4L,0x46ECL,0x5DB4L,0x0922L}},{{0x46ECL,4UL,0x85AEL,0x2568L},{0x2568L,8UL,0x2A73L,4UL},{1UL,0x2A73L,0x2A73L,1UL},{0x2568L,0x0922L,0x85AEL,0x5DB4L},{0x46ECL,65529UL,0x5DB4L,0xA7D8L}}};
    int32_t l_69 = 0xFD9125BEL;
    int i, j, k;
    if ((safe_div_func_int16_t_s_s(2L, (((p_20 < ((4L || ((-10L) ^ p_20)) <= g_2)) < 0L) , l_39))))
    { 
        return p_19;
    }
    else
    { 
        int8_t l_41 = (-6L);
        int64_t l_42 = 0xDD6B9EC499E98C53LL;
        g_43[0][3][0]++;
        for (l_41 = 25; (l_41 <= 18); l_41 = safe_sub_func_uint16_t_u_u(l_41, 3))
        { 
            uint64_t l_48 = 18446744073709551615UL;
            l_48 &= p_19;
            if (l_42)
                continue;
        }
    }
    l_69 &= (((safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((g_53++), 11)) >= (0xF573L & (safe_rshift_func_int16_t_s_u(0xB195L, ((((~0x04BB84A8A623B0D7LL) > (((+(safe_sub_func_uint16_t_u_u((l_40 = ((((safe_lshift_func_uint8_t_u_u((((((safe_sub_func_int32_t_s_s((((safe_mod_func_uint16_t_u_u((p_20 , 65535UL), g_2)) < g_36) | 0x227FL), 0x55FDCF91L)) && l_68[3][3][3]) , 1L) < p_18) , l_68[0][4][0]), l_39)) | 255UL) > l_68[3][3][3]) < g_43[0][3][0])), 0x6366L))) <= g_32.f1) >= g_32.f0)) >= g_32.f1) >= l_39))))), p_20)) & p_19) <= g_36);
    return l_69;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_3[i][j][k], "g_3[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_32.f1, "g_32.f1", print_hash_value);
    transparent_crc(g_32.f2, "g_32.f2", print_hash_value);
    transparent_crc(g_32.f3, "g_32.f3", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_43[i][j][k], "g_43[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_126[i][j][k], "g_126[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_246.f0, "g_246.f0", print_hash_value);
    transparent_crc(g_246.f1, "g_246.f1", print_hash_value);
    transparent_crc(g_246.f2, "g_246.f2", print_hash_value);
    transparent_crc(g_246.f3, "g_246.f3", print_hash_value);
    transparent_crc(g_257.f0, "g_257.f0", print_hash_value);
    transparent_crc(g_257.f1, "g_257.f1", print_hash_value);
    transparent_crc(g_257.f2, "g_257.f2", print_hash_value);
    transparent_crc(g_257.f3, "g_257.f3", print_hash_value);
    transparent_crc(g_265.f0, "g_265.f0", print_hash_value);
    transparent_crc(g_265.f1, "g_265.f1", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
