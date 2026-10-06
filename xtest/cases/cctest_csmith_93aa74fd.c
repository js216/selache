// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_93aa74fd.c --- cctest case csmith_93aa74fd (csmith seed 2477421821)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe9d2765a */
/* @exp_ticks 0xf72 */
/* @sim_err 9.02 */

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

// Options:   -s 2477421821 -o /tmp/csmith_gen_dwsha2on/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   int64_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

struct S1 {
   const int32_t  f0;
   const uint32_t  f1;
   const struct S0  f2;
   uint16_t  f3;
};

union U2 {
   int64_t  f0;
   int32_t  f1;
   uint8_t  f2;
   uint64_t  f3;
};

union U3 {
   struct S1  f0;
   const uint32_t  f1;
   int16_t  f2;
   uint64_t  f3;
};

union U4 {
   int16_t  f0;
};

union U5 {
   int64_t  f0;
};

union U6 {
   uint64_t  f0;
   const int32_t  f1;
};

union U7 {
   uint32_t  f0;
   int64_t  f1;
};


static struct S0 g_2 = {-5L,0UL,0L,-1L};
static int32_t g_6 = 0x34CB4417L;
static int64_t g_33 = 1L;
static uint8_t g_42 = 1UL;
static struct S0 g_46[3][3] = {{{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL},{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL},{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL}},{{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL},{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL},{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL}},{{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL},{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL},{0xD0C81CF0L,0xDBBF849EL,0x59C4D355714A8A5ALL,0xD53575542ED5AEC2LL}}};
static uint8_t g_48 = 0x4BL;
static union U2 g_51 = {2L};
static uint8_t g_60 = 0x8DL;
static int32_t g_65 = (-1L);
static int8_t g_66 = 1L;
static int32_t g_89 = 0x15E6AD31L;
static uint16_t g_91 = 1UL;
static union U5 g_94 = {0L};
static int32_t g_100 = 0xB973E414L;
static uint8_t g_101 = 0xC4L;
static union U6 g_140 = {0xAA038080D849AB60LL};
static uint16_t g_204 = 0x6812L;
static int32_t g_209 = 0x24FB9513L;
static union U4 g_231 = {1L};
static int32_t g_332[3][1][5] = {{{1L,1L,1L,1L,1L}},{{1L,1L,1L,1L,1L}},{{1L,1L,(-8L),1L,1L}}};
static int8_t g_350 = 1L;
static uint8_t g_358 = 0x74L;



static int32_t  func_1(void);
static uint16_t  func_11(union U4  p_12, union U6  p_13);
static int32_t  func_17(int8_t  p_18, const union U5  p_19, int64_t  p_20, union U5  p_21);
static int8_t  func_22(uint16_t  p_23, struct S0  p_24, uint64_t  p_25, int16_t  p_26, int32_t  p_27);




static int32_t  func_1(void)
{ 
    struct S0 l_3[5] = {{0xAEB59008L,0xF5A8B060L,0L,0x8D927F7B6FE6D39CLL},{0xAEB59008L,0xF5A8B060L,0L,0x8D927F7B6FE6D39CLL},{0xAEB59008L,0xF5A8B060L,0L,0x8D927F7B6FE6D39CLL},{0xAEB59008L,0xF5A8B060L,0L,0x8D927F7B6FE6D39CLL},{0xAEB59008L,0xF5A8B060L,0L,0x8D927F7B6FE6D39CLL}};
    int32_t l_7 = 0x40424B96L;
    union U4 l_14 = {-9L};
    int i;
    l_3[1] = g_2;
    for (g_2.f0 = 27; (g_2.f0 == (-4)); --g_2.f0)
    { 
        int32_t l_10 = 0xBA5E0B2FL;
        union U6 l_15 = {0x17CD9532955F1BB1LL};
        l_7 &= (g_6 = l_3[1].f0);
        if ((safe_div_func_int16_t_s_s(((l_10 = 0x4B14L) > l_3[1].f1), func_11(l_14, l_15))))
        { 
            uint8_t l_357 = 1UL;
            g_65 |= l_15.f1;
            for (g_66 = 0; (g_66 >= (-25)); g_66 = safe_sub_func_int8_t_s_s(g_66, 4))
            { 
                return l_357;
            }
        }
        else
        { 
            if (l_3[1].f3)
                break;
        }
        if (l_15.f1)
            break;
    }
    g_358++;
    return l_3[1].f1;
}



