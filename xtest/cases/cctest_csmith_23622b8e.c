// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_23622b8e.c --- cctest case csmith_23622b8e (csmith seed 593636238)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x12192d50 */
/* @exp_ticks 0xe30 */
/* @sim_err 2710 */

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

// Options:   -s 593636238 -o /tmp/csmith_gen_kg7d1czj/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int32_t  f0;
   volatile uint32_t  f1;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
   uint16_t  f1;
   int64_t  f2;
};


static int32_t g_2 = 7L;
static uint16_t g_8 = 0x0585L;
static uint16_t g_10 = 0xAD9BL;
static uint16_t g_27 = 65532UL;
static int16_t g_31 = 0L;
static volatile int64_t g_35 = (-8L);
static volatile int32_t g_39 = 0xA67606E8L;
static volatile uint32_t g_40 = 0x503B5B0DL;
static int8_t g_66 = (-1L);
static volatile uint16_t g_67 = 0x0603L;
static int32_t g_71 = 0x3A0C94A7L;
static uint32_t g_73 = 0xB66FFBA2L;
static uint16_t g_76[2][3][3] = {{{65534UL,65534UL,65534UL},{5UL,8UL,5UL},{65534UL,65534UL,65534UL}},{{5UL,8UL,5UL},{65534UL,65534UL,65534UL},{5UL,8UL,5UL}}};
static volatile struct S0 g_79 = {0x22819455L,0UL};
static volatile struct S0 g_80 = {0x318E2BB1L,0xFE8BE9C2L};
static int16_t g_98[2][4] = {{0xBF48L,0xBF48L,0xBF48L,0xBF48L},{0xBF48L,0xBF48L,0xBF48L,0xBF48L}};
static volatile struct S0 g_138[1][3] = {{{1L,18446744073709551613UL},{1L,18446744073709551613UL},{1L,18446744073709551613UL}}};
static const uint16_t g_188 = 0xC910L;
static int32_t g_189 = 0L;
static int64_t g_190[3][3] = {{0L,0L,0L},{0L,0L,0L},{0L,0L,0L}};



static int64_t  func_1(void);
static int32_t  func_11(int16_t  p_12, uint16_t  p_13, uint16_t  p_14);
static uint32_t  func_15(int32_t  p_16, int32_t  p_17, uint16_t  p_18, const int16_t  p_19, int16_t  p_20);
static uint8_t  func_46(int32_t  p_47, int8_t  p_48, const uint16_t  p_49, int8_t  p_50);




