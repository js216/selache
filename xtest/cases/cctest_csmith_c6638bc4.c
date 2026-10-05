// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c6638bc4.c --- cctest case csmith_c6638bc4 (csmith seed 3328412612)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x988059fb */
/* @exp_ticks 0x12f6 */
/* @sim_err 3.65 */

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

// Options:   -s 3328412612 -o /tmp/csmith_gen_pdurxnm6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
};

union U2 {
   const int16_t  f0;
};

union U3 {
   const uint16_t  f0;
};


static int32_t g_2 = 0x061F6656L;
static int32_t g_5 = 0xD214C405L;
static int8_t g_35 = 0L;
static uint64_t g_36 = 0xFC1C57511ECBFCF4LL;
static struct S0 g_37 = {0x14C38D67L};
static uint8_t g_39[1][1][2] = {{{0xFAL,0xFAL}}};
static uint32_t g_62 = 0x683D5260L;
static uint64_t g_68 = 1UL;
static uint32_t g_91[1] = {1UL};
static uint8_t g_92 = 0x47L;
static uint8_t g_108[5][1][1] = {{{9UL}},{{0x89L}},{{9UL}},{{0x89L}},{{9UL}}};
static union U3 g_197 = {65535UL};
static uint16_t g_212[2][3][4] = {{{0x92A4L,0x1A27L,0x1A27L,0x92A4L},{0x1A27L,0x92A4L,0x1A27L,0x1A27L},{0x92A4L,0x92A4L,0UL,0x92A4L}},{{0x92A4L,0x1A27L,0x1A27L,0x92A4L},{0x1A27L,0x92A4L,0x1A27L,0x1A27L},{0x92A4L,0x92A4L,0UL,0x92A4L}}};
static int64_t g_213 = 0x69DC8A146DD524B9LL;
static int8_t g_258 = 0x44L;
static int8_t g_259 = 0x76L;
static int32_t g_260 = (-6L);
static int32_t g_261 = 0xDBD5586FL;
static uint16_t g_263 = 0xA974L;
static int32_t g_266 = 7L;
static int8_t g_284[3] = {(-7L),(-7L),(-7L)};
static int32_t g_313 = (-1L);
static struct S0 g_333 = {-1L};
static uint64_t g_452 = 0x8FDA9C6A9508A8FALL;
static int64_t g_472[3] = {0x32DF07088B26008ELL,0x32DF07088B26008ELL,0x32DF07088B26008ELL};
static int32_t g_473[3][4][4] = {{{0xD0906C6DL,1L,0xD0906C6DL,5L},{0xD0906C6DL,5L,5L,0xD0906C6DL},{5L,0xD0906C6DL,1L,0xD0906C6DL},{0xD0906C6DL,3L,1L,1L}},{{5L,5L,0xD0906C6DL,1L},{0L,3L,0L,0xD0906C6DL},{0L,0xD0906C6DL,0xD0906C6DL,0L},{5L,0xD0906C6DL,1L,0xD0906C6DL}},{{0xD0906C6DL,3L,1L,1L},{5L,5L,0xD0906C6DL,1L},{0L,3L,0L,0xD0906C6DL},{0L,0xD0906C6DL,0xD0906C6DL,0L}}};
static uint32_t g_474[1][4] = {{4294967290UL,4294967290UL,4294967290UL,4294967290UL}};
static union U1 g_502 = {0xEFL};



static union U1  func_1(void);
static int8_t  func_13(uint16_t  p_14, struct S0  p_15, int16_t  p_16);
static int16_t  func_17(int64_t  p_18, int16_t  p_19, int32_t  p_20);
static int64_t  func_21(struct S0  p_22, uint8_t  p_23, int8_t  p_24, uint32_t  p_25, uint32_t  p_26);




