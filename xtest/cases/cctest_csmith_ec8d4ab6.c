// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ec8d4ab6.c --- cctest case csmith_ec8d4ab6 (csmith seed 3968682678)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xade5d7b4 */
/* @exp_ticks 0x1133 */
/* @sim_err 4.03 */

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

// Options:   -s 3968682678 -o /tmp/csmith_gen_086x5wg1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   int32_t  f1;
   uint16_t  f2;
   uint64_t  f3;
   const uint32_t  f4;
   int64_t  f5;
};
#pragma pack(pop)

struct S1 {
   uint8_t  f0;
};

union U2 {
   const uint8_t  f0;
   int32_t  f1;
   int32_t  f2;
};

union U3 {
   int16_t  f0;
   const struct S1  f1;
};


static int32_t g_2 = 3L;
static uint32_t g_5 = 0xB04800FAL;
static int64_t g_14 = 0xE665969A22DB785BLL;
static int8_t g_19 = 5L;
static uint32_t g_20 = 4294967292UL;
static uint32_t g_47[2] = {0x9752EE8BL,0x9752EE8BL};
static const union U3 g_55 = {0x8481L};
static uint32_t g_64[4] = {0xF6F7E707L,0xF6F7E707L,0xF6F7E707L,0xF6F7E707L};
static int16_t g_66 = 0xC83BL;
static struct S1 g_85 = {0x81L};
static uint16_t g_93 = 0x336EL;
static int8_t g_96 = 0L;
static int16_t g_97 = 0xE6FAL;
static int8_t g_98 = 1L;
static uint32_t g_99 = 4294967291UL;
static int32_t g_137[3] = {0xF06EEF2CL,0xF06EEF2CL,0xF06EEF2CL};
static int16_t g_141 = 1L;
static uint32_t g_156[5][2] = {{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL},{0UL,0UL}};
static int32_t g_159 = 0L;
static uint64_t g_218[2][5][3] = {{{0x027B1E6F47C9686BLL,0x86320521A4600C22LL,0x027B1E6F47C9686BLL},{18446744073709551610UL,18446744073709551610UL,1UL},{0x6AD7C107395427B4LL,0x86320521A4600C22LL,0x6AD7C107395427B4LL},{18446744073709551610UL,1UL,1UL},{0x027B1E6F47C9686BLL,0x86320521A4600C22LL,0x027B1E6F47C9686BLL}},{{18446744073709551610UL,18446744073709551610UL,1UL},{0x6AD7C107395427B4LL,0x86320521A4600C22LL,0x6AD7C107395427B4LL},{18446744073709551610UL,1UL,1UL},{0x027B1E6F47C9686BLL,0x86320521A4600C22LL,0x027B1E6F47C9686BLL},{18446744073709551610UL,18446744073709551610UL,1UL}}};
static uint8_t g_234 = 0x8FL;
static int16_t g_253 = 0L;
static int8_t g_256 = 0x18L;
static int8_t g_261[5][2] = {{0x42L,0x1FL},{0x42L,0x1FL},{0x42L,0x1FL},{0x42L,0x1FL},{0x42L,0x1FL}};
static struct S1 g_265 = {0x78L};
static int32_t g_266 = 0x4F9D1991L;
static uint64_t g_270[1][3] = {{7UL,7UL,7UL}};
static uint16_t g_294[5] = {0x3D9AL,0x3D9AL,0x3D9AL,0x3D9AL,0x3D9AL};
static uint32_t g_351 = 4294967289UL;
static struct S0 g_370 = {0xC41A1331BCE832EELL,-1L,9UL,9UL,0xBFFB3CF3L,0x66BF3DB485D11C4BLL};
static uint8_t g_389 = 0UL;
static union U2 g_422 = {255UL};



static union U2  func_1(void);
static struct S1  func_6(const uint64_t  p_7);
static int32_t  func_33(uint16_t  p_34, union U3  p_35);
static int32_t  func_39(uint32_t  p_40, int8_t  p_41, int32_t  p_42, const struct S0  p_43, int16_t  p_44);




