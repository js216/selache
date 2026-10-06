// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0772d3fc.c --- cctest case csmith_0772d3fc (csmith seed 124965884)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x90ae2b15 */
/* @exp_ticks 0x157a */
/* @sim_err 7.89 */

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

// Options:   -s 124965884 -o /tmp/csmith_gen_eyg0tnx7/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int64_t  f1;
   int32_t  f2;
   uint32_t  f3;
   const uint16_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint16_t  f0;
   struct S0  f1;
};
#pragma pack(pop)

union U2 {
   int16_t  f0;
};


static int32_t g_2 = 0xB8114768L;
static const int32_t g_14[1] = {0x158018D9L};
static int8_t g_16 = 0xEBL;
static struct S0 g_28 = {-6L,0x857617C0EC0DCEE0LL,0L,4294967291UL,65526UL};
static uint64_t g_53[5][4][5] = {{{9UL,0x915CED7C6C5FB330LL,18446744073709551614UL,0x915CED7C6C5FB330LL,9UL},{9UL,18446744073709551615UL,5UL,18446744073709551609UL,9UL},{18446744073709551608UL,0x915CED7C6C5FB330LL,18446744073709551615UL,0x915CED7C6C5FB330LL,18446744073709551608UL},{9UL,18446744073709551609UL,5UL,18446744073709551615UL,9UL}},{{9UL,0x915CED7C6C5FB330LL,18446744073709551614UL,0x915CED7C6C5FB330LL,9UL},{9UL,18446744073709551615UL,5UL,18446744073709551609UL,9UL},{18446744073709551608UL,0x915CED7C6C5FB330LL,18446744073709551615UL,0x915CED7C6C5FB330LL,18446744073709551608UL},{9UL,18446744073709551609UL,5UL,18446744073709551615UL,9UL}},{{9UL,0x915CED7C6C5FB330LL,18446744073709551614UL,0x915CED7C6C5FB330LL,9UL},{18446744073709551615UL,0xA2685807939616D9LL,1UL,18446744073709551615UL,18446744073709551615UL},{0xFB9DB650F83943CDLL,18446744073709551615UL,0x224D52A103ABED3ALL,18446744073709551615UL,0xFB9DB650F83943CDLL},{18446744073709551615UL,18446744073709551615UL,1UL,0xA2685807939616D9LL,18446744073709551615UL}},{{1UL,18446744073709551615UL,0xFD00955DF93C5815LL,18446744073709551615UL,1UL},{18446744073709551615UL,0xA2685807939616D9LL,1UL,18446744073709551615UL,18446744073709551615UL},{0xFB9DB650F83943CDLL,18446744073709551615UL,0x224D52A103ABED3ALL,18446744073709551615UL,0xFB9DB650F83943CDLL},{18446744073709551615UL,18446744073709551615UL,1UL,0xA2685807939616D9LL,18446744073709551615UL}},{{1UL,18446744073709551615UL,0xFD00955DF93C5815LL,18446744073709551615UL,1UL},{18446744073709551615UL,0xA2685807939616D9LL,1UL,18446744073709551615UL,18446744073709551615UL},{0xFB9DB650F83943CDLL,18446744073709551615UL,0x224D52A103ABED3ALL,18446744073709551615UL,0xFB9DB650F83943CDLL},{18446744073709551615UL,18446744073709551615UL,1UL,0xA2685807939616D9LL,18446744073709551615UL}}};
static int8_t g_56[4][4] = {{0x31L,0x1EL,3L,0xA1L},{0x69L,0x1EL,0x1EL,0x69L},{0x1EL,0x69L,0x31L,0x70L},{0x1EL,0x31L,0x1EL,3L}};
static uint16_t g_82 = 7UL;
static uint16_t g_90[4][2] = {{0UL,0x14BBL},{0x14BBL,0UL},{0x14BBL,0x14BBL},{0UL,0x14BBL}};
static uint8_t g_94 = 0xA2L;
static int64_t g_98 = 0x3EF991E517F063A1LL;
static int32_t g_117 = 0x3B66AF95L;
static struct S1 g_126 = {4UL,{0x0F359474L,0x8A156A7B958418D4LL,9L,0xBA12D9ECL,0x6FCDL}};
static uint8_t g_129 = 0x93L;



static const uint8_t  func_1(void);
static uint8_t  func_19(uint64_t  p_20);
static int32_t  func_22(int8_t  p_23, struct S0  p_24, uint16_t  p_25, uint64_t  p_26, uint64_t  p_27);
static int32_t  func_32(union U2  p_33, int8_t  p_34, int64_t  p_35);




