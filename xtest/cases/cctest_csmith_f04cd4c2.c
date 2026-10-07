// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f04cd4c2.c --- cctest case csmith_f04cd4c2 (csmith seed 4031567042)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x209cd306 */
/* @exp_ticks 0xa377 */
/* @sim_err 20287 */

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

// Options:   -s 4031567042 -o /tmp/csmith_gen_2v1unw0p/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint16_t  f0;
   const volatile int32_t  f1;
   uint8_t  f2;
   const uint16_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   const volatile struct S0  f1;
   uint64_t  f2;
   volatile struct S0  f3;
   volatile uint64_t  f4;
};
#pragma pack(pop)

struct S2 {
   volatile struct S1  f0;
   const volatile int32_t  f1;
   int32_t  f2;
   int32_t  f3;
};

union U3 {
   uint64_t  f0;
   uint64_t  f1;
   int16_t  f2;
   volatile uint8_t  f3;
};

union U4 {
   uint64_t  f0;
   uint16_t  f1;
   int16_t  f2;
   const volatile uint32_t  f3;
};

union U5 {
   volatile int32_t  f0;
   volatile int32_t  f1;
   uint16_t  f2;
};


static volatile int32_t g_2 = (-8L);
static int32_t g_3 = 3L;
static int32_t g_6 = 9L;
static struct S1 g_12 = {18446744073709551615UL,{0xB40EL,1L,255UL,0UL},0xDA3C3D21462CCD20LL,{4UL,0x3FFD03B1L,0xA8L,0xF044L},0xE11914CC5C6A3F15LL};
static volatile uint16_t g_51[1] = {1UL};
static uint64_t g_77 = 0x224A103C2894B961LL;
static volatile union U3 g_90 = {18446744073709551614UL};
static int16_t g_91 = 0L;
static int32_t g_98[3] = {(-6L),(-6L),(-6L)};
static volatile struct S2 g_103 = {{3UL,{0x8E54L,-1L,0x27L,4UL},0x1A3A0DB06F5C0CD6LL,{0xD7C5L,1L,4UL,5UL},18446744073709551612UL},-1L,3L,2L};
static int8_t g_108 = 0x36L;
static volatile union U5 g_126 = {0xE8EA3F6BL};
static int16_t g_144 = 0x70F0L;
static uint16_t g_154[2][1] = {{65535UL},{65535UL}};
static volatile union U4 g_166 = {1UL};
static struct S1 g_203[1] = {{18446744073709551615UL,{1UL,-1L,255UL,0x02F5L},0UL,{0x0F24L,0xEEF4D9A0L,255UL,65533UL},18446744073709551608UL}};
static struct S1 g_209[4][5][5] = {{{{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x3AEA3B3628F2B3A5LL,{4UL,-3L,0x9FL,0x780FL},0x3046C214296BABB2LL,{0x1666L,-8L,0xE7L,1UL},0UL}},{{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0UL,{0x06BAL,-1L,0UL,0x94D6L},1UL,{65535UL,0xBF1FC116L,9UL,0x2FEAL},7UL}},{{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x3AEA3B3628F2B3A5LL,{4UL,-3L,0x9FL,0x780FL},0x3046C214296BABB2LL,{0x1666L,-8L,0xE7L,1UL},0UL}},{{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0UL,{0x06BAL,-1L,0UL,0x94D6L},1UL,{65535UL,0xBF1FC116L,9UL,0x2FEAL},7UL}},{{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x3AEA3B3628F2B3A5LL,{4UL,-3L,0x9FL,0x780FL},0x3046C214296BABB2LL,{0x1666L,-8L,0xE7L,1UL},0UL}}},{{{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0UL,{0x06BAL,-1L,0UL,0x94D6L},1UL,{65535UL,0xBF1FC116L,9UL,0x2FEAL},7UL}},{{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{0x93B319A55D285D87LL,{65531UL,0x4ED5134EL,255UL,0xE526L},0UL,{8UL,0x3924E843L,246UL,1UL},0x57A83810A5EB1464LL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0x3AEA3B3628F2B3A5LL,{4UL,-3L,0x9FL,0x780FL},0x3046C214296BABB2LL,{0x1666L,-8L,0xE7L,1UL},0UL}},{{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7865977AF7773343LL,{65535UL,0L,0x76L,0x7899L},0xEED96AF810B9F66ELL,{0x20A0L,1L,1UL,0x5876L},0x1F8F2C4CA5D1E987LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{3UL,{5UL,0L,1UL,0xAF43L},18446744073709551607UL,{1UL,1L,0x7BL,0x02E1L},0x75C5E7D68A634A9BLL}},{{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{0x311DF522524D29C7LL,{0UL,0L,7UL,65535UL},0xDE541012F7A823A4LL,{65528UL,1L,6UL,0UL},0x77241C6D6D2730DBLL}},{{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{3UL,{5UL,0L,1UL,0xAF43L},18446744073709551607UL,{1UL,1L,0x7BL,0x02E1L},0x75C5E7D68A634A9BLL}}},{{{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{0x311DF522524D29C7LL,{0UL,0L,7UL,65535UL},0xDE541012F7A823A4LL,{65528UL,1L,6UL,0UL},0x77241C6D6D2730DBLL}},{{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{3UL,{5UL,0L,1UL,0xAF43L},18446744073709551607UL,{1UL,1L,0x7BL,0x02E1L},0x75C5E7D68A634A9BLL}},{{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{0x311DF522524D29C7LL,{0UL,0L,7UL,65535UL},0xDE541012F7A823A4LL,{65528UL,1L,6UL,0UL},0x77241C6D6D2730DBLL}},{{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{3UL,{5UL,0L,1UL,0xAF43L},18446744073709551607UL,{1UL,1L,0x7BL,0x02E1L},0x75C5E7D68A634A9BLL}},{{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{0x311DF522524D29C7LL,{0UL,0L,7UL,65535UL},0xDE541012F7A823A4LL,{65528UL,1L,6UL,0UL},0x77241C6D6D2730DBLL}}},{{{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{3UL,{5UL,0L,1UL,0xAF43L},18446744073709551607UL,{1UL,1L,0x7BL,0x02E1L},0x75C5E7D68A634A9BLL}},{{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{0x311DF522524D29C7LL,{0UL,0L,7UL,65535UL},0xDE541012F7A823A4LL,{65528UL,1L,6UL,0UL},0x77241C6D6D2730DBLL}},{{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{3UL,{5UL,0L,1UL,0xAF43L},18446744073709551607UL,{1UL,1L,0x7BL,0x02E1L},0x75C5E7D68A634A9BLL}},{{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{9UL,{0xEA20L,0x960F64E0L,0x0EL,0x6A57L},0x1920F26A5D6F3FE0LL,{0x5DE4L,7L,0x31L,0x84B0L},18446744073709551615UL},{0UL,{0x921FL,0xF2621F28L,246UL,0x3DAEL},0x2EE7AB014F3CCC8CLL,{65535UL,0x46C3CCF7L,0UL,65535UL},18446744073709551611UL},{0x311DF522524D29C7LL,{0UL,0L,7UL,65535UL},0xDE541012F7A823A4LL,{65528UL,1L,6UL,0UL},0x77241C6D6D2730DBLL}},{{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{0x7C4E0F4D10C2F2DALL,{0xA86CL,0x973A35D5L,0xE7L,0x6B2BL},0UL,{0x2844L,2L,255UL,0x13D5L},0xCEC35180EF6ECB2FLL},{18446744073709551615UL,{65535UL,0xBB3FC7F9L,0x58L,2UL},0x796E714B218C28FCLL,{0x3146L,0x1A0E041CL,0x7FL,3UL},0xEDE442BEC65207D7LL},{3UL,{5UL,0L,1UL,0xAF43L},18446744073709551607UL,{1UL,1L,0x7BL,0x02E1L},0x75C5E7D68A634A9BLL}}}};
static struct S1 g_218 = {0xFC99DC513A414F19LL,{1UL,0x7ABCD3A8L,0x00L,0xE8F9L},0x2EF309068607F204LL,{65527UL,-1L,0x04L,0x6101L},1UL};
static int32_t g_240 = (-8L);
static uint64_t g_250 = 0x631B1CA5767F022DLL;
static uint16_t g_283 = 0x1EA1L;



static uint64_t  func_1(void);
static struct S1  func_19(uint16_t  p_20, int32_t  p_21, uint8_t  p_22, int8_t  p_23, uint32_t  p_24);
static int8_t  func_38(uint32_t  p_39, int32_t  p_40, int64_t  p_41);
static int16_t  func_42(int32_t  p_43, const uint32_t  p_44, int32_t  p_45, int8_t  p_46);




static uint64_t  func_1(void)
{ 
    int16_t l_33 = 0x2EFAL;
    int32_t l_262[4][1];
    int32_t l_288 = 0x4C328541L;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_262[i][j] = 8L;
    }
    for (g_3 = 0; (g_3 != (-14)); g_3 = safe_sub_func_int64_t_s_s(g_3, 7))
    { 
        int32_t l_10 = 0x4309642EL;
        if (g_3)
        { 
            g_2 = 0x214A9BACL;
            g_2 = 0x31E19E95L;
            for (g_6 = (-1); (g_6 < (-7)); --g_6)
            { 
                uint32_t l_11 = 18446744073709551612UL;
                l_10 = ((safe_unary_minus_func_int32_t_s(g_3)) , 0xEA964A90L);
                if (l_11)
                    break;
            }
        }
        else
        { 
            uint32_t l_32 = 0xCF54CEAAL;
            int32_t l_259 = 0x2DA6D719L;
            int32_t l_261 = 0L;
            if (((g_12 , (safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(g_2, 6)), g_6)) || ((func_19(((((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_int64_t_s((safe_add_func_int16_t_s_s((l_32 = g_12.f0), 65535UL)))), 0)) != 4294967288UL), 2)) == 0xB1D319D7L) >= l_33) == g_3), l_33, g_12.f3.f2, l_10, g_6) , l_33) , 0UL)), l_10))) && l_10))
            { 
                uint8_t l_260 = 1UL;
                l_261 = (safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(((g_250 = l_33) != ((safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((((safe_div_func_int32_t_s_s((-1L), (((l_259 = ((safe_lshift_func_int8_t_s_s(0xAEL, 5)) != l_10)) == 1L) , l_10))) , l_260) < l_33), 3)), g_103.f0.f1.f2)) , g_240)), 0x0FCAL)), 0x0AADBF9C21C5B780LL)), 7)), l_10));
                g_6 &= ((l_262[0][0] &= g_203[0].f1.f3) || 0x5EF273A8L);
            }
            else
            { 
                return g_166.f3;
            }
            for (g_218.f0 = 17; (g_218.f0 > 5); g_218.f0 = safe_sub_func_int8_t_s_s(g_218.f0, 7))
            { 
                int8_t l_275 = 0x44L;
                g_126.f1 = (safe_rshift_func_uint8_t_u_u((8L & (safe_div_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((l_262[0][0] == (0xD51C2BFEAC4E3724LL || (safe_sub_func_int64_t_s_s(((((0x077AL < 6L) == l_32) ^ g_203[0].f3.f2) > g_144), l_10)))), l_10)), 0x8140L)), g_144))), l_275));
            }
        }
        l_288 = (((g_218.f3 , g_103.f0.f1.f0) , (safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(((g_283--) || (((safe_mul_func_uint8_t_u_u((l_262[0][0] = 247UL), (((g_6 ^= (9L & l_33)) & l_33) <= 18446744073709551615UL))) >= 0UL) & 8UL)))), l_33)) , 0x13D963D4E4224FE8LL) | g_203[0].f3.f2), 0xB3L)), 65535UL))) <= (-1L));
    }
    return l_262[3][0];
}



