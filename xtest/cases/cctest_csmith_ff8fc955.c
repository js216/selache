// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff8fc955.c --- cctest case csmith_ff8fc955 (csmith seed 4287613269)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd674ed31 */
/* @exp_ticks 0x17f0 */
/* @sim_err 7.52 */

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

// Options:   -s 4287613269 -o /tmp/csmith_gen_48azpewh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
   int8_t  f1;
   uint32_t  f2;
};


static int32_t g_2 = 0xF37831E4L;
static int16_t g_14[2][5][5] = {{{0L,(-4L),3L,0x82BDL,(-5L)},{0x47C2L,0x82BDL,5L,0xF746L,1L},{0xF746L,(-4L),0xC447L,0xC447L,(-4L)},{(-5L),5L,0xBA29L,0xC447L,(-1L)},{9L,(-1L),8L,0xF746L,0x82BDL}},{{(-6L),3L,1L,0x82BDL,0L},{9L,(-6L),0L,(-6L),9L},{(-5L),0x3B37L,0L,1L,5L},{0xF746L,0xD5F8L,1L,0xBA29L,0x47C2L},{0x47C2L,(-6L),0x3B37L,3L,0x47C2L}}};
static int8_t g_49[3][5][1] = {{{0xDCL},{1L},{1L},{0xDCL},{8L}},{{0L},{8L},{0xDCL},{1L},{1L}},{{0xDCL},{8L},{0L},{8L},{0xDCL}}};
static int16_t g_50[1] = {0xA477L};
static uint32_t g_61 = 0UL;
static uint64_t g_62 = 8UL;
static int8_t g_74 = (-1L);
static uint32_t g_75 = 1UL;
static int64_t g_83 = 0x33D1AAC1EF8B30EBLL;
static int32_t g_84 = (-6L);
static uint64_t g_85[3] = {0x3FA0D08A62A98013LL,0x3FA0D08A62A98013LL,0x3FA0D08A62A98013LL};
static int32_t g_88 = (-10L);
static uint32_t g_92 = 0x813D1396L;
static uint16_t g_108 = 8UL;
static int32_t g_143 = 0x71F2C1B0L;
static int32_t g_144 = 0x6B904A80L;
static int8_t g_146[5][2][4] = {{{0x9AL,0xA8L,0xA8L,0x9AL},{0x59L,0x6BL,0x9AL,0x36L}},{{1L,0x22L,0xB2L,2L},{0xEEL,0xFCL,0L,2L}},{{0x6BL,0x22L,1L,0x36L},{0xD2L,0x6BL,0xD2L,0x9AL}},{{0L,0xA8L,(-1L),0x22L},{2L,0xD2L,0x36L,0xA8L}},{{0x63L,1L,0x36L,0xFCL},{2L,0x84L,(-1L),(-1L)}}};
static int8_t g_147 = 0L;
static int8_t g_148[1][5][4] = {{{0L,0x06L,(-8L),(-1L)},{0L,(-8L),0L,0xF3L},{0x06L,(-1L),0xF3L,0xF3L},{(-8L),(-8L),0x96L,(-1L)},{(-1L),0x06L,0x96L,0x06L}}};
static uint16_t g_149 = 0xB907L;
static uint64_t g_160 = 6UL;
static uint8_t g_181 = 0x16L;
static union U1 g_210[1] = {{65535UL}};
static struct S0 g_250 = {-5L,2UL};
static int64_t g_252 = 1L;
static int32_t g_269[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};



static uint16_t  func_1(void);
static int32_t  func_17(union U1  p_18, uint32_t  p_19);
static union U1  func_20(int64_t  p_21, int8_t  p_22);
static uint16_t  func_23(uint32_t  p_24, union U1  p_25, uint32_t  p_26, struct S0  p_27, int32_t  p_28);




