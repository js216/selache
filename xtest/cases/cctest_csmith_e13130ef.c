// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e13130ef.c --- cctest case csmith_e13130ef (csmith seed 3778097391)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9246d29f */
/* @exp_ticks 0xdad */
/* @sim_err 9.51 */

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

// Options:   -s 3778097391 -o /tmp/csmith_gen_aaglwo96/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
};


static int32_t g_13[2][1] = {{1L},{1L}};
static union U1 g_29 = {0x8FB8CEFFL};
static int8_t g_49 = (-5L);
static struct S0 g_50 = {1UL};
static int8_t g_62 = 0x5FL;
static int32_t g_86[3] = {0x6D104A74L,0x6D104A74L,0x6D104A74L};
static int64_t g_110 = 0xC0A4C35ED1F7F3E9LL;
static int16_t g_159 = 0x9002L;
static uint32_t g_166 = 0xE1DE84E0L;
static uint32_t g_182[5][2][5] = {{{0xC6504EB4L,0xE3D3D57EL,18446744073709551615UL,18446744073709551609UL,0xC76452A6L},{18446744073709551610UL,0xC6504EB4L,0x1912E77BL,0xC76452A6L,18446744073709551615UL}},{{6UL,18446744073709551615UL,0xC76452A6L,0xE3D3D57EL,0xC76452A6L},{0xC76452A6L,0xC76452A6L,18446744073709551615UL,0x1912E77BL,0UL}},{{0xC76452A6L,0xE421BC62L,0UL,0xDC90BC30L,0x877FA2DAL},{6UL,1UL,18446744073709551615UL,2UL,18446744073709551609UL}},{{18446744073709551610UL,0xE421BC62L,0xE421BC62L,18446744073709551610UL,0UL},{0xC6504EB4L,0xC76452A6L,0xE421BC62L,0UL,0xDC90BC30L}},{{0UL,0UL,0xDC90BC30L,0xE3D3D57EL,18446744073709551615UL},{18446744073709551609UL,0xE421BC62L,18446744073709551615UL,18446744073709551615UL,0xE421BC62L}}};



static const int32_t  func_1(void);
static struct S0  func_2(int16_t  p_3, int16_t  p_4, uint8_t  p_5);
static uint8_t  func_10(const int16_t  p_11);
static struct S0  func_22(union U1  p_23, uint64_t  p_24, union U1  p_25, uint16_t  p_26);




static const int32_t  func_1(void)
{ 
    uint16_t l_6 = 0x8A6BL;
    uint64_t l_123 = 0xF9132EE097E4B885LL;
    uint8_t l_124 = 251UL;
    struct S0 l_204 = {0xE4F3C4D6L};
    l_204 = func_2(l_6, (~(safe_mod_func_int8_t_s_s((func_10((!g_13[0][0])) && (l_123 != l_6)), l_124))), l_123);
    return l_124;
}