static uint16_t  func_11(union U4  p_12, union U6  p_13)
{ 
    const int32_t l_16 = 0x18158FB5L;
    struct S0 l_30 = {-1L,0x198FE831L,-1L,-5L};
    const union U5 l_93 = {5L};
    int32_t l_178 = 0x0C89A788L;
    int16_t l_188 = 0x017EL;
    int64_t l_189 = 0L;
    int32_t l_205 = 4L;
    uint16_t l_222 = 9UL;
    int32_t l_257[2];
    int32_t l_258 = 7L;
    int64_t l_263 = 0L;
    union U2 l_317 = {0x0F88B6B8BDBB9429LL};
    union U3 l_329[5][2][1] = {{{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}},{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}}},{{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}},{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}}},{{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}},{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}}},{{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}},{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}}},{{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}},{{{-7L,0x37FF6474L,{5L,0UL,0x30BF4E5084947FFBLL,0L},1UL}}}}};
    union U2 l_347 = {1L};
    int8_t l_351[2][3];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_257[i] = 5L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_351[i][j] = 0L;
    }
    if ((((((l_16 | (0x2BL && (func_17(func_22((safe_lshift_func_uint8_t_u_u(((p_13.f0 |= p_12.f0) > 0x7C264F89C894628ALL), g_2.f0)), l_30, l_30.f2, p_12.f0, g_6), l_93, p_12.f0, g_94) <= p_12.f0))) , p_13.f1) <= p_12.f0) & p_12.f0) != 65530UL))
    { 
        uint64_t l_127 = 0xA5A11BA0C28541D7LL;
        ++l_127;
    }
    else
    { 
        const uint32_t l_150[1] = {1UL};
        int i;
        for (p_12.f0 = 0; (p_12.f0 <= 22); ++p_12.f0)
        { 
            int8_t l_138[4];
            int32_t l_139 = 9L;
            int i;
            for (i = 0; i < 4; i++)
                l_138[i] = 1L;
            if ((+(safe_rshift_func_int16_t_s_s(g_65, (((safe_rshift_func_int8_t_s_s(l_30.f0, ((((l_138[0] = ((~p_12.f0) == 0xA5162D90L)) == g_91) ^ 6UL) , l_139))) >= 0xE90868B9EE848C45LL) && 0x4899312AL)))))
            { 
                struct S0 l_141 = {0x3E5EC2F7L,0UL,2L,-1L};
                l_139 &= (g_140 , (l_141 , ((l_30.f2 != (-1L)) & 0xA8D9L)));
                l_30.f0 = ((safe_rshift_func_int16_t_s_u((-2L), 2)) == (((safe_rshift_func_int16_t_s_u((safe_div_func_int16_t_s_s(g_6, ((safe_mul_func_uint8_t_u_u((g_51.f2 <= 0x9BL), (-6L))) | p_13.f1))), 8)) < l_150[0]) >= g_66));
            }
            else
            { 
                g_46[0][0] = g_2;
                if (g_51.f3)
                    goto lbl_190;
            }
            for (g_2.f1 = 0; (g_2.f1 <= 3); g_2.f1 += 1)
            { 
                uint32_t l_151[4][5][4] = {{{2UL,1UL,0xE1A5778DL,4294967295UL},{0xAE2F923AL,2UL,0xE1A5778DL,0xAE2F923AL},{1UL,4294967295UL,1UL,0xAE2F923AL},{0xE1A5778DL,0xB57B996FL,0x56CCD2ECL,1UL},{4UL,2UL,0xB57B996FL,0xB57B996FL}},{{4294967286UL,4294967286UL,0xB57B996FL,1UL},{4UL,6UL,0x56CCD2ECL,2UL},{0xE1A5778DL,0x56CCD2ECL,1UL,0x56CCD2ECL},{1UL,0x56CCD2ECL,0xE1A5778DL,2UL},{0x56CCD2ECL,6UL,4UL,1UL}},{{0xB57B996FL,4294967286UL,4294967286UL,0xB57B996FL},{0xB57B996FL,2UL,4UL,1UL},{0x56CCD2ECL,0xB57B996FL,0xE1A5778DL,0xAE2F923AL},{1UL,4294967295UL,1UL,0xAE2F923AL},{0xE1A5778DL,0xB57B996FL,0x56CCD2ECL,1UL}},{{4UL,2UL,0xB57B996FL,0xB57B996FL},{4294967286UL,4294967286UL,0xB57B996FL,1UL},{4UL,6UL,0x56CCD2ECL,2UL},{0xE1A5778DL,0x56CCD2ECL,1UL,0x56CCD2ECL},{1UL,0x56CCD2ECL,0xE1A5778DL,2UL}}};
                int i, j, k;
                --l_151[3][3][0];
                g_65 |= (+(safe_rshift_func_int16_t_s_u((l_138[g_2.f1] != (+(safe_add_func_uint64_t_u_u(p_12.f0, (safe_rshift_func_uint8_t_u_u(0x24L, (safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((0x5CL >= g_60), g_46[0][0].f3)), g_2.f1)))))))), l_150[0])));
                return p_12.f0;
            }
        }
        g_46[0][0].f0 = ((p_12.f0 , (l_30.f0 = ((safe_rshift_func_uint16_t_u_u(p_13.f1, p_12.f0)) != (safe_mul_func_uint8_t_u_u(((p_13.f1 | g_140.f0) | 18446744073709551615UL), l_150[0]))))) && 0x996A269FL);
        l_30 = g_2;
    }
