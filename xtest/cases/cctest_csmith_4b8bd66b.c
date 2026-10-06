// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4b8bd66b.c --- cctest case csmith_4b8bd66b (csmith seed 1267455595)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd020d558 */
/* @exp_ticks 0xb83 */
/* @sim_err 10.37 */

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

// Options:   -s 1267455595 -o /tmp/csmith_gen_7g2en9y5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
};
#pragma pack(pop)

struct S1 {
   int16_t  f0;
   uint16_t  f1;
   struct S0  f2;
   const int8_t  f3;
   const int32_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int8_t  f0;
   int32_t  f1;
   uint16_t  f2;
};
#pragma pack(pop)

union U3 {
   int64_t  f0;
   uint32_t  f1;
   int32_t  f2;
   int32_t  f3;
};

union U4 {
   uint32_t  f0;
   struct S1  f1;
   int32_t  f2;
   int32_t  f3;
};


static int32_t g_2 = (-1L);
static struct S0 g_10 = {0L};
static struct S2 g_11 = {0x8FL,0x7528ACE4L,0x0AD8L};
static union U4 g_16 = {0UL};
static struct S1 g_44 = {-9L,65535UL,{0xC2329B61F2865603LL},0x64L,0x3176A90DL};
static int64_t g_63[1] = {(-2L)};
static union U3 g_71 = {0x77B08CCF5D4612A8LL};
static uint32_t g_86 = 5UL;
static int32_t g_99 = 0x934B7DDDL;
static uint64_t g_127 = 1UL;
static uint32_t g_159 = 0x8FA24BEAL;
static int32_t g_209 = (-1L);
static int64_t g_211 = 0x672CA53BE8B1390BLL;
static int32_t g_212[4] = {(-8L),(-8L),(-8L),(-8L)};
static uint16_t g_213 = 1UL;
static uint8_t g_241[5][1] = {{0xA0L},{6UL},{0xA0L},{6UL},{0xA0L}};
static int32_t g_254 = 0x4FE024A9L;



static uint8_t  func_1(void);
static uint32_t  func_5(struct S0  p_6, struct S2  p_7, struct S0  p_8, union U3  p_9);
static const uint8_t  func_13(uint32_t  p_14, union U4  p_15);
static int8_t  func_21(union U4  p_22, int64_t  p_23, uint16_t  p_24, uint32_t  p_25);