static union U1  func_1(void)
{ 
    int8_t l_38[2][3][5] = {{{4L,0x25L,4L,4L,0x25L},{(-10L),0xFDL,0x38L,1L,0x38L},{0x25L,0x25L,0xD5L,0x25L,0x25L}},{{0x38L,1L,0x38L,0xFDL,(-10L)},{0x25L,4L,4L,0x25L,4L},{(-10L),1L,1L,1L,(-10L)}}};
    int32_t l_457 = 0xF0A42841L;
    int32_t l_471 = 0x5F5AF962L;
    struct S0 l_495 = {0x886E9191L};
    uint32_t l_496[4][1];
    uint64_t l_501 = 0x31ACDA0508C173DALL;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_496[i][j] = 0x2DF6AB66L;
    }
    for (g_2 = 0; (g_2 < (-7)); g_2 = safe_sub_func_uint8_t_u_u(g_2, 1))
    { 
        int32_t l_441 = 0x63233A5FL;
        int16_t l_491 = 1L;
        for (g_5 = 0; (g_5 < 26); g_5++)
        { 
            uint8_t l_8 = 1UL;
            int32_t l_34 = (-8L);
            int32_t l_470 = (-9L);
            l_8++;
            for (l_8 = 21; (l_8 < 46); l_8++)
            { 
                struct S0 l_27[1] = {{-1L}};
                int i;
                l_441 = ((((((func_13((func_17(func_21((((g_36 &= ((l_27[0] , ((l_27[0].f0 <= ((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s((l_8 > (g_35 = (l_34 = (safe_add_func_uint16_t_u_u(0x76E1L, g_5))))), g_2)), g_5)) == 0x0420L)) >= l_8)) , 0x687FD074DEFC72FALL)) < g_2) , g_37), g_2, l_38[0][2][2], l_27[0].f0, g_37.f0), g_2, g_2) < l_38[1][2][3]), g_333, g_260) , 65535UL) >= 0x949AL) != 5L) < l_8) <= g_2) >= l_38[0][0][0]);
                g_266 |= ((safe_mul_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((g_108[2][0][0] == (g_92 > (l_27[0].f0 , 0x2EL))), g_2)), g_5)), l_27[0].f0)), g_263)) , l_27[0].f0);
                g_452++;
            }
            l_470 |= (safe_mod_func_uint16_t_u_u(((++g_212[1][2][0]) != (((safe_mul_func_uint16_t_u_u((l_8 != (safe_add_func_uint8_t_u_u(0x30L, ((safe_add_func_int8_t_s_s((g_284[2] |= (((((l_441 != (safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_91[0], l_38[0][2][2])), 0UL))) > 0x25F12828909DBF53LL) | l_441) , l_34) , 0xAAL)), 0x41L)) < l_441)))), l_38[0][2][2])) , 1L) ^ g_92)), g_2));
        }
        --g_474[0][1];
        l_471 |= (safe_add_func_uint32_t_u_u((g_472[2] == ((((safe_div_func_int8_t_s_s((safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u(0x7A95DDFB3247F7E0LL, g_92)), ((safe_rshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u((((g_91[0] = ((safe_mul_func_int16_t_s_s(l_441, l_457)) <= 2L)) , g_261) | l_441), g_474[0][1])) < g_108[0][0][0]), 8)) > 0x62B9L))), 0xE9L)) || 0xAFL) || (-1L)) >= g_313)), l_491));
    }
    g_37.f0 |= ((!((safe_mul_func_uint16_t_u_u(((((l_495 , ((l_38[0][2][2] | g_472[1]) < (l_496[0][0]++))) | (safe_mod_func_uint16_t_u_u(l_38[0][0][4], l_501))) <= l_38[0][2][2]) | 0x05C6L), g_212[1][2][3])) & g_473[1][3][0])) ^ l_457);
    return g_502;
}



