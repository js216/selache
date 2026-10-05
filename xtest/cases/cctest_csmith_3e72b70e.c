// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3e72b70e.c --- cctest case csmith_3e72b70e (csmith seed 1047705358)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69ca288d */
/* @exp_ticks 0xe9f */
/* @sim_err 4.79 */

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

// Options:   -s 1047705358 -o /tmp/csmith_gen_sx9lx9q5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int64_t  f0;
   const int32_t  f1;
};
#pragma pack(pop)

union U1 {
   const uint16_t  f0;
   uint8_t  f1;
   int32_t  f2;
};

union U2 {
   int32_t  f0;
   uint64_t  f1;
   const int8_t  f2;
   struct S0  f3;
};


static uint8_t g_15[5] = {1UL,1UL,1UL,1UL,1UL};
static int32_t g_17 = 0x7609FA85L;
static uint64_t g_20[5][4] = {{0UL,0xC39D5B611FB8EB5ELL,0xC39D5B611FB8EB5ELL,0UL},{0xC39D5B611FB8EB5ELL,0UL,0xC39D5B611FB8EB5ELL,0xC39D5B611FB8EB5ELL},{0UL,0UL,0x89A9B8FA48A2B8EALL,0UL},{0UL,0xC39D5B611FB8EB5ELL,0xC39D5B611FB8EB5ELL,0UL},{0xC39D5B611FB8EB5ELL,0UL,0xC39D5B611FB8EB5ELL,0xC39D5B611FB8EB5ELL}};
static int8_t g_24 = 0x82L;
static union U1 g_27 = {0UL};
static int8_t g_29 = 0xB3L;
static int64_t g_52[2] = {0xEA0D0A06037BAD6ELL,0xEA0D0A06037BAD6ELL};
static int8_t g_67 = 4L;
static uint32_t g_68 = 0xD564CE3EL;
static uint16_t g_71 = 65528UL;
static uint32_t g_85[5] = {0UL,0UL,0UL,0UL,0UL};
static uint32_t g_105 = 5UL;
static uint16_t g_109 = 0xBCDAL;
static int32_t g_110 = 0x7563F1C1L;
static int32_t g_113 = 0x3D8BF850L;
static uint32_t g_121 = 0UL;
static int16_t g_124[1][5] = {{1L,1L,1L,1L,1L}};
static uint8_t g_135 = 0xD1L;
static const int32_t g_136[1][1] = {{(-7L)}};
static int64_t g_137 = 0L;
static uint16_t g_144 = 1UL;
static int32_t g_153 = 0xE0C39D9FL;
static int16_t g_168[1][5][2] = {{{9L,9L},{9L,9L},{9L,9L},{9L,9L},{9L,9L}}};
static int32_t g_170 = 5L;
static uint32_t g_176 = 18446744073709551613UL;



static int32_t  func_1(void);
static union U1  func_2(union U1  p_3, union U1  p_4);
static union U1  func_5(int16_t  p_6, uint16_t  p_7, int8_t  p_8, uint32_t  p_9, uint32_t  p_10);
static int32_t  func_31(int8_t  p_32, uint32_t  p_33, int16_t  p_34, union U2  p_35);