static uint8_t  func_1(void)
{ 
    union U3 l_12[2] = {{0x3F3AC9D73DF2EF51LL},{0x3F3AC9D73DF2EF51LL}};
    uint32_t l_186 = 0x831DD9F6L;
    const uint16_t l_202 = 0UL;
    uint32_t l_225 = 7UL;
    const struct S2 l_234 = {0x52L,0x8EFAF635L,0UL};
    int8_t l_269 = 0x56L;
    struct S0 l_274[4] = {{-10L},{-10L},{-10L},{-10L}};
    int32_t l_292 = 3L;
    int32_t l_295 = (-10L);
    int i;
    for (g_2 = 0; (g_2 != (-21)); g_2 = safe_sub_func_int64_t_s_s(g_2, 3))
    { 
        const uint64_t l_171[1] = {0x445CF57BC30D8970LL};
        int32_t l_172 = 1L;
        const uint64_t l_201 = 1UL;
        struct S0 l_204[4] = {{0x59ED09C0B3F9B22FLL},{0x59ED09C0B3F9B22FLL},{0x59ED09C0B3F9B22FLL},{0x59ED09C0B3F9B22FLL}};
        int32_t l_206 = 6L;
        int32_t l_207 = 0x1A4B0108L;
        int32_t l_208 = 0x7EADA153L;
        int32_t l_210[5][1][4] = {{{0xF5613898L,0xF5613898L,0xF5613898L,0xF5613898L}},{{0xF5613898L,0xF5613898L,0xF5613898L,0xF5613898L}},{{0xF5613898L,0xF5613898L,0xF5613898L,0xF5613898L}},{{0xF5613898L,0xF5613898L,0xF5613898L,0xF5613898L}},{{0xF5613898L,0xF5613898L,0xF5613898L,0xF5613898L}}};
        int i, j, k;
        if (g_2)
        { 
            int64_t l_185 = 0x44D1492C190A5E15LL;
            if (g_2)
                break;
            if ((g_16.f3 = (g_2 , (func_5(g_10, g_11, g_10, l_12[0]) | g_44.f2.f0))))
            { 
                int16_t l_168 = 0xF335L;
                struct S0 l_177 = {0L};
                int32_t l_180[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_180[i] = 0xC1E26375L;
                l_12[0].f3 ^= ((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_168, ((((safe_rshift_func_uint16_t_u_s(l_171[0], 14)) && (l_172 = g_71.f3)) == (safe_lshift_func_uint8_t_u_s(255UL, 6))) != g_71.f1))), g_44.f0)) || g_127);
                l_180[0] = ((g_127 |= l_12[0].f3) < (safe_mul_func_int8_t_s_s((l_177 , ((((safe_div_func_uint32_t_u_u((0xD6L || 1UL), 0xA141B2B8L)) ^ 1UL) <= 0xD57F617DL) == 8L)), g_16.f2)));
                l_186 &= (((safe_add_func_uint64_t_u_u(g_10.f0, ((safe_div_func_int64_t_s_s((l_172 = ((7UL | l_171[0]) == l_185)), l_168)) | 0xA099D88FCDEF65FCLL))) && g_127) <= 9L);
            }
            else
            { 
                return g_16.f2;
            }
        }
        else
        { 
            const int16_t l_195 = 0x8F6BL;
            int32_t l_198 = 0xE2DABF53L;
            g_11 = g_11;
            g_16.f2 ^= (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((l_195 & (((g_63[0] ^= (safe_lshift_func_int16_t_s_u((g_99 >= (g_71.f1--)), (g_11.f2 = (l_201 == (l_195 , 6L)))))) >= g_99) || l_202)) , g_86), g_44.f2.f0)), g_44.f0)), 12)), 0xDFL));
            for (g_16.f3 = 0; (g_16.f3 <= 0); g_16.f3 += 1)
            { 
                uint16_t l_203 = 1UL;
                struct S0 l_205 = {-1L};
                int i;
                l_203 = g_63[g_16.f3];
                g_10 = (l_205 = l_204[1]);
                g_11 = g_11;
            }
        }
        --g_213;
        return l_210[2][0][3];
    }
    g_10 = g_10;
    if ((~(l_12[0] , ((0x4E6BB796L >= (safe_add_func_uint64_t_u_u((l_12[0].f2 = (+(safe_sub_func_int64_t_s_s((((safe_unary_minus_func_uint16_t_u(g_159)) > g_2) , 0xDB7ED4FC6649FB20LL), l_12[0].f0)))), 0x879B2DBB4373CEC4LL))) < 0xE8BA25EFL))))
    { 
        uint16_t l_226 = 65531UL;
        int32_t l_227 = 0xC1A992B8L;
        struct S0 l_258[4] = {{0x9CA2B82A31379AC7LL},{0x9CA2B82A31379AC7LL},{0x9CA2B82A31379AC7LL},{0x9CA2B82A31379AC7LL}};
        uint16_t l_263 = 0UL;
        struct S2 l_271[2][1] = {{{-3L,-1L,0xB53EL}},{{-3L,-1L,0xB53EL}}};
        union U4 l_272 = {4294967286UL};
        int i, j;
        if (((safe_mul_func_int8_t_s_s((1L || g_44.f3), (l_227 |= ((g_44.f3 != l_225) || l_226)))) > g_44.f4))
        { 
            int16_t l_242 = 0x1DBAL;
            int32_t l_255 = 0L;
            if ((safe_mul_func_int16_t_s_s((+l_202), g_71.f3)))
            { 
                struct S1 l_239 = {0x1329L,0x7EEEL,{1L},0x36L,-4L};
                int32_t l_240 = 1L;
                l_227 = (!((safe_sub_func_uint8_t_u_u((l_234 , (safe_mul_func_uint16_t_u_u(l_234.f0, (0x3EL | (g_241[3][0] ^= (safe_rshift_func_uint8_t_u_s(((l_240 = (l_239 , 5UL)) ^ (-1L)), l_226))))))), l_225)) & l_242));
            }
            else
            { 
                const int64_t l_247 = 0L;
                l_255 = (safe_rshift_func_int8_t_s_s((g_212[0] == ((l_12[0].f2 = (l_247 | ((safe_rshift_func_uint8_t_u_s(((safe_add_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((((g_44.f4 && ((-6L) || 0x9C39L)) <= 1UL) | g_63[0]), g_159)), g_254)) != 0xB5C9L), l_226)) ^ 0x4A22506BL))) > 8UL)), 4));
            }
            for (l_242 = (-6); (l_242 >= 10); l_242++)
            { 
                return l_234.f2;
            }
        }
        else
        { 
            for (g_86 = 0; (g_86 <= 0); g_86 += 1)
            { 
                struct S2 l_259 = {0x40L,1L,5UL};
                l_258[3] = l_258[0];
                g_11 = l_259;
            }
        }
        g_71.f3 |= 7L;
        if (((((~(safe_mod_func_uint8_t_u_u((l_263++), (safe_rshift_func_int8_t_s_u((!((l_12[0].f3 = l_225) != l_269)), (((g_71 , l_226) , 0x84L) & g_241[2][0])))))) == g_10.f0) == g_127) && 9UL))
        { 
            struct S2 l_270 = {0L,5L,1UL};
            l_271[1][0] = l_270;
            l_12[0].f3 = (g_71.f1 >= ((l_272 , (((l_272.f3 | l_272.f0) != g_159) , g_2)) == 0L));
        }
        else
        { 
            uint64_t l_273 = 0x90784F3F3ED43D43LL;
            int32_t l_294[1][5][1] = {{{0x208B18B9L},{(-8L)},{0x208B18B9L},{(-8L)},{0x208B18B9L}}};
            int i, j, k;
            g_11 = (l_273 , l_271[1][0]);
            g_16.f3 |= (l_273 | (l_274[1] , (safe_mul_func_int16_t_s_s((l_227 = l_273), (1UL != l_273)))));
            for (g_11.f0 = (-6); (g_11.f0 > (-23)); g_11.f0--)
            { 
                int16_t l_293 = (-10L);
                l_295 &= (l_294[0][1][0] = (safe_div_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((((!0x5704E5C1EA2AFD75LL) <= (0x8BA74711L | (((((-6L) & (((safe_mul_func_uint8_t_u_u((l_292 & 0x3001B246L), 255UL)) == g_99) != l_226)) & g_63[0]) >= 0UL) || g_44.f3))) , 0x79L), l_293)), l_12[0].f3)), l_273)), l_293)));
                return l_186;
            }
        }
    }
    else
    { 
        for (g_11.f0 = (-28); (g_11.f0 >= (-5)); g_11.f0 = safe_add_func_int8_t_s_s(g_11.f0, 4))
        { 
            return g_71.f1;
        }
        return g_44.f0;
    }
    return g_71.f3;
}