static int8_t  func_13(uint16_t  p_14, struct S0  p_15, int16_t  p_16)
{ 
    uint64_t l_334[4];
    int32_t l_342 = 1L;
    int16_t l_343 = 1L;
    uint64_t l_346 = 0x7B1C1DF3BDAC9935LL;
    int32_t l_379 = 0x6978B228L;
    int32_t l_380 = (-1L);
    union U2 l_391 = {0xF9B9L};
    int i;
    for (i = 0; i < 4; i++)
        l_334[i] = 18446744073709551612UL;
    if (l_334[2])
    { 
        int32_t l_341 = 0x8E1793FDL;
        int64_t l_381 = 0L;
        int32_t l_382 = 0L;
        if ((g_37.f0 = (p_14 >= (safe_add_func_uint32_t_u_u((l_342 &= (((safe_lshift_func_uint16_t_u_s(((g_213 |= (((((safe_div_func_int8_t_s_s(((p_15.f0 < g_313) , 5L), (-1L))) == (-1L)) | l_334[2]) >= g_333.f0) <= l_341)) , l_334[3]), 7)) != 4294967292UL) != g_62)), g_39[0][0][1])))))
        { 
            int32_t l_360 = 0x6B505ED4L;
            int32_t l_361 = 0xE075F66BL;
            l_343 = l_334[2];
            for (g_36 = 0; (g_36 != 18); ++g_36)
            { 
                int32_t l_359 = 0x6DDEFED5L;
                ++l_346;
                l_361 ^= (l_360 = (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((g_68 , (((((safe_mod_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_s((((0xDFEFBD31E4A70267LL | 0x92C08282A283FA32LL) <= p_15.f0) <= (-1L)), g_212[1][1][1])) <= 0L) > l_341), 0xCEL)) <= p_16), 0x0229L)) != l_359) ^ p_16) && 4L) && g_68)), 13)), 0xE5DAL)));
            }
        }
        else
        { 
            uint32_t l_378 = 0xD54BD57DL;
            p_15.f0 = (l_382 = (+(safe_sub_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((+((safe_mod_func_uint32_t_u_u(((4294967295UL ^ (l_380 = (safe_div_func_uint16_t_u_u(p_15.f0, (l_379 = (p_14 = ((l_341 = (safe_sub_func_int64_t_s_s(0x596526118C7AA07ELL, (((safe_sub_func_uint64_t_u_u((safe_add_func_int8_t_s_s((g_284[2] ^= (l_342 = (65533UL > l_341))), 0xA7L)), l_341)) ^ l_378) > l_378)))) ^ 0xD5A5L))))))) | l_378), 0xA3EE8A6AL)) , 251UL)), g_68)), l_381))));
            g_333.f0 = p_14;
        }
    }
    else
    { 
        union U2 l_398 = {0L};
        union U1 l_413[2][4] = {{{1L},{1L},{0L},{1L}},{{1L},{0L},{0L},{1L}}};
        int32_t l_435 = 4L;
        struct S0 l_440 = {-1L};
        int i, j;
        for (l_342 = 1; (l_342 >= 0); l_342 -= 1)
        { 
            int32_t l_399 = 0x48835CBDL;
            int i;
            g_37.f0 = ((((safe_div_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_int64_t_s_s((l_391 , ((safe_mul_func_uint16_t_u_u((l_334[l_342] && (safe_sub_func_int8_t_s_s((safe_div_func_uint16_t_u_u(((g_197 , (g_261 , l_398)) , g_260), 7L)), l_334[l_342]))), 65535UL)) >= g_212[1][2][2])), 0xAC443F89A180EDB1LL)) & 0x253FL) | 4294967294UL), l_334[l_342])), 5)) != p_15.f0), l_398.f0)) != g_108[2][0][0]) ^ p_14) , (-1L));
            for (p_16 = 0; (p_16 <= 1); p_16 += 1)
            { 
                uint16_t l_400 = 0x76FAL;
                struct S0 l_403 = {-8L};
                ++l_400;
                l_403 = l_403;
                p_15.f0 ^= (0xEEB3L ^ (0L > (safe_sub_func_uint64_t_u_u((p_14 > ((safe_rshift_func_uint8_t_u_s((g_92 = (~((((7L || 0xD81151B42EB3B12CLL) & l_398.f0) | 0x41L) != 0x52DC2B95090B8850LL))), 1)) <= 0x85L)), p_16))));
            }
        }
        for (g_36 = (-1); (g_36 < 43); g_36 = safe_add_func_uint32_t_u_u(g_36, 3))
        { 
            union U1 l_414[2][2][1] = {{{{-10L}},{{-10L}}},{{{-10L}},{{-10L}}}};
            struct S0 l_415 = {0xBCEAF36DL};
            uint32_t l_422 = 0UL;
            int i, j, k;
            if ((safe_mod_func_int32_t_s_s(p_14, (((l_413[0][0] = (l_414[1][0][0] = l_413[0][0])) , p_14) || g_91[0]))))
            { 
                g_37.f0 ^= g_91[0];
                p_15 = l_415;
            }
            else
            { 
                const int64_t l_436 = 1L;
                int32_t l_437 = 0xFE966B25L;
                int32_t l_438 = 0x969292E4L;
                int32_t l_439 = 0x57428317L;
                l_439 = ((l_438 ^= (safe_rshift_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((g_108[2][0][0] = ((g_212[0][1][3] ^= (g_263 ^= (p_14 = ((l_415.f0 = ((((p_16 & (l_422 >= (safe_add_func_uint8_t_u_u(g_266, (safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((l_437 = (((safe_sub_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_add_func_int16_t_s_s(l_435, g_39[0][0][0])), p_14)), l_436)) , 0x73L) >= g_37.f0)), 4)), g_261)))))) , g_284[0]) , g_91[0]) > 0x12D9BF3DL)) | l_413[0][0].f0)))) < 0xA8B7L)), p_15.f0)), p_15.f0))) , g_5);
            }
            l_440 = l_415;
        }
    }
    return l_346;
}