static union U2  func_1(void)
{ 
    const int8_t l_398 = 0xB3L;
    uint16_t l_411 = 0xBC4CL;
    int32_t l_419 = (-1L);
    int32_t l_420 = (-1L);
    for (g_2 = 0; (g_2 == (-9)); g_2--)
    { 
        const uint32_t l_8 = 0xD83D7839L;
        struct S1 l_390[3][2] = {{{0x77L},{0x77L}},{{0xF1L},{0x77L}},{{0x77L},{0xF1L}}};
        struct S1 l_391 = {0x2DL};
        int32_t l_412 = (-1L);
        int i, j;
        g_5 ^= g_2;
        l_391 = (l_390[2][0] = func_6(l_8));
        for (g_98 = 0; (g_98 > 15); ++g_98)
        { 
            int16_t l_413 = 0xCEBCL;
            g_370.f1 = (safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(l_398, (safe_rshift_func_uint16_t_u_u((((((safe_mod_func_uint64_t_u_u(((g_66 <= ((l_412 = ((0xC227L != ((safe_mod_func_int8_t_s_s(((((safe_add_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(4294967290UL, g_370.f3)), g_218[1][0][0])), (-1L))) <= 18446744073709551615UL) | g_141) & g_261[0][1]), l_411)) | 4294967290UL)) ^ 0x1829236C7848A5FBLL)) , g_265.f0)) , l_398), 18446744073709551613UL)) & g_218[1][0][0]) >= 0x6698EB2AF3A1AAD2LL) && 1L) ^ 0x3B20187AL), l_391.f0)))) & l_413), 4));
            if (g_256)
                goto lbl_421;
        }
    }
lbl_421:
    g_370.f1 = ((l_420 = (safe_add_func_int16_t_s_s((g_93 <= g_370.f0), (l_411 <= (l_419 = (((g_2 ^= (safe_unary_minus_func_uint8_t_u((((safe_div_func_uint16_t_u_u(g_370.f4, l_411)) >= g_55.f0) && 4L)))) && (-1L)) > g_370.f4)))))) | 7UL);
    g_370.f1 = 0x30DC0262L;
    return g_422;
}



