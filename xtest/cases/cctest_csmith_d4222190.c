// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d4222190.c --- cctest case csmith_d4222190 (csmith seed 3559006608)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9843ecee */
/* @exp_ticks 0x10d6 */
/* @sim_err 8.76 */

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

// Options:   -s 3559006608 -o /tmp/csmith_gen_8ffczclf/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const volatile uint32_t  f0;
   uint16_t  f1;
   const uint32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile uint32_t  f0;
   int32_t  f1;
   volatile uint64_t  f2;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   uint16_t  f1;
   const int32_t  f2;
};

union U3 {
   volatile uint64_t  f0;
   volatile struct S1  f1;
   int32_t  f2;
   const int16_t  f3;
};


static uint32_t g_3[4] = {0UL,0UL,0UL,0UL};
static volatile int16_t g_21[3][3][1] = {{{1L},{0L},{1L}},{{0L},{1L},{0L}},{{1L},{0L},{1L}}};
static union U2 g_22 = {0UL};
static volatile struct S1 g_41[1] = {{4294967288UL,-1L,0xBA7DA828C040C8E8LL}};
static volatile struct S1 g_42 = {0x47399D01L,0xCD0AB83DL,2UL};
static uint32_t g_65 = 4294967295UL;
static volatile struct S1 g_67 = {0UL,0L,4UL};
static volatile struct S1 g_68[2] = {{0xEAAC79E0L,0xD3C1D260L,18446744073709551612UL},{0xEAAC79E0L,0xD3C1D260L,18446744073709551612UL}};
static uint64_t g_76 = 0xEC9289037596CDD1LL;
static int8_t g_84 = 0L;
static uint64_t g_85 = 0x171313FE16D896CDLL;
static struct S1 g_88 = {4294967293UL,-1L,1UL};
static struct S0 g_89 = {0UL,1UL,0x0F947660L};
static union U3 g_165 = {9UL};



static int32_t  func_1(void);
static int8_t  func_8(int16_t  p_9, uint16_t  p_10, int64_t  p_11, int16_t  p_12, uint16_t  p_13);
static union U2  func_14(int32_t  p_15, int8_t  p_16, union U2  p_17, uint32_t  p_18, int8_t  p_19);
static uint64_t  func_30(uint32_t  p_31, const int64_t  p_32, uint8_t  p_33, int32_t  p_34);




static int32_t  func_1(void)
{ 
    int32_t l_2[1][3][4] = {{{0x3B1A9565L,0x3B1A9565L,7L,0x3B1A9565L},{0x3B1A9565L,0L,0L,0x3B1A9565L},{0L,0x3B1A9565L,0L,0L}}};
    union U2 l_20 = {18446744073709551615UL};
    int64_t l_129 = 0xC662609B7AB548CDLL;
    int i, j, k;
    --g_3[2];
    g_41[0].f1 = (((safe_div_func_int8_t_s_s(func_8((func_14((l_2[0][0][0] || 0x9BL), l_2[0][0][0], l_20, l_2[0][0][0], g_3[2]) , l_2[0][1][2]), g_89.f2, l_2[0][0][3], l_129, l_2[0][0][0]), l_20.f0)) | l_2[0][0][0]) || l_20.f0);
    return l_2[0][0][0];
}