static struct S0  func_2(int16_t  p_3, int16_t  p_4, uint8_t  p_5)
{ 
    int8_t l_131 = (-4L);
    int32_t l_199 = 0x625E2255L;
    for (g_62 = 0; (g_62 >= 23); g_62 = safe_add_func_uint32_t_u_u(g_62, 1))
    { 
        if (p_5)
            break;
    }
lbl_203:
    if ((0xD1L ^ 0x02L))
    { 
        int32_t l_147[1][4][1] = {{{(-9L)},{0xE38E84D4L},{(-9L)},{0xE38E84D4L}}};
        int i, j, k;
        for (g_49 = 0; (g_49 < (-11)); g_49 = safe_sub_func_int8_t_s_s(g_49, 4))
        { 
            uint32_t l_136 = 0xEA0BD579L;
            int32_t l_148 = 0x0544DDA6L;
            for (p_3 = 11; (p_3 <= (-19)); p_3 = safe_sub_func_int8_t_s_s(p_3, 5))
            { 
                l_131 = 0xFA0937D7L;
            }
            if (((l_131 > (safe_mod_func_int8_t_s_s((g_13[0][0] <= p_5), ((safe_mul_func_uint16_t_u_u(g_49, l_136)) && p_4)))) ^ 0xBE99D4396DDFF55CLL))
            { 
                struct S0 l_137 = {18446744073709551610UL};
                g_50 = l_137;
            }
            else
            { 
                uint32_t l_138[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_138[i] = 4294967295UL;
                if (p_5)
                    break;
                l_138[1]++;
                if (p_5)
                    continue;
            }
            l_148 &= (safe_div_func_int16_t_s_s((l_147[0][1][0] |= ((safe_lshift_func_int8_t_s_u(0L, ((l_136 <= 0UL) < (safe_mod_func_uint16_t_u_u(65535UL, l_136))))) || p_4)), p_3));
        }
    }
    else
    { 
        int64_t l_153[2];
        int32_t l_158 = 0x00D8DAA7L;
        int64_t l_181 = 0x56814D94109EAC81LL;
        struct S0 l_200 = {1UL};
        int i;
        for (i = 0; i < 2; i++)
            l_153[i] = 1L;
        l_158 = ((-1L) >= ((g_159 = (safe_lshift_func_uint8_t_u_u((((l_153[1] ^= 7UL) != ((l_131 > ((safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((0x79060071L != l_158), 12)), g_29.f0)) && 65535UL)) > l_158)) | l_131), l_131))) && p_3));
        if (((safe_add_func_uint32_t_u_u(p_5, (((safe_sub_func_uint16_t_u_u((g_182[3][0][2] = ((safe_add_func_uint8_t_u_u(((++g_166) <= (p_4 > (safe_rshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u((((g_49 = l_131) < (((safe_mod_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u(((safe_add_func_uint64_t_u_u(0x4DD17DDF17533B9DLL, l_153[0])) != 5L), g_13[0][0])) && 1L), g_50.f0)) | l_181) >= g_29.f0)) , 0x0568L), 9)), 0)), p_4)))), p_4)) <= l_181)), l_181)) | g_159) , 2UL))) && g_86[0]))
        { 
            int64_t l_197 = 0x47E80D5247F44F2ELL;
            int32_t l_198[5][2] = {{0xB4AC7E99L,0xCB6BDCD2L},{0xB4AC7E99L,0xCB6BDCD2L},{0xB4AC7E99L,0xCB6BDCD2L},{0xB4AC7E99L,0xCB6BDCD2L},{0xB4AC7E99L,0xCB6BDCD2L}};
            int i, j;
            for (g_29.f0 = 0; (g_29.f0 > 8); g_29.f0 = safe_add_func_uint8_t_u_u(g_29.f0, 7))
            { 
                l_199 = ((safe_rshift_func_int16_t_s_s((g_159 = (safe_sub_func_uint8_t_u_u((((((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(p_4, 2)), (l_198[0][1] = ((((safe_lshift_func_uint8_t_u_u(((l_197 ^= ((g_13[0][0] , (safe_div_func_int64_t_s_s(((((p_4 > g_49) >= g_110) , g_182[3][1][3]) <= g_166), g_86[2]))) & p_3)) & p_4), 3)) > l_153[1]) & 0x524414FCL) == 0x5B7F8725L)))) && g_62) , p_3) == p_3) & l_131), g_50.f0))), g_29.f0)) ^ 4294967287UL);
                if (p_4)
                    continue;
            }
        }
        else
        { 
            return l_200;
        }
    }
    for (g_159 = 0; (g_159 >= 2); ++g_159)
    { 
        l_199 |= 0L;
        if (p_3)
            goto lbl_203;
    }
    return g_50;
}



