// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_416f330e.c --- cctest case csmith_416f330e (csmith seed 1097806606)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2d372bd8 */
/* @exp_ticks 0x2896 */
/* @sim_err 1.27 */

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

// Options:   -s 1097806606 -o /tmp/csmith_gen_1alev85m/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint16_t  f1;
   int8_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile int8_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   volatile uint16_t  f0;
   uint32_t  f1;
   volatile int64_t  f2;
};
#pragma pack(pop)

union U3 {
   uint16_t  f0;
   uint64_t  f1;
   volatile uint16_t  f2;
   volatile int8_t  f3;
};


static int32_t g_3 = 0xCCB63E8EL;
static volatile struct S0 g_21 = {0x88E10E5EL,65526UL,0x4AL,0xC2489102L};
static volatile uint16_t g_34 = 65535UL;
static int64_t g_52 = 1L;
static int16_t g_54 = 0x7C31L;
static int32_t g_55 = (-1L);
static uint16_t g_64 = 0x2B3AL;
static uint8_t g_67[4][1][2] = {{{255UL,255UL}},{{255UL,255UL}},{{255UL,255UL}},{{255UL,255UL}}};
static volatile struct S2 g_70 = {0UL,0x29490294L,-1L};
static uint8_t g_80 = 0x22L;
static uint16_t g_82 = 1UL;
static int32_t g_97 = 0xD0BAECBAL;
static volatile uint64_t g_98 = 2UL;
static const volatile int32_t g_106 = 0L;
static int32_t g_109 = 5L;
static struct S2 g_112 = {65528UL,1UL,0x27CFDA208E2B0832LL};
static struct S2 g_115 = {0xDA42L,3UL,0x563F1C15673F556CLL};
static struct S2 g_143[2] = {{0UL,0xFE829D69L,0xDB561CB1BBB9F26ELL},{0UL,0xFE829D69L,0xDB561CB1BBB9F26ELL}};
static volatile struct S1 g_144 = {0x1FL};
static struct S2 g_150 = {65531UL,5UL,0x8AC17F9EEEF0C4AFLL};
static volatile int16_t g_166[3][4] = {{0x0F00L,0x0F00L,0x0F00L,0x0F00L},{0x0F00L,0x0F00L,0x0F00L,0x0F00L},{0x0F00L,0x0F00L,0x0F00L,0x0F00L}};
static union U3 g_169 = {0x6BE7L};
static int32_t g_177 = 0x6D0CB552L;
static uint8_t g_178 = 0UL;
static int16_t g_181 = 0x755CL;
static union U3 g_182 = {65535UL};
static union U3 g_183[4][5][4] = {{{{65532UL},{0xFEA7L},{0x5A36L},{0xA293L}},{{1UL},{0x95B3L},{0xF2EFL},{0x5D44L}},{{9UL},{65526UL},{9UL},{0x761CL}},{{65526UL},{0xFEA7L},{0xA1DEL},{0xAB9FL}},{{0xAB9FL},{2UL},{0x2FC4L},{0xFEA7L}}},{{{0x3552L},{1UL},{0x2FC4L},{0x3552L}},{{0x761CL},{0x7BACL},{0x08CDL},{0x16FEL}},{{65526UL},{0xA1DEL},{0x5E6FL},{0x95B3L}},{{0x5E6FL},{0x95B3L},{0x25A2L},{0x987BL}},{{0x3552L},{65527UL},{65533UL},{0x16FEL}}},{{{9UL},{65535UL},{0x987BL},{2UL}},{{1UL},{0x3552L},{5UL},{5UL}},{{0x309CL},{0x309CL},{65526UL},{0x761CL}},{{9UL},{5UL},{1UL},{0x7BACL}},{{0x28B4L},{65526UL},{0x25A2L},{1UL}}},{{{0x16FEL},{65526UL},{0xFEA7L},{0x7BACL}},{{65526UL},{5UL},{0xE0FAL},{0x761CL}},{{0x3B97L},{0x309CL},{0x28B4L},{5UL}},{{2UL},{0x3552L},{0xFEF8L},{2UL}},{{0x761CL},{65535UL},{0xE0FAL},{0x16FEL}}}};



