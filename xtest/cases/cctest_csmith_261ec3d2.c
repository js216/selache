// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_261ec3d2.c --- cctest case csmith_261ec3d2 (csmith seed 639550418)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa4a7ec2f */
/* @exp_ticks 0xe83 */
/* @sim_err 4.87 */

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

// Options:   -s 639550418 -o /tmp/csmith_gen_pmt96r_d/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   uint16_t  f1;
   int64_t  f2;
   uint64_t  f3;
};
#pragma pack(pop)

struct S2 {
   struct S0  f0;
   const uint32_t  f1;
   const int32_t  f2;
   uint16_t  f3;
   int32_t  f4;
};

struct S3 {
   struct S0  f0;
   int32_t  f1;
   int16_t  f2;
   int16_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint32_t  f0;
   uint32_t  f1;
   const int32_t  f2;
   int32_t  f3;
   struct S3  f4;
   uint32_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S5 {
   const uint64_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S8 {
   uint64_t  f0;
   const struct S0  f1;
};
#pragma pack(pop)

union U9 {
   uint8_t  f0;
   uint32_t  f1;
   int16_t  f2;
   struct S8  f3;
};


static uint16_t g_22 = 65528UL;
static uint64_t g_58[3][1][1] = {{{0xFEA07040CCA842DFLL}},{{0xFEA07040CCA842DFLL}},{{0xFEA07040CCA842DFLL}}};
static struct S0 g_59 = {0x3AL,5UL,1L,0xA839EF24C43DCC55LL};
static union U9 g_74 = {0x09L};
static struct S4 g_89 = {1UL,0xA49FFA34L,-1L,-1L,{{0x1DL,0xB687L,0x84D558848F550CB7LL,18446744073709551606UL},0x5A8C8944L,0xAF9AL,0x0DF4L},2UL};
static struct S5 g_134 = {0x530D896A6C0ADD21LL};
static int32_t g_151[2][3][2] = {{{0x5C744530L,0x5C744530L},{0x5C744530L,0x5C744530L},{0x5C744530L,0x5C744530L}},{{0x5C744530L,0x5C744530L},{0x5C744530L,0x5C744530L},{0x5C744530L,0x5C744530L}}};
static uint16_t g_152 = 0xC22DL;
static struct S8 g_178 = {18446744073709551615UL,{4UL,0x2249L,1L,6UL}};
static uint8_t g_227 = 1UL;



static uint32_t  func_1(void);
static int16_t  func_6(int8_t  p_7, const uint32_t  p_8, uint32_t  p_9, uint32_t  p_10);
static struct S5  func_11(struct S0  p_12, uint16_t  p_13, int32_t  p_14);
static struct S0  func_15(int64_t  p_16, int32_t  p_17, int64_t  p_18, struct S2  p_19, struct S4  p_20);




static uint32_t  func_1(void)
{ 
    int32_t l_21 = (-4L);
    struct S2 l_23 = {{255UL,0xEE6EL,-8L,0xF6F4846E1D67A3D5LL},0xE56A96DAL,1L,0x776EL,0xF81A770AL};
    struct S4 l_24 = {1UL,0UL,-2L,0xA56CF6D7L,{{0x78L,0xDB47L,0xC46221EB1ED30906LL,18446744073709551611UL},0L,5L,0L},1UL};
    int32_t l_212 = (-6L);
    uint32_t l_224 = 18446744073709551608UL;
    if (((safe_lshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s(func_6((func_11(func_15(l_21, g_22, g_22, l_23, l_24), g_22, g_22) , l_24.f4.f2), l_24.f4.f2, l_24.f4.f0.f0, g_134.f0), g_178.f1.f3)), 0)) < l_24.f5))
    { 
        uint64_t l_199 = 0UL;
        uint8_t l_223[2][4] = {{0x8FL,0x8FL,0x8FL,0x8FL},{0x8FL,0x8FL,0x8FL,0x8FL}};
        int32_t l_225 = 1L;
        int32_t l_226 = 0L;
        int i, j;
        for (g_152 = (-17); (g_152 <= 43); g_152 = safe_add_func_uint16_t_u_u(g_152, 6))
        { 
            int8_t l_189 = 0x75L;
            l_24.f4.f1 ^= ((g_59.f2 = l_189) == (safe_mod_func_uint64_t_u_u(0xF0ED1FF27FFFBBCBLL, (safe_div_func_int8_t_s_s(((!(safe_add_func_uint64_t_u_u(g_89.f0, (safe_add_func_uint8_t_u_u(246UL, 1L))))) > 65534UL), 0x4CL)))));
            l_199 = l_24.f4.f0.f0;
        }
        if ((!(safe_sub_func_uint16_t_u_u((((((safe_mul_func_uint16_t_u_u((+((safe_sub_func_uint8_t_u_u((--g_89.f4.f0.f0), (((l_212 = (safe_rshift_func_uint16_t_u_s(l_24.f3, 15))) <= (safe_rshift_func_int8_t_s_u(l_23.f0.f2, (4294967291UL & (((safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u((l_21 = (safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((0x8F1E6F9CL <= l_199), 6)), l_23.f0.f0))), g_89.f4.f2)) , l_223[1][3]), l_24.f4.f0.f2)) ^ 0xBEA07A3B2D896DF7LL) ^ g_59.f2))))) , l_24.f4.f0.f2))) | g_89.f0)), l_24.f4.f0.f2)) | 6UL) & g_89.f4.f1) == g_178.f1.f2) && 0x657FA0007F3C8A69LL), l_224))))
        { 
            --g_227;
        }
        else
        { 
            for (l_224 = 3; (l_224 < 35); l_224++)
            { 
                l_24.f4.f1 &= 3L;
            }
        }
    }
    else
    { 
        struct S3 l_232[5] = {{{0x44L,1UL,8L,1UL},0x447F4B43L,0x5BE1L,1L},{{0x44L,1UL,8L,1UL},0x447F4B43L,0x5BE1L,1L},{{0x44L,1UL,8L,1UL},0x447F4B43L,0x5BE1L,1L},{{0x44L,1UL,8L,1UL},0x447F4B43L,0x5BE1L,1L},{{0x44L,1UL,8L,1UL},0x447F4B43L,0x5BE1L,1L}};
        int i;
        l_232[4] = l_24.f4;
    }
    return l_24.f4.f3;
}