lbl_190:
    g_65 ^= ((safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((((g_100 == 0x8EC4C324AB99CF72LL) <= ((l_188 = (l_178 != ((safe_sub_func_uint64_t_u_u((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u((((+l_16) != g_94.f0) & g_94.f0), p_13.f1)), g_2.f2)), p_13.f0)), 0x8293169C20454707LL)) != p_12.f0))) & l_30.f2)) || p_13.f1), g_51.f0)), 5L)), l_189)) && l_188);
    if ((g_46[0][0].f0 = (safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(((0x9AL & ((safe_unary_minus_func_int8_t_s((l_30 , (-1L)))) | ((safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((g_204 = (p_12.f0 = (safe_sub_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(0x5F419C15L, g_51.f1)), g_51.f2)))), 15)), 0xE5L)) >= l_205))) | l_205), p_13.f1)), p_13.f1))))
    { 
        union U7 l_208[3] = {{0x8C644E42L},{0x8C644E42L},{0x8C644E42L}};
        uint64_t l_221 = 1UL;
        struct S1 l_239 = {0L,0x3AC2EB08L,{0L,4294967286UL,-1L,-1L},0x1033L};
        int32_t l_245 = (-1L);
        int32_t l_254 = (-1L);
        int16_t l_256[1];
        int i;
        for (i = 0; i < 1; i++)
            l_256[i] = 8L;
        if ((safe_add_func_uint8_t_u_u(g_100, (((((((g_60 = (l_208[0] , l_208[0].f0)) <= (g_209 &= (g_66 |= (l_205 |= g_2.f1)))) | 0xB7B41478FA292BBDLL) > 0L) <= 0x8B59L) != g_101) != 0x58E059B8L))))
        { 
            uint8_t l_212 = 249UL;
            int32_t l_223 = 8L;
            int32_t l_224[3][5][2] = {{{0xC55FCEFCL,8L},{(-1L),8L},{0xC55FCEFCL,1L},{1L,0xC55FCEFCL},{8L,(-1L)}},{{8L,0xC55FCEFCL},{1L,1L},{0xC55FCEFCL,8L},{(-1L),8L},{0xC55FCEFCL,1L}},{{1L,0xC55FCEFCL},{8L,(-1L)},{8L,0xC55FCEFCL},{1L,1L},{0xC55FCEFCL,8L}}};
            int i, j, k;
            g_46[0][0].f0 |= (safe_lshift_func_int8_t_s_u(0x73L, (((l_212--) & (safe_sub_func_uint32_t_u_u((((((g_209 >= (g_204 = 65534UL)) >= ((safe_mod_func_int16_t_s_s(((g_66 ^= (l_221 = l_208[0].f0)) | p_13.f0), l_222)) <= l_205)) ^ l_223) & (-1L)) , 0xC4A8B706L), p_12.f0))) || l_208[0].f0)));
            if (p_12.f0)
            { 
                uint16_t l_225[3][4] = {{65532UL,65534UL,65532UL,65532UL},{65534UL,65534UL,0xEB20L,65534UL},{65534UL,65532UL,65532UL,65534UL}};
                int i, j;
                g_65 ^= (l_225[0][3] |= l_224[0][2][1]);
                g_46[0][0] = l_30;
            }
            else
            { 
                struct S0 l_226[2][4][1] = {{{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}},{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}},{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}},{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}}},{{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}},{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}},{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}},{{0xC2A3F75AL,0x66C474ECL,0x952951BB2A3436E7LL,0x5697939658010A5CLL}}}};
                int i, j, k;
                g_46[0][0] = l_226[0][2][0];
            }
            if (l_223)
            { 
                int64_t l_240 = 1L;
                struct S1 l_244 = {0xF45283C7L,0UL,{0x30134A21L,0x36CA5E96L,0xB4E549275E4F8D45LL,-4L},0x85E0L};
                g_46[0][0].f0 = 0L;
                g_65 = (((safe_add_func_uint32_t_u_u((((safe_div_func_int8_t_s_s(((g_231 , (safe_sub_func_int8_t_s_s((safe_div_func_int8_t_s_s((+((safe_add_func_int64_t_s_s(p_13.f0, (((((p_12.f0 , l_239) , (-1L)) , g_140.f1) == p_13.f1) | g_89))) ^ 2UL)), 0x29L)), l_240))) < l_239.f0), g_46[0][0].f3)) , 4294967295UL) | p_13.f1), p_13.f1)) == g_51.f1) , l_224[2][2][0]);
                l_223 &= (g_2.f2 , ((g_2.f0 || (-1L)) >= (!((((((((safe_add_func_uint8_t_u_u(((l_244 , l_178) == p_12.f0), l_224[0][2][1])) && 0x74CCDA9BL) >= l_239.f2.f1) | 246UL) >= 0x8EL) >= g_140.f1) ^ p_13.f1) || 0UL))));
            }
            else
            { 
                uint8_t l_246 = 0x37L;
                l_246 &= (l_245 = (g_46[0][0].f0 = g_46[0][0].f3));
            }
        }
        else
        { 
            uint32_t l_249 = 0x09870D56L;
            int32_t l_255 = 3L;
            for (l_30.f3 = 0; (l_30.f3 <= 2); l_30.f3 += 1)
            { 
                l_178 |= (safe_add_func_uint32_t_u_u(g_51.f2, 9UL));
                ++l_249;
            }
            l_30.f0 |= (l_245 = ((((l_178 = 0xACL) == (~((safe_unary_minus_func_int32_t_s(((g_140 , p_13.f1) != ((((((l_255 ^= (--g_2.f1)) < p_13.f0) | p_13.f0) < l_188) > 2L) <= (-6L))))) && 1L))) & 0x819924FF15DA5D19LL) == 0x46L));
            l_257[0] |= 9L;
        }
    }
    else
    { 
        int64_t l_264[3];
        struct S0 l_274 = {6L,4UL,2L,0xEEC6CABB0AE27274LL};
        int32_t l_322 = 0L;
        int i;
        for (i = 0; i < 3; i++)
            l_264[i] = 2L;
        if ((l_257[1] = (((g_231.f0 = (((safe_div_func_int8_t_s_s(g_2.f1, (((-5L) && l_263) ^ (((l_264[0] | (-1L)) && 0x081FL) || (-1L))))) < 2UL) > l_93.f0)) <= l_264[0]) ^ l_264[0])))
        { 
            int64_t l_271 = 0xC35247419DDA72D4LL;
            for (g_2.f3 = 0; (g_2.f3 > (-14)); g_2.f3--)
            { 
                int16_t l_273 = (-6L);
                l_273 ^= (g_46[0][0].f0 = (l_264[2] || (safe_add_func_int32_t_s_s((-1L), (((safe_lshift_func_int8_t_s_s(l_271, 4)) < (safe_unary_minus_func_uint64_t_u(p_12.f0))) == 0xC885CAF2L)))));
                l_274 = l_274;
            }
            g_65 ^= g_46[0][0].f0;
        }
        else
        { 
            uint16_t l_275 = 7UL;
            int32_t l_280 = 0xED768CE2L;
            uint32_t l_290 = 0xE5032B20L;
            --l_275;
            for (g_60 = (-10); (g_60 < 29); g_60++)
            { 
                int16_t l_283 = 1L;
                int16_t l_289 = 0x875FL;
                uint64_t l_298 = 0xDA3237E1D0457A44LL;
                l_274.f0 ^= 7L;
                g_65 = (((g_91++) | l_283) <= (7UL & ((((safe_div_func_int64_t_s_s((safe_add_func_int32_t_s_s((~l_275), p_12.f0)), l_263)) ^ l_289) == g_140.f0) || l_290)));
                l_258 = ((safe_add_func_int32_t_s_s((((g_91 && ((g_94.f0 && (((p_12 , (l_30.f0 = ((l_280 = (safe_mod_func_int32_t_s_s(((((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint64_t_u((p_13.f1 < p_12.f0))), p_13.f1)) <= l_275) != p_12.f0) , l_283), (-1L)))) | p_13.f0))) ^ g_46[0][0].f1) > l_289)) <= p_12.f0)) , l_283) != l_298), 3UL)) != 0UL);
            }
        }
        for (g_101 = 0; (g_101 <= 2); g_101 += 1)
        { 
            int8_t l_303 = 4L;
            int32_t l_304[4];
            int32_t l_338 = 5L;
            int i;
            for (i = 0; i < 4; i++)
                l_304[i] = 0x9265085BL;
            if ((p_13 , ((((safe_mul_func_int8_t_s_s(1L, (safe_sub_func_int8_t_s_s(0x27L, (g_42 <= g_101))))) & l_303) && p_13.f0) != p_13.f0)))
            { 
                l_304[1] ^= (-5L);
            }
            else
            { 
                g_65 = (safe_div_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_add_func_int32_t_s_s((((safe_add_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((l_317 , ((g_46[0][0].f0 = ((-6L) ^ ((g_33 > (safe_mul_func_uint16_t_u_u((g_42 || g_46[0][0].f0), l_274.f0))) >= 0x22L))) <= p_13.f0)), p_13.f1)) ^ l_274.f0), g_48)) , 0x63L) & g_2.f1), p_13.f0)), 0xC7A0L)), l_257[0])) != l_322) , p_12.f0), 0xA8F37001L));
                if (p_12.f0)
                    break;
                return p_13.f1;
            }
            l_274.f0 = (safe_sub_func_uint64_t_u_u(g_94.f0, (g_332[2][0][2] &= (safe_sub_func_int64_t_s_s(0x9A8FEE83EF03D162LL, (safe_add_func_uint64_t_u_u((l_329[2][0][0] , (safe_add_func_uint32_t_u_u((((g_51.f3 &= g_140.f0) , p_12.f0) ^ 0xFDL), g_101))), l_304[3])))))));
            for (g_60 = 0; (g_60 <= 2); g_60 += 1)
            { 
                int32_t l_337 = 0x61AD3514L;
                l_30.f0 &= (g_65 || 1L);
                g_46[0][0].f0 = ((safe_sub_func_int8_t_s_s((((g_204--) || (l_264[0] < ((l_337 = g_89) == p_13.f1))) | (l_329[2][0][0].f0.f0 > l_338)), p_13.f1)) == p_13.f1);
            }
        }
        for (l_317.f3 = 0; (l_317.f3 <= 1); l_317.f3 += 1)
        { 
            int i;
            g_65 ^= (safe_sub_func_int8_t_s_s(0x14L, (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u(((g_42 = (safe_add_func_int64_t_s_s(((((l_347 = g_51) , ((g_350 = 0xCBEB7BC3CB085948LL) < ((l_257[l_317.f3] != p_12.f0) < 65535UL))) > 0x6611AA87L) && p_13.f0), 0x62D2197297D7F472LL))) , 0x7E8BL), g_60)), g_51.f3))));
            for (l_30.f3 = 0; (l_30.f3 <= 2); l_30.f3 += 1)
            { 
                uint8_t l_352 = 0xA7L;
                l_352++;
            }
            for (g_94.f0 = 2; (g_94.f0 >= 0); g_94.f0 -= 1)
            { 
                int i, j;
                g_46[(l_317.f3 + 1)][g_94.f0] = g_46[2][1];
            }
        }
    }
    return l_351[0][2];
}