static union U3  func_1(void);
static uint32_t  func_15(int16_t  p_16, uint32_t  p_17, uint8_t  p_18, const int32_t  p_19, uint64_t  p_20);
static const int16_t  func_27(const int8_t  p_28, int32_t  p_29, uint8_t  p_30, uint64_t  p_31);
static struct S2  func_38(int16_t  p_39, int8_t  p_40);




static union U3  func_1(void)
{ 
    uint32_t l_2[3][4] = {{0x5DAE5A60L,0x5DAE5A60L,0x5DAE5A60L,0x5DAE5A60L},{0x5DAE5A60L,0x5DAE5A60L,0x5DAE5A60L,0x5DAE5A60L},{0x5DAE5A60L,0x5DAE5A60L,0x5DAE5A60L,0x5DAE5A60L}};
    int32_t l_167 = 0x99574A33L;
    struct S0 l_172 = {1L,8UL,0x5CL,0x139280DDL};
    int i, j;
    if (l_2[2][3])
    { 
        uint32_t l_168[2];
        int32_t l_174 = (-1L);
        int i;
        for (i = 0; i < 2; i++)
            l_168[i] = 0x86458D21L;
        for (g_3 = 0; (g_3 > 1); g_3 = safe_add_func_int16_t_s_s(g_3, 9))
        { 
            int32_t l_170 = 0x0EE5EE18L;
            if ((((l_167 = (g_97 = ((safe_div_func_uint8_t_u_u(g_3, l_2[0][3])) != (safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((g_3 > ((safe_add_func_int32_t_s_s(((safe_unary_minus_func_uint32_t_u(func_15(((g_21 , (-1L)) , g_21.f0), g_3, g_3, g_3, l_2[2][3]))) < g_67[3][0][0]), g_97)) == 0x5824L)), l_2[2][3])), g_150.f1))))) , l_168[0]) >= (-9L)))
            { 
                return g_169;
            }
            else
            { 
                int8_t l_173 = 0x7FL;
                int32_t l_175 = 4L;
                int32_t l_176 = 3L;
                g_21.f0 = (l_170 && (l_174 = ((!(g_52 == ((g_64 = ((l_172 , ((l_173 < 0x72FBF4AD52605C49LL) > l_167)) != g_143[0].f2)) <= l_173))) == g_112.f1)));
                g_178++;
                if (g_181)
                    break;
            }
        }
    }
    else
    { 
        return g_182;
    }
    return g_183[1][4][3];
}



static uint32_t  func_15(int16_t  p_16, uint32_t  p_17, uint8_t  p_18, const int32_t  p_19, uint64_t  p_20)
{ 
    uint8_t l_24 = 0x2BL;
    int32_t l_145 = 1L;
    int32_t l_146 = 0x68E75445L;
    uint32_t l_152 = 1UL;
    int32_t l_164 = 0x80E1D116L;
    if ((safe_rshift_func_uint16_t_u_u(l_24, (safe_lshift_func_int16_t_s_u(func_27(l_24, p_19, (~0x58L), g_3), 2)))))
    { 
        uint16_t l_51 = 65530UL;
        int32_t l_53 = 0xB12DB22CL;
        if ((l_145 = (func_27(g_3, func_27(((((func_38((g_55 |= (g_54 = (l_53 |= (((g_21.f0 >= (g_52 = ((((0xCDL || (safe_mod_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u((safe_div_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(4294967295UL, 0L)), g_3)), p_19)), p_16)) > p_16), g_3))) < p_18) & 0x04BAE914L) >= l_51))) <= 0UL) || l_51)))), p_18) , 18446744073709551610UL) , g_144) , l_24) <= g_97), p_18, g_143[0].f1, p_18), l_51, p_16) , g_115.f1)))
        { 
            uint64_t l_147 = 0x996E4E2F553DE48FLL;
            int32_t l_151 = (-3L);
            l_147--;
            l_151 = (g_150 , (p_18 <= ((--l_152) , (p_20 != (0x2808DCF8L <= l_51)))));
        }
        else
        { 
            l_53 &= 0x917DE5E0L;
        }
        for (p_18 = 0; (p_18 < 4); p_18 = safe_add_func_uint32_t_u_u(p_18, 1))
        { 
            uint32_t l_161[1];
            int i;
            for (i = 0; i < 1; i++)
                l_161[i] = 18446744073709551607UL;
            if (g_112.f2)
                break;
            for (p_16 = (-11); (p_16 == 1); ++p_16)
            { 
                l_161[0] &= p_16;
            }
        }
    }
    else
    { 
        uint32_t l_165 = 0xE57E6B11L;
        g_109 = ((((g_52 >= ((p_20 & (((safe_add_func_uint64_t_u_u(((((g_67[3][0][0] || l_164) , 0xA3B3DE1EFC347C86LL) , g_21) , 0x5856559E358F534BLL), p_20)) > g_52) == g_55)) && 255UL)) | 255UL) != p_16) && 8UL);
        g_109 = (l_165 ^= (l_146 = 0L));
        g_109 |= ((g_166[1][2] == 0xCFFC910CL) < ((-3L) < ((p_16 & l_165) , p_19)));
    }
    return l_164;
}



