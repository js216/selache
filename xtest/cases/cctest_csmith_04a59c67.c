// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_04a59c67.c --- cctest case csmith_04a59c67 (csmith seed 77962343)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcce5273d */
/* @exp_ticks 0x1d0b */
/* @sim_err 6.49 */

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

// Options:   -s 77962343 -o /tmp/csmith_gen_ty2l8cnj/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int8_t  f0;
};
#pragma pack(pop)

struct S1 {
   uint32_t  f0;
   const volatile struct S0  f1;
   struct S0  f2;
};


static uint8_t g_14 = 0UL;
static int8_t g_15 = 0x33L;
static int32_t g_26 = 0xC22C9208L;
static volatile int32_t g_27 = 0x582BA8D7L;
static int32_t g_28 = 0x7E9F21C9L;
static int32_t g_29[2][6][1] = {{{0x3AFD4703L},{9L},{0x3AFD4703L},{9L},{0x3AFD4703L},{9L}},{{0x3AFD4703L},{9L},{0x3AFD4703L},{9L},{0x3AFD4703L},{9L}}};
static uint32_t g_31 = 0x481D3EFEL;
static int16_t g_39 = 0xE1DBL;
static volatile uint32_t g_40 = 4294967292UL;
static struct S1 g_43 = {0xDE048FFDL,{4L},{2L}};
static int32_t ** volatile g_75 = (void*)0;
static int16_t g_87[5] = {0x0F3EL,0x0F3EL,0x0F3EL,0x0F3EL,0x0F3EL};
static int32_t * volatile g_93 = (void*)0;
static int32_t g_104[2] = {8L,8L};
static uint16_t g_113[7] = {0xF66FL,0xF66FL,0xF66FL,0xF66FL,0xF66FL,0xF66FL,0xF66FL};
static int32_t g_147 = 0xDC673911L;
static struct S0 *g_149 = &g_43.f2;
static struct S0 * volatile * volatile g_148[4] = {&g_149,&g_149,&g_149,&g_149};
static const struct S0 *** volatile g_187 = (void*)0;
static struct S1 g_195 = {0x18D49564L,{-1L},{0xDFL}};
static int8_t g_197[2] = {0xF7L,0xF7L};
static uint8_t g_198 = 253UL;
static int32_t *g_204[1] = {&g_28};
static const struct S1 *g_222 = &g_195;
static const struct S1 g_225 = {0x1DF0D93DL,{9L},{0L}};
static int64_t g_240 = 0xAC16E7982C7BAA96LL;
static uint64_t g_265 = 0x9C6B8B8FC5BE1FB6LL;
static int32_t ** volatile g_286 = &g_204[0];
static const volatile uint64_t g_289 = 0xA21FA9E638077705LL;
static const struct S1 g_302 = {1UL,{3L},{0x7EL}};
static uint32_t g_304 = 1UL;
static struct S0 g_365[7] = {{0x12L},{0x12L},{0x12L},{0x12L},{0x12L},{0x12L},{0x12L}};
static const uint32_t g_391 = 0x36B81FDEL;
static uint8_t * volatile *g_393 = (void*)0;
static uint8_t * volatile * volatile * volatile g_392 = &g_393;
static volatile struct S1 g_401 = {0x1990895CL,{0L},{0x62L}};
static volatile uint16_t g_448 = 0x56A5L;
static int32_t ** volatile g_456 = &g_204[0];
static uint32_t g_489[2][1] = {{7UL},{7UL}};
static uint32_t g_493[1] = {4294967295UL};
static int32_t *g_513 = (void*)0;
static struct S1 *g_533 = &g_195;
static struct S1 **g_532 = &g_533;
static struct S1 ***g_531 = &g_532;
static int32_t * volatile g_556 = &g_104[1];
static uint32_t g_577 = 0UL;
static struct S0 ** volatile g_585 = &g_149;
static int32_t ** volatile g_593 = (void*)0;
static int32_t ** volatile g_594[6] = {&g_204[0],&g_204[0],&g_204[0],&g_204[0],&g_204[0],&g_204[0]};
static volatile uint32_t g_673 = 1UL;
static volatile int8_t * volatile g_701 = (void*)0;
static volatile int8_t * volatile * volatile g_700[5][2][4] = {{{&g_701,&g_701,&g_701,&g_701},{(void*)0,&g_701,(void*)0,&g_701}},{{(void*)0,&g_701,&g_701,(void*)0},{&g_701,&g_701,&g_701,&g_701}},{{&g_701,&g_701,&g_701,&g_701},{&g_701,&g_701,&g_701,&g_701}},{{(void*)0,&g_701,(void*)0,&g_701},{(void*)0,&g_701,&g_701,(void*)0}},{{&g_701,&g_701,&g_701,&g_701},{&g_701,&g_701,&g_701,&g_701}}};
static int64_t **g_722 = (void*)0;
static const int8_t g_762 = 0xBEL;
static const int8_t *g_761 = &g_762;
static const int8_t g_764[7][6][1] = {{{0x2AL},{0x86L},{0x2AL},{1L},{(-3L)},{1L}},{{0x2AL},{0x86L},{0x2AL},{1L},{(-3L)},{1L}},{{0x2AL},{0x86L},{0x2AL},{1L},{(-3L)},{1L}},{{0x2AL},{0x86L},{0x2AL},{1L},{(-3L)},{1L}},{{0x2AL},{0x86L},{0x2AL},{1L},{(-3L)},{1L}},{{0x2AL},{0x86L},{0x2AL},{1L},{(-3L)},{1L}},{{0x2AL},{0x86L},{0x2AL},{1L},{(-3L)},{1L}}};
static volatile int8_t * volatile * volatile * const g_789 = (void*)0;
static uint8_t g_796 = 0xB2L;
static volatile struct S1 g_806 = {0x742732DBL,{0x60L},{0x49L}};
static int32_t ** volatile g_819 = (void*)0;
static int32_t ** volatile g_820 = &g_204[0];
static uint16_t g_836 = 0x1E15L;
static uint8_t ***g_846 = (void*)0;
static uint64_t g_860 = 0x1C0ECB60DD09F9F5LL;
static int32_t ** volatile g_878 = &g_204[0];
static uint32_t *g_883 = &g_577;
static uint32_t **g_882 = &g_883;
static uint32_t ***g_881 = &g_882;
static uint32_t ****g_880 = &g_881;
static struct S0 g_888 = {-9L};
static int32_t *g_893 = (void*)0;
static int32_t g_920[6] = {(-2L),0x2936DBF9L,0x2936DBF9L,(-2L),0x2936DBF9L,0x2936DBF9L};
static int8_t *g_981 = &g_15;
static int8_t **g_980[3] = {&g_981,&g_981,&g_981};
static int8_t ***g_979 = &g_980[1];
static struct S1 g_995 = {0xFEA684EEL,{0L},{1L}};
static int32_t * volatile g_1027 = &g_29[0][2][0];
static int32_t * volatile g_1035[3][1][6] = {{{&g_104[0],&g_920[4],&g_920[4],&g_104[0],&g_29[1][0][0],&g_28}},{{&g_28,&g_104[0],&g_920[1],&g_104[0],&g_28,&g_920[4]}},{{&g_104[0],&g_28,&g_920[4],&g_920[4],&g_28,&g_104[0]}}};
static int32_t * volatile g_1036 = (void*)0;
static int32_t * const  volatile g_1037 = (void*)0;
static uint8_t *g_1061[2] = {(void*)0,(void*)0};
static uint8_t **g_1060 = &g_1061[1];
static const uint32_t *g_1101 = &g_302.f0;
static const uint32_t **g_1100 = &g_1101;
static const uint32_t ***g_1099 = &g_1100;
static const uint32_t ****g_1098 = &g_1099;
static const uint32_t *****g_1097[3][7] = {{&g_1098,&g_1098,(void*)0,&g_1098,&g_1098,(void*)0,&g_1098},{(void*)0,&g_1098,&g_1098,(void*)0,&g_1098,&g_1098,(void*)0},{&g_1098,&g_1098,&g_1098,&g_1098,&g_1098,&g_1098,&g_1098}};
static const uint32_t *****g_1102 = (void*)0;
static int64_t ****g_1110[2] = {(void*)0,(void*)0};
static volatile uint16_t g_1111 = 0xCA5BL;
static struct S0 ** volatile g_1130 = &g_149;
static int32_t ** volatile g_1187 = &g_893;
static uint16_t g_1188[1][3][4] = {{{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL}}};
static int32_t g_1212 = 1L;
static uint32_t g_1214 = 0UL;
static volatile uint32_t g_1242 = 0UL;
static struct S1 g_1266 = {0x73E4010EL,{-1L},{0L}};
static volatile uint32_t g_1349[7] = {0xBBFC2FC6L,0xBBFC2FC6L,0xBBFC2FC6L,0xBBFC2FC6L,0xBBFC2FC6L,0xBBFC2FC6L,0xBBFC2FC6L};
static const struct S1 g_1353 = {0x527BCCE5L,{0L},{0xA6L}};
static uint8_t ****g_1363 = &g_846;
static uint8_t *****g_1362 = &g_1363;
static const uint8_t **** const *g_1386 = (void*)0;
static const uint8_t * const ****g_1387[2] = {(void*)0,(void*)0};
static int16_t g_1395 = (-1L);
static struct S1 g_1414 = {0UL,{0x59L},{-1L}};
static struct S1 g_1425 = {0x389DF08EL,{0x34L},{0xD1L}};
static struct S1 g_1465 = {1UL,{0x56L},{0x6AL}};
static uint8_t *** const g_1510 = (void*)0;
static uint8_t *** const *g_1509 = &g_1510;
static int32_t ** volatile g_1589[4] = {&g_893,&g_893,&g_893,&g_893};
static struct S1 g_1605 = {0x1F34C0AEL,{0x00L},{6L}};
static int16_t g_1647[5] = {0xE915L,0xE915L,0xE915L,0xE915L,0xE915L};
static int64_t g_1648[2][6] = {{0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL},{0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL,0x2791F995EFC6E0A0LL}};



