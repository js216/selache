// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5592efa6.c --- cctest case csmith_5592efa6 (csmith seed 1435692966)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9968d7f0 */
/* @exp_ticks 0xc12 */
/* @sim_err 10.12 */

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

// Options:   -s 1435692966 -o /tmp/csmith_gen_08_94p_c/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint16_t  f0;
};
#pragma pack(pop)

union U4 {
   int16_t  f0;
   uint16_t  f1;
   const int16_t  f2;
   uint16_t  f3;
};


static uint8_t g_7 = 0UL;
static int32_t g_10 = (-1L);
static uint16_t g_28 = 65530UL;
static uint32_t g_38 = 1UL;
static int32_t g_49 = 1L;
static struct S2 g_50[4] = {{1UL},{1UL},{1UL},{1UL}};
static int64_t g_51 = (-1L);
static int64_t g_53[4][2] = {{0x25470E9879A9257DLL,0x25470E9879A9257DLL},{2L,0x25470E9879A9257DLL},{0x25470E9879A9257DLL,2L},{0x25470E9879A9257DLL,0x25470E9879A9257DLL}};
static uint8_t g_82 = 0xB7L;
static uint8_t g_86 = 0x86L;
static int16_t g_91 = 0x7100L;
static uint32_t g_92[3] = {0UL,0UL,0UL};
static uint16_t g_110 = 0xDD0FL;
static int8_t g_164 = (-1L);
static int32_t g_169 = 1L;
static int32_t g_171[1] = {1L};
static struct S1 g_225 = {7L};



static const int16_t  func_1(void);
static struct S1  func_3(uint16_t  p_4, int8_t  p_5, int8_t  p_6);
static const int64_t  func_13(union U4  p_14, int32_t  p_15, uint16_t  p_16, const uint16_t  p_17, int16_t  p_18);
static union U4  func_19(int16_t  p_20);




static const int16_t  func_1(void)
{ 
    uint8_t l_2 = 247UL;
    uint8_t l_216 = 255UL;
    struct S1 l_245 = {-1L};
    l_2 = 0xF38C0887L;
    l_245 = func_3((--g_7), g_10, (safe_rshift_func_uint16_t_u_s((func_13(func_19(((l_2 || (g_10 < ((safe_add_func_uint64_t_u_u((((safe_add_func_int32_t_s_s((safe_div_func_uint64_t_u_u(((g_28 = ((safe_unary_minus_func_int8_t_s(g_10)) <= l_2)) <= 1UL), l_2)), l_2)) == g_10) && l_2), 1L)) != 0x0BFE7374L))) != 1UL)), g_51, g_53[1][1], l_2, g_53[1][1]) >= l_216), 15)));
    return l_245.f0;
}