static const uint8_t  func_1(void)
{ 
    const int32_t l_13 = 0x4207647FL;
    uint32_t l_29[5][1];
    int32_t l_110[3];
    uint16_t l_116 = 0x85A9L;
    int16_t l_134 = (-3L);
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_29[i][j] = 0xA450C197L;
    }
    for (i = 0; i < 3; i++)
        l_110[i] = 0L;
    for (g_2 = 0; (g_2 < (-26)); g_2--)
    { 
        uint32_t l_15 = 4294967295UL;
        int16_t l_21 = 1L;
        int32_t l_109 = (-3L);
        g_16 = (safe_lshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((0x4237L != (safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((0x038591B6L >= ((g_2 <= ((l_13 != 7L) > g_14[0])) , l_13)), g_2)), 255UL))), g_14[0])), l_15));
        l_110[0] = (l_109 = (safe_sub_func_int64_t_s_s((func_19(((l_21 && (func_22(l_21, g_28, l_15, l_13, l_29[0][0]) <= 0x9F679CEDL)) < 0x4AB30513L)) , l_29[0][0]), 0x57F4CF0FE1AEB3B6LL)));
    }
    if ((safe_sub_func_uint8_t_u_u((((l_110[0] &= (safe_mul_func_int16_t_s_s(((safe_unary_minus_func_uint64_t_u(g_14[0])) && l_116), g_56[2][3]))) || (g_117 = (l_116 ^ g_53[1][1][4]))) , 247UL), g_16)))
    { 
        int32_t l_120 = 0x2E69A228L;
        l_120 = (safe_mod_func_int16_t_s_s((-1L), (g_82 |= g_98)));
    }
    else
    { 
        int64_t l_125[4][2] = {{0x1C9F68FA652D3703LL,(-1L)},{0x1C9F68FA652D3703LL,(-1L)},{0x1C9F68FA652D3703LL,(-1L)},{0x1C9F68FA652D3703LL,(-1L)}};
        int i, j;
        for (g_28.f1 = (-18); (g_28.f1 <= 17); ++g_28.f1)
        { 
            int8_t l_127 = (-3L);
            int32_t l_128 = 0x0928FA46L;
            g_28.f2 = ((18446744073709551615UL ^ (g_98 ^= (safe_mul_func_uint8_t_u_u(l_125[2][0], g_28.f4)))) || ((g_126 , 0x9008C5D1L) && 4294967292UL));
            g_129--;
        }
        return l_13;
    }
    for (g_16 = 9; (g_16 != 9); g_16 = safe_add_func_uint8_t_u_u(g_16, 4))
    { 
        union U2 l_137 = {1L};
        l_110[1] = (g_28.f4 || l_134);
        g_28.f0 = (safe_mod_func_uint64_t_u_u((((l_137 , 0xBAL) != l_29[0][0]) | (safe_mul_func_uint8_t_u_u((0L & g_126.f1.f0), 0x27L))), 0x6FF5C8C88DF4805DLL));
    }
    return g_117;
}



static uint8_t  func_19(uint64_t  p_20)
{ 
    uint32_t l_104 = 0x790E88B3L;
    int32_t l_108 = 0L;
    g_28.f2 = (((safe_mul_func_uint8_t_u_u(((g_28.f4 && ((safe_add_func_int8_t_s_s((l_104 = 0x3AL), ((l_108 = (g_16 = (((safe_add_func_int64_t_s_s(((!p_20) && (-1L)), g_28.f4)) <= g_28.f1) > g_28.f0))) > 0x33L))) != 1L)) , l_108), p_20)) , g_53[1][0][0]) && p_20);
    return p_20;
}



static int32_t  func_22(int8_t  p_23, struct S0  p_24, uint16_t  p_25, uint64_t  p_26, uint64_t  p_27)
{ 
    union U2 l_36[3][1][3] = {{{{-5L},{-5L},{0L}}},{{{-5L},{-5L},{0L}}},{{{-5L},{-5L},{0L}}}};
    int32_t l_45 = 0xA7BB34E4L;
    int i, j, k;
    p_24.f2 = g_28.f2;
    for (p_23 = 4; (p_23 == 13); p_23 = safe_add_func_int8_t_s_s(p_23, 1))
    { 
        int16_t l_46 = 1L;
        int32_t l_99 = 0x57D0D88AL;
        l_99 ^= (g_98 ^= func_32(l_36[2][0][0], (safe_mod_func_int64_t_s_s((safe_mul_func_int8_t_s_s((p_24.f2 == (((p_24.f0 &= (l_45 = (safe_add_func_uint32_t_u_u((safe_div_func_int16_t_s_s((0x862EAE2646899DB2LL | (p_26 < g_28.f1)), g_28.f2)), 4294967290UL)))) & 0x453D47EBL) & 0x8D0D4A49L)), g_28.f0)), p_24.f4)), l_46));
    }
    return l_36[2][0][0].f0;
}