static uint64_t  func_1(void);
static int32_t * const  func_2(int32_t * p_3, uint16_t  p_4, int64_t  p_5);
static int32_t * func_6(uint32_t  p_7, uint32_t  p_8, int64_t  p_9, int32_t * p_10);
static struct S1  func_23(int64_t  p_24);
static int8_t  func_53(int16_t  p_54, uint32_t * p_55);
static int32_t * func_56(int64_t  p_57);
static int16_t  func_60(int64_t  p_61, uint32_t * p_62, int16_t  p_63, int32_t * p_64);
static int32_t * func_66(int32_t * p_67, int32_t * p_68, int32_t * p_69);




static uint64_t  func_1(void)
{ 
    int32_t l_12 = 8L;
    uint32_t *l_13[2][3];
    int16_t *l_709[3];
    int32_t l_710 = 0L;
    int64_t *l_711 = (void*)0;
    int64_t *l_712 = &g_240;
    int32_t **l_976 = &g_204[0];
    int8_t ****l_982 = &g_979;
    int64_t ** const *l_1014 = &g_722;
    int64_t ** const **l_1013 = &l_1014;
    uint8_t l_1034 = 1UL;
    int8_t l_1068 = (-1L);
    int32_t l_1070 = 0L;
    int32_t l_1071 = (-3L);
    int32_t l_1072 = 0xCAE21443L;
    int32_t l_1073 = 4L;
    int32_t l_1074 = 0L;
    int32_t l_1075 = 0xB5E5DDBDL;
    int32_t l_1076 = 0xAC3A4927L;
    int64_t ***l_1109 = &g_722;
    int64_t ****l_1108 = &l_1109;
    uint16_t l_1126[3][3];
    uint32_t **l_1127 = &l_13[1][1];
    int16_t l_1135 = 0xBF63L;
    int32_t *l_1157 = &g_29[1][0][0];
    const struct S0 *l_1183 = &g_365[0];
    const struct S0 **l_1182 = &l_1183;
    const struct S0 ***l_1181 = &l_1182;
    int32_t *l_1218 = &g_920[4];
    int32_t l_1243 = (-1L);
    const struct S0 l_1304 = {4L};
    int8_t l_1324[6];
    int16_t l_1328 = (-1L);
    int8_t l_1444 = 0x43L;
    uint64_t l_1449 = 18446744073709551608UL;
    int16_t l_1475 = 1L;
    int32_t l_1543 = 0L;
    int8_t * const *l_1545 = &g_981;
    int8_t *** const *l_1602 = &g_979;
    struct S1 ***l_1629 = &g_532;
    uint32_t l_1654 = 0xC8D7CB5CL;
    uint16_t *l_1676[1][7] = {{&l_1126[1][0],&l_1126[1][0],&l_1126[1][0],&l_1126[1][0],&l_1126[1][0],&l_1126[1][0],&l_1126[1][0]}};
    int32_t l_1677 = (-10L);
    struct S0 l_1682 = {0xAAL};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_13[i][j] = (void*)0;
    }
    for (i = 0; i < 3; i++)
        l_709[i] = (void*)0;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_1126[i][j] = 0x4B5DL;
    }
    for (i = 0; i < 6; i++)
        l_1324[i] = 1L;
    return g_1353.f1.f0;
}



static int32_t * const  func_2(int32_t * p_3, uint16_t  p_4, int64_t  p_5)
{ 
    return p_3;
}