static struct S1  func_3(uint16_t  p_4, int8_t  p_5, int8_t  p_6)
{ 
    uint32_t l_217 = 0xAB425CBBL;
    struct S1 l_223[1][5] = {{{0L},{0L},{0L},{0L},{0L}}};
    struct S1 l_224 = {0L};
    struct S2 l_244[5][5][3] = {{{{1UL},{0xF0F0L},{0xF0F0L}},{{0x8F6FL},{0xF0F0L},{0x3658L}},{{0x4EB2L},{1UL},{65528UL}},{{0x8F6FL},{0x8F6FL},{65528UL}},{{1UL},{0x4EB2L},{0x3658L}}},{{{0xF0F0L},{0x8F6FL},{0xF0F0L}},{{0xF0F0L},{1UL},{0x8F6FL}},{{1UL},{0xF0F0L},{0xF0F0L}},{{0x8F6FL},{0x4EB2L},{65528UL}},{{0x3658L},{0xF0F0L},{0x8F6FL}}},{{{1UL},{1UL},{0x8F6FL}},{{0xF0F0L},{0x3658L},{65528UL}},{{0x4EB2L},{1UL},{0x4EB2L}},{{0x4EB2L},{0xF0F0L},{1UL}},{{0xF0F0L},{0x4EB2L},{0x4EB2L}}},{{{1UL},{0x4EB2L},{65528UL}},{{0x3658L},{0xF0F0L},{0x8F6FL}},{{1UL},{1UL},{0x8F6FL}},{{0xF0F0L},{0x3658L},{65528UL}},{{0x4EB2L},{1UL},{0x4EB2L}}},{{{0x4EB2L},{0xF0F0L},{1UL}},{{0xF0F0L},{0x4EB2L},{0x4EB2L}},{{1UL},{0x4EB2L},{65528UL}},{{0x3658L},{0xF0F0L},{0x8F6FL}},{{1UL},{1UL},{0x8F6FL}}}};
    int i, j, k;
    ++l_217;
    for (g_51 = 0; (g_51 > (-26)); --g_51)
    { 
        struct S1 l_222 = {1L};
        if (p_6)
            break;
        if (g_86)
            break;
        l_223[0][2] = l_222;
    }
    for (g_86 = 0; (g_86 <= 3); g_86 += 1)
    { 
        int32_t l_243 = 1L;
        int i;
        g_50[g_86] = g_50[g_86];
        if (g_50[g_86].f0)
            continue;
        for (p_6 = 0; (p_6 <= 3); p_6 += 1)
        { 
            g_225 = l_224;
            if ((safe_rshift_func_uint16_t_u_s(((safe_add_func_int64_t_s_s(0L, ((((g_53[2][0] = (((safe_rshift_func_uint8_t_u_u(g_51, (p_6 != ((safe_add_func_int64_t_s_s((safe_div_func_uint16_t_u_u((~(p_4 = (g_28--))), (safe_sub_func_uint16_t_u_u((l_243 = (safe_mod_func_int8_t_s_s((-1L), (-1L)))), g_38)))), p_6)) < g_171[0])))) , 0x0AL) <= 7L)) && p_5) ^ 0x5AD3DD4C34E27C4DLL) >= p_5))) , 65535UL), g_50[g_86].f0)))
            { 
                g_225 = g_225;
            }
            else
            { 
                int i;
                l_244[3][4][0] = g_50[g_86];
            }
        }
        for (p_5 = 0; (p_5 <= 3); p_5 += 1)
        { 
            g_225 = l_223[0][4];
        }
    }
    return l_224;
}



static const int64_t  func_13(union U4  p_14, int32_t  p_15, uint16_t  p_16, const uint16_t  p_17, int16_t  p_18)
{ 
    const struct S2 l_167 = {0x38A8L};
    int32_t l_168 = 0xF12A9C28L;
    int32_t l_170 = 0xDE630C7DL;
    int32_t l_172 = 4L;
    int64_t l_173[3][1];
    int32_t l_174 = 0xD67205C4L;
    int32_t l_175 = 0L;
    int32_t l_176 = 0x11F9A04BL;
    int32_t l_177 = 0L;
    int32_t l_178 = 0xC8F595BAL;
    int32_t l_179[5];
    int16_t l_180 = 0xC08CL;
    uint16_t l_181 = 0UL;
    uint16_t l_210[2];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_173[i][j] = (-4L);
    }
    for (i = 0; i < 5; i++)
        l_179[i] = 0L;
    for (i = 0; i < 2; i++)
        l_210[i] = 0xCBF9L;