static struct S1  func_19(uint16_t  p_20, int32_t  p_21, uint8_t  p_22, int8_t  p_23, uint32_t  p_24)
{ 
    int64_t l_47 = 0x2B81468F30040642LL;
    int32_t l_143 = 0xDB93F61EL;
    int32_t l_200 = 0xC5B995B8L;
    if ((((safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(func_38((func_42(l_47, l_47, p_21, p_22) & p_22), g_6, p_24), 255UL)), 0x7DD8L)) , (-1L)) & g_3))
    { 
        uint8_t l_122 = 255UL;
        int32_t l_123 = 0x0AC7073BL;
        uint8_t l_148[3][5][3] = {{{255UL,255UL,4UL},{0x1DL,1UL,5UL},{1UL,255UL,1UL},{1UL,0x1DL,0xBEL},{0x43L,1UL,1UL}},{{0xBEL,1UL,5UL},{0xCFL,0x43L,4UL},{0xBEL,0xBEL,0xB9L},{0x43L,0xCFL,0x8DL},{1UL,0xBEL,1UL}},{{1UL,0x43L,255UL},{0x1DL,1UL,1UL},{255UL,1UL,0x8DL},{1UL,0x1DL,0xB9L},{255UL,255UL,4UL}}};
        int i, j, k;
        for (g_12.f2 = 5; (g_12.f2 != 41); g_12.f2 = safe_add_func_int32_t_s_s(g_12.f2, 9))
        { 
            p_21 = (safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((safe_div_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((g_91 = (l_123 |= ((((g_77 ^= g_103.f0.f1.f1) , (safe_sub_func_uint32_t_u_u(g_3, ((l_122 , 18446744073709551610UL) <= 2L)))) < g_12.f2) && l_47))), p_21)) || 0L), g_108)) & p_20), g_108)), 3));
            if (l_122)
                continue;
        }
        for (l_122 = 0; (l_122 < 23); l_122 = safe_add_func_uint64_t_u_u(l_122, 6))
        { 
            uint32_t l_142 = 4294967294UL;
            int32_t l_173 = 1L;
            p_21 = (l_123 <= (g_126 , (g_103.f0.f3.f3 | (safe_add_func_int32_t_s_s(4L, 0x7CABE74AL)))));
            l_143 ^= (safe_div_func_uint16_t_u_u((l_122 != ((!(l_142 = (safe_mod_func_uint64_t_u_u(0x77BF9FC003BC58EBLL, (safe_mod_func_uint16_t_u_u(((((p_23 >= (safe_rshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(g_12.f1.f1, g_6)), p_22))) ^ l_47) || g_126.f0) != g_3), p_20)))))) != 0x0577L)), l_123));
            if (p_21)
            { 
                uint32_t l_153 = 0x470CACEDL;
                p_21 = (((g_144 &= g_3) > p_24) <= (safe_mod_func_uint32_t_u_u(((((((!(l_123 , (g_12.f3 , g_12.f4))) , 1UL) || p_22) < (-1L)) != l_148[0][4][0]) > 248UL), p_20)));
                p_21 = (safe_mod_func_int64_t_s_s(p_23, (((g_154[0][0] = (safe_sub_func_uint32_t_u_u((((p_21 ^ (l_153 < (g_12.f3.f1 < g_77))) <= 0x1B442378E477A9A3LL) | l_142), 0xEE15430FL))) ^ p_20) , 0xBF538CC87C9332BALL)));
            }
            else
            { 
                uint32_t l_163[1][5][4] = {{{0xD472E086L,0x1DAF28E7L,3UL,3UL},{0x48255A95L,0x48255A95L,1UL,0x1DAF28E7L},{0x1DAF28E7L,0xD472E086L,1UL,0xD472E086L},{0x48255A95L,0xFC3D5CCCL,3UL,1UL},{0xD472E086L,0xFC3D5CCCL,0xFC3D5CCCL,0xD472E086L}}};
                int i, j, k;
                p_21 &= (safe_add_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s(l_148[1][2][0], ((((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint16_t_u(((((safe_unary_minus_func_int64_t_s(((g_144 = ((l_163[0][3][3] , (safe_add_func_uint16_t_u_u((l_142 < (g_166 , 0x48L)), 0x02EAL))) <= g_108)) < l_143))) , (-8L)) , p_23) >= 0xC6485764B534227FLL))), p_24)) | p_22) < g_108) >= g_108))) < p_22), (-8L)));
                p_21 ^= (safe_lshift_func_int16_t_s_u(p_20, (p_20 && ((((safe_mod_func_uint16_t_u_u((((safe_mod_func_int16_t_s_s(((l_173 = l_143) <= 0x0A89L), g_12.f1.f0)) == 0xCAL) & l_142), 0x7F40L)) | l_142) & p_22) >= g_12.f2))));
                return g_12;
            }
        }
    }
    else
    { 
        const uint16_t l_184 = 0xA564L;
        g_6 = (((safe_add_func_uint16_t_u_u((l_143 ^= 65530UL), (safe_rshift_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(0L, l_184)), 0xB6F4L)) < g_12.f3.f2) && g_12.f3.f3), p_20)), g_154[0][0])))) , g_103.f1) > (-6L));
        for (g_91 = 0; (g_91 >= (-23)); g_91--)
        { 
            return g_103.f0;
        }
        if ((safe_div_func_int16_t_s_s((((safe_sub_func_uint32_t_u_u((l_143 == (safe_unary_minus_func_int32_t_s((((safe_lshift_func_uint16_t_u_s(((p_22 ^= (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_u(0x6CL, 0)), 3))) >= (p_24 <= l_47)), l_184)) ^ l_184) | 0L)))), l_143)) ^ 0x015EL) > 0x6E851F44L), l_47)))
        { 
            g_103.f3 = 0x428DFF64L;
            for (l_143 = 0; (l_143 >= (-19)); --l_143)
            { 
                l_200 = l_47;
                p_21 = (safe_mul_func_uint16_t_u_u(g_12.f1.f0, (-1L)));
                return g_203[0];
            }
            for (p_20 = 0; (p_20 <= 52); p_20 = safe_add_func_int32_t_s_s(p_20, 7))
            { 
                uint32_t l_206 = 0xF12E359EL;
                p_21 ^= (p_24 & g_12.f1.f0);
                p_21 = l_206;
                p_21 = (p_21 < ((g_203[0].f1.f1 & 0x6975L) | (~(((((((!(p_21 < 1UL)) != p_22) && 0xA1E9L) < p_20) || p_20) , (-6L)) <= l_47))));
            }
        }
        else
        { 
            if (g_6)
            { 
                return g_209[2][2][4];
            }
            else
            { 
                uint8_t l_217 = 255UL;
                p_21 = (1L <= (~(((safe_mul_func_int16_t_s_s((-1L), ((safe_mul_func_int16_t_s_s(p_23, (safe_sub_func_uint16_t_u_u(g_77, g_166.f0)))) , 0x648EL))) >= 0x79E94900L) && l_217)));
                return g_218;
            }
        }
    }
    for (p_20 = 0; (p_20 <= 0); p_20 += 1)
    { 
        uint8_t l_229 = 248UL;
        for (l_143 = 0; (l_143 <= 0); l_143 += 1)
        { 
            uint16_t l_241[3];
            int i;
            for (i = 0; i < 3; i++)
                l_241[i] = 65532UL;
            for (g_218.f0 = 0; (g_218.f0 <= 2); g_218.f0 += 1)
            { 
                int32_t l_222[4][4] = {{1L,1L,0xF3346647L,1L},{1L,0x601BAD9EL,0x601BAD9EL,1L},{0x601BAD9EL,1L,0x601BAD9EL,0x601BAD9EL},{1L,1L,0xF3346647L,1L}};
                int i, j;
                g_6 = (safe_lshift_func_uint16_t_u_s(((p_23 &= ((safe_unary_minus_func_uint8_t_u((l_222[3][2] ^= g_154[(l_143 + 1)][l_143]))) != ((((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint16_t_u_s(g_51[l_143], 5)) <= ((safe_sub_func_int8_t_s_s(g_98[1], g_98[1])) , p_21)), 1)) ^ g_3) >= g_203[0].f2) | p_20))) & p_20), p_22));
                g_2 = ((l_229 , p_20) , (0xB39F8D69L <= (((safe_mod_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((g_240 = p_20), p_20)) & l_229), 15)), 0xDBL)) <= 0xE8C40D49L), 65526UL)), l_241[0])) <= p_23) < 65535UL)));
            }
        }
    }
    return g_218;
}