static int32_t * func_6(uint32_t  p_7, uint32_t  p_8, int64_t  p_9, int32_t * p_10)
{ 
    uint32_t *l_717 = &g_489[0][0];
    uint32_t **l_716 = &l_717;
    uint32_t ***l_715 = &l_716;
    int64_t *l_720 = &g_240;
    int64_t **l_719 = &l_720;
    int32_t l_730[2][2];
    int32_t l_748[3][7][7] = {{{0x0291EE1DL,(-9L),0xC128A8DFL,0L,0x3482980CL,(-9L),0x3E527901L},{0x38BE298FL,8L,0x7829CAFFL,(-10L),0L,(-9L),(-1L)},{3L,(-10L),7L,0x6D27979CL,9L,(-9L),0x3482980CL},{0x7829CAFFL,0xD5F95463L,0xB09E1623L,0x3482980CL,0L,(-9L),(-1L)},{(-3L),1L,3L,0x3E527901L,0x4BD3DE88L,(-9L),0x6D27979CL},{7L,0xE1BF37E0L,(-3L),0xA87E0965L,(-9L),(-9L),0xA87E0965L},{9L,0x475BE735L,9L,(-1L),6L,(-9L),(-10L)}},{{0xB09E1623L,1L,0x38BE298FL,(-1L),0xD0907A01L,(-9L),0x3E527901L},{0x38BE298FL,8L,0x7829CAFFL,(-10L),0L,(-9L),(-1L)},{3L,(-10L),7L,0x6D27979CL,9L,(-9L),0x3482980CL},{0x7829CAFFL,0xD5F95463L,0xB09E1623L,0x3482980CL,0L,(-9L),(-1L)},{(-3L),1L,3L,0x3E527901L,0x4BD3DE88L,(-9L),0x6D27979CL},{7L,0xE1BF37E0L,(-3L),0xA87E0965L,(-9L),(-9L),0xA87E0965L},{9L,0x475BE735L,9L,(-1L),6L,(-9L),(-10L)}},{{0xB09E1623L,1L,0x38BE298FL,(-1L),0xD0907A01L,(-9L),0x3E527901L},{0x38BE298FL,8L,0x7829CAFFL,(-10L),0L,(-9L),(-1L)},{3L,(-10L),7L,0x6D27979CL,9L,(-9L),0x3482980CL},{0x7829CAFFL,0xD5F95463L,0xB09E1623L,0x3482980CL,0L,(-9L),(-1L)},{(-3L),1L,3L,0x3E527901L,0x4BD3DE88L,(-9L),0x6D27979CL},{7L,0xE1BF37E0L,(-3L),0xA87E0965L,(-9L),(-9L),0xA87E0965L},{9L,0x475BE735L,9L,(-1L),6L,(-9L),(-10L)}}};
    int8_t *l_754 = (void*)0;
    const int8_t *l_763 = &g_764[1][5][0];
    uint32_t l_853 = 1UL;
    int32_t l_863 = (-10L);
    int32_t *l_877 = (void*)0;
    uint16_t l_944 = 65532UL;
    uint16_t l_970 = 7UL;
    int64_t ***l_975 = &g_722;
    int64_t ****l_974 = &l_975;
    int64_t *****l_973 = &l_974;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_730[i][j] = 2L;
    }
    for (g_39 = 0; (g_39 > (-13)); --g_39)
    { 
        uint32_t ****l_718[4] = {&l_715,&l_715,&l_715,&l_715};
        int32_t l_729[4][7][3] = {{{0L,0x494B8FB0L,(-1L)},{0x65E2764FL,1L,0L},{0x09437FB0L,(-1L),0L},{(-6L),0x1C069C75L,0x7FD48FE9L},{(-1L),(-1L),(-1L)},{0x84AEEC32L,1L,8L},{0xBB58C459L,0x494B8FB0L,0xF5DC49FBL}},{{0L,(-4L),1L},{0xF5DC49FBL,0xBB58C459L,0xF5DC49FBL},{(-3L),0L,8L},{0x796B0BF7L,0L,(-1L)},{(-4L),0x84AEEC32L,0x7FD48FE9L},{(-4L),0L,0L},{(-4L),(-10L),0L}},{{0x796B0BF7L,0x9DCF6429L,(-1L)},{0L,0x1C069C75L,0x11C838F9L},{0x9DCF6429L,0xBB58C459L,0x796B0BF7L},{0x1C069C75L,0x1C069C75L,0x84AEEC32L},{0x09437FB0L,0L,0x65BA97B7L},{(-3L),8L,1L},{(-1L),(-4L),0L}},{{1L,(-3L),1L},{0L,0x494B8FB0L,0x65BA97B7L},{(-6L),(-10L),0x84AEEC32L},{(-4L),0x09437FB0L,0x796B0BF7L},{0L,0x11C838F9L,0x11C838F9L},{(-4L),(-8L),(-1L)},{(-6L),(-4L),0x1C069C75L}}};
        uint8_t l_733 = 0x01L;
        int8_t *l_769 = &g_15;
        int8_t **l_768 = &l_769;
        int8_t ***l_767 = &l_768;
        struct S0 *l_824 = &g_43.f2;
        uint32_t l_879 = 0UL;
        int32_t *l_895[7][1][2] = {{{&g_104[1],&g_104[1]}},{{&g_104[1],&g_104[1]}},{{&g_104[1],&g_104[1]}},{{&g_104[1],&g_104[1]}},{{&g_104[1],&g_104[1]}},{{&g_104[1],&g_104[1]}},{{&g_104[1],&g_104[1]}}};
        int32_t l_915 = 0x7B364566L;
        int16_t l_948 = (-9L);
        int i, j, k;
        l_715 = l_715;
        if (((*p_10) = 0x522578F2L))
        { 
            int64_t ***l_721 = &l_719;
            if ((**g_286))
                break;
            g_722 = ((*l_721) = l_719);
            for (g_28 = 0; (g_28 != 14); g_28++)
            { 
                return p_10;
            }
        }
        else
        { 
            int32_t l_731 = 0xFA6AC3E1L;
            int32_t l_732 = 0x8E7B3F80L;
            int8_t *l_758 = (void*)0;
            int8_t **l_757 = &l_758;
            int8_t ***l_756[5] = {&l_757,&l_757,&l_757,&l_757,&l_757};
            uint32_t l_814 = 7UL;
            uint32_t l_821 = 0x6F3EB18CL;
            int32_t l_850 = 7L;
            int32_t l_851 = 0x2AA4C752L;
            int32_t l_852[2][2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_852[i][j] = 0L;
            }
            for (g_265 = 0; (g_265 <= 34); g_265++)
            { 
                int32_t *l_727 = &g_28;
                int32_t *l_728[3];
                struct S1 *l_740 = &g_195;
                int16_t *l_745 = &g_87[3];
                int8_t ***l_755 = (void*)0;
                int i;
                for (i = 0; i < 3; i++)
                    l_728[i] = &g_104[0];
                (*p_10) = (*p_10);
                l_733--;
                if ((((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((l_740 != (((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((*l_745) ^= 1L), 10)), l_730[1][1])) != (**g_286)) , (**g_531))), g_147)), (((safe_div_func_uint32_t_u_u((g_28 >= l_748[0][0][2]), (*p_10))) == p_8) || p_8))) <= g_489[1][0]) && l_729[0][3][1]))
                { 
                    const int8_t *l_759 = &g_225.f2.f0;
                    const int8_t **l_760[3][6][3] = {{{&l_759,&l_759,(void*)0},{&l_759,&l_759,&l_759},{&l_759,&l_759,&l_759},{&l_759,&l_759,(void*)0},{&l_759,&l_759,&l_759},{&l_759,&l_759,(void*)0}},{{&l_759,&l_759,&l_759},{&l_759,&l_759,&l_759},{&l_759,&l_759,(void*)0},{&l_759,&l_759,&l_759},{&l_759,&l_759,(void*)0},{&l_759,&l_759,&l_759}},{{&l_759,&l_759,&l_759},{&l_759,&l_759,(void*)0},{&l_759,&l_759,&l_759},{&l_759,&l_759,(void*)0},{&l_759,&l_759,&l_759},{&l_759,&l_759,&l_759}}};
                    const int64_t **l_775 = (void*)0;
                    const int64_t ***l_774[1][5] = {{&l_775,&l_775,&l_775,&l_775,&l_775}};
                    const int64_t ****l_773 = &l_774[0][3];
                    const int64_t *****l_772 = &l_773;
                    int32_t l_787 = 2L;
                    const int64_t l_788 = 1L;
                    uint32_t l_790 = 0xC1A69797L;
                    int32_t l_791[3][4][7] = {{{0x4D36F3A8L,0x3CDC9FE0L,0x3CDC9FE0L,0x4D36F3A8L,6L,8L,1L},{8L,0x3CDC9FE0L,(-1L),0x68E02A66L,0xC0C307EFL,6L,(-5L)},{1L,0x9F367A4EL,8L,0L,8L,0x9F367A4EL,1L},{0xE242A1A6L,0L,0x9F367A4EL,(-5L),8L,0xF03A6C43L,0x3CDC9FE0L}},{{0x3923E337L,0xF03A6C43L,0x68E02A66L,8L,0xC0C307EFL,0xC0C307EFL,8L},{0x9F367A4EL,3L,0x9F367A4EL,0xCCE395A9L,6L,0x3923E337L,0xF03A6C43L},{0x9F367A4EL,(-5L),8L,0xF03A6C43L,0x3CDC9FE0L,3L,0x3923E337L},{0x3923E337L,0xE242A1A6L,(-1L),(-1L),0xE242A1A6L,0x3923E337L,0x4D36F3A8L}},{{0xE242A1A6L,8L,0x3CDC9FE0L,(-1L),0x68E02A66L,0xC0C307EFL,6L},{1L,0x3923E337L,0x958C9DABL,0xF03A6C43L,(-5L),0xF03A6C43L,0x958C9DABL},{8L,8L,3L,0xE242A1A6L,0x9F367A4EL,6L,0x68E02A66L},{0xC0C307EFL,0x3CDC9FE0L,0xE242A1A6L,1L,0x68E02A66L,3L,3L}}};
                    int32_t l_792 = 1L;
                    int32_t l_793 = (-1L);
                    int32_t l_794 = 0x6619F2E4L;
                    int32_t l_795[2][6][2] = {{{0L,1L},{0L,0L},{1L,0L},{0L,1L},{0L,0L},{1L,0L}},{{0L,1L},{0L,0L},{1L,0L},{0L,1L},{0L,0L},{1L,0L}}};
                    int i, j, k;
                    (*l_727) = (safe_mul_func_int16_t_s_s(((*l_745) = (safe_div_func_int16_t_s_s((~(((l_754 = &g_15) != (l_763 = (g_761 = ((l_755 == l_756[3]) , l_759)))) & (safe_mod_func_int64_t_s_s((&g_700[2][0][3] != l_767), (safe_mod_func_uint8_t_u_u(0x38L, 5L)))))), 0x6F08L))), (-7L)));
                    (*l_772) = (void*)0;
                    l_732 = (safe_mul_func_uint8_t_u_u(((((*l_727) = (safe_rshift_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((((*l_745) = (safe_sub_func_uint32_t_u_u((((1L != ((safe_lshift_func_int16_t_s_u(0xE8FCL, (((((+((((l_730[1][0] = ((g_198 , func_66(p_10, (*g_286), p_10)) == &l_732)) | g_764[1][5][0]) < l_787) >= g_365[2].f0)) && 0x2B3687D07D92C8A7LL) >= l_788) , p_7) , 65535UL))) , p_7)) , l_755) != g_789), (*p_10)))) || g_87[3]), 1L)), 4))) , p_7) == l_748[1][2][2]), l_790));
                    g_796++;
                    (*l_727) |= ((*g_556) || g_87[4]);
                }
                else
                { 
                    uint64_t l_799 = 0UL;
                    (*l_727) = (l_799 , (*p_10));
                }
                for (g_147 = (-3); (g_147 < (-23)); g_147--)
                { 
                    uint64_t *l_815 = (void*)0;
                    int32_t l_816 = 1L;
                    int32_t *l_817 = &g_104[1];
                    int32_t **l_818 = &l_728[0];
                    (**g_531) = (((g_240 &= (0xF457D103F02EC512LL ^ (safe_mul_func_int8_t_s_s(((l_732 = (safe_mod_func_uint32_t_u_u((g_806 , (l_731 > ((*p_10) &= (safe_lshift_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(l_730[1][1], p_7)) || (((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_uint8_t_u(l_814)), p_7)) != 0L) , g_577)), p_7))))), p_8))) , (-1L)), p_7)))) >= l_816) , (void*)0);
                    (*g_820) = ((*l_818) = l_817);
                    (*l_818) = (void*)0;
                    ++l_821;
                }
                for (p_9 = 2; (p_9 >= 0); p_9 -= 1)
                { 
                    struct S0 **l_825 = &l_824;
                    uint32_t *l_830 = &g_493[0];
                    uint16_t *l_833 = (void*)0;
                    uint16_t *l_834 = (void*)0;
                    uint16_t *l_835 = &g_836;
                    int i, j, k;
                    (*l_825) = l_824;
                    if (l_729[(p_9 + 1)][(p_9 + 4)][p_9])
                        break;
                    l_729[p_9][(p_9 + 4)][p_9] = (safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(l_729[(p_9 + 1)][(p_9 + 2)][p_9], ((((*l_830) ^= l_729[(p_9 + 1)][(p_9 + 4)][p_9]) && 0x32FD0555L) ^ l_730[1][1]))), (*l_727)));
                    (**g_286) = (p_8 > ((safe_mul_func_uint16_t_u_u(g_113[6], (--(*l_835)))) >= (p_7 != ((*l_745) = (0x49L != (safe_rshift_func_int16_t_s_u(0xBE01L, 2)))))));
                }
            }
            if ((safe_sub_func_int64_t_s_s(((+l_748[0][0][2]) , (((*l_768) = (*l_768)) == (void*)0)), (safe_add_func_uint32_t_u_u(((g_846 = (void*)0) != &g_393), (g_365[2].f0 < ((p_7 , l_729[0][4][2]) || g_673)))))))
            { 
                int32_t *l_847 = &l_732;
                int32_t *l_848 = (void*)0;
                int32_t *l_849[3][2] = {{(void*)0,&l_731},{(void*)0,(void*)0},{&l_731,(void*)0}};
                int i, j;
                l_853--;
                return p_10;
            }
            else
            { 
                int32_t *l_856 = (void*)0;
                int32_t *l_857 = &l_731;
                int32_t *l_858 = &l_851;
                int32_t *l_859[7][1];
                int16_t l_864[5][5] = {{(-1L),(-5L),(-1L),(-5L),(-1L)},{0x000AL,0L,0L,0x000AL,0x000AL},{4L,(-5L),4L,(-5L),4L},{0x000AL,0x000AL,0L,0L,0x000AL},{(-1L),(-5L),(-1L),(-5L),(-1L)}};
                uint8_t l_865[7][3] = {{255UL,0xB5L,255UL},{1UL,0xC0L,1UL},{255UL,0xB5L,255UL},{1UL,0xC0L,1UL},{255UL,0xB5L,255UL},{1UL,0xC0L,1UL},{255UL,0xB5L,255UL}};
                int i, j;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_859[i][j] = &l_730[0][0];
                }
                ++g_860;
                l_865[4][0]--;
            }
        }
        for (g_26 = 0; (g_26 >= (-21)); g_26 = safe_sub_func_int64_t_s_s(g_26, 5))
        { 
            int32_t *l_870 = &l_729[0][4][0];
            struct S0 *l_887 = &g_888;
            (*l_870) ^= (**g_820);
            for (g_836 = 0; (g_836 != 7); ++g_836)
            { 
                uint32_t l_875 = 1UL;
                uint32_t *****l_884 = &l_718[2];
                struct S0 *l_885 = &g_43.f2;
                for (g_195.f0 = 0; (g_195.f0 <= 44); g_195.f0 = safe_add_func_int16_t_s_s(g_195.f0, 8))
                { 
                    int32_t *l_876[2][6] = {{&g_104[0],&g_104[0],&g_104[0],&g_104[0],&g_104[0],&g_104[0]},{&g_104[0],&g_104[0],&g_104[0],&g_104[0],&g_104[0],&g_104[0]}};
                    int i, j;
                    if ((*p_10))
                        break;
                    if (l_875)
                        continue;
                    (*g_878) = func_66(p_10, (l_877 = l_876[1][1]), l_870);
                    l_879 ^= 0x2E3A3ECEL;
                    (*l_870) = 0L;
                }
                if (l_729[0][3][1])
                    break;
                if (((((*l_884) = g_880) == (void*)0) , ((*l_870) ^= (*p_10))))
                { 
                    if ((*p_10))
                        break;
                    if ((**g_456))
                        break;
                    if (l_729[0][3][1])
                        continue;
                    if ((*l_870))
                        break;
                    if (l_879)
                        break;
                }
                else
                { 
                    struct S0 **l_886[4][1][4] = {{{&l_824,&l_885,&l_824,&l_885}},{{&l_824,&l_885,&l_824,&l_885}},{{&l_824,&l_885,&l_824,&l_885}},{{&l_824,&l_885,&l_824,&l_885}}};
                    int i, j, k;
                    l_887 = l_885;
                    l_729[0][5][2] |= (*p_10);
                    return p_10;
                }
            }
        }
        for (g_304 = 0; (g_304 < 30); g_304 = safe_add_func_uint8_t_u_u(g_304, 1))
        { 
            int64_t l_904 = 0xA6FCDEC373786F84LL;
            int32_t l_921 = 4L;
            struct S0 **l_943 = &l_824;
            int32_t l_945 = (-8L);
            uint16_t l_950 = 0xA2F2L;
            int32_t l_954 = 0L;
            int64_t l_955 = 0x9246D887B2949B4DLL;
            int32_t l_960 = 0L;
            if ((**g_820))
            { 
                struct S0 *l_900[3][7] = {{&g_888,&g_365[6],&g_888,(void*)0,(void*)0,&g_888,&g_365[6]},{&g_365[1],&g_195.f2,&g_888,&g_888,&g_195.f2,&g_365[1],&g_195.f2},{&g_888,(void*)0,(void*)0,&g_888,&g_365[6],&g_888,(void*)0}};
                struct S0 **l_901 = &l_900[1][5];
                uint64_t *l_906 = &g_860;
                int32_t l_918[4] = {0xF9D635EEL,0xF9D635EEL,0xF9D635EEL,0xF9D635EEL};
                int32_t l_919 = 0L;
                int i, j;
                for (p_9 = 0; (p_9 < (-16)); p_9 = safe_sub_func_uint8_t_u_u(p_9, 7))
                { 
                    int32_t **l_894[4] = {&l_877,&l_877,&l_877,&l_877};
                    int i;
                    (*g_820) = (l_895[6][0][0] = func_66((*g_820), (g_893 = &g_29[0][3][0]), &g_104[0]));
                }
                if ((safe_add_func_int16_t_s_s(((p_7 && (safe_mul_func_int16_t_s_s((((((*l_901) = l_900[2][2]) != (void*)0) || ((safe_mul_func_uint16_t_u_u(((l_904 & ((safe_unary_minus_func_uint32_t_u((g_722 != (void*)0))) , ((*l_906) = (g_489[0][0] , 0UL)))) , 0x5736L), g_14)) ^ 0xDA7C7672L)) >= 0x64C85F833D7C67DCLL), 0xD97BL))) | l_904), l_904)))
                { 
                    l_921 |= ((*p_10) = (g_920[4] = ((5L > (safe_mod_func_int8_t_s_s((((***l_767) = (safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s(((safe_sub_func_uint16_t_u_u(l_915, (g_762 || g_806.f1.f0))) | (safe_mul_func_uint8_t_u_u(l_918[3], ((*p_10) == (p_7 <= 0xED6B01883DF6A500LL))))), (-7L))), g_240))) ^ p_8), 248UL))) , l_919)));
                    (*p_10) = (*p_10);
                }
                else
                { 
                    const int16_t l_936 = 0x8A39L;
                    l_945 |= (safe_rshift_func_uint16_t_u_s((p_7 && (safe_add_func_int32_t_s_s((((safe_mod_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((**l_768) &= ((*g_532) != (**g_531))), l_921)), ((((safe_add_func_uint16_t_u_u((((*p_10) = (((safe_rshift_func_int16_t_s_u(((((l_936 || (((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s(((0UL >= g_673) || p_8), g_29[1][0][0])) == 0xAB4243940547632BLL), 4)) ^ l_918[3]), p_9)) < g_197[0]) >= g_860)) , p_8) && g_197[1]) & 0x4AE85729L), g_493[0])) | l_918[0]) > 0xE18152AAL)) & g_860), 0x3905L)) , l_943) != (void*)0) , g_43.f2.f0))) == p_7), l_918[0])) , (*p_10)) , l_748[0][0][2]), 4UL))), l_944));
                }
                l_950 &= ((safe_add_func_int16_t_s_s((p_7 && l_918[3]), (g_113[5] = (l_948 < (~p_8))))) <= g_289);
                (*p_10) = (safe_add_func_int16_t_s_s((~(((0xB2711C9CL < ((((((0x09L > (&p_9 != (void*)0)) >= p_7) , l_954) != 0x2BB8CCF8L) >= 0x4DF4719EL) >= l_904)) || l_955) <= p_7)), 0x850EL));
            }
            else
            { 
                int32_t l_958 = 6L;
                int32_t l_959[2][2] = {{(-10L),(-10L)},{(-10L),(-10L)}};
                uint32_t l_967 = 4294967295UL;
                int i, j;
                for (p_7 = 26; (p_7 < 13); --p_7)
                { 
                    uint64_t l_961 = 5UL;
                    int32_t l_964 = 0xE83A1840L;
                    int32_t l_965 = (-1L);
                    int32_t l_966[1][2][7] = {{{(-6L),1L,1L,0xE69136B6L,0xE69136B6L,1L,1L},{(-6L),1L,1L,0xE69136B6L,0xE69136B6L,1L,1L}}};
                    int i, j, k;
                    l_961++;
                    (*p_10) = l_961;
                    l_967--;
                    l_970++;
                }
            }
            l_895[6][0][0] = p_10;
            return p_10;
        }
    }
    l_973 = l_973;
    return p_10;
}