static int32_t  func_17(int8_t  p_18, const union U5  p_19, int64_t  p_20, union U5  p_21)
{ 
    int16_t l_95 = 0x9F2DL;
    int32_t l_96 = 0xE9E64832L;
    int32_t l_97 = 0x921B6771L;
    int32_t l_98 = (-3L);
    int32_t l_99 = (-5L);
    union U3 l_125 = {{2L,0x66BBB0B7L,{-5L,0x16728684L,4L,0xC347B9C4F6A9ED74LL},65530UL}};
    g_101--;
    for (l_95 = 28; (l_95 != (-24)); l_95 = safe_sub_func_uint32_t_u_u(l_95, 2))
    { 
        const uint32_t l_124[1] = {0x58E78D8CL};
        int32_t l_126 = 9L;
        int i;
        for (g_42 = (-19); (g_42 == 53); g_42 = safe_add_func_int64_t_s_s(g_42, 7))
        { 
            uint32_t l_115 = 0x12EDF4FAL;
            int32_t l_116[5][5] = {{0x7310FB7AL,0x7310FB7AL,0x1DE5BB51L,1L,0x1DE5BB51L},{0x7310FB7AL,0x7310FB7AL,0x1DE5BB51L,1L,0x1DE5BB51L},{0x7310FB7AL,0x7310FB7AL,0x1DE5BB51L,1L,0x1DE5BB51L},{0x7310FB7AL,0x7310FB7AL,0x1DE5BB51L,1L,0x1DE5BB51L},{0x7310FB7AL,0x7310FB7AL,0x1DE5BB51L,1L,0x1DE5BB51L}};
            int i, j;
            for (g_65 = 2; (g_65 >= 0); g_65 -= 1)
            { 
                uint32_t l_114 = 0xE98B5088L;
                l_116[3][0] |= (l_96 |= (safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(g_89, (0x57157DACL <= (safe_lshift_func_int16_t_s_u(((l_114 = l_99) && l_115), g_2.f1))))), 3L)));
            }
        }
        l_126 = (safe_add_func_int32_t_s_s((!(safe_mul_func_uint8_t_u_u(251UL, 0x96L))), (safe_div_func_uint64_t_u_u(((((g_51.f3 & l_124[0]) , l_125) , 0x8788910D5BE42EE2LL) , 0UL), (-1L)))));
    }
    return g_51.f0;
}