static int16_t  func_6(int8_t  p_7, const uint32_t  p_8, uint32_t  p_9, uint32_t  p_10)
{ 
    int16_t l_146 = 1L;
    int32_t l_148 = 9L;
    int32_t l_150 = (-6L);
    uint16_t l_169 = 0x0C01L;
    int64_t l_170 = 0xC6C95E86A8CA0577LL;
    uint32_t l_171[1][2];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_171[i][j] = 0UL;
    }
    if ((safe_mod_func_int64_t_s_s(((0x7AAF5FA4EC0DFEC3LL == (g_58[1][0][0] = (safe_sub_func_uint32_t_u_u((((safe_add_func_int64_t_s_s((0xD46132A9L == p_8), (safe_mod_func_int16_t_s_s(((+(safe_div_func_int32_t_s_s(g_58[1][0][0], p_7))) >= g_89.f4.f0.f2), l_146)))) || 0x79L) > l_146), (-5L))))) > g_89.f4.f0.f1), l_146)))
    { 
        uint32_t l_147 = 0xC0EF6844L;
        int32_t l_149[3];
        int i;
        for (i = 0; i < 3; i++)
            l_149[i] = 0L;
        l_147 = l_146;
        g_152--;
    }
    else
    { 
        l_148 = g_89.f4.f0.f3;
    }
    if (p_8)
        goto lbl_172;