static struct S1  func_23(int64_t  p_24)
{ 
    int32_t l_25[7];
    uint32_t l_516 = 4294967292UL;
    int32_t l_519 = (-10L);
    struct S1 ***l_534 = &g_532;
    struct S1 ***l_535 = &g_532;
    uint8_t *l_542 = &g_198;
    uint8_t **l_541[7];
    uint8_t ***l_540 = &l_541[1];
    uint8_t ****l_543 = &l_540;
    int64_t l_555[2];
    int32_t *l_595 = &g_104[0];
    int32_t *l_596 = &g_104[0];
    int32_t *l_597 = &g_29[1][0][0];
    int32_t *l_598[3][5] = {{&g_104[1],&g_104[1],&g_104[1],&g_104[1],&g_104[1]},{&g_29[1][0][0],(void*)0,&g_29[1][0][0],(void*)0,&g_29[1][0][0]},{&g_104[1],&g_104[1],&g_104[1],&g_104[1],&g_104[1]}};
    uint32_t l_599 = 0x4A19E6D4L;
    int8_t l_666 = (-8L);
    int64_t l_689 = 8L;
    int i, j;
    for (i = 0; i < 7; i++)
        l_25[i] = (-1L);
    for (i = 0; i < 7; i++)
        l_541[i] = &l_542;
    for (i = 0; i < 2; i++)
        l_555[i] = 0L;
    for (p_24 = 2; (p_24 <= 6); p_24 += 1)
    { 
        int32_t l_498 = 0x40A5A66CL;
        uint8_t * const l_499 = &g_198;
        for (g_26 = 0; (g_26 <= 6); g_26 += 1)
        { 
            uint32_t *l_30 = &g_31;
            uint32_t l_51 = 0x0F9CF50EL;
            int32_t l_517 = 0x2C4370C2L;
            for (g_28 = 4; (g_28 >= 0); g_28 -= 1)
            { 
                int32_t l_37[7][3][1] = {{{1L},{0xA46E4944L},{0xA46E4944L}},{{1L},{0xA46E4944L},{0xA46E4944L}},{{1L},{0xA46E4944L},{0xA46E4944L}},{{1L},{0xA46E4944L},{0xA46E4944L}},{{1L},{0xA46E4944L},{1L}},{{0x80D7777BL},{1L},{1L}},{{0x80D7777BL},{1L},{1L}}};
                int32_t l_38 = 0L;
                int i, j, k;
                for (g_29[1][0][0] = 0; (g_29[1][0][0] <= 6); g_29[1][0][0] += 1)
                { 
                    const uint32_t * const l_32 = &g_31;
                    int32_t *l_33 = &l_25[g_29[1][0][0]];
                    int32_t *l_34 = (void*)0;
                    int32_t *l_35 = &l_25[6];
                    int32_t *l_36[7][4] = {{(void*)0,(void*)0,&g_26,(void*)0},{&g_26,(void*)0,(void*)0,(void*)0},{(void*)0,&g_29[1][4][0],&l_25[g_26],&g_26},{(void*)0,&g_29[1][0][0],&g_29[1][0][0],(void*)0},{(void*)0,(void*)0,&l_25[g_26],&g_26},{(void*)0,(void*)0,(void*)0,&l_25[5]},{&g_26,&l_25[1],&g_26,&l_25[5]}};
                    int i, j;
                    l_25[g_29[1][0][0]] = (l_25[g_26] ^ (l_30 != l_32));
                    g_40++;
                    return g_43;
                }
            }
            for (g_31 = 1; (g_31 <= 6); g_31 += 1)
            { 
                struct S0 l_511 = {-5L};
                int32_t *l_512 = &g_147;
                const int32_t l_518[4] = {0x4343D89FL,0x4343D89FL,0x4343D89FL,0x4343D89FL};
                int i;
                for (g_28 = 6; (g_28 >= 0); g_28 -= 1)
                { 
                    struct S0 l_48 = {0xDFL};
                    const int8_t l_52[7][2][7] = {{{0x29L,0x9FL,0x9FL,0x29L,0x9FL,0x9FL,0x29L},{0x52L,0x84L,0x52L,0x52L,0x84L,0x52L,0x52L}},{{0x29L,0x29L,1L,0x29L,0x29L,1L,0x29L},{0x84L,0x52L,0x52L,0x84L,0x52L,0x52L,0x84L}},{{0x9FL,0x29L,0x9FL,0x9FL,0x29L,0x9FL,0x9FL},{0x84L,0x84L,0x8DL,0x84L,0x84L,0x8DL,0x84L}},{{0x29L,0x9FL,0x9FL,0x29L,0x9FL,0x9FL,0x29L},{0x52L,0x84L,0x52L,0x52L,0x84L,0x52L,0x52L}},{{0x29L,0x29L,1L,0x29L,0x29L,1L,0x29L},{0x84L,0x52L,0x52L,0x84L,0x52L,0x52L,0x84L}},{{0x9FL,0x29L,0x9FL,0x9FL,0x29L,0x9FL,0x9FL},{0x84L,0x84L,0x8DL,0x84L,0x84L,0x8DL,0x84L}},{{0x29L,0x9FL,0x9FL,0x29L,0x9FL,0x9FL,0x29L},{0x52L,0x84L,0x52L,0x52L,0x84L,0x52L,0x52L}}};
                    int32_t *l_106 = &g_104[1];
                    int32_t **l_105 = &l_106;
                    uint32_t *l_107 = &g_43.f0;
                    uint64_t *l_495 = (void*)0;
                    uint64_t *l_496 = &g_265;
                    int32_t *l_497 = &g_29[1][0][0];
                    uint8_t *l_500[5][5][4] = {{{&g_198,&g_198,&g_198,(void*)0},{&g_198,(void*)0,(void*)0,(void*)0},{&g_198,&g_198,&g_198,(void*)0},{(void*)0,&g_198,&g_198,&g_198},{&g_198,&g_198,(void*)0,&g_198}},{{&g_198,&g_198,&g_198,&g_198},{&g_198,&g_198,&g_198,(void*)0},{&g_198,&g_198,&g_198,(void*)0},{&g_198,(void*)0,(void*)0,(void*)0},{&g_198,&g_198,&g_198,(void*)0}},{{(void*)0,&g_198,&g_198,&g_198},{&g_198,&g_198,(void*)0,&g_198},{&g_198,&g_198,&g_198,&g_198},{&g_198,&g_198,&g_198,(void*)0},{(void*)0,&g_198,(void*)0,&g_198}},{{&g_198,(void*)0,&g_198,&g_198},{&g_198,&g_198,&g_198,(void*)0},{(void*)0,&g_198,&g_198,&g_198},{&g_198,(void*)0,&g_198,&g_198},{&g_198,(void*)0,(void*)0,&g_198}},{{(void*)0,&g_198,&g_198,(void*)0},{(void*)0,&g_198,(void*)0,&g_198},{&g_198,(void*)0,&g_198,&g_198},{&g_198,&g_198,&g_198,(void*)0},{(void*)0,&g_198,&g_198,&g_198}}};
                    int i, j, k;
                    l_25[g_28] = l_25[g_31];
                    l_498 = ((*l_497) = ((safe_lshift_func_uint16_t_u_u((g_31 , (safe_div_func_uint64_t_u_u(((*l_496) = (((l_48 , p_24) & (safe_add_func_int32_t_s_s(l_51, l_52[5][1][3]))) < (func_53((((*l_107) = ((&g_27 == ((*l_105) = func_56(l_25[g_28]))) , g_40)) , 1L), &g_31) != g_31))), l_51))), 2)) | 0L));
                    (*l_497) = (g_87[3] || (l_499 == l_500[1][3][1]));
                    (*l_497) |= l_51;
                }
                l_25[g_31] = 8L;
                for (g_43.f0 = 0; (g_43.f0 <= 0); g_43.f0 += 1)
                { 
                    const int32_t *l_502 = (void*)0;
                    const int32_t **l_501 = &l_502;
                    struct S0 l_507[1] = {{0xC3L}};
                    int32_t *l_514 = (void*)0;
                    int32_t *l_515 = &g_29[g_43.f0][(g_43.f0 + 5)][g_43.f0];
                    int i, j, k;
                    (*l_501) = (void*)0;
                    l_517 = (((safe_div_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((l_507[0] , (l_25[g_26] == (g_29[g_43.f0][(g_43.f0 + 2)][g_43.f0] , ((safe_unary_minus_func_int16_t_s((((*l_515) = (safe_rshift_func_int16_t_s_s((((*l_499) &= g_29[g_43.f0][(g_43.f0 + 5)][g_43.f0]) ^ ((l_511 , (g_513 = l_512)) != l_30)), 14))) , l_516))) , 0x5BC6A01FFECC01C9LL)))), 1)), g_240)) , g_493[0]) > 0UL);
                    if (p_24)
                        continue;
                }
                l_519 &= (l_25[g_31] & (l_51 | (p_24 <= l_518[2])));
            }
        }
    }
    if ((safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(7UL, (safe_mod_func_int64_t_s_s((safe_add_func_int32_t_s_s(((safe_div_func_uint64_t_u_u(((!((l_534 = g_531) == l_535)) , (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(0x2DL, (((0x05A2D5E3L != (((((*l_543) = l_540) == &l_541[1]) , l_516) >= p_24)) , 0UL) , 0UL))) == g_391), g_302.f1.f0))), 0x1C0AD85CFED93C9BLL)) , 0xE7CD0ECFL), 0x7CD515E7L)), l_25[3])))), p_24)))
    { 
        int8_t *l_544 = (void*)0;
        int8_t *l_545 = &g_197[1];
        int32_t l_549 = 1L;
        int32_t *l_578 = &g_29[1][0][0];
        uint16_t *l_581 = &g_113[5];
        int32_t l_582 = 0x8CA34DF0L;
        int32_t l_583[4] = {0xCC333776L,0xCC333776L,0xCC333776L,0xCC333776L};
        int i;
        (*g_556) = ((g_489[1][0] || (p_24 || ((*l_545) = p_24))) < (safe_mul_func_int16_t_s_s((((((+(l_549 >= (safe_add_func_uint8_t_u_u((((((g_43.f1.f0 ^ (0xEC6FL != (((safe_rshift_func_int8_t_s_s((~(((l_519 > p_24) && 1UL) == 2UL)), p_24)) , 0x8BL) && g_391))) | 0x668BL) , 0x57L) <= 0L) , 0UL), g_43.f2.f0)))) && g_302.f0) != p_24) && l_555[1]) > l_549), 1L)));
        if ((l_583[0] |= (safe_mod_func_uint64_t_u_u((0x7BL & (safe_sub_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(0xEACFC82192283751LL, ((safe_sub_func_uint32_t_u_u((((safe_add_func_uint32_t_u_u((safe_div_func_int64_t_s_s((((*l_581) &= (safe_mod_func_int64_t_s_s((0x682AL & (safe_sub_func_uint16_t_u_u(l_516, 0xF99AL))), (safe_lshift_func_int16_t_s_u((((*l_578) = g_577) && (safe_mod_func_uint32_t_u_u((0x1BL && 246UL), l_516))), 11))))) <= l_555[1]), l_555[1])), (-7L))) >= g_493[0]) | g_401.f2.f0), 0xC5D20319L)) >= l_549))), p_24)) <= l_555[1]), p_24))), l_582))))
        { 
            struct S0 *l_584 = &g_365[2];
            int32_t l_586 = (-6L);
            int32_t *l_587 = (void*)0;
            int32_t *l_588[1][7][5] = {{{&l_519,&g_104[0],&g_29[1][0][0],&g_104[0],&l_519},{&l_583[0],&l_519,&l_583[0],&l_519,&l_583[0]},{&l_519,&g_104[0],&g_29[1][0][0],&g_104[0],&l_519},{&l_583[0],&l_519,&l_583[0],&l_519,&l_583[0]},{&l_519,&g_104[0],&g_29[1][0][0],&g_104[0],&l_519},{&l_583[0],&l_519,&l_583[0],&l_519,&l_583[0]},{&l_519,&g_104[0],&g_29[1][0][0],&g_104[0],&l_519}}};
            uint16_t l_589 = 1UL;
            int i, j, k;
            (*g_585) = l_584;
            l_589++;
            (*l_578) ^= p_24;
            return (***l_534);
        }
        else
        { 
            (*l_578) = (*g_556);
            return (***g_531);
        }
    }
    else
    { 
        int32_t *l_592 = &g_29[1][0][0];
        l_595 = func_66(l_592, (*g_456), l_592);
    }
    l_599++;
    for (l_519 = 0; (l_519 <= 0); l_519 += 1)
    { 
        int32_t **l_602 = &l_598[0][0];
        uint8_t l_626 = 1UL;
        const uint64_t *l_627 = &g_265;
        uint8_t ** const *l_629 = &l_541[6];
        uint8_t ** const **l_628 = &l_629;
        uint8_t l_641 = 1UL;
        int8_t l_642[5][1][7] = {{{0L,0x7DL,0xB1L,0xB1L,0x7DL,0L,0x6DL}},{{0x7DL,0xCCL,(-4L),0x66L,0x66L,(-4L),0xCCL}},{{0x7DL,0x6DL,0L,0x7DL,0xB1L,0xB1L,0x7DL}},{{0L,0xCCL,0L,0xB1L,0xCCL,0x6DL,0x6DL}},{{0xCCL,0x7DL,(-4L),0x7DL,0xCCL,(-4L),0x66L}}};
        int32_t l_647 = 0x3B8E7DEEL;
        int32_t l_650 = (-1L);
        int32_t l_659 = 0L;
        int32_t l_660 = 0xD6B4B4CFL;
        int32_t l_663 = 0x4FA0875EL;
        int32_t l_668[4];
        const int8_t l_678 = 0xFCL;
        int32_t l_695 = 0xE857D753L;
        int8_t *l_705[6];
        int8_t **l_704 = &l_705[3];
        int8_t ***l_703[5][5][6] = {{{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,(void*)0},{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,(void*)0}},{{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,&l_704,&l_704,(void*)0,&l_704,&l_704},{&l_704,&l_704,(void*)0,&l_704,&l_704,&l_704}},{{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,&l_704,(void*)0,&l_704,&l_704,&l_704},{(void*)0,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,(void*)0,&l_704,&l_704,&l_704,&l_704},{&l_704,(void*)0,(void*)0,&l_704,&l_704,&l_704}},{{&l_704,&l_704,(void*)0,&l_704,&l_704,&l_704},{&l_704,&l_704,&l_704,(void*)0,&l_704,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,&l_704},{&l_704,(void*)0,&l_704,(void*)0,&l_704,&l_704},{&l_704,(void*)0,&l_704,&l_704,&l_704,&l_704}},{{(void*)0,&l_704,&l_704,&l_704,&l_704,(void*)0},{&l_704,&l_704,&l_704,(void*)0,(void*)0,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,(void*)0},{&l_704,&l_704,&l_704,(void*)0,&l_704,&l_704},{&l_704,&l_704,&l_704,&l_704,&l_704,(void*)0}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_668[i] = 0x81B5E91BL;
        for (i = 0; i < 6; i++)
            l_705[i] = &l_666;
        (**l_535) = (**g_531);
        (*l_602) = &l_519;
        for (g_265 = 0; (g_265 <= 0); g_265 += 1)
        { 
            int16_t *l_605 = &g_87[3];
            int32_t l_614 = 0x3430ABCFL;
            uint16_t *l_625 = &g_113[3];
            int32_t * const *l_640 = &l_597;
            int32_t l_655 = 0x701E4675L;
            int32_t l_656 = (-1L);
            int32_t l_657 = (-1L);
            int32_t l_658 = 0xF1863253L;
            int16_t l_661 = 0x3114L;
            int32_t l_662 = (-2L);
            int32_t l_664 = 0x40C9EFA2L;
            int32_t l_667 = (-4L);
            int32_t l_669 = 0xFD00E7F2L;
            int32_t l_670 = 0xDA50D551L;
            int32_t l_671[7];
            int i, j;
            for (i = 0; i < 7; i++)
                l_671[i] = 0xB2030565L;
            l_614 &= (((safe_sub_func_int16_t_s_s(((*l_605) = g_489[l_519][g_265]), ((safe_lshift_func_uint16_t_u_u(g_489[l_519][g_265], 0)) > ((void*)0 != (*g_531))))) , ((safe_mod_func_int16_t_s_s((g_489[(g_265 + 1)][l_519] | (safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s((g_43.f1.f0 , (g_198 | p_24)), g_104[0])) <= p_24), g_43.f2.f0))), p_24)) <= 0xA2L)) ^ g_104[0]);
            (*l_596) = (0x3AL ^ (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((p_24 <= (&g_392 == (((safe_mod_func_int32_t_s_s(((((((safe_div_func_uint16_t_u_u(((*l_625) = (((void*)0 == &g_204[0]) > (safe_sub_func_int16_t_s_s((*l_597), ((*l_605) = 0xDC4CL))))), p_24)) || l_626) , g_265) , l_627) != (void*)0) , 0x01EF594FL), p_24)) != 5UL) , l_628))), p_24)), 0x8BE3L)));
        }
    }
    return (*g_533);
}