static struct S1  func_6(const uint64_t  p_7)
{ 
    int8_t l_9 = 0xB6L;
    int32_t l_10 = (-2L);
    int32_t l_11 = 0x6D8D3833L;
    int32_t l_12 = 0x72D714F9L;
    int32_t l_13 = 1L;
    int32_t l_15 = (-1L);
    int32_t l_16[3];
    int64_t l_17 = (-1L);
    int32_t l_18[3][3] = {{0xEF068CD5L,0xEF068CD5L,0xEF068CD5L},{(-1L),(-1L),(-1L)},{0xEF068CD5L,0xEF068CD5L,0xEF068CD5L}};
    const uint8_t l_30 = 6UL;
    struct S1 l_264 = {0x33L};
    int64_t l_267 = 0x138FA42621B0013ELL;
    uint8_t l_365[1];
    int i, j;
    for (i = 0; i < 3; i++)
        l_16[i] = 0xE76D238EL;
    for (i = 0; i < 1; i++)
        l_365[i] = 1UL;
    --g_20;
    for (l_11 = 0; (l_11 >= 8); ++l_11)
    { 
        uint32_t l_25 = 1UL;
        int32_t l_26[3];
        int64_t l_269 = 1L;
        union U2 l_292 = {255UL};
        struct S0 l_293 = {0x1BB06D71C5E754A4LL,0xA48A9B14L,65531UL,0UL,0xA0211C2EL,-1L};
        int i;
        for (i = 0; i < 3; i++)
            l_26[i] = 0x9A31C0A9L;
        l_26[0] |= (g_14 & ((0x9200279E56E623B2LL ^ l_25) || l_25));
        if ((!(safe_sub_func_uint16_t_u_u(l_30, (l_13 != l_26[0])))))
        { 
            union U3 l_36 = {0x41ADL};
            int32_t l_268 = 0x5B609BCAL;
            g_261[0][0] = (safe_rshift_func_uint8_t_u_s(((l_13 ^= func_33(g_5, l_36)) < ((safe_div_func_uint32_t_u_u(0xA3EDC0E5L, 0xF990AEC3L)) ^ g_55.f0)), g_98));
            for (g_85.f0 = (-15); (g_85.f0 <= 11); g_85.f0++)
            { 
                g_265 = l_264;
            }
            g_270[0][1]++;
        }
        else
        { 
            int32_t l_275[1][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_275[i][j][k] = (-6L);
                }
            }
            l_13 = (((safe_rshift_func_uint16_t_u_u(((g_261[1][1] | (g_96 = (l_275[0][0][0] >= (safe_rshift_func_int8_t_s_s(2L, 2))))) != (((+(safe_sub_func_int16_t_s_s((g_141 = ((((((safe_mod_func_uint8_t_u_u(((~(g_98 <= 0x78L)) <= 0x6F966829L), l_26[0])) < p_7) >= l_9) , 0xFFB89C8545C8C142LL) > g_14) > g_66)), 65535UL))) > l_13) & l_25)), 9)) , 0xCAC7ECDF4084801CLL) || g_96);
            for (g_141 = 3; (g_141 >= 0); g_141 -= 1)
            { 
                int i;
                g_266 = (g_64[g_141] , ((g_64[3] , (((((g_218[0][0][1] = 0UL) < 0x989C77487F0693F8LL) , 0UL) || g_270[0][1]) == p_7)) && 0x586CC2E1L));
                l_26[2] ^= (l_275[0][0][0] = g_47[1]);
                l_10 = ((safe_unary_minus_func_int16_t_s(0xA17FL)) | (safe_mul_func_uint16_t_u_u((p_7 <= p_7), l_275[0][0][0])));
            }
            if (p_7)
            { 
                l_26[0] = ((((((!g_270[0][0]) == (~((((~g_253) != (safe_div_func_uint8_t_u_u((l_292 , ((p_7 | 0xBF1C6E7CB5A7BDD1LL) > l_275[0][0][0])), 0x9AL))) < 0x8BEBL) >= g_66))) , 1L) , l_293) , g_20) != 0L);
                g_294[4]--;
                if (g_270[0][1])
                    continue;
            }
            else
            { 
                return g_85;
            }
        }
    }
    if (((0x6AF4L & (l_15 = g_159)) , g_294[4]))
    { 
        int8_t l_312 = (-1L);
        struct S1 l_313 = {6UL};
        for (g_97 = 0; (g_97 < 10); g_97 = safe_add_func_int32_t_s_s(g_97, 7))
        { 
            int32_t l_301 = (-9L);
            int32_t l_314 = (-2L);
            uint64_t l_348 = 18446744073709551615UL;
            if (((((safe_mul_func_int8_t_s_s(((l_301 >= ((safe_mul_func_int16_t_s_s(7L, (g_294[4] = p_7))) && (safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s((((l_312 , p_7) | g_266) < g_64[1]), l_301)), g_64[1])) , g_93), 0x28L)), 0x7AFAL)))) & l_18[0][0]), (-1L))) < g_47[0]) & 0x6BL) > p_7))
            { 
                l_313 = g_265;
                if (p_7)
                    break;
                if (p_7)
                    continue;
            }
            else
            { 
                l_314 = g_66;
                return g_85;
            }
            for (g_253 = 22; (g_253 >= 27); ++g_253)
            { 
                int16_t l_342 = 0x6BB7L;
                l_342 = (safe_mod_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_add_func_int16_t_s_s((!((g_156[0][0] = (g_99 = (safe_mul_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s((0x83FA97DFDE01A913LL > ((safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_312, (safe_add_func_uint64_t_u_u((65532UL <= (safe_rshift_func_int16_t_s_s(0L, 7))), l_301)))) & p_7), g_99)) < 0x8DL)), g_14)) && g_218[1][0][0]) != 2L), 0x99DCL)))) && 0x303FCA0DL)), g_270[0][1])) == p_7), p_7)), g_97)), 3)) , g_141) ^ l_16[0]) && g_261[0][0]), l_312));
                l_348 ^= (safe_sub_func_uint16_t_u_u(((!(safe_mul_func_int8_t_s_s((p_7 <= ((g_256 != (65535UL ^ l_17)) , 0xB4F8L)), g_265.f0))) || g_47[1]), l_13));
            }
            return g_85;
        }
    }
    else
    { 
        struct S0 l_364 = {0xE84937974BF9248FLL,0xE3AF3374L,65535UL,0x065113E63DB50818LL,18446744073709551606UL,0xCB55B6996EA70D4BLL};
        for (g_266 = 0; (g_266 <= 2); g_266 += 1)
        { 
            int32_t l_349 = 1L;
            int32_t l_350 = 0x28CA09B0L;
            ++g_351;
            for (g_98 = 0; (g_98 <= 2); g_98 += 1)
            { 
                int i, j;
                l_350 ^= ((safe_mul_func_int8_t_s_s(((safe_add_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((((safe_mod_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((l_364 , (g_64[(g_98 + 1)] & g_64[g_98])), l_18[g_98][g_98])), g_64[3])) < g_261[0][0]) < g_14), g_64[1])) | 65530UL), l_365[0])) < p_7), (-4L))) && g_137[0]);
            }
        }
        if ((safe_rshift_func_int8_t_s_u(p_7, g_218[1][0][0])))
        { 
            g_266 ^= (p_7 >= p_7);
            return l_264;
        }
        else
        { 
            for (g_96 = (-17); (g_96 == (-13)); g_96 = safe_add_func_uint64_t_u_u(g_96, 4))
            { 
                int8_t l_388 = 0x90L;
                l_364.f1 ^= (0xC4E18AC2L < (g_370 , (safe_rshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s((l_15 = 0x8728L), (p_7 & p_7))), 6))));
                g_370.f1 = ((((safe_div_func_uint8_t_u_u((g_234 = (~(safe_mod_func_uint16_t_u_u((g_93 = g_294[4]), l_18[1][2])))), g_370.f0)) >= (((0x64L <= 1L) , 0xF559L) != p_7)) != (-1L)) == 0L);
                g_266 ^= (safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((-10L), (((((((0UL != ((l_364.f1 = p_7) <= (l_388 = ((safe_div_func_uint16_t_u_u(0UL, g_93)) > 0x78B4E161E205DDFCLL)))) , g_55.f0) == 0x1C1BL) < g_389) < 0xD04DL) || g_370.f3) , 0xC8E9L))) , p_7), 0xF7L)), 0x2720L));
            }
        }
    }
    return l_264;
}