static uint16_t  func_1(void)
{ 
    uint64_t l_6 = 0x371865425A80E358LL;
    uint16_t l_251 = 0xA241L;
    int32_t l_254[1][2];
    const uint8_t l_265 = 1UL;
    uint64_t l_266 = 0x11C03A7F7B843D4BLL;
    int32_t l_284 = 0xE6147405L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_254[i][j] = 3L;
    }
    for (g_2 = 16; (g_2 >= (-26)); --g_2)
    { 
        int32_t l_5 = 0L;
        int8_t l_11 = (-1L);
        uint16_t l_231 = 0UL;
        int32_t l_270 = 0L;
        l_6--;
        if (g_2)
            break;
        if ((safe_add_func_int32_t_s_s(l_6, (l_11 , (g_14[0][1][4] = (1UL != ((safe_mod_func_int64_t_s_s(g_2, g_2)) , g_2)))))))
        { 
            const int8_t l_220 = 0xCFL;
            int32_t l_230 = 2L;
            int32_t l_253 = 0x4D55E0BBL;
            if (((g_14[0][1][4] >= (safe_sub_func_uint64_t_u_u(18446744073709551615UL, g_14[0][1][1]))) , func_17(func_20(l_6, l_6), g_84)))
            { 
                const uint16_t l_229 = 65534UL;
                g_88 = ((safe_div_func_int32_t_s_s((((g_108 <= (safe_add_func_int64_t_s_s((g_83 ^= ((safe_div_func_int32_t_s_s(((l_230 = (((safe_rshift_func_uint16_t_u_u((g_210[0].f0 ^ (l_220 == (((safe_lshift_func_uint8_t_u_u(((((safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((l_229 & l_5), g_148[0][0][0])) & l_220), 0x11A4E4E51150710DLL)), g_148[0][2][1])) >= g_160) == g_61) == 0x7F670FADL), 5)) && 0x68146D76L) | 18446744073709551608UL))), l_220)) ^ 1L) == 0x2F2B6CD6L)) || 0xCA2D36F85CD4DE32LL), l_229)) & l_231)), 18446744073709551615UL))) > 0x30F0A0A2L) , (-6L)), l_229)) ^ 0x3DL);
                g_88 = ((g_144 & ((((safe_rshift_func_uint16_t_u_u(l_6, (g_85[2] & (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(g_84, 9)), g_49[0][1][0]))))) && g_14[1][4][0]) , 4UL) & g_149)) , g_85[2]);
            }
            else
            { 
                uint32_t l_248 = 0xA75C687FL;
                l_254[0][1] = ((((safe_mod_func_uint64_t_u_u((g_85[2] = (((((safe_add_func_uint16_t_u_u((((((((g_252 = (func_20(((((safe_mod_func_int16_t_s_s((0x43C9L & ((safe_mul_func_uint8_t_u_u((l_248 <= (+0xE8B10A065D020E52LL)), g_61)) == g_14[0][1][4])), 65535UL)) < g_108) , g_250) , l_251), g_250.f0) , g_250.f1)) != 0x8F0B453AL) >= 0xECE8L) >= 0xC2C0L) && 0L) && l_230) >= (-1L)), g_146[3][1][3])) <= 0x17A7L) > 4UL) , l_253) | l_253)), l_6)) == 2L) ^ (-7L)) > 0x04L);
            }
            if ((g_50[0] ^ (((l_11 > l_220) && l_220) , 0xC6D7L)))
            { 
                uint32_t l_263[1][3];
                int32_t l_264 = (-7L);
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_263[i][j] = 0xB9AC8691L;
                }
                l_254[0][0] = ((((safe_add_func_uint16_t_u_u((g_108 = (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s((((l_263[0][2] , ((g_92 < ((0x0694299CB9E567AALL || g_210[0].f0) && l_264)) || l_263[0][2])) < l_231) & g_14[0][1][4]), 1)) && g_84), 0UL)), 0L))), l_265)) ^ g_49[0][0][0]) | g_74) || g_14[0][1][4]);
            }
            else
            { 
                l_266--;
            }
        }
        else
        { 
            uint32_t l_271[2][2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_271[i][j] = 0UL;
            }
            --l_271[0][0];
        }
    }
    l_254[0][1] = (safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(0xC08D49CDFB2B7498LL, (safe_lshift_func_int8_t_s_u(0L, 0)))), (g_14[1][4][4] = ((safe_lshift_func_int16_t_s_s((g_210[0] , 0x9643L), 2)) | (-1L))))), g_210[0].f0));
    return l_284;
}



static int32_t  func_17(union U1  p_18, uint32_t  p_19)
{ 
    uint64_t l_211 = 0xFB56803DAA861DA3LL;
    for (g_74 = (-5); (g_74 > 12); g_74 = safe_add_func_int64_t_s_s(g_74, 3))
    { 
        int32_t l_205[4];
        int i;
        for (i = 0; i < 4; i++)
            l_205[i] = 0x81AA9FB0L;
        g_144 = (p_18.f0 || (safe_div_func_uint32_t_u_u((~(((safe_mod_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s(p_18.f0, (safe_lshift_func_uint16_t_u_s(l_205[0], 0)))) | (safe_sub_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u(l_205[0], 0UL)) , g_49[0][1][0]), p_18.f1))), g_2)) , g_210[0]) , g_160)), l_211)));
    }
    return g_88;
}