static int64_t  func_1(void)
{ 
    int32_t l_9 = 0xE8E1B881L;
    int32_t l_97 = 0xA8270AEEL;
    int32_t l_118 = (-1L);
    const int32_t l_119[2][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L}};
    uint64_t l_167 = 0x763735208E988613LL;
    int16_t l_187 = 0x84BFL;
    int i, j;
    for (g_2 = 0; (g_2 < (-28)); --g_2)
    { 
        uint8_t l_7 = 7UL;
        g_8 = (safe_sub_func_uint64_t_u_u(g_2, l_7));
        g_10 = l_9;
        if (func_11(g_10, g_10, (func_15(g_2, (safe_mul_func_uint16_t_u_u(g_10, l_9)), g_10, l_9, g_8) >= 0x44E821FDL)))
        { 
            g_98[1][1] |= ((l_97 ^= (g_10 , (!(safe_rshift_func_int8_t_s_u(g_31, 6))))) > g_79.f0);
        }
        else
        { 
            if (g_80.f1)
                break;
            for (g_31 = 25; (g_31 != (-20)); g_31 = safe_sub_func_int64_t_s_s(g_31, 9))
            { 
                g_39 = g_76[0][2][1];
                if (g_80.f1)
                    continue;
                if (g_76[0][0][0])
                    continue;
            }
        }
    }
    if (((-3L) != g_79.f0))
    { 
        uint32_t l_117 = 0x90C34EF3L;
        int32_t l_144 = 7L;
        l_118 = (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((l_97 = ((safe_rshift_func_uint16_t_u_s(((g_31 = g_71) || ((safe_rshift_func_uint16_t_u_u(0x167AL, ((safe_mul_func_int16_t_s_s(((((safe_mod_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(g_67, ((safe_rshift_func_uint8_t_u_s(l_97, 2)) == g_27))) ^ l_117), g_31)) , g_66) > g_10) != g_66), 0xC2DEL)) > g_98[0][1]))) >= g_27)), l_97)) >= 0xEE7DL)), 255UL)), g_8));
        g_2 |= (((((l_117 == l_117) > (0xC0817FF2L & (((l_117 >= g_31) , 4UL) > l_117))) > l_119[0][2]) ^ g_80.f1) && g_67);
        if ((0x4F35L | (4294967295UL < g_80.f0)))
        { 
            uint8_t l_133 = 255UL;
            int64_t l_146 = 0L;
            uint16_t l_147 = 0xBCA9L;
            l_133 = ((+(safe_div_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u(l_117, (1UL == ((safe_lshift_func_uint16_t_u_s(((safe_lshift_func_int16_t_s_s((((safe_sub_func_int8_t_s_s(8L, l_117)) , g_80) , 7L), l_97)) & g_98[1][1]), 10)) , 0x6D49L)))) > g_2), g_8))) && g_66);
            if ((((+g_39) , l_119[0][2]) ^ (((safe_sub_func_int32_t_s_s(g_27, (+l_133))) == g_8) || 0x3BL)))
            { 
                g_79 = g_79;
                g_138[0][2] = g_80;
            }
            else
            { 
                int8_t l_145 = 0xB5L;
                g_80 = g_79;
                g_39 ^= (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((~((l_145 ^= (l_144 |= 0x88L)) & ((g_73 >= (l_146 | l_118)) && 0x1A46L))), 1L)), g_66));
                l_147++;
            }
        }
        else
        { 
            g_2 = l_97;
            return l_117;
        }
    }
    else
    { 
        int8_t l_166[1][1][1];
        int32_t l_173 = 6L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_166[i][j][k] = 0xEEL;
            }
        }
        for (g_8 = 0; (g_8 == 2); g_8++)
        { 
            uint32_t l_158 = 0UL;
            const int32_t l_165 = 0L;
            int32_t l_168 = 0xB179DCF4L;
            int32_t l_169 = 1L;
            int32_t l_170 = (-1L);
            l_170 = (safe_lshift_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((l_169 |= (safe_lshift_func_int16_t_s_s(((l_158 |= 65528UL) & (safe_add_func_uint8_t_u_u((l_168 |= (l_97 = ((safe_mul_func_int16_t_s_s(((g_2 ^= (((safe_rshift_func_uint16_t_u_u((g_67 <= ((l_165 && 0x2FL) < 0x48FBBC2AABE801A4LL)), l_166[0][0][0])) | l_166[0][0][0]) && l_167)) , 0x9A05L), g_76[1][0][0])) >= 3UL))), (-1L)))), 12))), 6UL)), 3));
            if (l_168)
                continue;
        }
        if ((g_76[0][2][2] != ((safe_mod_func_int64_t_s_s(g_79.f1, 0x8A434C43CD8866DCLL)) || l_166[0][0][0])))
        { 
            l_173 = l_119[0][2];
            for (l_173 = 0; (l_173 >= 0); l_173 -= 1)
            { 
                uint64_t l_186 = 0xB7EDC9179A281D64LL;
                const uint32_t l_191 = 18446744073709551609UL;
                g_190[0][2] |= (safe_sub_func_uint64_t_u_u(((safe_add_func_int64_t_s_s(((g_189 = (safe_sub_func_uint64_t_u_u(((g_2 = (((((safe_sub_func_uint8_t_u_u(l_119[0][2], g_98[1][1])) <= (safe_rshift_func_int16_t_s_s(l_166[0][0][0], (safe_rshift_func_uint16_t_u_u((((l_186 <= 0x5070L) > g_138[0][2].f1) , 0UL), g_27))))) > 0xB4B72DBCL) || g_31) & l_187)) | g_188), l_186))) && l_173), l_186)) | g_76[1][0][0]), g_98[1][1]));
                if (l_191)
                    continue;
            }
        }
        else
        { 
            uint8_t l_197 = 249UL;
            g_189 = l_173;
            if ((l_173 || ((g_8 <= g_188) == ((safe_rshift_func_int16_t_s_s(g_2, 4)) < g_31))))
            { 
                uint64_t l_194 = 4UL;
                g_189 = (l_194 && (safe_mul_func_int8_t_s_s(l_166[0][0][0], 1UL)));
            }
            else
            { 
                --l_197;
            }
        }
    }
    g_189 = g_31;
    return l_118;
}