static int8_t  func_38(uint32_t  p_39, int32_t  p_40, int64_t  p_41)
{ 
    uint32_t l_57[1][3];
    int16_t l_62 = 0x52C4L;
    int32_t l_65 = 1L;
    int32_t l_66 = 0x71B59594L;
    int32_t l_67 = 0L;
    int32_t l_109 = 0x139573E0L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_57[i][j] = 0x7586E024L;
    }
    l_67 = (safe_sub_func_uint8_t_u_u((l_66 = ((safe_sub_func_uint8_t_u_u((++l_57[0][1]), (1UL != 0xDB0E1D9D30CD947ELL))) | (safe_add_func_uint8_t_u_u((((((l_62 || (((safe_lshift_func_int8_t_s_u(((l_65 = g_12.f0) < g_12.f1.f2), g_12.f0)) , p_41) , p_41)) == g_12.f0) & 1UL) >= g_12.f2) || l_62), 0x5DL)))), l_62));
    for (g_12.f2 = 0; (g_12.f2 > 57); g_12.f2++)
    { 
        uint32_t l_84 = 4UL;
        int16_t l_88 = (-1L);
        int32_t l_89 = 0xB167AC4CL;
        for (p_39 = (-5); (p_39 >= 52); p_39 = safe_add_func_uint8_t_u_u(p_39, 6))
        { 
            uint32_t l_76 = 0x831B5E35L;
            l_89 ^= ((((safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(l_76, (++g_77))), ((safe_add_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(l_84, (safe_unary_minus_func_int64_t_s(((-1L) && ((safe_sub_func_uint64_t_u_u(g_12.f0, 0x9F159E9DC621C653LL)) && l_84)))))), l_76)) | l_84))) ^ g_12.f4) , 0x3B6DL) | l_88);
            l_65 = ((g_98[1] |= ((g_90 , (g_91 &= (l_89 = p_41))) || ((safe_rshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u(p_39, 14)) > (g_91 | p_41)), g_12.f3.f0)), 2)) & 255UL))) && 0xC757L);
        }
        return p_39;
    }
    l_109 &= ((l_57[0][2] & (safe_mod_func_uint16_t_u_u((g_103 , (l_67 ^ (l_66 &= ((safe_rshift_func_uint8_t_u_s((g_108 = (l_65 = (((((safe_lshift_func_uint8_t_u_s((p_41 != p_39), l_57[0][1])) || g_103.f0.f3.f0) > g_91) > 0x71L) ^ g_3))), l_57[0][1])) > p_39)))), (-1L)))) != 0L);
    return p_40;
}