lbl_172:
    g_89.f4.f1 = (((+(safe_rshift_func_int16_t_s_s((-1L), (safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(((~(safe_mul_func_int16_t_s_s((g_134.f0 <= ((l_148 = ((((safe_sub_func_uint64_t_u_u(0x656CE499BA86230FLL, ((safe_add_func_int64_t_s_s((l_150 = (l_169 > g_59.f2)), l_146)) | l_146))) , 0x2CE6A807L) > 0x8352F659L) | p_10)) < p_9)), l_170))) == l_170), p_9)), (-6L)))))) && l_171[0][0]) == l_146);
    for (g_59.f1 = 0; (g_59.f1 < 6); g_59.f1++)
    { 
        uint64_t l_179 = 0x510EADCF1EF60FB9LL;
        int32_t l_181 = 0L;
        for (l_150 = (-5); (l_150 <= (-2)); l_150 = safe_add_func_int32_t_s_s(l_150, 1))
        { 
            uint8_t l_177 = 255UL;
            int32_t l_180 = (-3L);
            if ((((l_171[0][0] >= 0UL) & (l_177 |= (-1L))) >= (g_89.f4.f1 &= (g_178 , l_179))))
            { 
                l_180 = l_179;
                if (g_178.f0)
                    continue;
            }
            else
            { 
                uint64_t l_182 = 18446744073709551609UL;
                l_181 |= g_151[1][0][1];
                if (l_182)
                    continue;
                l_148 |= ((g_89.f4.f0.f2 | ((0UL & (((g_89.f4.f0.f3 = (safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u((g_59.f0 == ((0UL & g_178.f1.f2) & l_182)), l_182)), 0))) == p_8) ^ (-10L))) && 0xCBCC985E1533DA5ELL)) , g_178.f1.f3);
            }
        }
    }
    return g_89.f4.f2;
}



static struct S5  func_11(struct S0  p_12, uint16_t  p_13, int32_t  p_14)
{ 
    int8_t l_51 = (-1L);
    struct S0 l_52 = {254UL,0xDF6EL,1L,1UL};
    struct S2 l_88 = {{0x26L,0x726EL,0L,0UL},0x023CB4EFL,0x57A5127AL,6UL,-3L};
    int32_t l_90 = 9L;
    for (p_14 = 0; (p_14 == 17); p_14++)
    { 
        uint32_t l_80 = 0UL;
        int32_t l_133 = 0xB473D795L;
        if ((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((p_12.f3 == ((g_22 >= (((((l_51 ^ ((p_12.f2 >= 3L) & 0xD5DC534FL)) && (-1L)) , l_52) , 0x2D117B57B06E2AFELL) & 7UL)) <= 0x770660D0C570B93DLL)), (-1L))), l_52.f3)), 4)), 1)) & l_52.f3) , 0x3636L), p_12.f0)), 255UL)))
        { 
            int8_t l_57 = 0xF1L;
            g_58[1][0][0] = ((safe_mod_func_int64_t_s_s((((safe_sub_func_uint32_t_u_u(0x94F54D63L, l_57)) ^ g_22) || 0x6154EA94L), p_12.f1)) && p_12.f3);
            p_12 = g_59;
        }
        else
        { 
            uint32_t l_87 = 4294967295UL;
            uint64_t l_98 = 18446744073709551615UL;
            int32_t l_101 = 8L;
            int32_t l_123[3][5][4] = {{{0x95279336L,0xBBDA2652L,0x5E172707L,0L},{0x28373B84L,0x95279336L,0x28373B84L,1L},{(-1L),(-8L),0x3F7B260CL,0xBBDA2652L},{(-1L),0x28373B84L,0L,(-8L)},{0x09ED61E2L,1L,0x3F7B260CL,0xAB455570L}},{{0L,0L,1L,1L},{(-5L),(-5L),(-4L),(-8L)},{(-4L),(-8L),0x991CB954L,1L},{1L,0x09ED61E2L,(-5L),0x991CB954L},{0L,0x09ED61E2L,0x95279336L,1L}},{{0x09ED61E2L,(-8L),0x28373B84L,(-8L)},{0xBBDA2652L,(-5L),(-1L),1L},{0x28373B84L,0L,(-1L),0xAB455570L},{1L,(-1L),0x09ED61E2L,(-1L)},{1L,(-4L),(-1L),0x5E172707L}}};
            uint32_t l_124 = 0xA619E33AL;
            int i, j, k;
            if (g_59.f1)
                break;
            if ((safe_unary_minus_func_uint16_t_u((safe_rshift_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((g_59.f1 > ((safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((~(safe_mul_func_uint16_t_u_u(((g_74 , ((((safe_mul_func_uint16_t_u_u(0x470AL, (((!(g_74.f3.f0 = (safe_lshift_func_uint8_t_u_s(9UL, 1)))) & (-10L)) && 0x53L))) , l_52.f0) , 0xF4D78F30ED53B0E2LL) != 0x1440D3F7D50A455CLL)) > g_22), 0x5C8CL))) || g_59.f1), l_80)), l_80)) > 255UL)), p_14)) < 0L), g_59.f0)) > g_59.f1) <= l_52.f2), g_59.f1)))))
            { 
                g_59 = func_15((safe_add_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(0x95F895E3L, ((safe_mod_func_int16_t_s_s((((1UL ^ 0x29L) , g_59.f3) < g_58[2][0][0]), l_80)) != 5L))), l_87)), l_52.f1, g_59.f0, l_88, g_89);
            }
            else
            { 
                int8_t l_99 = (-3L);
                int32_t l_100 = 4L;
                struct S3 l_108 = {{0UL,0x1130L,0x0926641FEA62FCB6LL,3UL},0L,0x5DD9L,-5L};
                g_89.f4.f1 |= (l_90 |= g_74.f0);
                l_100 = (g_89.f4.f1 = (((!p_13) | (((((((safe_lshift_func_int16_t_s_s(l_88.f4, 0)) , p_12.f3) < ((safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((g_59.f3 , 0x9076L), l_98)), 4)) > 0xC16ADBBA81456848LL)) || p_12.f0) , g_89.f4.f3) > p_12.f1) ^ g_59.f3)) <= l_99));
                l_124 &= ((l_101 = 65532UL) > ((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((l_108 , (safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((((safe_add_func_int64_t_s_s((safe_unary_minus_func_int8_t_s(((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((l_98 > ((safe_add_func_int8_t_s_s((~(((l_123[2][3][2] = (p_13 & g_89.f3)) , g_59.f2) && g_89.f5)), p_12.f2)) != 9L)), l_87)), p_12.f2)) < 0x93L))), 0x06CFF212B29A1D6ALL)) > 0x6E22L) , 1UL), p_12.f0)), l_88.f4))), p_12.f3)), p_14)), p_12.f1)) != 0x51L));
            }
        }
        g_89.f4.f1 ^= (safe_lshift_func_int8_t_s_s(g_89.f1, ((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(l_88.f0.f1, (-7L))), (safe_lshift_func_int16_t_s_u(((l_80 , p_12.f3) >= l_133), p_13)))) | p_12.f2)));
    }
    g_89.f4 = g_89.f4;
    return g_134;
}