static uint32_t  func_5(struct S0  p_6, struct S2  p_7, struct S0  p_8, union U3  p_9)
{ 
    uint64_t l_162 = 0x55D202970E7AEBFCLL;
    uint32_t l_163 = 0xB4932792L;
    l_163 = (func_13(g_11.f2, g_16) & l_162);
    return g_71.f2;
}



static const uint8_t  func_13(uint32_t  p_14, union U4  p_15)
{ 
    int32_t l_26 = 0x24ADC9FEL;
    struct S2 l_45 = {0x07L,0L,65534UL};
    struct S0 l_82 = {-2L};
    int32_t l_83 = 0x2267D0ECL;
    const uint16_t l_113 = 0x591EL;
    uint16_t l_114 = 65535UL;
lbl_120:
    g_11 = (((safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((func_21(g_16, g_16.f0, (l_26 < (((((((safe_mod_func_int8_t_s_s(((l_26 == 0xFDDFL) && 1UL), l_26)) != p_15.f0) ^ l_26) != p_15.f0) || p_15.f3) == g_16.f3) < l_26)), p_14) , l_26), p_15.f2)), g_16.f2)) , g_44) , l_45);
    if ((safe_lshift_func_int16_t_s_s((safe_add_func_int8_t_s_s((0xDFL ^ ((safe_rshift_func_int8_t_s_s((g_11.f0 = l_45.f0), (g_63[0] |= ((safe_mod_func_int8_t_s_s((safe_sub_func_int32_t_s_s((g_16.f2 = (p_15.f3 ^= l_45.f1)), (safe_rshift_func_int16_t_s_s((((((~(safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s((g_11.f2 != 0xA6C6L), g_10.f0)), l_45.f2))) && p_14) < 2UL) == g_44.f3) < p_14), 14)))), l_26)) != l_45.f2)))) , l_45.f1)), g_44.f2.f0)), 3)))
    { 
        int16_t l_66 = 0x78C1L;
        if ((safe_add_func_uint16_t_u_u(((l_66 , (safe_add_func_int8_t_s_s(((1UL != ((safe_add_func_uint16_t_u_u(g_11.f0, l_66)) > l_66)) , 0xB1L), (-8L)))) > 0x3D00L), l_66)))
        { 
            int64_t l_80 = 0x521BE81B992811E2LL;
            for (g_11.f1 = 0; (g_11.f1 >= 0); g_11.f1 -= 1)
            { 
                int32_t l_81 = 0x95734345L;
                p_15.f2 |= l_45.f1;
                l_45.f1 |= (g_71 , (0x7242BEB9L ^ ((safe_rshift_func_int8_t_s_u(((g_44.f0 = (((l_81 &= (safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(0UL, ((safe_div_func_uint16_t_u_u((l_80 ^= p_15.f2), (-10L))) && p_14))), p_14))) < 8UL) ^ 0UL)) > g_16.f0), 6)) > g_11.f2)));
                if (p_15.f3)
                    break;
            }
        }
        else
        { 
            p_15.f1.f2 = l_82;
            g_16.f2 &= p_15.f3;
        }
    }
    else
    { 
        int16_t l_84[5] = {0xB3F5L,0xB3F5L,0xB3F5L,0xB3F5L,0xB3F5L};
        int32_t l_85[4];
        int32_t l_116 = 1L;
        const struct S0 l_130 = {0xBEB08D429411D375LL};
        int32_t l_146 = 1L;
        int i;
        for (i = 0; i < 4; i++)
            l_85[i] = 0x4143F402L;
        g_86--;
        if ((!((safe_lshift_func_uint16_t_u_s((p_14 > (l_84[2] , (!(l_85[0] |= ((l_83 = (safe_add_func_uint8_t_u_u((g_99 &= (safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(p_15.f2, g_44.f1)), g_71.f0))), p_15.f3))) , 1UL))))), p_15.f2)) < g_16.f2)))
        { 
            const uint32_t l_108 = 0xCBE7429DL;
            int32_t l_115 = (-2L);
            struct S1 l_119 = {0xFB1CL,65535UL,{0x74F060B1AE64750ALL},0xD4L,-8L};
            l_45.f1 = ((safe_div_func_uint16_t_u_u((+((((!(safe_mod_func_int64_t_s_s(0x02D43064C2CD367FLL, (safe_mul_func_uint8_t_u_u(((0x8547ECB7L != 0x15057498L) < (p_15.f3 <= 65529UL)), l_108))))) ^ g_11.f1) <= 0x5449L) <= p_14)), p_15.f0)) < p_15.f3);
            l_116 ^= (((l_85[0] >= ((+(l_115 = (l_84[4] || ((((((safe_div_func_int64_t_s_s((safe_unary_minus_func_uint16_t_u((g_16.f0 || g_71.f1))), l_108)) & p_15.f3) ^ l_113) > l_83) | l_114) <= (-9L))))) >= l_113)) != 0x41L) <= l_26);
            if (((g_16.f3 && ((p_15.f3 ^ (((l_85[1] = (l_83 ^= (l_119 , p_15.f0))) >= g_86) <= g_71.f2)) > l_84[4])) > l_119.f4))
            { 
                uint64_t l_121[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_121[i][j] = 7UL;
                }
                if (p_15.f2)
                    goto lbl_120;
                --l_121[0][0];
            }
            else
            { 
                int8_t l_124 = 0xAAL;
                int32_t l_125 = 0x03DD1F41L;
                int32_t l_126 = 0xEA88DA45L;
                g_127--;
                p_15.f1.f2 = l_130;
            }
        }
        else
        { 
            int8_t l_133 = (-1L);
            int32_t l_158 = 0L;
            g_71.f2 = p_14;
            for (g_71.f1 = 0; (g_71.f1 <= 58); g_71.f1++)
            { 
                uint32_t l_153 = 0xFD3603FAL;
                p_15.f1.f2 = l_82;
                if (l_133)
                    continue;
                p_15.f2 = (l_158 = (((safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u(0x62D3L, ((safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((g_16.f1.f0 = l_146), 8)), (safe_div_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u(l_153, 2)), ((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((((g_44.f4 && 0xA25EL) >= 0xE87BE0B6653C33EBLL) ^ l_153) , (-1L)), l_84[4])), p_15.f2)) == 9UL))) < l_153), 5UL)))) && p_15.f3))), 0xB54825C2L)), p_15.f3)), 0xE7L)) , g_2) & l_133));
            }
        }
    }
    ++g_159;
    return g_16.f2;
}



