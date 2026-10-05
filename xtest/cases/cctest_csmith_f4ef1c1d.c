// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f4ef1c1d.c --- cctest case csmith_f4ef1c1d (csmith seed 4109311005)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x414c3e19 */
/* @exp_ticks 0x16bf */
/* @sim_err 2.80 */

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

// Options:   -s 4109311005 -o /tmp/csmith_gen_y7ok8akn/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   int8_t  f3;
   uint32_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   const struct S0  f1;
   int16_t  f2;
   uint64_t  f3;
};

union U2 {
   int32_t  f0;
   const int32_t  f1;
   int32_t  f2;
};


static int64_t g_2 = (-10L);
static int32_t g_4 = 0xF2E96673L;
static int64_t g_52 = 0x9EDE151060F33E23LL;
static int32_t g_75 = 0x3870AF1AL;
static struct S0 g_76 = {0x2271DC8DL,3UL,4294967290UL,0x2FL,1UL,0xD8B1B829L};
static uint32_t g_77[3] = {0x1239EB3EL,0x1239EB3EL,0x1239EB3EL};
static uint8_t g_92 = 0x15L;
static uint32_t g_97 = 0x3B525E98L;
static union U1 g_102 = {0xB510901DL};
static int32_t g_137 = 0L;
static uint32_t g_150 = 0x69B01DD7L;
static uint64_t g_151[1][3][4] = {{{0x84996A269F80F1B6LL,0x84996A269F80F1B6LL,0x84996A269F80F1B6LL,0x84996A269F80F1B6LL},{0x84996A269F80F1B6LL,0x84996A269F80F1B6LL,0x84996A269F80F1B6LL,0x84996A269F80F1B6LL},{0x84996A269F80F1B6LL,0x84996A269F80F1B6LL,0x84996A269F80F1B6LL,0x84996A269F80F1B6LL}}};
static uint16_t g_171 = 1UL;
static uint32_t g_239 = 0x85A202CFL;
static int32_t g_254 = 0xB4B79774L;
static int32_t g_255[4] = {0x2D4F081FL,0x2D4F081FL,0x2D4F081FL,0x2D4F081FL};
static uint64_t g_262 = 0xC8718FD896550061LL;



static int8_t  func_1(void);
static struct S0  func_5(int16_t  p_6, int8_t  p_7, int32_t  p_8, uint16_t  p_9, struct S0  p_10);
static uint8_t  func_20(int16_t  p_21, uint8_t  p_22, uint32_t  p_23);
static uint64_t  func_24(int16_t  p_25);




