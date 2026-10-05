// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6b5b6114.c --- cctest case csmith_6b5b6114 (csmith seed 1801150740)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa24acd56 */
/* @exp_ticks 0x112d */
/* @sim_err 3.79 */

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

// Options:   -s 1801150740 -o /tmp/csmith_gen_drgmcrah/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint8_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   uint8_t  f1;
   int64_t  f2;
   volatile int32_t  f3;
   const uint32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S1  f0;
   volatile uint32_t  f1;
   volatile int32_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

union U3 {
   struct S1  f0;
   volatile uint16_t  f1;
   const int32_t  f2;
};


static uint16_t g_5 = 1UL;
static uint8_t g_12[1][2] = {{0x94L,0x94L}};
static int32_t g_21 = 3L;
static int16_t g_32 = 0x8FC5L;
static int16_t g_45 = 0xF54AL;
static struct S0 g_48 = {0x03L};
static struct S0 g_54[3][4] = {{{0xB4L},{0xB4L},{0xB4L},{0xB4L}},{{0xB4L},{0xB4L},{0xB4L},{0xB4L}},{{0xB4L},{0xB4L},{0xB4L},{0xB4L}}};
static uint32_t g_55[2] = {2UL,2UL};
static int8_t g_87 = 4L;
static int64_t g_103 = 0xDD2C8CC2A30E0CE7LL;
static int16_t g_105 = 5L;
static uint32_t g_107 = 0x05739219L;
static struct S0 g_119 = {0x5CL};
static struct S0 g_120 = {0x71L};
static volatile union U3 g_121 = {{0x0EEAA4458F5970FBLL,2UL,0x9B5B590B87A386FCLL,4L,0x01AB1936L}};
static union U3 g_128 = {{1L,0UL,0L,1L,7UL}};
static volatile uint8_t g_133 = 0x2EL;
static uint32_t g_152 = 0xB12407C9L;
static const struct S1 g_161 = {1L,0x33L,1L,2L,1UL};
static volatile int64_t g_164 = (-1L);
static uint32_t g_175 = 1UL;
static uint32_t g_177 = 18446744073709551615UL;
static struct S0 g_178 = {0xCFL};
static struct S0 g_179 = {247UL};
static int32_t g_190 = 0L;
static uint8_t g_195 = 250UL;
static int32_t g_213 = (-1L);
static volatile uint8_t g_214 = 0xCBL;
static volatile struct S2 g_223 = {{0xC96B2B8A50C05B52LL,1UL,0x4EBC73C5DB116D79LL,0L,0xC0199930L},0UL,-1L,0x836DD0C68C70531BLL};
static volatile union U3 g_226 = {{-1L,251UL,1L,3L,0x9FB38322L}};
static volatile union U3 g_234 = {{0x8020A6BAE54040A6LL,255UL,0x9911EF9817D95232LL,-7L,18446744073709551610UL}};
static uint64_t g_249 = 0x72DA4C94F83D7E18LL;
static uint32_t g_253 = 0x38EDED3EL;
static uint32_t g_255 = 0UL;
static volatile struct S0 g_280 = {5UL};
static volatile struct S0 g_281 = {0x76L};
static volatile struct S2 g_288 = {{1L,255UL,-9L,-6L,0x1EC3EBD9L},1UL,0L,0x58A08477F48CB358LL};
static int32_t g_300 = 0x2A8A3FE7L;



static struct S1  func_1(void);
static int16_t  func_13(uint8_t  p_14, int8_t  p_15, int32_t  p_16, int64_t  p_17);
static int16_t  func_27(int32_t  p_28, uint32_t  p_29);
static int32_t  func_38(uint32_t  p_39, uint64_t  p_40, int32_t  p_41, int8_t  p_42, int32_t  p_43);




static struct S1  func_1(void)
{ 
    int32_t l_4 = (-6L);
    int8_t l_18 = 1L;
    g_300 |= (safe_lshift_func_uint8_t_u_s((++g_5), (safe_div_func_uint32_t_u_u((g_12[0][0] >= (g_12[0][0] < func_13(g_12[0][1], l_4, g_12[0][0], l_18))), 1UL))));
    return g_121.f0;
}