static int8_t  func_53(int16_t  p_54, uint32_t * p_55)
{ 
    int32_t l_124 = 0xE4EBAA9AL;
    int32_t l_133 = (-1L);
    int32_t l_135 = (-3L);
    int32_t l_137 = 0xCA0CFAF6L;
    uint32_t l_139 = 0x7F8D1F2FL;
    struct S0 **l_150[5] = {&g_149,&g_149,&g_149,&g_149,&g_149};
    int32_t *l_159[2];
    int32_t *l_173[7];
    int16_t l_181 = (-1L);
    uint8_t l_182 = 255UL;
    uint64_t l_192 = 3UL;
    int8_t l_264 = 0x1AL;
    struct S0 *l_374[5] = {&g_365[2],&g_365[2],&g_365[2],&g_365[2],&g_365[2]};
    int32_t *l_379 = &g_104[0];
    uint32_t l_428[3];
    uint8_t *l_461[2][5] = {{&l_182,&l_182,&l_182,&l_182,&l_182},{&g_198,&g_198,&g_198,&g_198,&g_198}};
    uint8_t **l_460 = &l_461[0][1];
    uint8_t ***l_459[1][3];
    uint64_t l_494[4] = {0xEA43B761C147F5C0LL,0xEA43B761C147F5C0LL,0xEA43B761C147F5C0LL,0xEA43B761C147F5C0LL};
    int i, j;
    for (i = 0; i < 2; i++)
        l_159[i] = (void*)0;
    for (i = 0; i < 7; i++)
        l_173[i] = &l_135;
    for (i = 0; i < 3; i++)
        l_428[i] = 0x885DE97BL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_459[i][j] = &l_460;
    }
    for (p_54 = 0; (p_54 != (-10)); p_54 = safe_sub_func_int64_t_s_s(p_54, 2))
    { 
        uint16_t *l_112 = &g_113[5];
        int32_t *l_125 = &g_104[0];
        int32_t l_132 = 0x348A9CFEL;
        int32_t l_134 = 0L;
        int32_t l_136[2][7][1] = {{{0x425B4645L},{0L},{0x70CA50A4L},{0x70CA50A4L},{0L},{0x425B4645L},{0L}},{{0x70CA50A4L},{0x70CA50A4L},{0L},{0x425B4645L},{0L},{0x70CA50A4L},{0x70CA50A4L}}};
        int32_t *l_156 = &g_104[0];
        struct S0 l_233 = {0xE7L};
        int32_t l_263[1];
        int32_t l_285 = 1L;
        uint32_t l_351 = 0xFA0AB246L;
        uint16_t l_355 = 65535UL;
        struct S0 *l_364 = &g_365[2];
        uint16_t l_373 = 1UL;
        uint8_t *l_376 = &l_182;
        uint8_t **l_375 = &l_376;
        int32_t l_453[1][1];
        uint16_t l_454[7][6][6] = {{{0x084BL,0xA5DCL,0xA19BL,0x6E70L,0x6E70L,0xA19BL},{1UL,1UL,0x54AAL,0x0B4FL,65535UL,0xA19BL},{0x0B4FL,65535UL,0xA19BL,0x084BL,0x295BL,0x54AAL},{0UL,0x0B4FL,0xA19BL,1UL,1UL,0xA19BL},{0x6E70L,1UL,0x54AAL,0xA5DCL,0UL,0xA19BL},{0xA5DCL,0UL,0xA19BL,0UL,0xA5DCL,0x54AAL}},{{65535UL,0x295BL,0xA19BL,1UL,1UL,0xA19BL},{1UL,0x6E70L,0x54AAL,0x295BL,0x084BL,0xA19BL},{0x295BL,0x084BL,0xA19BL,65535UL,0x0B4FL,0x54AAL},{0x084BL,0xA5DCL,0xA19BL,0x6E70L,0x6E70L,0xA19BL},{1UL,1UL,0x54AAL,0x0B4FL,65535UL,0xA19BL},{0x0B4FL,65535UL,0xA19BL,0x084BL,0x295BL,0x54AAL}},{{0xADA8L,1UL,1UL,5UL,65526UL,1UL},{0UL,5UL,0x6E70L,0xBD41L,0xADA8L,1UL},{0xBD41L,0xADA8L,1UL,0xADA8L,0xBD41L,0x6E70L},{0x8C87L,1UL,1UL,65526UL,5UL,1UL},{5UL,0UL,0x6E70L,1UL,65535UL,1UL},{1UL,65535UL,1UL,0x8C87L,1UL,0x6E70L}},{{65535UL,0xBD41L,1UL,0UL,0UL,1UL},{65526UL,65526UL,0x6E70L,1UL,0x8C87L,1UL},{1UL,0x8C87L,1UL,65535UL,1UL,0x6E70L},{0xADA8L,1UL,1UL,5UL,65526UL,1UL},{0UL,5UL,0x6E70L,0xBD41L,0xADA8L,1UL},{0xBD41L,0xADA8L,1UL,0xADA8L,0xBD41L,0x6E70L}},{{0x8C87L,1UL,1UL,65526UL,5UL,1UL},{5UL,0UL,0x6E70L,1UL,65535UL,1UL},{1UL,65535UL,1UL,0x8C87L,1UL,0x6E70L},{65535UL,0xBD41L,1UL,0UL,0UL,1UL},{65526UL,65526UL,0x6E70L,1UL,0x8C87L,1UL},{1UL,0x8C87L,1UL,65535UL,1UL,0x6E70L}},{{0xADA8L,1UL,1UL,5UL,65526UL,1UL},{0UL,5UL,0x6E70L,0xBD41L,0xADA8L,1UL},{0xBD41L,0xADA8L,1UL,0xADA8L,0xBD41L,0x6E70L},{0x8C87L,1UL,1UL,65526UL,5UL,1UL},{5UL,0UL,0x6E70L,1UL,65535UL,1UL},{1UL,65535UL,1UL,0x8C87L,1UL,0x6E70L}},{{65535UL,0xBD41L,1UL,0UL,0UL,1UL},{65526UL,65526UL,0x6E70L,1UL,0x8C87L,1UL},{1UL,0x8C87L,1UL,65535UL,1UL,0x6E70L},{0xADA8L,1UL,1UL,5UL,65526UL,1UL},{0UL,5UL,0x6E70L,0xBD41L,0xADA8L,1UL},{0xBD41L,0xADA8L,1UL,0xADA8L,0xBD41L,0x6E70L}}};
        uint32_t *l_492[4][1][5] = {{{&l_428[2],&l_139,(void*)0,&l_428[2],&l_428[2]}},{{&l_428[1],&l_139,&l_428[1],&l_428[2],&l_139}},{{&l_428[2],(void*)0,&l_139,&l_428[1],&l_139}},{{&l_428[1],&l_428[1],&l_428[2],&l_351,&l_428[2]}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_263[i] = 0x36EFE24DL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_453[i][j] = (-7L);
        }
    }
    return g_195.f1.f0;
}