static int8_t  func_8(int16_t  p_9, uint16_t  p_10, int64_t  p_11, int16_t  p_12, uint16_t  p_13)
{ 
    uint8_t l_132 = 0xC6L;
    int32_t l_147 = 0x7DB9AC06L;
    int8_t l_157 = (-2L);
lbl_173:
    for (p_10 = 0; (p_10 < 4); p_10 = safe_add_func_uint64_t_u_u(p_10, 3))
    { 
        ++l_132;
    }
    if ((p_12 <= ((safe_mod_func_uint64_t_u_u(l_132, ((l_147 = (safe_sub_func_uint64_t_u_u((safe_div_func_int8_t_s_s(((safe_unary_minus_func_uint16_t_u(((((+(l_132 | (safe_mul_func_int16_t_s_s(((safe_div_func_uint8_t_u_u(g_68[1].f1, 249UL)) < 0x569DL), g_65)))) , l_132) != (-4L)) < 1UL))) , 0x30L), l_132)), g_76))) & g_89.f2))) ^ 247UL)))
    { 
        int16_t l_150 = 1L;
        int32_t l_160[3];
        int i;
        for (i = 0; i < 3; i++)
            l_160[i] = 0x481F50D1L;
        for (p_11 = 0; (p_11 > 0); p_11 = safe_add_func_uint8_t_u_u(p_11, 1))
        { 
            if (l_150)
                break;
            l_160[2] = ((safe_sub_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(g_85, ((safe_add_func_uint8_t_u_u((l_157 || (safe_mod_func_uint16_t_u_u(65530UL, l_150))), 250UL)) != g_21[2][1][0]))), 0x48F47512D4483B59LL)) | g_84);
        }
    }
    else
    { 
        int64_t l_172 = 0x858CDCFD110C5E2DLL;
        g_88.f1 |= g_67.f1;
        for (g_84 = 0; (g_84 >= 0); g_84 -= 1)
        { 
            int8_t l_161 = 0x50L;
            if (g_42.f0)
                break;
            for (l_132 = 0; (l_132 <= 1); l_132 += 1)
            { 
                uint32_t l_171 = 4294967291UL;
                l_161 = (g_42.f1 <= 0UL);
                g_88.f1 = (safe_sub_func_uint64_t_u_u(g_22.f1, (((+(g_165 , 0xA2L)) , (p_11 = ((l_172 = ((safe_mod_func_uint8_t_u_u((((safe_div_func_int64_t_s_s((!l_147), 0x708B61AE0EBF16E3LL)) || p_10) != 0x647BCEAF5C805807LL), (-4L))) <= l_171)) >= g_41[0].f0))) <= 1UL)));
                if (g_84)
                    goto lbl_173;
            }
        }
    }
    return l_147;
}



static union U2  func_14(int32_t  p_15, int8_t  p_16, union U2  p_17, uint32_t  p_18, int8_t  p_19)
{ 
    int32_t l_83 = 0xAE4C08A2L;
    int32_t l_100 = 0x2F441AF3L;
    uint32_t l_114 = 0xEBF7ADE5L;
    union U2 l_128 = {4UL};
    if (g_21[2][1][0])
    { 
        return g_22;
    }
    else
    { 
        uint32_t l_29 = 1UL;
        int32_t l_82 = 1L;
        if ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(p_15, p_17.f0)) ^ (p_19 == g_22.f0)), g_21[1][0][0])))
        { 
            for (p_16 = 0; (p_16 == 22); p_16++)
            { 
                p_15 = l_29;
            }
        }
        else
        { 
            p_15 &= ((((g_85 = (g_84 = (l_83 |= ((l_29 < 1L) != (((l_82 = (0xBC5F93BEL || ((func_30((0x09L && g_22.f2), g_22.f0, g_21[0][0][0], g_22.f2) & 2UL) , p_19))) || 1UL) , g_68[1].f1))))) != p_17.f2) < g_3[2]) > 1L);
            g_42.f1 &= (l_82 = 0xE132E46AL);
        }
    }
    for (p_17.f0 = 0; (p_17.f0 != 27); p_17.f0 = safe_add_func_uint64_t_u_u(p_17.f0, 9))
    { 
        uint8_t l_94 = 1UL;
        if ((g_88 , ((g_89 , ((safe_add_func_int32_t_s_s(1L, ((safe_div_func_uint8_t_u_u(250UL, p_17.f1)) >= p_17.f1))) , 0x3C64L)) > p_17.f0)))
        { 
            int8_t l_99 = (-2L);
            for (g_76 = 0; g_76 < 3; g_76 += 1)
            {
                for (g_42.f2 = 0; g_42.f2 < 3; g_42.f2 += 1)
                {
                    for (g_22.f1 = 0; g_22.f1 < 1; g_22.f1 += 1)
                    {
                        g_21[g_76][g_42.f2][g_22.f1] = 0x7340L;
                    }
                }
            }
            l_94--;
            l_99 = (safe_mod_func_uint16_t_u_u(p_19, l_83));
        }
        else
        { 
            l_100 = (p_15 = p_17.f2);
            g_88.f1 = 0x6D32418DL;
        }
        if (l_83)
            continue;
    }
    for (p_18 = (-7); (p_18 >= 14); p_18 = safe_add_func_uint8_t_u_u(p_18, 4))
    { 
        int16_t l_127 = 0xC2C2L;
        g_67.f1 = ((safe_unary_minus_func_int32_t_s(g_41[0].f0)) <= ((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_add_func_int16_t_s_s((((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((l_114 == (l_127 ^= (safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u((l_100 = (safe_sub_func_int16_t_s_s(p_15, (((safe_lshift_func_int16_t_s_s((((safe_div_func_uint16_t_u_u(((g_89.f1 > l_100) >= g_65), g_22.f1)) & p_17.f1) , (-2L)), g_89.f1)) == g_3[0]) >= 65535UL)))), p_16)), p_17.f1)), 0xEC55A7B5E453FC63LL)))), 0x32L)) , 1L), g_88.f1)) && 0x948D72D2L) && g_3[2]), 2L)) <= g_88.f1), 6)), l_83)) == p_17.f1));
    }
    return l_128;
}