static int16_t  func_13(uint8_t  p_14, int8_t  p_15, int32_t  p_16, int64_t  p_17)
{ 
    int8_t l_33 = 1L;
    int32_t l_218[5][2] = {{0xCDBBAE03L,0x9F34FACAL},{(-1L),0L},{0x9F34FACAL,0L},{(-1L),0x9F34FACAL},{0xCDBBAE03L,0xCDBBAE03L}};
    uint16_t l_266 = 0UL;
    uint32_t l_279 = 0xCFFFDCFAL;
    int i, j;
    g_21 ^= (safe_lshift_func_uint16_t_u_s(g_12[0][1], 10));
    for (p_15 = 0; (p_15 < 11); p_15 = safe_add_func_uint64_t_u_u(p_15, 9))
    { 
        if (p_15)
            break;
    }
    for (p_16 = 1; (p_16 == (-8)); p_16 = safe_sub_func_uint32_t_u_u(p_16, 4))
    { 
        uint8_t l_26 = 0x1DL;
        int32_t l_217 = 0x64F9C2C9L;
        int32_t l_219[4][3][1] = {{{7L},{0xAA2B5C89L},{0xAA2B5C89L}},{{7L},{0x3723A680L},{7L}},{{0xAA2B5C89L},{0xAA2B5C89L},{7L}},{{0x3723A680L},{7L},{0xAA2B5C89L}}};
        int i, j, k;
        g_213 = ((l_219[3][0][0] &= (0L == (l_218[1][1] = (l_26 <= (l_217 = func_27((((safe_rshift_func_uint16_t_u_u((l_33 = ((g_32 = ((-4L) != g_12[0][0])) , 1UL)), 15)) < g_12[0][1]) ^ 0x747C914A3A6D7D04LL), p_14)))))) , p_16);
        if ((safe_rshift_func_uint16_t_u_s((!(g_103 = (g_223 , (((safe_rshift_func_uint16_t_u_s((p_16 >= l_218[1][1]), 6)) , g_226) , 0L)))), 12)))
        { 
            uint64_t l_252 = 0UL;
            int32_t l_254[2][2][4] = {{{0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L},{0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L}},{{0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L},{0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L,0x5E1EFB66L}}};
            int i, j, k;
            if ((!(safe_sub_func_uint32_t_u_u((safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s(((g_234 , (p_14 || (safe_sub_func_uint64_t_u_u(18446744073709551606UL, ((g_213 = g_223.f0.f0) && 0xBF7B4E91L))))) , 3L), 1UL)), l_217)), g_152))))
            { 
                g_253 = (((safe_div_func_int64_t_s_s((18446744073709551613UL || 0x682E6818204FB6B9LL), (safe_sub_func_int8_t_s_s((g_177 && (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((++g_249), l_219[1][2][0])), l_252)), p_15)), 5))), g_128.f2)))) <= g_161.f0) < l_252);
                --g_255;
            }
            else
            { 
                g_190 = ((safe_mod_func_uint8_t_u_u((((l_252 <= (safe_add_func_uint32_t_u_u((((((safe_mul_func_uint8_t_u_u(0x16L, (safe_mul_func_int8_t_s_s(((p_17 = p_17) < (g_121 , l_254[1][1][3])), l_254[1][0][2])))) < 0L) ^ g_190) || l_218[1][1]) || (-2L)), g_152))) && 0x4EL) || 0UL), l_266)) > g_105);
                l_254[0][1][3] |= ((g_223 , (l_219[0][1][0] |= 0x6B8AL)) >= g_12[0][0]);
            }
        }
        else
        { 
            uint32_t l_278 = 0xEC7D9E8CL;
            int8_t l_298[2][2][5] = {{{0x43L,0x43L,0xA9L,0xA9L,0x43L},{0L,(-9L),0L,(-9L),0L}},{{0x43L,0xA9L,0xA9L,0x43L,0x43L},{1L,(-9L),1L,(-9L),1L}}};
            int i, j, k;
            if ((l_218[1][1] = (safe_rshift_func_uint8_t_u_s(l_218[1][1], (((((+(safe_mod_func_int64_t_s_s(((((safe_rshift_func_int8_t_s_s((-1L), 0)) , ((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((g_253 , (-1L)) | l_278) | 0x53925E94L), 0xB292L)), g_223.f0.f3)) >= 1UL)) & 0L) < g_45), 0xD5ADA9CF794CBFBALL))) < g_190) == p_16) , l_279) == p_16)))))
            { 
                const int32_t l_299 = 3L;
                g_281 = g_280;
                g_213 ^= (((g_128.f0.f1 = (((((safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((g_288 , (p_15 > ((+(safe_add_func_int64_t_s_s(((safe_div_func_int32_t_s_s((safe_add_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_u(((l_298[0][0][0] | g_21) & p_17), 3)) >= l_299), p_15)), p_15)) && 0x9714L), g_12[0][0]))) >= g_234.f0.f3))), p_14)), p_15)), 13)) != p_16) <= p_14) ^ p_14) > g_161.f1)) >= g_161.f1) ^ 18446744073709551606UL);
                g_288.f2 ^= (-1L);
            }
            else
            { 
                l_219[3][0][0] |= l_279;
                if (p_15)
                    continue;
            }
        }
    }
    return l_218[1][1];
}