static int16_t  func_17(int64_t  p_18, int16_t  p_19, int32_t  p_20)
{ 
    uint32_t l_84[3][3] = {{1UL,1UL,8UL},{1UL,1UL,8UL},{1UL,1UL,8UL}};
    int32_t l_87 = 0x325EC3E4L;
    union U3 l_90[2] = {{0xCB9DL},{0xCB9DL}};
    struct S0 l_134 = {-1L};
    uint64_t l_138 = 0x58353C78930F4DF5LL;
    int32_t l_214[3];
    int8_t l_236 = 5L;
    int16_t l_237 = (-1L);
    int32_t l_238 = 0x863BCAABL;
    int64_t l_254 = 3L;
    union U2 l_306 = {0xD751L};
    int16_t l_316[2];
    int i, j;
    for (i = 0; i < 3; i++)
        l_214[i] = 9L;
    for (i = 0; i < 2; i++)
        l_316[i] = 0x7EC5L;
    if ((((safe_lshift_func_uint16_t_u_s(l_84[0][0], 13)) < (g_39[0][0][1] = (safe_sub_func_int64_t_s_s((l_87 = 1L), (g_92 = (g_91[0] = (((safe_div_func_int64_t_s_s((((g_36 = (l_90[1] , 0xA4C7FA1D57542781LL)) | g_37.f0) , p_20), g_5)) && 0xD07DL) == l_84[2][2]))))))) , l_84[2][2]))
    { 
        uint32_t l_105 = 4294967295UL;
        int32_t l_139 = 0x7D662417L;
        int32_t l_145 = 0x73F2F437L;
        if ((safe_lshift_func_uint8_t_u_u(p_18, 0)))
        { 
            int64_t l_106 = 0xF730A6A1DE06325DLL;
            int32_t l_107[2];
            int i;
            for (i = 0; i < 2; i++)
                l_107[i] = 1L;
            for (p_19 = 0; (p_19 == 23); p_19 = safe_add_func_uint32_t_u_u(p_19, 1))
            { 
                g_37.f0 = p_19;
                g_108[2][0][0] = (g_37.f0 = (l_107[1] = ((((p_20 = (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((l_106 = (((safe_div_func_uint8_t_u_u(l_87, (safe_rshift_func_uint8_t_u_s(p_19, l_105)))) ^ 0x818AL) && g_5)), g_35)), 1))) > 4294967288UL) && 0x00L) == p_19)));
            }
        }
        else
        { 
            uint8_t l_126 = 255UL;
            for (g_37.f0 = (-8); (g_37.f0 >= 10); g_37.f0 = safe_add_func_uint64_t_u_u(g_37.f0, 1))
            { 
                p_20 = p_18;
            }
            if (((g_108[0][0][0] = (l_126 &= ((safe_sub_func_uint8_t_u_u(g_39[0][0][0], (safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_unary_minus_func_uint64_t_u(((p_18 && (safe_lshift_func_int16_t_s_s(((safe_sub_func_int16_t_s_s(((g_92 < ((((safe_lshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u((g_68 >= g_36), 0xBF0A6BB7L)), 9)) >= 0x565F0DE8L) | 7L) == l_105)) , 8L), 0x4003L)) > g_35), 3))) | l_105))) > p_20), g_108[4][0][0])), l_105)))) || g_62))) < p_18))
            { 
                p_20 = g_68;
            }
            else
            { 
                return g_37.f0;
            }
            for (g_37.f0 = 0; g_37.f0 < 1; g_37.f0 += 1)
            {
                g_91[g_37.f0] = 4294967294UL;
            }
        }
        for (p_20 = 0; (p_20 <= 0); p_20 = safe_add_func_int16_t_s_s(p_20, 9))
        { 
            int32_t l_141 = 0xFAAE3D9DL;
            int64_t l_144 = 0x0C6050D3AC3EA961LL;
            for (g_62 = 0; (g_62 != 60); g_62++)
            { 
                uint32_t l_140 = 1UL;
                uint64_t l_142 = 0xBEC3B116CE8D70DELL;
                int32_t l_143 = 0xA76A61A6L;
                l_145 &= ((safe_div_func_uint16_t_u_u(((l_144 = ((!(l_143 = (l_134 , (safe_lshift_func_uint8_t_u_u((((0L < ((((((((safe_unary_minus_func_int32_t_s(((((((((((0xE268291DA39B3803LL & (l_139 = (l_138 > p_20))) & l_134.f0) <= l_84[2][2]) && g_62) < l_140) >= l_140) == 0xA8CDL) <= l_141) == 1UL) != l_90[1].f0))) == l_140) < p_18) , p_19) > 0x8EE3FE4262ADE66CLL) <= l_142) >= (-9L)) || g_37.f0)) >= 250UL) | l_140), p_20))))) && g_68)) , p_20), g_108[1][0][0])) & 0x6EL);
            }
            g_37.f0 |= (l_134.f0 ^= 1L);
        }
    }
    else
    { 
        const int32_t l_160[1] = {0x40A051B8L};
        int32_t l_239 = 0x90D558BCL;
        int i;
        for (l_87 = 0; (l_87 <= 0); l_87 += 1)
        { 
            int16_t l_161 = 0L;
            struct S0 l_162[2][3][2] = {{{{0x63E18B63L},{-10L}},{{0xE86B1698L},{0x63E18B63L}},{{-8L},{-8L}}},{{{-8L},{0x63E18B63L}},{{0xE86B1698L},{-10L}},{{0x63E18B63L},{-10L}}}};
            int32_t l_215 = 0x965D118CL;
            int i, j, k;
            for (l_138 = 0; (l_138 <= 0); l_138 += 1)
            { 
                p_20 ^= (9UL | ((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((((safe_mul_func_int16_t_s_s((p_19 &= (g_2 == (l_161 = (safe_rshift_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(g_91[0], 5)) <= ((safe_sub_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u(g_2, p_18)) == l_134.f0), l_160[0])) & l_134.f0)), 3))))), p_18)) <= g_39[0][0][0]) & p_18), 0xFE22L)), 0x8AL)) && g_92));
                l_162[0][1][1] = l_162[0][1][1];
                if (p_19)
                    break;
            }
            p_20 = (((safe_mod_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((((g_91[0] || (~((g_39[0][0][1] = (((safe_sub_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((+((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(l_134.f0, (p_19 ^= (safe_mul_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u(((safe_sub_func_int32_t_s_s(l_160[0], ((((((l_162[0][1][1].f0 = (p_18 ^ 0xAB2E08F3L)) == g_2) && p_20) , g_68) , g_68) ^ l_87))) == 5UL), p_18)) != l_160[0]), g_5))))), p_20)), 0xD848D3DA17F8C634LL)), 3)) == l_160[0])), g_92)), (-1L))) , g_91[0]) && (-6L))) | g_37.f0))) || 65527UL) && g_2), g_108[2][0][0])), g_2)) == 0x32C09F95L) <= 0xDFL);
            p_20 = (l_162[0][1][1].f0 = (safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s((((g_212[1][2][3] |= (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((l_134.f0 = (g_197 , (safe_mul_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((0x036E825438B63535LL < (p_18 , (safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u(l_161, 5)) <= p_18), p_20)), g_91[0])))), g_62)), p_19)), 0x60035E63L)) & 1L), g_108[2][0][0])))), 7)), l_161))) | p_20) , (-8L)), p_19)), 8)), g_2)));
            for (g_62 = 0; (g_62 <= 0); g_62 += 1)
            { 
                int8_t l_224 = (-1L);
                l_134 = g_37;
                l_239 ^= ((++g_212[0][1][2]) < (safe_mul_func_uint16_t_u_u((((safe_div_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(0x300BL, ((l_224 , ((l_237 = (safe_sub_func_int16_t_s_s(g_108[2][0][0], (safe_mod_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((!(safe_lshift_func_int16_t_s_s((((safe_mod_func_uint32_t_u_u((p_20 > l_236), g_62)) < g_62) == (-8L)), 15))), g_2)), 65535UL))))) , 0xE38AL)) <= 7UL))), g_213)) >= g_108[2][0][0]) , l_84[1][2]), l_238)));
                p_20 ^= (l_224 < (l_239 &= 0L));
            }
        }
        g_37.f0 = ((((l_239 = ((safe_mod_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((l_236 != 0x56L), (safe_rshift_func_int16_t_s_u((l_87 = ((p_19 &= ((l_160[0] && ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((l_214[2] = ((g_197 , l_254) | g_108[2][0][0])), 3)), p_20)), 0x04L)), p_20)) >= g_197.f0)) <= l_84[0][0])) != p_18)), g_37.f0)))) == l_160[0]), p_18)) <= 0xAC8F83BEL)) == p_18) ^ 4294967292UL) > 0L);
    }
    for (l_87 = 0; (l_87 != (-16)); l_87--)
    { 
        int64_t l_262 = 1L;
        int32_t l_271 = 0L;
        union U2 l_272[2][3][1] = {{{{0x3CB2L}},{{0x59FDL}},{{0x3CB2L}}},{{{0x59FDL}},{{0x3CB2L}},{{0x59FDL}}}};
        uint32_t l_327 = 4UL;
        int i, j, k;
        for (g_37.f0 = 0; (g_37.f0 >= 0); g_37.f0 -= 1)
        { 
            int32_t l_257 = 8L;
            --g_263;
            for (g_68 = 0; (g_68 <= 0); g_68 += 1)
            { 
                int i;
                l_214[(g_37.f0 + 1)] = l_214[(g_37.f0 + 1)];
                if (g_91[g_68])
                    break;
                g_266 = 0x8B296F20L;
            }
            for (l_257 = 2; (l_257 >= 0); l_257 -= 1)
            { 
                int i;
                if (l_214[l_257])
                    break;
            }
        }
        g_37.f0 = g_260;
        if ((p_20 = (l_237 > (safe_mul_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(((l_262 <= ((l_134.f0 = g_36) ^ ((g_197 , l_271) , 0x730275B1L))) >= g_91[0]), 255UL)), 1L)))))
        { 
            int16_t l_290 = 0L;
            int32_t l_296 = 1L;
            struct S0 l_318[4] = {{0L},{0L},{0L},{0L}};
            int i;
            if ((l_272[1][1][0] , (safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(g_212[1][2][3], 4)), p_20))))
            { 
                int64_t l_283 = 0x495489C1C6687685LL;
                int32_t l_289[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_289[i] = 0xCF4BAEF7L;
                l_134.f0 = ((safe_mul_func_int16_t_s_s(((((0x32L == (safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_s(((g_284[2] = l_283) & p_20), (((safe_div_func_uint64_t_u_u((l_289[1] = (safe_rshift_func_uint8_t_u_s(g_36, 7))), p_18)) & l_290) ^ 0x6DL))), p_19))) || l_283) < l_290) >= 2L), 65535UL)) > l_290);
                l_271 ^= (p_18 , (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(0L, 0)), g_263)));
            }
            else
            { 
                uint32_t l_299 = 9UL;
                int32_t l_300 = 0xF744D257L;
                int64_t l_301[5][5] = {{(-3L),0x3D3366FA59681A19LL,0x3D3366FA59681A19LL,(-3L),0xB3DD9F28A0E0DAC7LL},{0L,(-5L),(-5L),0L,0L},{(-3L),0x3D3366FA59681A19LL,0x3D3366FA59681A19LL,(-3L),0xB3DD9F28A0E0DAC7LL},{0L,(-5L),(-5L),0L,0L},{(-3L),0x3D3366FA59681A19LL,0x3D3366FA59681A19LL,(-3L),0xB3DD9F28A0E0DAC7LL}};
                uint64_t l_308[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_308[i] = 0x93004D836B3EBBC5LL;
                g_37.f0 = ((((l_271 |= (l_301[1][2] = ((((g_36 = ((((!((g_91[0] ^ (((g_259 ^= (g_261 , ((l_296 &= g_260) & ((safe_sub_func_int16_t_s_s(((((l_299 = g_284[1]) > p_20) || l_272[1][1][0].f0) != g_266), l_290)) & l_300)))) < 0x74L) > l_300)) & 6UL)) < g_212[0][2][2]) >= 0xD988B33238AD5E78LL) | p_19)) | 0x9C43DC7393B26D63LL) <= 1UL) == p_20))) == l_237) && g_68) , p_19);
                l_296 ^= ((p_19 & ((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((l_306 , ((p_18 = (((~(p_20 > 0UL)) || l_301[1][2]) > l_262)) >= 0xAD4EF91F7841CAC8LL)), l_308[0])), l_299)) ^ g_62)) == 0xFC02L);
            }
            if (g_259)
            { 
                int8_t l_309 = 0x69L;
                int32_t l_314 = 1L;
                int32_t l_315 = (-1L);
                g_37.f0 = (((((l_309 |= p_19) , (((((((safe_add_func_uint32_t_u_u(((1UL | (l_315 = (l_296 < (l_314 = (l_214[2] = (!(((g_313 = g_2) & p_18) || p_20))))))) && l_237), p_19)) <= l_296) > g_266) == l_90[1].f0) && g_261) || l_316[0]) ^ 1L)) != l_262) >= 255UL) , p_20);
            }
            else
            { 
                struct S0 l_317 = {0xA2A62F15L};
                l_318[3] = l_317;
            }
        }
        else
        { 
            int8_t l_330 = 0L;
            for (p_18 = 0; (p_18 <= 2); p_18 += 1)
            { 
                int32_t l_329 = 0L;
                int i;
                p_20 |= (safe_mod_func_uint16_t_u_u((l_134.f0 = ((safe_mul_func_int8_t_s_s(((g_284[p_18] == (safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(((l_329 = ((l_327 &= 0L) && ((g_37.f0 = (0x8780L == ((+(l_271 = 65535UL)) > 0x7FDAL))) , g_5))) == p_18), 4)), 6))) ^ l_330), g_5)) <= 0UL)), p_19));
                g_37.f0 = ((p_18 ^ (((((g_197.f0 > (0x141DA182B40DBB42LL > (l_271 |= (safe_mul_func_uint16_t_u_u(0xE6A2L, g_197.f0))))) , 5L) , 1L) >= g_35) , 0x8955634FL)) == 1L);
            }
        }
    }
    return l_90[1].f0;
}