lbl_215:
    l_168 = (l_167 , p_17);
    --l_181;
    for (l_176 = 0; (l_176 >= 22); l_176 = safe_add_func_uint8_t_u_u(l_176, 5))
    { 
        int32_t l_186 = (-1L);
        int32_t l_187[5][2][1];
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_187[i][j][k] = 0x4E65D69AL;
            }
        }
        if ((((l_175 = (--g_86)) == g_49) <= 0xC06C70737C935D89LL))
        { 
            struct S1 l_192 = {0xABL};
            int32_t l_207 = (-1L);
            int32_t l_208 = 0xF11E84FFL;
            int32_t l_209[4] = {0x0691E2C1L,0x0691E2C1L,0x0691E2C1L,0x0691E2C1L};
            int i;
            if ((((safe_mod_func_int8_t_s_s((g_50[0] , (((l_192 , (((safe_rshift_func_int8_t_s_s((safe_div_func_int64_t_s_s(((1L ^ ((l_172 = g_82) | p_15)) == g_38), l_192.f0)), 1)) & p_14.f3) != p_14.f2)) >= p_14.f0) != l_192.f0)), 0xBBL)) & 0x73E97851F52E6A1ELL) && g_86))
            { 
                const uint64_t l_197 = 1UL;
                if (g_53[1][1])
                    break;
                return l_197;
            }
            else
            { 
                if (l_181)
                    break;
                g_171[0] = 0x4BADC3C1L;
            }
            p_15 = (g_164 < 0xD126L);
            for (l_180 = (-26); (l_180 != (-12)); ++l_180)
            { 
                uint64_t l_204 = 0x420149EDFFE6EDFELL;
                int32_t l_205 = 0xEE24373CL;
                int32_t l_206[5][5] = {{0x4EAD8C2DL,0x98794C97L,0x652E5DFBL,0x652E5DFBL,0x98794C97L},{0x4EAD8C2DL,0x98794C97L,0x652E5DFBL,0x652E5DFBL,0x98794C97L},{0x4EAD8C2DL,0x98794C97L,0x652E5DFBL,0x652E5DFBL,0x98794C97L},{0x4EAD8C2DL,0x98794C97L,0x652E5DFBL,0x652E5DFBL,0x98794C97L},{0x4EAD8C2DL,0x98794C97L,0x652E5DFBL,0x652E5DFBL,0x98794C97L}};
                int i, j;
                l_204 = ((safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(0xF4L, 3)), p_14.f1)) | p_14.f1);
                l_210[1]--;
                g_171[0] = (safe_mod_func_uint64_t_u_u(1UL, (l_204 && (0xC2BEL && (l_187[4][0][0] == 1UL)))));
            }
        }
        else
        { 
            for (l_172 = 4; (l_172 >= 0); l_172 -= 1)
            { 
                int i;
                return l_179[l_172];
            }
            if (p_14.f1)
                goto lbl_215;
        }
    }
    return p_17;
}