static int16_t  func_27(int32_t  p_28, uint32_t  p_29)
{ 
    uint8_t l_44 = 0xBAL;
    int32_t l_211[1];
    int8_t l_212 = (-10L);
    int i;
    for (i = 0; i < 1; i++)
        l_211[i] = 0x9176D058L;
    for (g_32 = 0; (g_32 <= (-19)); g_32--)
    { 
        uint16_t l_49 = 0x731DL;
        for (p_29 = (-5); (p_29 <= 30); p_29++)
        { 
            int32_t l_209 = 0x9B9E4C78L;
            p_28 = func_38(l_44, (g_45 &= p_28), (safe_add_func_uint16_t_u_u((((g_48 , p_29) | 0xCB06A9BEL) ^ 0x0F40L), 1L)), l_49, p_28);
            if (g_120.f0)
            { 
                return l_49;
            }
            else
            { 
                int32_t l_210 = 0x249806CAL;
                ++g_195;
                l_211[0] = ((~((p_29 < (((safe_lshift_func_uint16_t_u_s(((safe_div_func_int32_t_s_s(0x6F6173B2L, ((((safe_add_func_int32_t_s_s(l_49, (l_210 ^= (safe_div_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(g_161.f1, l_209)) >= p_28), 0xABL))))) >= g_161.f0) < 0xD06AL) & 4294967290UL))) | l_49), l_44)) | p_29) != g_121.f0.f0)) | l_209)) != 1L);
            }
            --g_214;
        }
    }
    return p_28;
}