static const int16_t  func_27(const int8_t  p_28, int32_t  p_29, uint8_t  p_30, uint64_t  p_31)
{ 
    int32_t l_33 = 0L;
    const int32_t l_37 = 0xB03BE465L;
    ++g_34;
    return l_37;
}



static struct S2  func_38(int16_t  p_39, int8_t  p_40)
{ 
    int32_t l_66 = 0x43585F1CL;
    int16_t l_95 = 0x1200L;
    uint8_t l_137[4][2] = {{0x22L,0xB6L},{0xB6L,0x22L},{0xB6L,0xB6L},{0x22L,0xB6L}};
    int32_t l_140 = 1L;
    int32_t l_141 = 0L;
    int i, j;
    for (g_52 = (-2); (g_52 != 20); ++g_52)
    { 
        int32_t l_65 = 5L;
        int32_t l_107 = 0xFE41CD94L;
        l_66 = ((l_65 = ((((p_39 < ((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(5L, ((g_64 &= (0xB582L ^ (safe_mul_func_uint8_t_u_u(0xEBL, p_39)))) && l_65))), 0)) > g_54)) && p_39) , 8L) && p_39)) > l_66);
        for (l_65 = 0; (l_65 <= 0); l_65 += 1)
        { 
            const int8_t l_81 = 0x31L;
            int32_t l_93 = 0x320CFA82L;
            if ((safe_mod_func_uint64_t_u_u(((((((g_70 , g_21.f0) && (((safe_rshift_func_uint8_t_u_u(((safe_div_func_int64_t_s_s((safe_unary_minus_func_int64_t_s((safe_sub_func_uint8_t_u_u((0xA54743E0L > (safe_add_func_uint32_t_u_u(((((g_80 = g_21.f2) <= (-1L)) && 5L) , g_67[2][0][0]), l_81))), g_64)))), l_81)) > 0xC80F86AEL), p_40)) & g_54) <= p_40)) > (-7L)) != 247UL) <= (-4L)) & p_40), 0x2392579B7B7A4FD3LL)))
            { 
                uint16_t l_94[1];
                int32_t l_96 = 3L;
                int i;
                for (i = 0; i < 1; i++)
                    l_94[i] = 1UL;
                ++g_82;
                l_96 |= (safe_mul_func_int16_t_s_s(((g_70 , (g_54 = (safe_rshift_func_uint8_t_u_u(((g_64 == (((safe_rshift_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s((g_70 , (l_93 &= (0x0E7A9F47L != g_21.f3))), g_80)) , p_40), 11)) & g_52) != l_94[0])) , g_70.f2), 2)))) >= l_94[0]), l_95));
                if (g_70.f1)
                    break;
            }
            else
            { 
                --g_98;
                l_107 = (g_21.f1 || (!(1L && (((((safe_lshift_func_uint16_t_u_s((l_66 = ((g_106 != (l_93 = (9UL & p_39))) >= 8UL)), 5)) , p_40) < g_52) ^ 0xC2L) >= 0x567AL))));
            }
            for (g_54 = 0; (g_54 >= 0); g_54 -= 1)
            { 
                int i, j, k;
                if (g_67[(g_54 + 2)][g_54][l_65])
                    break;
            }
            for (l_107 = 0; (l_107 >= 0); l_107 -= 1)
            { 
                int32_t l_108 = 0x02B323ECL;
                int i, j, k;
                g_109 = (((g_67[(l_65 + 2)][l_107][(l_107 + 1)] ^ ((0xC8B9L <= (l_108 = p_40)) < l_107)) <= l_81) , p_39);
            }
        }
        for (g_109 = 0; (g_109 != 26); ++g_109)
        { 
            return g_112;
        }
    }
    for (g_112.f1 = 0; (g_112.f1 <= 38); g_112.f1 = safe_add_func_uint64_t_u_u(g_112.f1, 5))
    { 
        int64_t l_131 = 0x152264B8EAE7A248LL;
        int32_t l_132 = (-10L);
        int32_t l_134 = 8L;
        for (g_82 = 0; (g_82 <= 0); g_82 += 1)
        { 
            uint8_t l_116 = 0x0AL;
            int32_t l_133 = 7L;
            int16_t l_142 = (-9L);
            for (g_80 = 0; (g_80 <= 0); g_80 += 1)
            { 
                return g_115;
            }
            for (g_54 = 0; (g_54 <= 0); g_54 += 1)
            { 
                int i, j, k;
                g_109 |= g_67[(g_82 + 2)][g_82][g_54];
                l_116--;
                if (g_67[(g_54 + 2)][g_82][g_54])
                    continue;
            }
            l_134 &= (l_142 = (l_141 &= ((safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(((safe_div_func_int8_t_s_s(9L, (safe_mul_func_int16_t_s_s((g_54 &= (((((((safe_lshift_func_int16_t_s_u((safe_div_func_int8_t_s_s(((l_131 > (g_115.f1++)) , (((4294967295UL & (l_137[2][0]--)) , (1UL == l_140)) , 1L)), l_133)), l_133)) >= p_40) , 0L) ^ 0x2DD19626L) , l_66) > l_132) , 0x3257L)), 3UL)))) && p_39), l_140)) && p_39), 13)) || 9L)));
            for (p_40 = 0; (p_40 <= 0); p_40 += 1)
            { 
                if (g_70.f2)
                    break;
                if (l_95)
                    continue;
            }
        }
    }
    return g_143[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_21.f0, "g_21.f0", print_hash_value);
    transparent_crc(g_21.f1, "g_21.f1", print_hash_value);
    transparent_crc(g_21.f2, "g_21.f2", print_hash_value);
    transparent_crc(g_21.f3, "g_21.f3", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_67[i][j][k], "g_67[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    transparent_crc(g_70.f1, "g_70.f1", print_hash_value);
    transparent_crc(g_70.f2, "g_70.f2", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f1, "g_112.f1", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    transparent_crc(g_115.f0, "g_115.f0", print_hash_value);
    transparent_crc(g_115.f1, "g_115.f1", print_hash_value);
    transparent_crc(g_115.f2, "g_115.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_143[i].f0, "g_143[i].f0", print_hash_value);
        transparent_crc(g_143[i].f1, "g_143[i].f1", print_hash_value);
        transparent_crc(g_143[i].f2, "g_143[i].f2", print_hash_value);

    }
    transparent_crc(g_144.f0, "g_144.f0", print_hash_value);
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    transparent_crc(g_150.f2, "g_150.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_166[i][j], "g_166[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_169.f0, "g_169.f0", print_hash_value);
    transparent_crc(g_169.f2, "g_169.f2", print_hash_value);
    transparent_crc(g_169.f3, "g_169.f3", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f2, "g_182.f2", print_hash_value);
    transparent_crc(g_182.f3, "g_182.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_183[i][j][k].f0, "g_183[i][j][k].f0", print_hash_value);
                transparent_crc(g_183[i][j][k].f2, "g_183[i][j][k].f2", print_hash_value);
                transparent_crc(g_183[i][j][k].f3, "g_183[i][j][k].f3", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