static int32_t * func_56(int64_t  p_57)
{ 
    int32_t *l_70 = (void*)0;
    for (g_39 = 0; (g_39 <= (-20)); g_39--)
    { 
        uint32_t *l_65 = &g_31;
        int32_t *l_103 = &g_104[0];
        (*l_103) |= (func_60(p_57, l_65, g_26, func_66(l_70, &g_26, l_65)) , 0L);
    }
    return l_70;
}



static int16_t  func_60(int64_t  p_61, uint32_t * p_62, int16_t  p_63, int32_t * p_64)
{ 
    int16_t *l_92[7];
    int32_t *l_94 = &g_29[1][4][0];
    int32_t **l_99[2];
    int32_t *l_100 = (void*)0;
    struct S0 *l_102 = &g_43.f2;
    struct S0 **l_101 = &l_102;
    int i;
    for (i = 0; i < 7; i++)
        l_92[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_99[i] = &l_94;
    (*l_94) = (p_63 < (p_61 ^ ((safe_lshift_func_int16_t_s_s((&g_87[3] != l_92[4]), g_43.f0)) == 1L)));
    (*l_101) = (g_43 , ((safe_add_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(((l_100 = func_66(l_94, l_94, l_94)) == (g_43.f2 , p_62)), p_61)) , (*l_100)), g_43.f2.f0)) , (void*)0));
    return g_40;
}