static int32_t  func_33(uint16_t  p_34, union U3  p_35)
{ 
    union U2 l_57 = {251UL};
    const struct S1 l_65 = {0xA2L};
    uint8_t l_67 = 0UL;
    uint16_t l_68 = 65535UL;
    const struct S0 l_69 = {-2L,0xF10AA6F3L,0x1A9DL,18446744073709551615UL,18446744073709551608UL,8L};
    const int64_t l_179 = 0xB8E77CFBDFDE9DF1LL;
    int64_t l_216 = 5L;
    int32_t l_217 = 4L;
    int32_t l_219 = 0x87EFD3BFL;
    int32_t l_233 = 0x902FE5E6L;
    struct S1 l_257 = {0x6DL};
    struct S1 l_258 = {255UL};
lbl_220:
    g_159 &= (safe_div_func_int32_t_s_s(func_39((l_57.f1 = ((safe_add_func_int16_t_s_s(((g_47[1] = 5L) || ((safe_div_func_uint8_t_u_u((((((+((((((safe_mul_func_uint8_t_u_u((((((safe_sub_func_uint16_t_u_u(((g_55 , (((g_66 = ((!(l_57 , (safe_add_func_uint64_t_u_u((((((safe_lshift_func_uint16_t_u_u((g_64[1] &= (safe_div_func_int16_t_s_s((-7L), p_35.f0))), l_57.f0)) <= 0x79C93506F8A133A5LL) , l_65) , g_2) | 0x992EL), 0x47BFE1A273DD6028LL)))) || p_34)) == p_35.f0) || l_67)) >= 0xDE7E8591L), l_67)) ^ 0x2CL) & p_35.f0) > p_35.f0) , l_65.f0), p_35.f0)) >= p_34) , l_65.f0) & 0L) >= l_67) & 0L)) != p_34) < 0x81A6L) , 0xC5D8998D42F466F6LL) && 0xA1A75C26FF5532CFLL), g_2)) , (-5L))), g_2)) <= l_67)), l_68, l_67, l_69, l_68), g_2));
    for (g_20 = (-13); (g_20 <= 44); g_20++)
    { 
        int32_t l_202[4][4] = {{0x990560A0L,0x990560A0L,0L,0x990560A0L},{0x990560A0L,1L,1L,0x990560A0L},{1L,0x990560A0L,1L,1L},{0x990560A0L,0x990560A0L,0L,0x990560A0L}};
        int32_t l_204 = 0L;
        int i, j;
        if (((safe_mul_func_uint8_t_u_u(0xC5L, (((safe_sub_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_div_func_int8_t_s_s(((l_57.f1 = (g_96 ^= ((1UL > (1UL <= (safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s((!(safe_lshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(g_93, 1UL)), p_35.f0))), l_179)), g_97)))) | 0x6577L))) || g_156[2][0]), p_35.f0)) & p_35.f0), 12)) , (-1L)), g_47[1])) & l_69.f0) == l_68))) || l_57.f0))
        { 
            for (g_19 = 0; (g_19 <= 1); g_19 += 1)
            { 
                struct S1 l_180[4] = {{1UL},{1UL},{1UL},{1UL}};
                int i;
                l_180[1] = (g_85 = g_85);
            }
        }
        else
        { 
            int8_t l_203 = 0x32L;
            uint32_t l_209 = 4294967295UL;
            l_57.f1 = (safe_add_func_int64_t_s_s((safe_div_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((++p_34), ((l_204 = (((((g_19 | (!(safe_sub_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(l_179, (safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((g_98 , (safe_rshift_func_int8_t_s_u(l_67, 1))) ^ l_202[1][3]), 8)), l_202[3][3])))), 3)) >= g_55.f0), g_137[2])))) < l_203) == 1UL) && 0xC89E7ADD9F72E6D7LL) == l_57.f1)) == g_47[0]))), p_35.f0)), (-1L)));
            g_218[1][0][0] |= ((safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(l_209, (safe_rshift_func_int8_t_s_s((l_217 = (l_216 |= (l_57.f1 = ((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u(p_35.f0, 1)), l_203)) , g_99)))), p_35.f0)))), 1L)) == l_204);
        }
        l_219 = (((l_57.f1 &= p_34) , g_218[0][2][0]) ^ g_2);
        if (p_35.f0)
        { 
            if (g_99)
                goto lbl_220;
        }
        else
        { 
            uint64_t l_252 = 18446744073709551607UL;
            int32_t l_254 = (-7L);
            struct S0 l_255 = {0xA7E3DBFE5E5E1387LL,0x81754238L,0x0D61L,3UL,1UL,0x19411915D6DEBD5ELL};
            for (g_96 = 0; (g_96 != (-30)); --g_96)
            { 
                g_234 = (safe_mul_func_uint8_t_u_u(((p_35.f0 ^= (safe_mul_func_uint8_t_u_u(0xE2L, (safe_div_func_uint16_t_u_u(0x7E7DL, (safe_mod_func_uint32_t_u_u((l_217 |= (safe_sub_func_int8_t_s_s(p_34, g_97))), l_233))))))) >= g_218[1][0][0]), p_34));
            }
            g_256 ^= ((((((0x4DL <= (safe_unary_minus_func_int8_t_s((l_254 = (safe_mod_func_int8_t_s_s(g_2, (safe_sub_func_int16_t_s_s((((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((g_66 = ((p_35.f0 ^ (safe_mul_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((g_253 = (l_219 ^= (l_252 |= (((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((g_141 = g_96) && 0x3073L), 2)), 0xE1AEL)) ^ p_34) != g_85.f0)))), g_159)), 65532UL))) != p_34)), l_69.f5)), p_35.f0)) , g_64[1]) | 18446744073709551607UL), p_34)))))))) != g_156[4][1]) | g_93) , l_255) , g_98) ^ g_64[1]);
        }
    }
    g_85 = (l_258 = (l_257 = l_65));
    return g_47[1];
}