static union U1  func_20(int64_t  p_21, int8_t  p_22)
{ 
    union U1 l_29 = {0UL};
    struct S0 l_34[3][5][4] = {{{{0xAC507B39L,1UL},{0L,0x60L},{0x31432536L,0x4FL},{0L,0x84L}},{{-2L,0x71L},{0x26E16511L,255UL},{-1L,0x00L},{0x26E16511L,255UL}},{{0L,0x60L},{1L,0xCAL},{0x6CAD8E65L,0xD4L},{0x74DB9BECL,0UL}},{{0x05BE734EL,0xE0L},{-8L,255UL},{1L,0xCAL},{0x05BE734EL,0xE0L}},{{-8L,255UL},{0x26E16511L,255UL},{0x0DC4B636L,1UL},{-2L,0x71L}}},{{{-8L,255UL},{0xAC507B39L,1UL},{1L,0xCAL},{-7L,0x92L}},{{0x05BE734EL,0xE0L},{-2L,0x71L},{0x6CAD8E65L,0xD4L},{0x6CAD8E65L,0xD4L}},{{0L,0x60L},{0L,0x60L},{-1L,0x00L},{-2L,0x71L}},{{-2L,0x71L},{0x05BE734EL,0xE0L},{0x31432536L,0x4FL},{0x26E16511L,255UL}},{{0xAC507B39L,1UL},{-8L,255UL},{0x6CAD8E65L,0xD4L},{0x31432536L,0x4FL}}},{{{0x26E16511L,255UL},{-8L,255UL},{-2L,0UL},{0x26E16511L,255UL}},{{-8L,255UL},{0x05BE734EL,0xE0L},{0xAC507B39L,1UL},{-2L,0x71L}},{{1L,0xCAL},{0L,0x60L},{1L,0xCAL},{0x6CAD8E65L,0xD4L}},{{0x26E16511L,255UL},{-2L,0x71L},{0x9ADBD3D3L,0xE2L},{-7L,0x92L}},{{0L,0x60L},{0xAC507B39L,1UL},{0x31432536L,0x4FL},{-2L,0x71L}}}};
    int32_t l_82 = 0L;
    struct S0 l_111[3][3][1] = {{{{-9L,2UL}},{{0L,0x52L}},{{-9L,2UL}}},{{{0L,0x52L}},{{-9L,2UL}},{{0L,0x52L}}},{{{-9L,2UL}},{{0L,0x52L}},{{-9L,2UL}}}};
    int32_t l_168 = 8L;
    int i, j, k;
lbl_193:
    g_62 |= (func_23((g_14[0][0][1] ^ p_21), l_29, (safe_rshift_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(g_2, 18446744073709551615UL)) | l_29.f0), 2)), l_34[0][3][0], p_21) & 0UL);
    for (l_29.f2 = 0; (l_29.f2 <= 2); l_29.f2 += 1)
    { 
        int64_t l_73[5][4];
        int32_t l_93[4] = {6L,6L,6L,6L};
        struct S0 l_135 = {0xF59AB2ABL,0UL};
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 4; j++)
                l_73[i][j] = 0x587DEF5A7FAFEA3ELL;
        }
        for (g_62 = 0; (g_62 <= 0); g_62 += 1)
        { 
            const uint32_t l_76 = 0x6EB75E0BL;
            int32_t l_94 = 3L;
            int32_t l_121 = 0x258BF0F8L;
            if ((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint8_t_u_s(p_22, 5)) == (safe_mul_func_uint16_t_u_u((((((((g_75 = (g_74 = (safe_add_func_int32_t_s_s((g_62 && (safe_lshift_func_int8_t_s_s((((l_73[3][2] = (p_21 >= (-2L))) < g_61) && p_22), p_21))), p_21)))) , 0x52C2AB4878671955LL) , 0x2778613AL) || 1L) > (-1L)) || 0xF75FL) , p_21), l_76))) , 0x8589L), p_21)))
            { 
                int64_t l_77[5][2] = {{0x96D7DE8DED04CED5LL,0x96D7DE8DED04CED5LL},{0x96D7DE8DED04CED5LL,0x96D7DE8DED04CED5LL},{0x96D7DE8DED04CED5LL,0x96D7DE8DED04CED5LL},{0x96D7DE8DED04CED5LL,0x96D7DE8DED04CED5LL},{0x96D7DE8DED04CED5LL,0x96D7DE8DED04CED5LL}};
                int i, j;
                l_77[0][0] = 0xF0D2B774L;
                l_93[3] = ((((safe_mod_func_uint64_t_u_u(0xB872A0FD7A8D5DA2LL, (safe_mod_func_int32_t_s_s((g_88 = (((l_82 = l_76) > (--g_85[2])) > l_76)), (safe_unary_minus_func_int32_t_s((((((((safe_mul_func_uint16_t_u_u((g_92 |= (((g_14[1][2][4] = p_22) , 1L) >= p_22)), p_21)) >= 1UL) <= p_21) , p_22) >= g_50[0]) >= p_22) != g_49[0][1][0]))))))) < g_62) ^ 2L) >= p_22);
                l_94 = p_21;
            }
            else
            { 
                int16_t l_107 = 0xC89CL;
                g_88 = ((safe_div_func_uint8_t_u_u((l_76 <= (((p_21 >= (safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(((p_21 , (safe_add_func_int64_t_s_s((l_82 = (((g_74 | l_76) && p_22) , p_21)), 0x3445DC917A0EAAE7LL))) == 0xBEL), g_62)), l_107)), p_22))) != g_83) >= p_21)), 1UL)) != 0xE8948E2C0BE236C4LL);
            }
            g_108++;
            for (g_75 = 0; (g_75 <= 2); g_75 += 1)
            { 
                int32_t l_126 = (-10L);
                int i, j, k;
                l_111[1][0][0] = (l_34[l_29.f2][(g_62 + 1)][l_29.f2] = l_34[l_29.f2][(l_29.f2 + 1)][(g_75 + 1)]);
                l_121 = (((safe_unary_minus_func_uint32_t_u(g_49[l_29.f2][(g_75 + 1)][g_62])) ^ ((safe_div_func_uint8_t_u_u(g_50[0], (l_111[1][0][0] , (safe_add_func_int32_t_s_s((((l_94 = ((safe_add_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(g_85[2], 2)), g_88)) , p_22)) >= 0xE959L) & p_22), g_14[1][0][4]))))) < (-10L))) <= l_29.f1);
                l_126 ^= (safe_div_func_uint32_t_u_u(((((safe_sub_func_uint64_t_u_u(((g_49[l_29.f2][(l_29.f2 + 1)][g_62] = 0x2DL) > l_93[2]), ((0xE77FL && (((l_94 | 0L) != g_85[2]) & p_21)) , l_34[l_29.f2][(l_29.f2 + 1)][(g_75 + 1)].f0))) == g_74) != g_62) ^ 0x8ED4L), p_22));
            }
        }
        if ((l_93[3] = p_21))
        { 
            int16_t l_140 = 0x5CF0L;
            int32_t l_145 = 0x558B3E81L;
            g_88 &= (-1L);
            if (((g_61 >= (safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s(((((((safe_add_func_uint8_t_u_u(((l_135 , ((safe_mul_func_uint8_t_u_u(9UL, (safe_lshift_func_uint8_t_u_u(p_22, 2)))) && l_135.f1)) & g_62), g_49[0][2][0])) & 0x5E64651CL) , 4294967295UL) <= 0x20C2DD32L) ^ l_140) & p_22), p_21)) < g_14[1][1][4]), l_140)), 6))) | p_22))
            { 
                int32_t l_141 = 0xBC646FADL;
                int32_t l_142 = 0x312F1B77L;
                ++g_149;
            }
            else
            { 
                struct S0 l_152 = {0x96CF12C4L,8UL};
                l_111[2][2][0] = l_152;
            }
            if (p_22)
                break;
        }
        else
        { 
            int16_t l_159 = (-1L);
            for (l_82 = 0; (l_82 <= 0); l_82 += 1)
            { 
                g_144 = (((((safe_sub_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u((0x63D32DC0L || g_49[2][2][0]), 11)) <= (((safe_add_func_int32_t_s_s((l_135.f0 | (--g_160)), 0xB7F1185DL)) , g_160) != p_21)), g_108)) ^ g_143) <= 0L) , g_92) >= l_135.f0);
            }
        }
        if (p_22)
            break;
        for (g_75 = 0; (g_75 <= 0); g_75 += 1)
        { 
            uint8_t l_176[2];
            int32_t l_192[4][5][2] = {{{(-1L),1L},{6L,1L},{1L,(-1L)},{0x76F22C25L,(-1L)},{1L,1L}},{{6L,1L},{(-1L),0x07D0ADECL},{0L,0xADD78B05L},{(-1L),0L},{3L,0L}},{{0x07D0ADECL,6L},{0x76F22C25L,(-1L)},{6L,(-1L)},{3L,0xADD78B05L},{1L,0x8545B0B4L}},{{0x8545B0B4L,0x76F22C25L},{1L,0x76F22C25L},{0x8545B0B4L,0x8545B0B4L},{1L,0xADD78B05L},{3L,(-1L)}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_176[i] = 246UL;
            for (g_160 = 0; (g_160 <= 2); g_160 += 1)
            { 
                uint8_t l_163 = 0x91L;
                l_163--;
            }
            for (l_82 = 0; (l_82 >= 0); l_82 -= 1)
            { 
                int i, j, k;
                l_168 = (safe_rshift_func_uint8_t_u_s(g_49[(g_75 + 1)][(l_82 + 3)][l_82], 1));
            }
            for (g_149 = 0; (g_149 <= 0); g_149 += 1)
            { 
                int32_t l_191 = 0x60108C3EL;
                int i, j, k;
                l_168 = (safe_mod_func_int8_t_s_s(g_49[l_29.f2][g_149][g_75], (safe_unary_minus_func_uint64_t_u(18446744073709551608UL))));
                l_82 &= ((-1L) != ((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((g_50[0] , ((--l_176[0]) != 0xB9DDL)), (safe_rshift_func_uint8_t_u_s((g_181 = 0x33L), 2)))), g_146[3][1][3])) >= 65529UL));
                l_192[0][2][0] ^= ((l_73[3][2] && 0L) < (((((safe_mod_func_int32_t_s_s(((g_74 = (g_49[(g_75 + 2)][(g_149 + 4)][g_149] |= ((((safe_rshift_func_int16_t_s_s((~g_160), 10)) | (l_93[3] = l_135.f1)) , 7L) || p_21))) != 0UL), l_176[0])) < l_191) , g_92) == p_22) != g_50[0]));
            }
        }
    }
    if (l_82)
        goto lbl_193;
    return l_29;
}