static uint8_t  func_10(const int16_t  p_11)
{ 
    uint32_t l_14 = 0xB807CFAFL;
    int32_t l_17 = 0x06695998L;
    union U1 l_27 = {0x3A74ADF2L};
    union U1 l_30 = {18446744073709551615UL};
    int16_t l_95 = (-6L);
    int32_t l_119 = 0x9380A508L;
    if (((l_14--) <= (l_17 = 0x96F377CCL)))
    { 
        g_13[0][0] &= (safe_add_func_uint8_t_u_u(0xAFL, p_11));
    }
    else
    { 
        return g_13[0][0];
    }
    for (l_14 = 0; (l_14 > 40); l_14 = safe_add_func_uint64_t_u_u(l_14, 2))
    { 
        const int32_t l_38[2] = {(-2L),(-2L)};
        int i;
        if (p_11)
        { 
            int8_t l_28[2];
            struct S0 l_92 = {0x7ACDDED4L};
            int i;
            for (i = 0; i < 2; i++)
                l_28[i] = (-10L);
            l_92 = (g_50 = func_22(l_27, l_28[1], (l_30 = g_29), (safe_unary_minus_func_uint32_t_u(((safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u((g_13[0][0] & p_11), l_14)) | l_17), g_29.f0)), l_38[0])) , 4294967287UL)))));
            return g_49;
        }
        else
        { 
            int64_t l_109 = 0L;
            int32_t l_111 = 7L;
            if ((l_95 ^= ((g_50.f0 > ((safe_mod_func_int8_t_s_s((p_11 , (g_29 , 0x5BL)), p_11)) , l_30.f0)) > 1L)))
            { 
                const uint16_t l_103 = 1UL;
                int8_t l_108 = 0L;
                l_111 &= (safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((~((((65531UL < (g_110 = ((((((safe_rshift_func_uint8_t_u_s(l_103, (g_86[0] <= ((((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(p_11, l_108)) ^ 0x126A3770L), p_11)) , l_109) && g_49) | g_13[0][0])))) && p_11) != 0x44L) & 0xFC8EE3FDL) , 0x84L) < l_38[0]))) , 0x79F9BF17L) || 1UL) | 0xDBD8298C9807A6E4LL)) != 0x759B496B13AC1787LL), 0xA2BDD4A0L)), 2UL));
                if (g_50.f0)
                    break;
            }
            else
            { 
                return p_11;
            }
        }
    }
    for (g_49 = 3; (g_49 == (-10)); g_49 = safe_sub_func_uint64_t_u_u(g_49, 2))
    { 
        uint64_t l_116 = 0x604A327E98E595DBLL;
        int32_t l_117 = (-1L);
        int32_t l_118[1];
        uint32_t l_120 = 18446744073709551614UL;
        int i;
        for (i = 0; i < 1; i++)
            l_118[i] = 0L;
        for (l_30.f0 = 16; (l_30.f0 == 31); ++l_30.f0)
        { 
            g_86[0] = l_116;
            ++l_120;
        }
    }
    return l_27.f0;
}



static struct S0  func_22(union U1  p_23, uint64_t  p_24, union U1  p_25, uint16_t  p_26)
{ 
    uint8_t l_43 = 1UL;
    int32_t l_47 = 0x063446B7L;
    int32_t l_48 = 0xC41BBBBFL;
    uint16_t l_69 = 0xFAEFL;
    int32_t l_70 = 0x18CA7300L;
    if ((g_49 |= (safe_div_func_uint64_t_u_u(((g_29.f0 <= (safe_rshift_func_int16_t_s_u((l_48 = (l_43 , (safe_lshift_func_int16_t_s_u(((!l_43) > ((l_47 = ((l_43 <= 1UL) < p_25.f0)) | 9UL)), 2)))), 15))) <= g_29.f0), g_13[0][0]))))
    { 
        struct S0 l_51 = {18446744073709551615UL};
        l_51 = g_50;
    }
    else
    { 
        union U1 l_52[5] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
        uint32_t l_60 = 1UL;
        int32_t l_61 = 1L;
        int i;
        l_48 = (((0x4F5C6F0DL ^ (l_52[4] , (safe_sub_func_int64_t_s_s(((safe_unary_minus_func_int32_t_s((g_13[0][0] = (((safe_mul_func_int8_t_s_s((-1L), ((((g_62 = (l_61 ^= (safe_sub_func_int32_t_s_s(l_47, l_60)))) ^ 0x39B7L) <= g_13[0][0]) < p_23.f0))) < 0L) || 1UL)))) < 6L), p_24)))) >= g_49) && p_26);
        for (l_43 = 0; (l_43 <= 4); l_43 += 1)
        { 
            int64_t l_90[1][4][5];
            int32_t l_91 = 0x26721253L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_90[i][j][k] = 0L;
                }
            }
            if ((((((safe_sub_func_int32_t_s_s((safe_div_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((p_24 || 0xEF9EED16L), (l_69 ^ p_25.f0))) < l_70), 2UL)), 0x4AADAB70L)) , g_50.f0) && p_24) , l_52[4].f0) == 0x96A2A5EAL))
            { 
                uint8_t l_75 = 0xC8L;
                l_75 |= ((safe_rshift_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(0UL, (8UL < (-9L)))) >= g_13[0][0]), g_49)) || g_13[0][0]);
                if (p_23.f0)
                    break;
            }
            else
            { 
                struct S0 l_89[1] = {{0UL}};
                int i;
                l_91 = ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((l_90[0][1][1] = ((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(g_13[1][0], ((p_26 = ((g_86[0] = g_62) == (safe_div_func_int32_t_s_s(g_13[0][0], ((g_50 , l_89[0]) , 0x37236CF9L))))) , p_24))), 0x6EL)) || g_49)), 0x14L)), 4)), l_89[0].f0)) || g_50.f0);
            }
            if (p_23.f0)
                continue;
        }
    }
    return g_50;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_13[i][j], "g_13[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_86[i], "g_86[i]", print_hash_value);

    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_182[i][j][k], "g_182[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