static int32_t  func_39(uint32_t  p_40, int8_t  p_41, int32_t  p_42, const struct S0  p_43, int16_t  p_44)
{ 
    int64_t l_70 = 0x93197C8249D4AD0BLL;
    int32_t l_94 = (-1L);
    int32_t l_119 = 0L;
    int32_t l_120 = 1L;
    uint64_t l_138 = 0x3408E39048C16D01LL;
    if (l_70)
    { 
        uint32_t l_73[5][3] = {{8UL,0UL,0xE7A76403L},{0UL,8UL,8UL},{0xE7A76403L,8UL,0x01B04C64L},{18446744073709551607UL,0UL,18446744073709551613UL},{0xE7A76403L,0xE7A76403L,18446744073709551613UL}};
        int32_t l_82 = 0xDC0916D6L;
        const int32_t l_83 = 0x6FB991B7L;
        int32_t l_84 = (-1L);
        int i, j;
        g_85 = ((safe_lshift_func_uint8_t_u_u((((l_73[0][0] = g_47[1]) != (((safe_mod_func_uint16_t_u_u((l_84 = (safe_add_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(((p_44 = ((l_70 >= g_66) != (safe_mul_func_uint16_t_u_u((l_82 = ((l_70 , l_70) ^ 0x055878DFL)), g_19)))) != p_43.f4), 0xBE6A82D785ABE169LL)) && 2L), l_83))), p_43.f3)) >= g_2) || l_70)) > p_43.f3), 0)) , g_85);
    }
    else
    { 
        const uint16_t l_90 = 8UL;
        int32_t l_95 = 0xD16F9888L;
        l_94 ^= (safe_sub_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((p_43.f0 != g_2), ((((l_90 & (g_19 = ((g_93 ^= ((safe_add_func_uint16_t_u_u((((l_70 <= 0x5201FEAE78DF1EF1LL) , l_70) < g_47[1]), (-3L))) == g_55.f0)) || g_93))) , 0x6BE4B2277CB2DEB4LL) ^ l_90) > g_55.f0))) >= g_66) <= g_64[1]), 0L));
        --g_99;
        l_95 &= ((p_44 = (safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(g_20, 0)), (safe_lshift_func_int16_t_s_s(p_43.f0, 9))))) != p_43.f5);
    }
    if ((safe_mod_func_int16_t_s_s((safe_add_func_int32_t_s_s(((((l_94 != (safe_rshift_func_uint8_t_u_s((0x34E6C56EL != (g_98 && (((l_120 |= ((l_119 |= (safe_add_func_uint16_t_u_u(((!(((safe_lshift_func_uint16_t_u_u(((0x45EC307D3DBF9D0ALL <= (-4L)) && 249UL), 14)) | p_43.f4) <= p_43.f4)) <= p_44), 0UL))) < p_42)) != (-3L)) || g_2))), g_47[1]))) < l_94) > 0UL) , l_119), g_2)), 0xA981L)))
    { 
        return p_43.f5;
    }
    else
    { 
        uint64_t l_121 = 1UL;
        struct S1 l_152[5] = {{253UL},{253UL},{253UL},{253UL},{253UL}};
        int32_t l_155 = 0L;
        int i;
        l_121 ^= g_97;
        for (g_20 = 6; (g_20 == 1); g_20 = safe_sub_func_uint16_t_u_u(g_20, 5))
        { 
            int32_t l_128 = 0x8AE3155DL;
            const struct S1 l_151 = {255UL};
            int32_t l_154 = 0xA6F0B9C9L;
            l_120 = (safe_mod_func_uint16_t_u_u(p_43.f0, ((safe_sub_func_uint32_t_u_u((g_64[1] = 1UL), l_128)) || (((((g_137[0] = (((((safe_div_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s((((!(safe_unary_minus_func_int32_t_s((g_5 >= l_120)))) && g_93) == l_128), 9)) == l_128), p_43.f3)), p_43.f2)) ^ p_43.f4) || 0xD45573AC2B988980LL) , p_40) ^ 0x71L)) | p_41) ^ l_138) != g_64[1]) != 0xBAL))));
            for (l_138 = 6; (l_138 == 29); ++l_138)
            { 
                g_141 ^= (-2L);
            }
            if (((!(safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(((0xD5B12924L && (l_70 | ((safe_add_func_int64_t_s_s(0x437FCE87808701CCLL, (l_128 || (-4L)))) ^ p_43.f2))) && l_128), (-1L))), 4)), g_99))) || g_96))
            { 
                int8_t l_153 = 0x23L;
                l_152[0] = l_151;
                l_120 = (l_153 = 0x55AEE4DEL);
                if (p_41)
                    continue;
            }
            else
            { 
                g_156[4][1]--;
            }
        }
    }
    return p_43.f4;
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
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_47[i], "g_47[i]", print_hash_value);

    }
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_85.f0, "g_85.f0", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_137[i], "g_137[i]", print_hash_value);

    }
    transparent_crc(g_141, "g_141", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_156[i][j], "g_156[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_159, "g_159", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_218[i][j][k], "g_218[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_261[i][j], "g_261[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_265.f0, "g_265.f0", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_270[i][j], "g_270[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_294[i], "g_294[i]", print_hash_value);

    }
    transparent_crc(g_351, "g_351", print_hash_value);
    transparent_crc(g_370.f0, "g_370.f0", print_hash_value);
    transparent_crc(g_370.f1, "g_370.f1", print_hash_value);
    transparent_crc(g_370.f2, "g_370.f2", print_hash_value);
    transparent_crc(g_370.f3, "g_370.f3", print_hash_value);
    transparent_crc(g_370.f4, "g_370.f4", print_hash_value);
    transparent_crc(g_370.f5, "g_370.f5", print_hash_value);
    transparent_crc(g_389, "g_389", print_hash_value);
    transparent_crc(g_422.f0, "g_422.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