static uint16_t  func_23(uint32_t  p_24, union U1  p_25, uint32_t  p_26, struct S0  p_27, int32_t  p_28)
{ 
    int32_t l_44 = 0x679405A9L;
    int32_t l_47[3];
    const int32_t l_48 = 0x616E91F1L;
    union U1 l_51 = {0x1FB9L};
    int i;
    for (i = 0; i < 3; i++)
        l_47[i] = 0x945B4E60L;
    g_50[0] = (p_28 = (safe_sub_func_uint8_t_u_u(((((((((p_24 = (safe_sub_func_uint64_t_u_u((g_49[0][1][0] = (safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_int32_t_s((((((safe_mul_func_int16_t_s_s(((((l_44 ^= p_26) | 7L) >= (l_47[1] = (safe_add_func_uint16_t_u_u(((g_14[1][4][3] , (3L & g_2)) | l_47[0]), p_27.f1)))) || 0xBEL), 0x559CL)) ^ g_14[0][1][4]) | 1UL) && 7UL) < l_48))) , 0x0EL), (-6L)))), g_14[0][1][4]))) == p_28) ^ g_2) , g_14[1][1][2]) <= 0xF7L) == 0x129AL) != 0xF4C7L) && p_26), g_14[1][4][3])));
    p_28 &= (l_51 , (safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((((l_44 = 0x9657A476L) <= (((l_47[0] = ((g_61 &= (g_49[0][1][0] = (~(safe_rshift_func_uint16_t_u_u(g_49[0][1][0], 4))))) >= l_51.f1)) && g_50[0]) == p_25.f1)) || 0xAEL), 1)), 9UL)));
    return l_51.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_14[i][j][k], "g_14[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_49[i][j][k], "g_49[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_50[i], "g_50[i]", print_hash_value);

    }
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_146[i][j][k], "g_146[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_147, "g_147", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_148[i][j][k], "g_148[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_210[i].f0, "g_210[i].f0", print_hash_value);
        transparent_crc(g_210[i].f1, "g_210[i].f1", print_hash_value);

    }
    transparent_crc(g_250.f0, "g_250.f0", print_hash_value);
    transparent_crc(g_250.f1, "g_250.f1", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_269[i], "g_269[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