static int32_t  func_1(void)
{ 
    int32_t l_16 = 0xEB9E9D60L;
    int16_t l_38 = 0x42C5L;
    int32_t l_106[3][4][3] = {{{1L,0L,0L},{0L,(-1L),0L},{1L,1L,0L},{0x7CFDA208L,(-1L),0x7CFDA208L}},{{1L,0L,0L},{0L,(-1L),0L},{1L,1L,0L},{0x7CFDA208L,(-1L),0x7CFDA208L}},{{1L,0L,0L},{0L,(-1L),0L},{1L,1L,0L},{0x7CFDA208L,(-1L),0x7CFDA208L}}};
    int32_t l_107 = 0xF356F341L;
    uint8_t l_108 = 255UL;
    uint8_t l_123 = 0x95L;
    int i, j, k;
    if ((((func_2(func_5((safe_div_func_int8_t_s_s((0x34L <= (safe_mod_func_int8_t_s_s(0xEBL, g_15[4]))), ((((-3L) ^ l_16) , l_16) & 0x4172L))), g_15[2], g_15[3], g_15[2], l_16), g_27) , (-2L)) ^ g_27.f1) >= g_27.f1))
    { 
        const int64_t l_104 = 0x996C8B9E1FA26B9DLL;
        int32_t l_111 = 0x624D5953L;
        for (g_24 = 0; (g_24 <= 4); g_24 += 1)
        { 
        }
        return l_104;
    }
    else
    { 
        uint32_t l_120 = 18446744073709551612UL;
        if ((g_27.f0 && (g_105 = ((safe_add_func_uint64_t_u_u(0xC98A276184417F0CLL, g_27.f0)) > ((safe_rshift_func_int16_t_s_s(((((-1L) != l_38) || 0xB4028A08A75D01A8LL) == 0x97B5L), 12)) , g_105)))))
        { 
            return l_120;
        }
        else
        { 
            int16_t l_122 = 1L;
            g_121 = (g_20[3][2] < l_16);
            g_124[0][2] |= (((0xA5157481L || (g_52[1] && l_120)) , (l_123 ^= l_122)) | 1L);
        }
    }
    for (g_67 = 0; (g_67 >= (-2)); g_67--)
    { 
        int8_t l_127 = 0x48L;
        int32_t l_134 = 6L;
        if (l_127)
            break;
        for (l_123 = 26; (l_123 > 57); l_123 = safe_add_func_uint16_t_u_u(l_123, 5))
        { 
            int32_t l_152 = 0xDE48FBBCL;
            for (g_27.f2 = 11; (g_27.f2 >= (-17)); g_27.f2 = safe_sub_func_int8_t_s_s(g_27.f2, 1))
            { 
                g_135 = (safe_div_func_uint32_t_u_u(g_27.f0, l_134));
                if (g_136[0][0])
                    break;
            }
            if (g_124[0][0])
            { 
                g_137 = (-7L);
                g_144 = ((safe_mod_func_uint32_t_u_u((g_85[4] > (safe_div_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(g_27.f0, g_29)), l_107))), g_67)) == l_106[1][2][0]);
                l_152 = (l_16 , (safe_rshift_func_int8_t_s_s(((!(safe_add_func_uint64_t_u_u(((((l_134 |= g_29) | (l_127 , (g_136[0][0] < g_17))) > l_152) >= g_153), g_144))) != g_15[4]), 0)));
            }
            else
            { 
                int8_t l_169 = 9L;
                g_170 ^= ((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((safe_div_func_uint8_t_u_u(g_135, l_152)) , ((safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u((((((safe_mod_func_int64_t_s_s((((g_168[0][3][1] &= ((safe_rshift_func_uint8_t_u_s(g_110, 3)) < ((2UL == 0x66L) || g_67))) ^ 0x6EF93B09L) < g_24), l_123)) != 0x68L) , g_29) && (-10L)) , l_169), g_136[0][0])), g_135)) > 1UL)), 9L)), g_52[1])) <= l_134);
            }
        }
        for (g_27.f1 = 0; (g_27.f1 <= 0); g_27.f1 += 1)
        { 
            int32_t l_175[4][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
            int i, j;
            for (g_109 = 0; (g_109 <= 0); g_109 += 1)
            { 
                uint64_t l_171 = 1UL;
                --l_171;
            }
            for (g_105 = 0; (g_105 <= 0); g_105 += 1)
            { 
                int32_t l_174 = (-1L);
                int i, j, k;
                l_174 |= g_168[g_105][g_27.f1][g_27.f1];
                g_176--;
            }
        }
    }
    return l_107;
}



static union U1  func_2(union U1  p_3, union U1  p_4)
{ 
    union U1 l_28[5] = {{0UL},{0UL},{0UL},{0UL},{0UL}};
    int i;
    return l_28[4];
}