static int8_t  func_21(union U4  p_22, int64_t  p_23, uint16_t  p_24, uint32_t  p_25)
{ 
    int64_t l_42 = (-7L);
    uint32_t l_43 = 4294967295UL;
    p_22.f2 = 6L;
    g_11.f1 = (p_22.f3 = (safe_add_func_uint16_t_u_u(g_16.f3, ((((safe_sub_func_uint32_t_u_u(4294967291UL, ((((g_16.f2 >= (safe_unary_minus_func_int32_t_s(((safe_lshift_func_int8_t_s_u((((((safe_mod_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s((0x82EAL ^ g_16.f3), g_11.f1)), 0x680DL)), p_23)) & 65531UL) && l_42) && g_2) >= 255UL), l_42)) == p_22.f0)))) && 0xDA89L) <= (-2L)) || 255UL))) , p_24) | g_10.f0) && l_42))));
    return l_43;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_11.f0, "g_11.f0", print_hash_value);
    transparent_crc(g_11.f1, "g_11.f1", print_hash_value);
    transparent_crc(g_11.f2, "g_11.f2", print_hash_value);
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_16.f2, "g_16.f2", print_hash_value);
    transparent_crc(g_16.f3, "g_16.f3", print_hash_value);
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_44.f1, "g_44.f1", print_hash_value);
    transparent_crc(g_44.f2.f0, "g_44.f2.f0", print_hash_value);
    transparent_crc(g_44.f3, "g_44.f3", print_hash_value);
    transparent_crc(g_44.f4, "g_44.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_63[i], "g_63[i]", print_hash_value);

    }
    transparent_crc(g_71.f1, "g_71.f1", print_hash_value);
    transparent_crc(g_71.f2, "g_71.f2", print_hash_value);
    transparent_crc(g_71.f3, "g_71.f3", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_212[i], "g_212[i]", print_hash_value);

    }
    transparent_crc(g_213, "g_213", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_241[i][j], "g_241[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_254, "g_254", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