static int16_t  func_42(int32_t  p_43, const uint32_t  p_44, int32_t  p_45, int8_t  p_46)
{ 
    uint16_t l_48 = 65531UL;
    l_48 |= 0xF1BECDE8L;
    if (l_48)
    { 
        return g_12.f3.f3;
    }
    else
    { 
        int32_t l_52 = 0L;
        for (g_12.f2 = 0; (g_12.f2 != 23); ++g_12.f2)
        { 
            if (l_48)
                break;
        }
        l_52 &= g_51[0];
    }
    return p_45;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_12.f0, "g_12.f0", print_hash_value);
    transparent_crc(g_12.f1.f0, "g_12.f1.f0", print_hash_value);
    transparent_crc(g_12.f1.f1, "g_12.f1.f1", print_hash_value);
    transparent_crc(g_12.f1.f2, "g_12.f1.f2", print_hash_value);
    transparent_crc(g_12.f1.f3, "g_12.f1.f3", print_hash_value);
    transparent_crc(g_12.f2, "g_12.f2", print_hash_value);
    transparent_crc(g_12.f3.f0, "g_12.f3.f0", print_hash_value);
    transparent_crc(g_12.f3.f1, "g_12.f3.f1", print_hash_value);
    transparent_crc(g_12.f3.f2, "g_12.f3.f2", print_hash_value);
    transparent_crc(g_12.f3.f3, "g_12.f3.f3", print_hash_value);
    transparent_crc(g_12.f4, "g_12.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_51[i], "g_51[i]", print_hash_value);

    }
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_90.f1, "g_90.f1", print_hash_value);
    transparent_crc(g_90.f2, "g_90.f2", print_hash_value);
    transparent_crc(g_90.f3, "g_90.f3", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_98[i], "g_98[i]", print_hash_value);

    }
    transparent_crc(g_103.f0.f0, "g_103.f0.f0", print_hash_value);
    transparent_crc(g_103.f0.f1.f0, "g_103.f0.f1.f0", print_hash_value);
    transparent_crc(g_103.f0.f1.f1, "g_103.f0.f1.f1", print_hash_value);
    transparent_crc(g_103.f0.f1.f2, "g_103.f0.f1.f2", print_hash_value);
    transparent_crc(g_103.f0.f1.f3, "g_103.f0.f1.f3", print_hash_value);
    transparent_crc(g_103.f0.f2, "g_103.f0.f2", print_hash_value);
    transparent_crc(g_103.f0.f3.f0, "g_103.f0.f3.f0", print_hash_value);
    transparent_crc(g_103.f0.f3.f1, "g_103.f0.f3.f1", print_hash_value);
    transparent_crc(g_103.f0.f3.f2, "g_103.f0.f3.f2", print_hash_value);
    transparent_crc(g_103.f0.f3.f3, "g_103.f0.f3.f3", print_hash_value);
    transparent_crc(g_103.f0.f4, "g_103.f0.f4", print_hash_value);
    transparent_crc(g_103.f1, "g_103.f1", print_hash_value);
    transparent_crc(g_103.f2, "g_103.f2", print_hash_value);
    transparent_crc(g_103.f3, "g_103.f3", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1, "g_126.f1", print_hash_value);
    transparent_crc(g_126.f2, "g_126.f2", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_154[i][j], "g_154[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_166.f0, "g_166.f0", print_hash_value);
    transparent_crc(g_166.f1, "g_166.f1", print_hash_value);
    transparent_crc(g_166.f2, "g_166.f2", print_hash_value);
    transparent_crc(g_166.f3, "g_166.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_203[i].f0, "g_203[i].f0", print_hash_value);
        transparent_crc(g_203[i].f1.f0, "g_203[i].f1.f0", print_hash_value);
        transparent_crc(g_203[i].f1.f1, "g_203[i].f1.f1", print_hash_value);
        transparent_crc(g_203[i].f1.f2, "g_203[i].f1.f2", print_hash_value);
        transparent_crc(g_203[i].f1.f3, "g_203[i].f1.f3", print_hash_value);
        transparent_crc(g_203[i].f2, "g_203[i].f2", print_hash_value);
        transparent_crc(g_203[i].f3.f0, "g_203[i].f3.f0", print_hash_value);
        transparent_crc(g_203[i].f3.f1, "g_203[i].f3.f1", print_hash_value);
        transparent_crc(g_203[i].f3.f2, "g_203[i].f3.f2", print_hash_value);
        transparent_crc(g_203[i].f3.f3, "g_203[i].f3.f3", print_hash_value);
        transparent_crc(g_203[i].f4, "g_203[i].f4", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_209[i][j][k].f0, "g_209[i][j][k].f0", print_hash_value);
                transparent_crc(g_209[i][j][k].f1.f0, "g_209[i][j][k].f1.f0", print_hash_value);
                transparent_crc(g_209[i][j][k].f1.f1, "g_209[i][j][k].f1.f1", print_hash_value);
                transparent_crc(g_209[i][j][k].f1.f2, "g_209[i][j][k].f1.f2", print_hash_value);
                transparent_crc(g_209[i][j][k].f1.f3, "g_209[i][j][k].f1.f3", print_hash_value);
                transparent_crc(g_209[i][j][k].f2, "g_209[i][j][k].f2", print_hash_value);
                transparent_crc(g_209[i][j][k].f3.f0, "g_209[i][j][k].f3.f0", print_hash_value);
                transparent_crc(g_209[i][j][k].f3.f1, "g_209[i][j][k].f3.f1", print_hash_value);
                transparent_crc(g_209[i][j][k].f3.f2, "g_209[i][j][k].f3.f2", print_hash_value);
                transparent_crc(g_209[i][j][k].f3.f3, "g_209[i][j][k].f3.f3", print_hash_value);
                transparent_crc(g_209[i][j][k].f4, "g_209[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_218.f0, "g_218.f0", print_hash_value);
    transparent_crc(g_218.f1.f0, "g_218.f1.f0", print_hash_value);
    transparent_crc(g_218.f1.f1, "g_218.f1.f1", print_hash_value);
    transparent_crc(g_218.f1.f2, "g_218.f1.f2", print_hash_value);
    transparent_crc(g_218.f1.f3, "g_218.f1.f3", print_hash_value);
    transparent_crc(g_218.f2, "g_218.f2", print_hash_value);
    transparent_crc(g_218.f3.f0, "g_218.f3.f0", print_hash_value);
    transparent_crc(g_218.f3.f1, "g_218.f3.f1", print_hash_value);
    transparent_crc(g_218.f3.f2, "g_218.f3.f2", print_hash_value);
    transparent_crc(g_218.f3.f3, "g_218.f3.f3", print_hash_value);
    transparent_crc(g_218.f4, "g_218.f4", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    transparent_crc(g_283, "g_283", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