static union U4  func_19(int16_t  p_20)
{ 
    struct S1 l_31 = {0L};
    int32_t l_52 = 0xBDF607DBL;
    int32_t l_61 = (-3L);
    const uint32_t l_81 = 0x292FD4AEL;
    int32_t l_90 = 0L;
    uint32_t l_109[5];
    int8_t l_120 = 0xB0L;
    struct S2 l_122 = {65533UL};
    const uint32_t l_159 = 18446744073709551612UL;
    uint32_t l_165 = 0x38435EB1L;
    union U4 l_166 = {0x57CAL};
    int i;
    for (i = 0; i < 5; i++)
        l_109[i] = 0UL;
    if ((((safe_mul_func_int16_t_s_s(g_10, (g_38 = ((((l_31 , ((safe_lshift_func_uint8_t_u_s(((safe_mod_func_int16_t_s_s(0x9A9DL, (safe_div_func_int8_t_s_s((p_20 ^ l_31.f0), 8UL)))) != (-2L)), 2)) != 0x63L)) | g_28) | 0x0183L) > g_10)))) & g_10) && g_38))
    { 
        const int64_t l_65 = 0x2A44BF8E16D714E2LL;
        int8_t l_77 = 0x48L;
        if ((safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(p_20, 6)), ((safe_add_func_uint8_t_u_u(p_20, (g_49 = (safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((0xD8L > l_31.f0), (-4L))), p_20))))) & g_28))))
        { 
            uint64_t l_54[4];
            int i;
            for (i = 0; i < 4; i++)
                l_54[i] = 18446744073709551615UL;
            for (g_28 = 0; (g_28 <= 3); g_28 += 1)
            { 
                int8_t l_62 = (-1L);
                l_54[2]--;
                l_62 = (safe_sub_func_uint64_t_u_u((l_52 = (safe_rshift_func_int16_t_s_s(l_61, 15))), 0x5799D45EB447FD32LL));
            }
        }
        else
        { 
            uint16_t l_75 = 0x3020L;
            for (g_49 = 5; (g_49 == (-13)); --g_49)
            { 
                if (l_65)
                    break;
            }
            if (p_20)
            { 
                struct S2 l_66 = {0xF6F8L};
                int32_t l_76 = (-1L);
                l_66 = g_50[3];
                l_77 ^= ((g_38 & (((safe_mod_func_int8_t_s_s((g_53[1][1] | l_66.f0), ((safe_div_func_uint64_t_u_u((l_76 = (((!(((safe_add_func_int16_t_s_s(((!g_28) < g_49), l_75)) < g_53[1][0]) & l_31.f0)) | l_75) , l_75)), g_38)) | p_20))) ^ l_61) , g_28)) ^ l_75);
            }
            else
            { 
                uint32_t l_78 = 0x6F361030L;
                --l_78;
            }
        }
    }
    else
    { 
        int8_t l_83 = 0xA0L;
        int32_t l_88 = (-1L);
        int32_t l_89 = (-1L);
        struct S1 l_152[1][5] = {{{0xD1L},{0xD1L},{0xD1L},{0xD1L},{0xD1L}}};
        int i, j;
        for (l_31.f0 = 3; (l_31.f0 >= 0); l_31.f0 -= 1)
        { 
            for (l_61 = 0; (l_61 <= 3); l_61 += 1)
            { 
                uint8_t l_87 = 0UL;
                l_83 ^= (l_81 && (g_82 &= (1L || l_52)));
                g_86 &= (safe_sub_func_uint16_t_u_u((g_28 = 0x8479L), 1UL));
                if (l_87)
                    break;
            }
            --g_92[0];
            if (p_20)
                continue;
        }
        for (l_61 = 0; (l_61 != 27); l_61 = safe_add_func_int16_t_s_s(l_61, 1))
        { 
            uint32_t l_121 = 0x5DEAEDABL;
            int32_t l_141 = 0L;
            if ((safe_div_func_int64_t_s_s(((9UL <= (safe_unary_minus_func_int32_t_s(p_20))) && (((safe_add_func_int16_t_s_s((+(safe_div_func_int32_t_s_s(((((safe_rshift_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s(0x049BDD3DL, g_28)) != 0UL), l_52)) < 0L) , 0x97L) ^ 0x91L), p_20))), l_109[2])) ^ 7L) <= g_92[2])), p_20)))
            { 
                g_110--;
            }
            else
            { 
                struct S2 l_123 = {0x6EC1L};
                int32_t l_140 = 7L;
                l_121 = ((g_49 < ((~p_20) >= 6UL)) == ((g_91 = (safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_div_func_int16_t_s_s(g_53[0][0], g_10)), 0)), l_120))) < g_110));
                l_123 = l_122;
                l_141 &= (((g_51 >= (l_89 = ((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((g_91 = (((safe_mod_func_uint16_t_u_u((((0x921DL & ((safe_sub_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s((p_20 , ((safe_rshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(((((((l_121 || l_52) || g_38) , l_123.f0) | l_140) , g_82) & g_110), 2)), l_89)), l_81)) < l_52)), 0)) | g_53[3][1]), 0x8CL)) , g_91)) , 65533UL) ^ l_121), g_86)) > g_86) | p_20)), 0x369CL)), g_38)) ^ p_20))) , (-1L)) ^ p_20);
            }
            for (g_91 = 23; (g_91 == 4); g_91--)
            { 
                uint64_t l_151 = 18446744073709551608UL;
                l_141 = (l_151 |= (((0L == (safe_add_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((!255UL), p_20)), (g_50[3] , 4294967292UL))), p_20))) == g_92[1]) == 7L));
                l_152[0][1] = l_152[0][1];
            }
        }
    }
    for (p_20 = 21; (p_20 > (-21)); p_20--)
    { 
        int32_t l_160 = 0x5A52B8EDL;
        for (g_110 = (-12); (g_110 < 5); g_110++)
        { 
            int8_t l_162 = 0x52L;
            int32_t l_163[2][1][2];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_163[i][j][k] = 9L;
                }
            }
            for (g_86 = 0; (g_86 < 15); g_86 = safe_add_func_int8_t_s_s(g_86, 7))
            { 
                uint16_t l_161 = 0x4320L;
                l_160 = l_159;
                l_162 ^= (l_161 || (g_10 >= (5L > l_159)));
            }
            l_163[1][0][1] |= (l_52 , l_81);
            g_164 = l_162;
        }
        l_52 = l_165;
        if (p_20)
            continue;
    }
    return l_166;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_50[i].f0, "g_50[i].f0", print_hash_value);

    }
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_53[i][j], "g_53[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_92[i], "g_92[i]", print_hash_value);

    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_171[i], "g_171[i]", print_hash_value);

    }
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