static int8_t  func_22(uint16_t  p_23, struct S0  p_24, uint64_t  p_25, int16_t  p_26, int32_t  p_27)
{ 
    uint16_t l_39 = 0xEBA6L;
    int16_t l_40[3][3][1] = {{{0x0C37L},{0L},{0x0C37L}},{{0L},{0x0C37L},{0L}},{{0x0C37L},{0L},{0x0C37L}}};
    int8_t l_90 = (-1L);
    struct S0 l_92 = {0x16FBB8A9L,4294967292UL,0x6DA1B12C12148021LL,-8L};
    int i, j, k;
    for (g_2.f3 = 0; (g_2.f3 == 15); g_2.f3++)
    { 
        int8_t l_41 = 0xF3L;
        if (p_24.f2)
        { 
            uint64_t l_34 = 0xD30663B8B2EF5EADLL;
            l_34--;
            p_24.f0 = (safe_rshift_func_uint16_t_u_s(l_39, 3));
        }
        else
        { 
            int16_t l_47 = 1L;
            for (p_24.f1 = 0; (p_24.f1 <= 0); p_24.f1 += 1)
            { 
                struct S0 l_45 = {0L,4294967292UL,0x548F9F0AC7725EFFLL,-1L};
                --g_42;
                g_46[0][0] = l_45;
            }
            ++g_48;
            if (l_47)
                break;
        }
    }
    g_60 ^= (g_51 , (safe_mod_func_int16_t_s_s((safe_div_func_uint64_t_u_u(g_51.f2, (safe_mul_func_int8_t_s_s(g_46[0][0].f0, (safe_mul_func_int16_t_s_s(0x53FDL, p_24.f1)))))), g_2.f2)));
    p_24 = (((p_26 = (safe_div_func_uint8_t_u_u((((((safe_lshift_func_uint8_t_u_s(((g_91 = ((((--p_23) < (safe_sub_func_uint64_t_u_u((g_46[0][0].f1 <= ((((~(safe_mod_func_int64_t_s_s(((~((safe_mod_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_u(65528UL, (g_89 = (safe_div_func_int64_t_s_s(((safe_sub_func_int16_t_s_s(((safe_add_func_int32_t_s_s(((l_40[2][0][0] , g_46[0][0].f3) | 65530UL), 6L)) | p_27), p_27)) <= l_40[0][2][0]), p_24.f3))))) != p_27), g_51.f2)), 0)), p_24.f0)) || g_2.f0)) < l_40[0][1][0]), g_51.f1))) || 18446744073709551609UL) && 0xB120L) < 1L)), l_40[0][0][0]))) , l_90) , p_24.f2)) | l_90), p_26)) < l_90) & g_48) == p_24.f2) < 2L), 0x44L))) == p_24.f2) , l_92);
    return l_92.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2.f0, "g_2.f0", print_hash_value);
    transparent_crc(g_2.f1, "g_2.f1", print_hash_value);
    transparent_crc(g_2.f2, "g_2.f2", print_hash_value);
    transparent_crc(g_2.f3, "g_2.f3", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_46[i][j].f0, "g_46[i][j].f0", print_hash_value);
            transparent_crc(g_46[i][j].f1, "g_46[i][j].f1", print_hash_value);
            transparent_crc(g_46[i][j].f2, "g_46[i][j].f2", print_hash_value);
            transparent_crc(g_46[i][j].f3, "g_46[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_51.f2, "g_51.f2", print_hash_value);
    transparent_crc(g_51.f3, "g_51.f3", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_140.f0, "g_140.f0", print_hash_value);
    transparent_crc(g_140.f1, "g_140.f1", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_231.f0, "g_231.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_332[i][j][k], "g_332[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