static int8_t  func_1(void)
{ 
    int32_t l_3[2][4] = {{0x1FA147B8L,0L,0x1FA147B8L,0L},{0x1FA147B8L,0L,0x1FA147B8L,0L}};
    const int8_t l_34[2] = {(-7L),(-7L)};
    uint8_t l_210 = 0xE9L;
    int32_t l_211 = 0L;
    struct S0 l_212 = {0x636FA01AL,6UL,0xB5F4284FL,0xC2L,1UL,18446744073709551612UL};
    struct S0 l_213 = {0L,4294967295UL,1UL,0xC1L,0x6BFF471AL,0x7DB8A58FL};
    int8_t l_227 = 0x0DL;
    int32_t l_233 = 0x21C68809L;
    int32_t l_234 = 0x881FC20EL;
    int32_t l_236 = 0xAC2C4E39L;
    int i, j;
    if (g_2)
    { 
        uint32_t l_169 = 2UL;
        int16_t l_204 = 0x64FFL;
        for (g_2 = 1; (g_2 >= 0); g_2 -= 1)
        { 
            int32_t l_35 = 7L;
            for (g_4 = 0; (g_4 <= 1); g_4 += 1)
            { 
                int32_t l_19[2];
                int32_t l_36 = 0xCE094BF7L;
                int8_t l_138[5][4][5] = {{{0x0EL,1L,1L,0x0EL,(-1L)},{0x4DL,0xCDL,(-1L),(-2L),0x6AL},{1L,0x4DL,(-3L),0L,2L},{0L,0L,0xA2L,0x93L,1L}},{{7L,0xA4L,0x4DL,0L,0xCEL},{(-1L),(-1L),0L,0xA2L,1L},{0x93L,0x35L,1L,1L,(-1L)},{0x93L,(-1L),0x0EL,1L,1L}},{{(-1L),1L,(-1L),0x35L,(-1L)},{7L,1L,(-1L),0xA4L,(-1L)},{(-1L),0xCEL,1L,1L,0xCEL},{1L,0x05L,(-1L),(-1L),(-3L)}},{{1L,(-1L),(-1L),(-1L),0L},{0L,0xCEL,0x0EL,0L,(-1L)},{6L,1L,1L,0x08L,(-1L)},{0xCEL,6L,0L,(-1L),0L}},{{(-1L),(-1L),0x4DL,0x93L,(-3L)},{1L,0xA4L,0xA2L,(-1L),0xCEL},{1L,0xA2L,0L,(-1L),(-1L)},{0x93L,0xA4L,2L,1L,(-1L)}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_19[i] = 0x1791E6E4L;
                g_76 = func_5(((safe_sub_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(((l_19[0] ^ func_20((((func_24((((safe_add_func_int16_t_s_s(g_4, ((safe_lshift_func_int16_t_s_u(((l_36 = (safe_mul_func_uint8_t_u_u((g_2 == ((((((safe_div_func_int64_t_s_s(l_3[0][2], l_34[1])) ^ g_4) | 0x0F18L) & g_2) <= l_35) , g_2)), 0L))) || l_35), g_2)) && l_19[0]))) || l_35) < g_4)) > l_35) == g_4) >= 247UL), g_2, g_4)) | 0x48BAL), 0xC032BE65L)), 1)) , l_36), g_2)), g_2)) ^ l_3[1][1]), l_19[0], l_34[0], g_75, g_76);
                g_102.f0 = ((safe_lshift_func_uint8_t_u_s(g_76.f5, 6)) || (safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((((l_3[0][1] >= g_77[1]) | ((g_52 &= (safe_mul_func_uint16_t_u_u(g_92, l_36))) >= 2L)) < g_137), l_138[3][1][3])), l_138[4][3][1])));
                l_35 = (l_34[1] , (safe_mod_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((safe_div_func_uint64_t_u_u(((g_76.f3 = (safe_rshift_func_uint16_t_u_s((g_151[0][2][3] = (g_150 = (~0xA954584B11E5EC64LL))), 0))) , l_35), (l_138[4][3][2] | g_77[0]))), 0L)) | g_97), 3)), g_102.f2)));
            }
            if (((((((safe_add_func_int32_t_s_s(((4294967290UL & (safe_rshift_func_uint16_t_u_u(1UL, 7))) != (safe_unary_minus_func_uint8_t_u(((((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(((safe_mod_func_int32_t_s_s(((((safe_rshift_func_int16_t_s_s((l_34[0] || (g_92 == l_3[0][1])), l_169)) , g_150) != g_76.f5) != g_76.f2), l_169)) > l_169), l_34[1])), 7)), 0xEFL)) > g_150) != 4294967291UL) | l_35)))), l_169)) || 0x17L) > 0xD115FE20L) , g_97) & 0xA3AEL) , g_76.f2))
            { 
                int32_t l_170 = 1L;
                g_171++;
            }
            else
            { 
                if (g_4)
                    break;
                return g_151[0][2][1];
            }
            for (g_76.f0 = 1; (g_76.f0 >= 0); g_76.f0 -= 1)
            { 
                g_4 |= (safe_sub_func_uint8_t_u_u((g_150 , 0xFAL), ((safe_lshift_func_uint8_t_u_s(g_76.f5, (g_76.f3 = (255UL ^ 0UL)))) != l_169)));
                if (l_169)
                    break;
                g_102.f0 = (safe_add_func_uint32_t_u_u((--g_76.f1), ((safe_mod_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((((-1L) && (l_169 ^ l_35)) || (safe_add_func_uint16_t_u_u((((((l_35 = (safe_add_func_int8_t_s_s(((g_4 = (0x95L > g_92)) < g_137), g_92))) <= 0x2265D7B4L) && 1L) ^ g_171) & l_169), g_92))), g_52)) , g_151[0][1][0]), 8)), g_137)) > l_34[0]) || l_34[1]), g_75)) && 0x893D1EF52FE4D6D4LL)));
            }
        }
        for (g_76.f5 = 0; (g_76.f5 > 55); g_76.f5++)
        { 
            struct S0 l_198[5] = {{0x360A1AB0L,0x25A454C0L,3UL,7L,0x3BE27DD1L,0x019ACE6FL},{0x360A1AB0L,0x25A454C0L,3UL,7L,0x3BE27DD1L,0x019ACE6FL},{0x360A1AB0L,0x25A454C0L,3UL,7L,0x3BE27DD1L,0x019ACE6FL},{0x360A1AB0L,0x25A454C0L,3UL,7L,0x3BE27DD1L,0x019ACE6FL},{0x360A1AB0L,0x25A454C0L,3UL,7L,0x3BE27DD1L,0x019ACE6FL}};
            int i;
            for (g_150 = 0; (g_150 <= 1); g_150 += 1)
            { 
                struct S0 l_199[2] = {{0x8DC88825L,0UL,4294967295UL,5L,0xEB201E95L,18446744073709551608UL},{0x8DC88825L,0UL,4294967295UL,5L,0xEB201E95L,18446744073709551608UL}};
                int i;
                l_199[1] = l_198[1];
                return g_77[g_150];
            }
            if (l_169)
                break;
            for (g_76.f2 = 0; (g_76.f2 == 1); g_76.f2 = safe_add_func_int64_t_s_s(g_76.f2, 8))
            { 
                return l_198[1].f3;
            }
        }
        g_102.f0 = (safe_rshift_func_int8_t_s_s(((((g_151[0][1][0] == ((l_204 || (((safe_sub_func_uint32_t_u_u((0x1EL ^ 0xE5L), 0xD8647E84L)) , l_204) != l_169)) < 0xDD1E5F54L)) == 0x2749L) <= l_34[1]) , g_52), 4));
    }
    else
    { 
        int16_t l_221 = 0L;
        int32_t l_231 = (-9L);
        int32_t l_232 = (-1L);
        int32_t l_237 = 4L;
        for (g_76.f4 = 0; (g_76.f4 < 16); ++g_76.f4)
        { 
            uint16_t l_209 = 0xCF1FL;
            l_211 = (l_34[0] == ((l_34[1] , (g_52 >= (((((l_209 | l_210) == g_171) | 4294967295UL) == g_76.f1) <= 9L))) <= l_209));
            l_211 = 0L;
            for (g_76.f2 = 0; (g_76.f2 <= 2); g_76.f2 += 1)
            { 
                int i;
                g_102.f0 = (((g_2 |= 0L) < 0x4C64F2D8B73B3AB4LL) && g_77[g_76.f2]);
                if (g_52)
                    break;
                g_4 = g_77[g_76.f2];
            }
        }
        l_213 = l_212;
        if ((((+1UL) < ((g_4 && (safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((g_76.f0 > g_76.f1), 1L)), 65535UL)) <= l_221), 0xEACDL))) & 0xBBB4AD64C46BD838LL)) ^ l_221))
        { 
            uint64_t l_228 = 0xB08BCFCFEE400BEDLL;
            int32_t l_229 = 2L;
            l_229 = ((safe_add_func_int8_t_s_s(((~(l_228 = (l_227 |= (0x4AEAL < (safe_rshift_func_uint16_t_u_s(0xE1CDL, 13)))))) == l_221), l_212.f3)) > g_171);
        }
        else
        { 
            int32_t l_230 = (-2L);
            int32_t l_235 = (-10L);
            int32_t l_238 = 0x6AC34F89L;
            --g_239;
            l_230 |= (g_102 , (safe_add_func_int32_t_s_s((safe_div_func_uint32_t_u_u((~g_171), 0x49930D5BL)), (g_76.f0 , 5UL))));
        }
    }
    for (l_212.f0 = 2; (l_212.f0 >= 0); l_212.f0 -= 1)
    { 
        uint16_t l_256 = 0x41A0L;
        int32_t l_260[2][4][3] = {{{0x27274E39L,0x27274E39L,0xC1AE0B1EL},{0x27274E39L,0x27274E39L,0xC1AE0B1EL},{0x27274E39L,0x27274E39L,0xC1AE0B1EL},{0x27274E39L,0x27274E39L,0xC1AE0B1EL}},{{0x27274E39L,0x27274E39L,0xC1AE0B1EL},{0x27274E39L,0x27274E39L,0xC1AE0B1EL},{0x27274E39L,0x27274E39L,0xC1AE0B1EL},{0x27274E39L,0x27274E39L,0xC1AE0B1EL}}};
        int i, j, k;
        g_76 = ((safe_rshift_func_uint8_t_u_s(g_77[l_212.f0], (safe_mod_func_int64_t_s_s((-1L), ((+g_77[2]) && (safe_mod_func_uint16_t_u_u(((l_211 == g_76.f0) < g_76.f2), g_77[l_212.f0]))))))) , l_213);
        if (g_77[l_212.f0])
        { 
            for (l_210 = 0; (l_210 <= 2); l_210 += 1)
            { 
                l_256--;
                g_254 = g_255[0];
            }
        }
        else
        { 
            struct S0 l_259[3] = {{8L,0xEBA9FA7CL,0x80943305L,0x4FL,0xD0D5CC44L,0x694AD86DL},{8L,0xEBA9FA7CL,0x80943305L,0x4FL,0xD0D5CC44L,0x694AD86DL},{8L,0xEBA9FA7CL,0x80943305L,0x4FL,0xD0D5CC44L,0x694AD86DL}};
            int i;
            l_259[1] = g_76;
        }
        for (l_227 = 0; (l_227 <= 2); l_227 += 1)
        { 
            int32_t l_261[3][2];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_261[i][j] = 0x6BCCA874L;
            }
            g_262--;
        }
    }
    return l_212.f3;
}