static int32_t  func_38(uint32_t  p_39, uint64_t  p_40, int32_t  p_41, int8_t  p_42, int32_t  p_43)
{ 
    int32_t l_76 = 0L;
    int32_t l_104 = 0L;
    int16_t l_162 = 0x057EL;
    for (g_21 = 26; (g_21 != 26); g_21 = safe_add_func_uint64_t_u_u(g_21, 7))
    { 
        int32_t l_66 = 0x8F0FC5A5L;
        int32_t l_67 = 0x4B91BF52L;
        uint64_t l_113[4];
        int i;
        for (i = 0; i < 4; i++)
            l_113[i] = 0xC0A8DCCB67721BC9LL;
        for (p_40 = (-2); (p_40 >= 10); p_40 = safe_add_func_uint16_t_u_u(p_40, 5))
        { 
            uint32_t l_58 = 0x4D37718CL;
            l_58 |= (((p_39 , g_54[2][0]) , (g_55[0]++)) < g_32);
            for (p_39 = 0; (p_39 > 35); p_39 = safe_add_func_uint8_t_u_u(p_39, 9))
            { 
                uint64_t l_61 = 0xB76FEF6F1AC28C4FLL;
                return l_61;
            }
        }
        for (g_45 = (-27); (g_45 == (-27)); g_45 = safe_add_func_uint8_t_u_u(g_45, 8))
        { 
            l_67 = (safe_mul_func_uint16_t_u_u((l_66 = l_66), g_54[2][0].f0));
            return l_67;
        }
        if ((safe_mul_func_uint16_t_u_u(l_66, ((safe_div_func_int16_t_s_s((safe_div_func_int64_t_s_s((g_55[0] ^ p_41), (safe_mod_func_uint32_t_u_u((((l_76 = l_76) > p_40) | g_12[0][0]), g_55[0])))), p_40)) > l_66))))
        { 
            int16_t l_90 = 0x35D5L;
            int32_t l_100 = 0xA066EE53L;
            int32_t l_101 = (-5L);
            int16_t l_102 = (-7L);
            int32_t l_106 = 0x1377BC7AL;
            int8_t l_114 = 0x64L;
            l_90 &= (safe_rshift_func_uint8_t_u_u((((((safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((((safe_add_func_int16_t_s_s(g_55[0], ((g_87 = 0xBFDB9CE0L) < (l_76 & ((safe_sub_func_int32_t_s_s((-1L), g_45)) ^ g_48.f0))))) & 0x3828L) >= 0xFFL) , g_55[0]), 2)), 65535UL)) , l_76), g_12[0][1])) ^ g_12[0][1]) | (-10L)) & g_12[0][0]) , p_42), p_39));
            l_101 ^= ((l_113[0] &= (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u(l_90, (l_76 = (safe_sub_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u((l_100 = g_45))), (++g_107)))))) || p_43), 2)), (safe_unary_minus_func_int64_t_s(((safe_add_func_uint16_t_u_u((l_67 ^= 65533UL), g_55[1])) > g_12[0][0])))))) , p_43);
            l_76 |= (l_114 && (((safe_lshift_func_uint8_t_u_s((p_42 > (safe_rshift_func_int8_t_s_u(l_104, 0))), l_114)) , 0x31L) ^ g_103));
        }
        else
        { 
            return p_43;
        }
    }
    g_120 = g_119;
    if ((g_121 , (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_add_func_uint64_t_u_u(18446744073709551611UL, (g_128 , (safe_mul_func_uint8_t_u_u(((l_76 = ((safe_mul_func_uint16_t_u_u((p_42 ^ 6UL), p_40)) < l_76)) > p_40), p_42))))), l_104)), 65535UL))))
    { 
        return p_40;
    }
    else
    { 
        int16_t l_140 = 0x182CL;
        uint8_t l_141[4];
        const int8_t l_163 = 1L;
        int32_t l_165 = 0x5B98692FL;
        int16_t l_186 = (-1L);
        int i;
        for (i = 0; i < 4; i++)
            l_141[i] = 0xF3L;
        ++g_133;
        g_152 = ((((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((0x49F135B3L < ((l_141[0]++) < ((safe_unary_minus_func_uint32_t_u((safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((!((p_42 = (((-1L) && ((((safe_sub_func_int8_t_s_s(((g_32 > ((0xD8D3L | l_76) >= 0xA787E59EL)) >= 0x31L), 0x81L)) | l_140) , l_76) <= p_39)) < (-1L))) > g_21)) , g_121.f0.f3), g_32)), 1L)))) != 4294967287UL))), p_39)), 255UL)) > l_76) && p_43) == g_128.f0.f4);
        for (g_87 = 0; (g_87 <= 2); g_87 += 1)
        { 
            int32_t l_189 = (-1L);
            int i;
            if ((((safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(0x2F6D6459F139C944LL, ((safe_div_func_uint32_t_u_u((safe_add_func_int8_t_s_s(((g_161 , ((l_76 &= l_141[(g_87 + 1)]) != ((g_87 <= l_162) != p_43))) , l_163), l_162)), p_43)) , 0xD08C10FD05F7741FLL))), g_55[0])) , l_141[(g_87 + 1)]) , l_141[(g_87 + 1)]))
            { 
                uint8_t l_166 = 0xE6L;
                uint16_t l_174 = 0xC57DL;
                int i;
                l_166++;
                if (g_12[0][0])
                    continue;
                g_175 |= (+((safe_mod_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s(0xF728D9C3L, (l_174 <= p_42))) && (l_141[g_87] = g_32)), p_40)) <= p_42));
            }
            else
            { 
                uint32_t l_176[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_176[i] = 0x17CCA844L;
                g_177 &= (l_76 = l_176[1]);
                g_179 = g_178;
                l_165 ^= ((((safe_rshift_func_int16_t_s_u(p_41, 6)) ^ (0L >= (l_189 = ((((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((((l_186 | (safe_mod_func_uint32_t_u_u(l_176[1], g_121.f1))) || g_177) > g_128.f0.f4) <= l_141[(g_87 + 1)]) <= 0xE6255739FF1EAABBLL), l_176[1])), g_45)) > l_176[1]) >= g_87) ^ p_39)))) >= 1UL) ^ 4294967287UL);
            }
            l_189 = (g_190 = g_161.f3);
            if (g_161.f3)
                break;
            for (g_107 = 0; (g_107 <= 3); g_107 += 1)
            { 
                g_190 = ((0x5FL & ((safe_sub_func_uint16_t_u_u(((p_42 >= 0x89EFL) > (safe_div_func_int8_t_s_s(g_54[2][0].f0, l_141[3]))), 0x78D0L)) & 0x60272E8F47D9D0DELL)) , p_41);
            }
        }
    }
    return g_161.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_12[i][j], "g_12[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_54[i][j].f0, "g_54[i][j].f0", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_55[i], "g_55[i]", print_hash_value);

    }
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_119.f0, "g_119.f0", print_hash_value);
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_121.f0.f0, "g_121.f0.f0", print_hash_value);
    transparent_crc(g_121.f0.f1, "g_121.f0.f1", print_hash_value);
    transparent_crc(g_121.f0.f2, "g_121.f0.f2", print_hash_value);
    transparent_crc(g_121.f0.f3, "g_121.f0.f3", print_hash_value);
    transparent_crc(g_121.f0.f4, "g_121.f0.f4", print_hash_value);
    transparent_crc(g_121.f1, "g_121.f1", print_hash_value);
    transparent_crc(g_121.f2, "g_121.f2", print_hash_value);
    transparent_crc(g_128.f0.f0, "g_128.f0.f0", print_hash_value);
    transparent_crc(g_128.f0.f1, "g_128.f0.f1", print_hash_value);
    transparent_crc(g_128.f0.f2, "g_128.f0.f2", print_hash_value);
    transparent_crc(g_128.f0.f3, "g_128.f0.f3", print_hash_value);
    transparent_crc(g_128.f0.f4, "g_128.f0.f4", print_hash_value);
    transparent_crc(g_128.f1, "g_128.f1", print_hash_value);
    transparent_crc(g_128.f2, "g_128.f2", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_161.f1, "g_161.f1", print_hash_value);
    transparent_crc(g_161.f2, "g_161.f2", print_hash_value);
    transparent_crc(g_161.f3, "g_161.f3", print_hash_value);
    transparent_crc(g_161.f4, "g_161.f4", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_179.f0, "g_179.f0", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_223.f0.f0, "g_223.f0.f0", print_hash_value);
    transparent_crc(g_223.f0.f1, "g_223.f0.f1", print_hash_value);
    transparent_crc(g_223.f0.f2, "g_223.f0.f2", print_hash_value);
    transparent_crc(g_223.f0.f3, "g_223.f0.f3", print_hash_value);
    transparent_crc(g_223.f0.f4, "g_223.f0.f4", print_hash_value);
    transparent_crc(g_223.f1, "g_223.f1", print_hash_value);
    transparent_crc(g_223.f2, "g_223.f2", print_hash_value);
    transparent_crc(g_223.f3, "g_223.f3", print_hash_value);
    transparent_crc(g_226.f0.f0, "g_226.f0.f0", print_hash_value);
    transparent_crc(g_226.f0.f1, "g_226.f0.f1", print_hash_value);
    transparent_crc(g_226.f0.f2, "g_226.f0.f2", print_hash_value);
    transparent_crc(g_226.f0.f3, "g_226.f0.f3", print_hash_value);
    transparent_crc(g_226.f0.f4, "g_226.f0.f4", print_hash_value);
    transparent_crc(g_226.f1, "g_226.f1", print_hash_value);
    transparent_crc(g_226.f2, "g_226.f2", print_hash_value);
    transparent_crc(g_234.f0.f0, "g_234.f0.f0", print_hash_value);
    transparent_crc(g_234.f0.f1, "g_234.f0.f1", print_hash_value);
    transparent_crc(g_234.f0.f2, "g_234.f0.f2", print_hash_value);
    transparent_crc(g_234.f0.f3, "g_234.f0.f3", print_hash_value);
    transparent_crc(g_234.f0.f4, "g_234.f0.f4", print_hash_value);
    transparent_crc(g_234.f1, "g_234.f1", print_hash_value);
    transparent_crc(g_234.f2, "g_234.f2", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_280.f0, "g_280.f0", print_hash_value);
    transparent_crc(g_281.f0, "g_281.f0", print_hash_value);
    transparent_crc(g_288.f0.f0, "g_288.f0.f0", print_hash_value);
    transparent_crc(g_288.f0.f1, "g_288.f0.f1", print_hash_value);
    transparent_crc(g_288.f0.f2, "g_288.f0.f2", print_hash_value);
    transparent_crc(g_288.f0.f3, "g_288.f0.f3", print_hash_value);
    transparent_crc(g_288.f0.f4, "g_288.f0.f4", print_hash_value);
    transparent_crc(g_288.f1, "g_288.f1", print_hash_value);
    transparent_crc(g_288.f2, "g_288.f2", print_hash_value);
    transparent_crc(g_288.f3, "g_288.f3", print_hash_value);
    transparent_crc(g_300, "g_300", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