static int64_t  func_21(struct S0  p_22, uint8_t  p_23, int8_t  p_24, uint32_t  p_25, uint32_t  p_26)
{ 
    int16_t l_49 = 0x3144L;
    struct S0 l_51 = {0x440DB5B4L};
    union U3 l_52 = {0x041FL};
    int32_t l_63 = 0x820FDEBFL;
    int32_t l_64 = 1L;
    int8_t l_81[3];
    int i;
    for (i = 0; i < 3; i++)
        l_81[i] = 1L;
    for (p_25 = 0; (p_25 <= 0); p_25 += 1)
    { 
        uint32_t l_65 = 0xC9C4BD7DL;
        for (p_22.f0 = 0; (p_22.f0 >= 0); p_22.f0 -= 1)
        { 
            int32_t l_43[2][2] = {{1L,1L},{1L,1L}};
            int32_t l_50 = 0x0786CB52L;
            int i, j;
            for (p_24 = 0; (p_24 >= 0); p_24 -= 1)
            { 
                int i, j, k;
                return g_39[p_25][p_24][(p_24 + 1)];
            }
            for (g_37.f0 = 0; (g_37.f0 <= 0); g_37.f0 += 1)
            { 
                uint32_t l_40 = 9UL;
                int i, j, k;
                l_40++;
                return g_39[g_37.f0][p_22.f0][(p_22.f0 + 1)];
            }
            for (g_35 = 0; (g_35 >= 0); g_35 -= 1)
            { 
                int32_t l_48 = 6L;
                l_50 = ((((((((g_37.f0 <= ((l_43[0][1] = 0x7E7E5FF1FC5BFF90LL) && ((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(1L, l_43[0][1])), 0x01006516035E948ELL)) ^ 0xD2D97B6EB5C50EC3LL))) <= p_26) || 0x562E43232AF72DA6LL) ^ l_48) || l_49) , p_25) < 4294967290UL) > 0L);
            }
        }
        p_22.f0 = ((((l_51 , l_51) , l_52) , 247UL) <= p_25);
        l_51.f0 = g_36;
        for (g_35 = 0; (g_35 >= 0); g_35 -= 1)
        { 
            int32_t l_61 = 1L;
            g_62 ^= ((((1UL | (safe_add_func_int32_t_s_s((safe_sub_func_int32_t_s_s(g_5, (safe_mod_func_int8_t_s_s((l_61 | (((g_2 == g_37.f0) && 0x3F77L) >= g_2)), 0xDDL)))), 0x930CB047L))) || p_26) , 252UL) || 0xE6L);
            p_22.f0 ^= g_62;
            for (l_51.f0 = 0; (l_51.f0 <= 0); l_51.f0 += 1)
            { 
                --l_65;
                --g_68;
            }
        }
    }
    l_64 = (safe_rshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((l_63 = (safe_mul_func_int8_t_s_s((((safe_mul_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(0x07L, l_64)), (p_24 = ((0xD6FFC8DFB1A91649LL >= g_2) || l_81[2])))) || p_25) && g_35), p_23))), l_64)), 6));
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
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_39[i][j][k], "g_39[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_91[i], "g_91[i]", print_hash_value);

    }
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_108[i][j][k], "g_108[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_197.f0, "g_197.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_212[i][j][k], "g_212[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_284[i], "g_284[i]", print_hash_value);

    }
    transparent_crc(g_313, "g_313", print_hash_value);
    transparent_crc(g_333.f0, "g_333.f0", print_hash_value);
    transparent_crc(g_452, "g_452", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_472[i], "g_472[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_473[i][j][k], "g_473[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_474[i][j], "g_474[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_502.f0, "g_502.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