static struct S0  func_5(int16_t  p_6, int8_t  p_7, int32_t  p_8, uint16_t  p_9, struct S0  p_10)
{ 
    uint32_t l_91[3][2] = {{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL}};
    int32_t l_95 = 0x4A5B4E36L;
    union U1 l_107 = {0L};
    struct S0 l_113 = {-5L,0xF4A54BB3L,3UL,0x25L,4294967294UL,0UL};
    uint8_t l_128 = 0UL;
    int i, j;
    for (p_10.f4 = 0; (p_10.f4 <= 2); p_10.f4 += 1)
    { 
        struct S0 l_78 = {6L,0x57EF93BBL,9UL,2L,0x71D57AD5L,7UL};
        for (g_75 = 0; (g_75 <= 2); g_75 += 1)
        { 
            uint8_t l_93[2];
            int32_t l_94 = 0xE4EC2A0AL;
            const int64_t l_111 = 0L;
            struct S0 l_112 = {-1L,0xF10FDB64L,4294967295UL,-8L,0x07B948F0L,0xD08EF1BBL};
            int i;
            for (i = 0; i < 2; i++)
                l_93[i] = 250UL;
            for (g_76.f0 = 2; (g_76.f0 >= 0); g_76.f0 -= 1)
            { 
                union U1 l_87 = {-9L};
                int32_t l_96 = (-7L);
                int i;
                l_78 = p_10;
                l_96 &= ((safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s(((l_95 = (safe_lshift_func_uint16_t_u_u((l_87 , (safe_div_func_uint32_t_u_u(((((l_93[1] = (((+(g_92 = (l_91[2][0] |= (g_77[g_75] , 0xF2L)))) | (0UL | g_76.f1)) >= g_2)) != l_94) > l_94) , g_75), g_2))), 4))) < 1UL), (-1L))) , 0xAFA8L) <= l_78.f1) == g_76.f4), p_10.f2)), g_76.f0)) || l_78.f5);
                g_97 = 0x557241B9L;
            }
            for (g_76.f3 = 2; (g_76.f3 >= 0); g_76.f3 -= 1)
            { 
                int i;
                p_8 ^= (safe_sub_func_uint8_t_u_u(g_77[p_10.f4], (p_10.f1 && 1UL)));
            }
            if ((safe_lshift_func_uint8_t_u_s((g_102 , g_77[g_75]), (l_93[0] == ((safe_mod_func_int16_t_s_s(l_95, p_10.f3)) >= l_93[1])))))
            { 
                uint8_t l_110[5] = {255UL,255UL,255UL,255UL,255UL};
                int i;
                p_8 = (((safe_mul_func_uint8_t_u_u((l_107 , ((safe_rshift_func_int16_t_s_s(l_110[2], g_4)) != 1L)), p_9)) != l_111) >= l_111);
                return g_76;
            }
            else
            { 
                int64_t l_118[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                int32_t l_125 = 0L;
                int i;
                l_113 = l_112;
                g_102.f0 = ((safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s(((0xD47C0CCAL ^ l_78.f5) >= (l_113.f0 , p_6)), p_8)), l_118[0])) , g_76.f4);
                g_102.f0 = ((((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((p_10.f2 = (g_76.f4 = (0x86E789AEL | (--p_10.f1)))) && p_10.f0) , l_78.f5), g_2)), l_91[2][0])), p_10.f0)) > 1UL) ^ l_128) >= 0xE3B28269L);
            }
        }
        for (g_76.f3 = 0; (g_76.f3 <= 2); g_76.f3 += 1)
        { 
            return g_76;
        }
    }
    return g_76;
}