static struct S0  func_15(int64_t  p_16, int32_t  p_17, int64_t  p_18, struct S2  p_19, struct S4  p_20)
{ 
    const int32_t l_27 = (-2L);
    int32_t l_34 = 0xCAE3649EL;
    int32_t l_35 = 0xEBA43638L;
    struct S0 l_36 = {0x89L,6UL,-1L,18446744073709551609UL};
    l_35 = ((safe_mul_func_uint8_t_u_u(g_22, (l_34 ^= ((l_27 == (((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s((p_19 , (p_20 , (-9L))), 0xEC63L)), p_20.f3)), p_20.f1)) < (-1L)) < (-1L))) && 0x996DL)))) >= p_20.f4.f0.f3);
    return l_36;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_58[i][j][k], "g_58[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_59.f3, "g_59.f3", print_hash_value);
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_89.f3, "g_89.f3", print_hash_value);
    transparent_crc(g_89.f4.f0.f0, "g_89.f4.f0.f0", print_hash_value);
    transparent_crc(g_89.f4.f0.f1, "g_89.f4.f0.f1", print_hash_value);
    transparent_crc(g_89.f4.f0.f2, "g_89.f4.f0.f2", print_hash_value);
    transparent_crc(g_89.f4.f0.f3, "g_89.f4.f0.f3", print_hash_value);
    transparent_crc(g_89.f4.f1, "g_89.f4.f1", print_hash_value);
    transparent_crc(g_89.f4.f2, "g_89.f4.f2", print_hash_value);
    transparent_crc(g_89.f4.f3, "g_89.f4.f3", print_hash_value);
    transparent_crc(g_89.f5, "g_89.f5", print_hash_value);
    transparent_crc(g_134.f0, "g_134.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_151[i][j][k], "g_151[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_178.f1.f0, "g_178.f1.f0", print_hash_value);
    transparent_crc(g_178.f1.f1, "g_178.f1.f1", print_hash_value);
    transparent_crc(g_178.f1.f2, "g_178.f1.f2", print_hash_value);
    transparent_crc(g_178.f1.f3, "g_178.f1.f3", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