static uint64_t  func_30(uint32_t  p_31, const int64_t  p_32, uint8_t  p_33, int32_t  p_34)
{ 
    uint64_t l_56[3][2] = {{1UL,1UL},{1UL,1UL},{1UL,1UL}};
    int32_t l_78 = 0x4D58F1AFL;
    int32_t l_81 = 0x16ABE3F1L;
    int i, j;
    for (g_22.f1 = 0; (g_22.f1 >= 10); ++g_22.f1)
    { 
        int32_t l_40 = 1L;
        uint8_t l_66 = 255UL;
        int32_t l_75[2][4];
        uint32_t l_77 = 0x773A67FEL;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_75[i][j] = 1L;
        }
        for (p_34 = 0; (p_34 > (-25)); p_34 = safe_sub_func_uint8_t_u_u(p_34, 5))
        { 
            uint32_t l_39 = 18446744073709551610UL;
            int32_t l_58 = 0xF4914D86L;
            if ((p_34 != (l_40 = l_39)))
            { 
                int16_t l_57 = (-1L);
                int32_t l_59 = 0xF08EAF53L;
                g_42 = g_41[0];
                l_59 = ((safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((((safe_rshift_func_uint8_t_u_u((!(((safe_lshift_func_int16_t_s_s((l_58 ^= ((safe_add_func_uint8_t_u_u(l_56[2][1], g_41[0].f0)) ^ (l_57 = 0x72L))), 14)) && p_32) <= g_3[3])), l_56[0][0])) < 0xCCL) > 0xBFL) >= 4294967295UL), p_33)), p_33)), g_22.f1)) | 0x57DCL);
            }
            else
            { 
                int8_t l_64 = (-1L);
                l_58 = (safe_rshift_func_uint8_t_u_u((0x5709L != (((safe_mod_func_int8_t_s_s(((g_65 = (l_64 , (l_40 & 1UL))) != g_3[2]), 1UL)) <= p_32) && 5UL)), 4));
                l_66 ^= g_22.f1;
            }
        }
        g_67 = g_42;
        l_78 &= (((((g_68[1] , 1UL) & ((g_76 = (l_75[1][3] = (safe_mod_func_uint64_t_u_u(((4294967295UL & (safe_mod_func_int32_t_s_s((safe_add_func_uint32_t_u_u(0x5B9AADFEL, 0x14ABDC48L)), 1UL))) ^ l_66), p_34)))) <= l_40)) == 4294967289UL) | l_77) > 6L);
    }
    l_81 = ((((-1L) < l_56[1][0]) & g_21[2][1][0]) , ((l_78 = (safe_mod_func_uint8_t_u_u((l_56[2][1] > g_67.f0), p_33))) & l_56[2][1]));
    return p_33;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_21[i][j][k], "g_21[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_22.f1, "g_22.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_41[i].f0, "g_41[i].f0", print_hash_value);
        transparent_crc(g_41[i].f1, "g_41[i].f1", print_hash_value);
        transparent_crc(g_41[i].f2, "g_41[i].f2", print_hash_value);

    }
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_42.f2, "g_42.f2", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_67.f0, "g_67.f0", print_hash_value);
    transparent_crc(g_67.f1, "g_67.f1", print_hash_value);
    transparent_crc(g_67.f2, "g_67.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_68[i].f0, "g_68[i].f0", print_hash_value);
        transparent_crc(g_68[i].f1, "g_68[i].f1", print_hash_value);
        transparent_crc(g_68[i].f2, "g_68[i].f2", print_hash_value);

    }
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_88.f2, "g_88.f2", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_165.f0, "g_165.f0", print_hash_value);
    transparent_crc(g_165.f2, "g_165.f2", print_hash_value);
    transparent_crc(g_165.f3, "g_165.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