static uint8_t  func_20(int16_t  p_21, uint8_t  p_22, uint32_t  p_23)
{ 
    struct S0 l_74 = {-8L,0xD9D018D1L,0x8D803B56L,0xABL,4294967295UL,18446744073709551614UL};
    l_74 = l_74;
    return l_74.f0;
}



static uint64_t  func_24(int16_t  p_25)
{ 
    uint32_t l_46 = 0xBEF27779L;
    union U2 l_65 = {0x3715CD22L};
    int32_t l_73 = 0xABC45AFCL;
    for (p_25 = 0; (p_25 == (-26)); p_25--)
    { 
        uint16_t l_45 = 0x240CL;
        uint16_t l_49 = 5UL;
        int32_t l_50 = 0xD40F69FFL;
        uint32_t l_51[2][1][2];
        int32_t l_53 = 1L;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 2; k++)
                    l_51[i][j][k] = 0x1B015869L;
            }
        }
        l_53 = (g_52 &= ((((safe_mul_func_int16_t_s_s((l_51[0][0][0] &= ((l_50 = (safe_mul_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((l_45 , l_46), ((safe_rshift_func_int8_t_s_s(l_49, g_2)) , l_46))), 65527UL))) != (-1L))), 0x0D90L)) < g_4) | p_25) | 0L));
        if (g_4)
            continue;
    }
    for (p_25 = 21; (p_25 <= 26); p_25 = safe_add_func_uint32_t_u_u(p_25, 4))
    { 
        uint16_t l_63 = 0x59C4L;
        int32_t l_64 = 0L;
        int32_t l_70 = 7L;
        l_64 = (((l_46 | (safe_unary_minus_func_uint32_t_u((safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(2L, 15)), g_2))))) > (safe_add_func_uint8_t_u_u((l_63 | g_52), g_2))) & g_2);
        if ((((0x2F105EEFFBB8911FLL | (l_65 , ((safe_rshift_func_int8_t_s_s((l_70 |= (((g_2 | ((safe_mul_func_uint8_t_u_u(l_64, (-4L))) , g_2)) | p_25) | 0xA6AFE108D8C41144LL)), 3)) == g_2))) || 5L) < 0L))
        { 
            return g_2;
        }
        else
        { 
            for (l_65.f0 = (-24); (l_65.f0 == (-29)); l_65.f0--)
            { 
                l_73 |= p_25;
            }
            return p_25;
        }
    }
    return l_65.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    transparent_crc(g_76.f5, "g_76.f5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_102.f0, "g_102.f0", print_hash_value);
    transparent_crc(g_102.f2, "g_102.f2", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_151[i][j][k], "g_151[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_255[i], "g_255[i]", print_hash_value);

    }
    transparent_crc(g_262, "g_262", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