static int32_t  func_11(int16_t  p_12, uint16_t  p_13, uint16_t  p_14)
{ 
    int16_t l_74 = 0x778CL;
    int32_t l_75 = 0x37316A37L;
    int32_t l_87 = (-7L);
    int32_t l_92 = 6L;
    int32_t l_93 = 1L;
    g_76[1][0][0]++;
    g_80 = g_79;
    l_93 ^= ((1L != (l_92 = (safe_sub_func_int32_t_s_s((safe_div_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((l_87 &= (l_75 &= g_31)), (safe_sub_func_int64_t_s_s(0xA4FD34EA093EA4B5LL, ((safe_mod_func_uint16_t_u_u((g_76[1][0][0] && g_2), 65535UL)) ^ p_12))))), g_76[0][2][0])), p_14)))) | l_74);
    return p_12;
}



static uint32_t  func_15(int32_t  p_16, int32_t  p_17, uint16_t  p_18, const int16_t  p_19, int16_t  p_20)
{ 
    int32_t l_25[3][5] = {{(-1L),(-1L),(-10L),(-1L),(-1L)},{3L,(-1L),3L,3L,(-1L)},{(-1L),3L,3L,(-1L),3L}};
    int32_t l_33[1][3][3] = {{{0x20B2455FL,0x20B2455FL,0x20B2455FL},{0x5A12A2EFL,0x5A12A2EFL,0x5A12A2EFL},{0x20B2455FL,0x20B2455FL,0x20B2455FL}}};
    int32_t l_72[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_72[i] = (-1L);
    for (p_16 = 0; (p_16 > 9); p_16 = safe_add_func_int8_t_s_s(p_16, 2))
    { 
        return g_10;
    }
    for (p_20 = 0; (p_20 <= 2); p_20 += 1)
    { 
        int32_t l_26 = 0x0389A9B8L;
        int32_t l_30 = 1L;
        int32_t l_32 = 9L;
        int32_t l_34 = 1L;
        int8_t l_36[2][5] = {{0x82L,0x82L,0x82L,0x82L,0x82L},{1L,0x4DL,1L,0x4DL,1L}};
        int32_t l_37 = 0x2DED1456L;
        int32_t l_38 = 0x5F0E77DAL;
        int i, j;
        g_27--;
        for (l_26 = 2; (l_26 >= 0); l_26 -= 1)
        { 
            int i, j;
            g_40++;
        }
        if (l_25[2][3])
            continue;
        for (g_31 = 2; (g_31 >= 0); g_31 -= 1)
        { 
            int i, j;
            l_25[g_31][(g_31 + 2)] = (g_73 = (l_25[g_31][(g_31 + 2)] >= (safe_rshift_func_int8_t_s_s((!((l_72[0] = (g_40 && (g_71 |= (func_46(g_35, g_31, l_25[g_31][(g_31 + 2)], g_10) != p_18)))) ^ g_31)), 4))));
        }
    }
    return g_8;
}



static uint8_t  func_46(int32_t  p_47, int8_t  p_48, const uint16_t  p_49, int8_t  p_50)
{ 
    union U1 l_56 = {0x08F4L};
    const int16_t l_57 = 0L;
    int32_t l_58 = 1L;
    int32_t l_59 = 0xDA513E67L;
    uint8_t l_70 = 0xAFL;
    if ((((safe_mul_func_uint8_t_u_u((l_59 = (((!(p_47 ^ ((((l_56 , (l_57 && (l_58 = g_8))) | 1L) >= 0x83L) != l_56.f1))) == p_50) && l_56.f0)), p_49)) , p_47) , (-9L)))
    { 
        int32_t l_62 = (-8L);
        int32_t l_65 = 1L;
        l_62 = (safe_mod_func_uint8_t_u_u((l_57 == p_47), ((p_48 > g_27) , p_50)));
        l_65 ^= ((p_48 = (safe_add_func_int32_t_s_s(0x40743585L, g_31))) , (l_62 &= p_48));
        g_67++;
    }
    else
    { 
        l_70 = p_49;
    }
    return g_66;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_76[i][j][k], "g_76[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_79.f0, "g_79.f0", print_hash_value);
    transparent_crc(g_79.f1, "g_79.f1", print_hash_value);
    transparent_crc(g_80.f0, "g_80.f0", print_hash_value);
    transparent_crc(g_80.f1, "g_80.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_98[i][j], "g_98[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_138[i][j].f0, "g_138[i][j].f0", print_hash_value);
            transparent_crc(g_138[i][j].f1, "g_138[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_190[i][j], "g_190[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