static int32_t * func_66(int32_t * p_67, int32_t * p_68, int32_t * p_69)
{ 
    int32_t *l_74[7][2] = {{&g_26,&g_29[1][5][0]},{&g_29[1][5][0],&g_26},{&g_29[1][5][0],&g_29[1][5][0]},{&g_26,&g_29[1][5][0]},{&g_29[1][5][0],&g_26},{&g_29[1][5][0],&g_29[1][5][0]},{&g_26,&g_29[1][5][0]}};
    int32_t ** volatile l_76[7][7] = {{&l_74[2][0],&l_74[4][1],(void*)0,&l_74[0][0],&l_74[0][0],(void*)0,&l_74[4][1]},{&l_74[2][0],&l_74[2][0],&l_74[5][1],&l_74[3][1],&l_74[5][0],(void*)0,(void*)0},{&l_74[2][0],(void*)0,&l_74[5][0],&l_74[2][0],&l_74[2][0],&l_74[0][0],&l_74[2][0]},{&l_74[3][1],&l_74[2][0],&l_74[2][0],&l_74[3][1],&l_74[2][0],(void*)0,&l_74[2][0]},{(void*)0,&l_74[2][0],&l_74[2][0],&l_74[0][0],&l_74[2][0],&l_74[2][0],&l_74[0][1]},{&l_74[2][0],(void*)0,(void*)0,&l_74[2][0],(void*)0,(void*)0,&l_74[2][0]},{&l_74[5][0],&l_74[2][0],(void*)0,&l_74[0][1],(void*)0,&l_74[4][1],&l_74[2][0]}};
    int16_t *l_86 = &g_87[3];
    int i, j;
    g_29[1][0][0] |= (!(safe_mul_func_int8_t_s_s(g_31, 1L)));
    l_76[0][5] = g_75;
    g_27 &= ((((safe_div_func_uint16_t_u_u(0x5C53L, (safe_lshift_func_int16_t_s_s(((*l_86) = (safe_add_func_int8_t_s_s(g_39, (safe_div_func_uint64_t_u_u((+((-1L) || (g_29[1][1][0] , ((void*)0 == p_68)))), g_31))))), g_26)))) < g_31) <= g_31) > g_31);
    return p_68;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_29[i][j][k], "g_29[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f1.f0, "g_43.f1.f0", print_hash_value);
    transparent_crc(g_43.f2.f0, "g_43.f2.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_87[i], "g_87[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_104[i], "g_104[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_113[i], "g_113[i]", print_hash_value);

    }
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_195.f0, "g_195.f0", print_hash_value);
    transparent_crc(g_195.f1.f0, "g_195.f1.f0", print_hash_value);
    transparent_crc(g_195.f2.f0, "g_195.f2.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_197[i], "g_197[i]", print_hash_value);

    }
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_225.f1.f0, "g_225.f1.f0", print_hash_value);
    transparent_crc(g_225.f2.f0, "g_225.f2.f0", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_289, "g_289", print_hash_value);
    transparent_crc(g_302.f0, "g_302.f0", print_hash_value);
    transparent_crc(g_302.f1.f0, "g_302.f1.f0", print_hash_value);
    transparent_crc(g_302.f2.f0, "g_302.f2.f0", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_365[i].f0, "g_365[i].f0", print_hash_value);

    }
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_401.f0, "g_401.f0", print_hash_value);
    transparent_crc(g_401.f1.f0, "g_401.f1.f0", print_hash_value);
    transparent_crc(g_401.f2.f0, "g_401.f2.f0", print_hash_value);
    transparent_crc(g_448, "g_448", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_489[i][j], "g_489[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_493[i], "g_493[i]", print_hash_value);

    }
    transparent_crc(g_577, "g_577", print_hash_value);
    transparent_crc(g_673, "g_673", print_hash_value);
    transparent_crc(g_762, "g_762", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_764[i][j][k], "g_764[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_796, "g_796", print_hash_value);
    transparent_crc(g_806.f0, "g_806.f0", print_hash_value);
    transparent_crc(g_806.f1.f0, "g_806.f1.f0", print_hash_value);
    transparent_crc(g_806.f2.f0, "g_806.f2.f0", print_hash_value);
    transparent_crc(g_836, "g_836", print_hash_value);
    transparent_crc(g_860, "g_860", print_hash_value);
    transparent_crc(g_888.f0, "g_888.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_920[i], "g_920[i]", print_hash_value);

    }
    transparent_crc(g_995.f0, "g_995.f0", print_hash_value);
    transparent_crc(g_995.f1.f0, "g_995.f1.f0", print_hash_value);
    transparent_crc(g_995.f2.f0, "g_995.f2.f0", print_hash_value);
    transparent_crc(g_1111, "g_1111", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1188[i][j][k], "g_1188[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1212, "g_1212", print_hash_value);
    transparent_crc(g_1214, "g_1214", print_hash_value);
    transparent_crc(g_1242, "g_1242", print_hash_value);
    transparent_crc(g_1266.f0, "g_1266.f0", print_hash_value);
    transparent_crc(g_1266.f1.f0, "g_1266.f1.f0", print_hash_value);
    transparent_crc(g_1266.f2.f0, "g_1266.f2.f0", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1349[i], "g_1349[i]", print_hash_value);

    }
    transparent_crc(g_1353.f0, "g_1353.f0", print_hash_value);
    transparent_crc(g_1353.f1.f0, "g_1353.f1.f0", print_hash_value);
    transparent_crc(g_1353.f2.f0, "g_1353.f2.f0", print_hash_value);
    transparent_crc(g_1395, "g_1395", print_hash_value);
    transparent_crc(g_1414.f0, "g_1414.f0", print_hash_value);
    transparent_crc(g_1414.f1.f0, "g_1414.f1.f0", print_hash_value);
    transparent_crc(g_1414.f2.f0, "g_1414.f2.f0", print_hash_value);
    transparent_crc(g_1425.f0, "g_1425.f0", print_hash_value);
    transparent_crc(g_1425.f1.f0, "g_1425.f1.f0", print_hash_value);
    transparent_crc(g_1425.f2.f0, "g_1425.f2.f0", print_hash_value);
    transparent_crc(g_1465.f0, "g_1465.f0", print_hash_value);
    transparent_crc(g_1465.f1.f0, "g_1465.f1.f0", print_hash_value);
    transparent_crc(g_1465.f2.f0, "g_1465.f2.f0", print_hash_value);
    transparent_crc(g_1605.f0, "g_1605.f0", print_hash_value);
    transparent_crc(g_1605.f1.f0, "g_1605.f1.f0", print_hash_value);
    transparent_crc(g_1605.f2.f0, "g_1605.f2.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1647[i], "g_1647[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1648[i][j], "g_1648[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