static int32_t  func_32(union U2  p_33, int8_t  p_34, int64_t  p_35)
{ 
    uint8_t l_50 = 0UL;
    int32_t l_57 = 0xC100FABBL;
    int32_t l_89 = 0x22C05F70L;
    uint16_t l_97 = 7UL;
    for (p_34 = 1; (p_34 != (-15)); p_34--)
    { 
        int32_t l_49 = (-1L);
        l_50 = ((g_28.f2 & 0x5E06C083L) != (4294967291UL | ((255UL | g_16) < l_49)));
    }
    for (g_28.f2 = (-25); (g_28.f2 >= 9); g_28.f2 = safe_add_func_int32_t_s_s(g_28.f2, 2))
    { 
        uint32_t l_54[5][4][1] = {{{0xB5C327FAL},{0xB5C327FAL},{0x402BB9F8L},{0xB5C327FAL}},{{0xB5C327FAL},{0x402BB9F8L},{0xB5C327FAL},{0xB5C327FAL}},{{0x402BB9F8L},{0xB5C327FAL},{0xB5C327FAL},{0x402BB9F8L}},{{0xB5C327FAL},{0xB5C327FAL},{0x402BB9F8L},{0xB5C327FAL}},{{0xB5C327FAL},{0x402BB9F8L},{0xB5C327FAL},{0xB5C327FAL}}};
        int32_t l_55[5][5] = {{1L,1L,6L,6L,1L},{0x95B7CA3BL,1L,0x95B7CA3BL,1L,0x95B7CA3BL},{1L,6L,6L,1L,1L},{0xB7D65D20L,1L,0xB7D65D20L,1L,0xB7D65D20L},{1L,1L,6L,6L,1L}};
        int i, j, k;
        for (p_33.f0 = 3; (p_33.f0 >= 0); p_33.f0 -= 1)
        { 
            uint32_t l_58 = 0xF8686667L;
            g_56[2][3] &= (g_28.f0 = (l_55[0][2] = l_54[4][1][0]));
            l_57 = 0xD42852A3L;
            for (g_28.f1 = 3; (g_28.f1 >= 0); g_28.f1 -= 1)
            { 
                l_55[0][2] = l_58;
            }
        }
        l_55[1][2] = (safe_sub_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(g_28.f2, (safe_div_func_int64_t_s_s(((((safe_lshift_func_int16_t_s_u((l_57 = ((safe_rshift_func_int16_t_s_u(g_2, 3)) && 0UL)), (safe_mod_func_int16_t_s_s((-8L), 0x2491L)))) | 18446744073709551614UL) != p_33.f0) <= 0xDB43F150FDF9F9D4LL), 0x7CA3003AF45EF5D7LL)))), 4294967291UL));
        for (g_28.f3 = 0; (g_28.f3 > 27); g_28.f3 = safe_add_func_uint32_t_u_u(g_28.f3, 4))
        { 
            uint32_t l_85 = 0xFE1997BDL;
            int16_t l_88[4];
            int32_t l_93 = (-2L);
            int i;
            for (i = 0; i < 4; i++)
                l_88[i] = 0x3539L;
            for (l_50 = 0; (l_50 <= 0); l_50 += 1)
            { 
                int32_t l_79 = 0xB035E89BL;
                int i, j, k;
                l_57 = (safe_mod_func_int8_t_s_s((((l_55[l_50][(l_50 + 4)] > ((safe_mod_func_int16_t_s_s(((g_82 = (g_53[0][1][1]--)) < 18446744073709551615UL), (((safe_add_func_int8_t_s_s((p_34 ^= (l_54[(l_50 + 4)][(l_50 + 1)][l_50] < (l_85 > g_28.f0))), g_16)) , l_54[(l_50 + 4)][(l_50 + 1)][l_50]) , p_34))) , 2L)) == 1L) >= g_28.f0), l_54[(l_50 + 4)][(l_50 + 1)][l_50]));
                g_28.f0 = (safe_rshift_func_int8_t_s_u((p_34 = ((l_93 = (p_33.f0 , (((++g_90[3][0]) == (((((0x51L == 0x95L) >= (((l_54[4][1][0] <= g_56[3][1]) , 0x7BC62773L) , (-4L))) < 1UL) <= 0x7629L) & 0xCCL)) != 0xC38EL))) >= g_56[0][2])), 3));
            }
            ++g_94;
        }
    }
    g_28.f2 = p_34;
    return l_97;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_14[i], "g_14[i]", print_hash_value);

    }
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_28.f1, "g_28.f1", print_hash_value);
    transparent_crc(g_28.f2, "g_28.f2", print_hash_value);
    transparent_crc(g_28.f3, "g_28.f3", print_hash_value);
    transparent_crc(g_28.f4, "g_28.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_53[i][j][k], "g_53[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_56[i][j], "g_56[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_82, "g_82", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_90[i][j], "g_90[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1.f0, "g_126.f1.f0", print_hash_value);
    transparent_crc(g_126.f1.f1, "g_126.f1.f1", print_hash_value);
    transparent_crc(g_126.f1.f2, "g_126.f1.f2", print_hash_value);
    transparent_crc(g_126.f1.f3, "g_126.f1.f3", print_hash_value);
    transparent_crc(g_126.f1.f4, "g_126.f1.f4", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