static union U1  func_5(int16_t  p_6, uint16_t  p_7, int8_t  p_8, uint32_t  p_9, uint32_t  p_10)
{ 
    int32_t l_18 = 1L;
    int32_t l_19[1][4][1] = {{{1L},{(-2L)},{1L},{(-2L)}}};
    union U1 l_26 = {65535UL};
    int i, j, k;
lbl_23:
    g_20[3][2]--;
    for (g_17 = 0; (g_17 <= 0); g_17 += 1)
    { 
        int16_t l_25 = 0xE465L;
        for (p_7 = 0; (p_7 <= 0); p_7 += 1)
        { 
            for (p_6 = 0; (p_6 >= 0); p_6 -= 1)
            { 
                if (p_7)
                    goto lbl_23;
            }
            for (p_6 = 0; (p_6 <= 0); p_6 += 1)
            { 
                int i, j, k;
                l_19[g_17][g_17][g_17] = g_17;
                g_24 = (-1L);
                l_25 = 7L;
            }
        }
    }
    return l_26;
}



static int32_t  func_31(int8_t  p_32, uint32_t  p_33, int16_t  p_34, union U2  p_35)
{ 
    union U1 l_64 = {0xC2C5L};
    int32_t l_65 = 0xE4D3D82FL;
    for (p_35.f0 = 19; (p_35.f0 < 13); p_35.f0 = safe_sub_func_uint16_t_u_u(p_35.f0, 1))
    { 
        int64_t l_66 = 0xB236EDAE8E356D6BLL;
        uint32_t l_69[5][4][1] = {{{1UL},{18446744073709551615UL},{1UL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL}},{{1UL},{1UL},{18446744073709551615UL},{1UL}},{{1UL},{18446744073709551615UL},{1UL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL}}};
        int32_t l_70 = (-1L);
        int i, j, k;
        if (p_34)
        { 
            uint16_t l_53 = 65534UL;
            for (g_17 = 0; (g_17 == 13); g_17 = safe_add_func_int32_t_s_s(g_17, 9))
            { 
                g_52[1] ^= (safe_sub_func_int64_t_s_s(((18446744073709551615UL ^ ((safe_mod_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s(p_32, 4)) ^ (safe_mod_func_int32_t_s_s((p_35.f2 == 0x743585F1L), 0x46DFF617L))), p_35.f2)) ^ g_15[3])) || p_32), (-10L)));
                return l_53;
            }
        }
        else
        { 
            struct S0 l_62 = {0L,-1L};
            union U1 l_63[1] = {{65535UL}};
            int i;
            g_67 = ((((((((0x5DBE4B24L | (safe_add_func_uint8_t_u_u(g_20[3][2], (p_32 &= (safe_lshift_func_uint16_t_u_s((0xE4L && (((safe_sub_func_int8_t_s_s((l_65 = (safe_add_func_int16_t_s_s((func_2((l_62 , l_63[0]), l_64) , p_35.f2), p_34))), 1UL)) ^ (-10L)) && 4294967293UL)), l_66)))))) && 0xB7L) != 0x4EA093EAL) <= 246UL) , 1L) & l_63[0].f1) > g_17) != g_15[4]);
            g_68 ^= p_33;
            if (l_69[4][0][0])
                break;
        }
        --g_71;
    }
    p_35.f0 |= (safe_sub_func_int32_t_s_s(8L, (++g_68)));
    for (g_67 = 0; (g_67 != (-9)); g_67 = safe_sub_func_uint64_t_u_u(g_67, 1))
    { 
        int32_t l_84 = (-1L);
        for (g_71 = 25; (g_71 >= 57); g_71 = safe_add_func_int64_t_s_s(g_71, 1))
        { 
            g_85[4] &= ((((safe_rshift_func_uint8_t_u_u(p_35.f2, ((((7L == g_52[0]) || 0xA4L) != l_84) == l_84))) , 0x23B15C07A264E934LL) == g_27.f1) >= g_20[2][0]);
        }
        p_35.f0 = (safe_div_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u(1UL, (safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(((safe_div_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u(((p_32 = 4L) || (l_84 >= (safe_mod_func_uint16_t_u_u(l_84, p_35.f2)))), 6)) , g_68), g_20[2][0])) ^ l_65), p_35.f0)), p_35.f2)), g_85[0])))) != 0x50406789L), l_84)), 1UL));
    }
    return g_71;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_15[i], "g_15[i]", print_hash_value);

    }
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_20[i][j], "g_20[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_27.f1, "g_27.f1", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_52[i], "g_52[i]", print_hash_value);

    }
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_124[i][j], "g_124[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_136[i][j], "g_136[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_168[i][j][k], "g_168[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
