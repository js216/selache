// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_41cdd297.c --- cctest case csmith_41cdd297 (csmith seed 1104007831)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xce72a24d */
/* @exp_ticks 0xbb2 */
/* @sim_err 10.26 */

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

// Options:   -s 1104007831 -o /tmp/csmith_gen_k9z9q6r9/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const volatile uint16_t  f0;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
};

union U2 {
   int32_t  f0;
   volatile int64_t  f1;
   int32_t  f2;
   int8_t  f3;
};


static int32_t g_2 = 0xE60B0CEAL;
static volatile struct S0 g_33[1][5][1] = {{{{0x0A32L}},{{0x0A32L}},{{0x0A32L}},{{0x0A32L}},{{0x0A32L}}}};
static volatile struct S1 g_49[1] = {{0x4EE3B919D6B80F4BLL}};
static volatile uint64_t g_65 = 0x05572BF2C4EE0C60LL;
static int16_t g_87 = 0xF9AEL;
static volatile uint16_t g_88 = 9UL;
static uint64_t g_99 = 0x5289768AFA15260ELL;
static uint64_t g_100 = 8UL;
static uint64_t g_111 = 18446744073709551615UL;
static uint32_t g_115 = 0xD5E972E6L;
static uint8_t g_117 = 0x8BL;
static volatile int32_t g_118[2][2][3] = {{{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}}};
static int8_t g_120 = 0xB5L;
static volatile uint8_t g_121 = 0xCDL;
static struct S0 g_146 = {65535UL};
static int32_t g_152 = 1L;
static int32_t g_158 = 0x578CF177L;
static volatile struct S0 g_161[2] = {{0x85A4L},{0x85A4L}};
static struct S1 g_180[2] = {{0L},{0L}};
static volatile union U2 g_235 = {0x1F6B6761L};



static int64_t  func_1(void);
static int16_t  func_14(const int16_t  p_15, int32_t  p_16);
static const struct S1  func_27(const uint32_t  p_28, int64_t  p_29, uint8_t  p_30, int8_t  p_31, uint16_t  p_32);
static int8_t  func_39(uint16_t  p_40, uint8_t  p_41);




static int64_t  func_1(void)
{ 
    int8_t l_18 = 0x44L;
    for (g_2 = 0; (g_2 >= 19); g_2 = safe_add_func_uint32_t_u_u(g_2, 5))
    { 
        return g_2;
    }
    for (g_2 = 5; (g_2 <= 2); g_2--)
    { 
        const uint16_t l_11 = 0x4A20L;
        int32_t l_245 = 0xE0F49252L;
        l_245 = (safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(l_11, 2)), (safe_mod_func_int32_t_s_s(((func_14((safe_unary_minus_func_int8_t_s(l_18)), g_2) >= 0x348DL) == (-1L)), g_2))));
    }
    for (g_117 = (-30); (g_117 < 4); g_117 = safe_add_func_int16_t_s_s(g_117, 1))
    { 
        const int64_t l_255 = (-1L);
        int64_t l_258[1];
        int32_t l_259 = 1L;
        int i;
        for (i = 0; i < 1; i++)
            l_258[i] = 0xA6FD5E33ED171DCALL;
        g_158 |= (g_2 |= g_115);
        g_2 ^= ((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u(4294967295UL)), 1)), (((((safe_sub_func_int64_t_s_s(0L, l_255)) && ((safe_add_func_int64_t_s_s((l_258[0] = g_152), l_255)) > g_120)) || g_161[1].f0) > g_99) && l_259))) && l_258[0]);
    }
    return l_18;
}



static int16_t  func_14(const int16_t  p_15, int32_t  p_16)
{ 
    uint32_t l_36 = 0xB11DE2A9L;
    int32_t l_64[1];
    uint32_t l_110 = 0x88FD2EADL;
    uint16_t l_116 = 0x0504L;
    uint8_t l_144 = 0xD5L;
    uint64_t l_170 = 0UL;
    int32_t l_187[3][3] = {{0xDDA549CEL,0xDDA549CEL,0xDDA549CEL},{1L,(-1L),1L},{0xDDA549CEL,0xDDA549CEL,0xDDA549CEL}};
    int32_t l_203[1];
    struct S1 l_213 = {0xECF98005EDC9C37ALL};
    int i, j;
    for (i = 0; i < 1; i++)
        l_64[i] = 0x4C80454FL;
    for (i = 0; i < 1; i++)
        l_203[i] = 1L;
    if ((l_64[0] = (safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s((g_2 != ((safe_div_func_int64_t_s_s((safe_add_func_int16_t_s_s(((func_27(((((g_33[0][0][0] , (0UL <= (safe_mul_func_uint16_t_u_u(0x8B87L, l_36)))) > g_2) && l_36) < l_36), l_36, p_15, p_16, p_15) , g_33[0][0][0].f0) <= 0x74473CA56B74084DLL), 0xD8AAL)), (-2L))) < 0x0AL)), p_15)), (-1L)))))
    { 
        return p_16;
    }
    else
    { 
        uint64_t l_84 = 0x98387B67A03D6E0ALL;
        int32_t l_94 = 0x06C0CD1CL;
        for (p_16 = 0; (p_16 >= 0); p_16 -= 1)
        { 
            int64_t l_83 = (-4L);
            int32_t l_86[2][5] = {{(-1L),1L,0L,1L,(-1L)},{(-1L),1L,0L,1L,(-1L)}};
            int i, j;
            ++g_65;
            for (l_36 = 0; (l_36 <= 0); l_36 += 1)
            { 
                uint32_t l_68 = 0x53AAA0C7L;
                int8_t l_85[2];
                int32_t l_91 = 0x292B1374L;
                int i;
                for (i = 0; i < 2; i++)
                    l_85[i] = 2L;
                g_49[p_16] = (g_33[0][0][0].f0 , func_27(l_36, l_68, (g_87 = (((safe_div_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s((((l_83 |= (safe_rshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((l_68 & g_33[0][0][0].f0), (-1L))), p_15))) >= l_84) & l_68), l_68)), p_16)) || 4294967291UL), p_15)), 4)) | l_85[1]), l_86[0][4])) | 65533UL) <= 0xE62ED8E9L)), g_2, l_85[0]));
                g_88++;
                l_91 = p_15;
            }
            if ((safe_mod_func_uint32_t_u_u((l_94 = g_33[0][0][0].f0), g_87)))
            { 
                l_94 ^= (~(-2L));
            }
            else
            { 
                uint32_t l_101 = 0x4BF1C6CBL;
                g_100 = ((safe_div_func_uint64_t_u_u(g_33[0][0][0].f0, (l_84 , g_87))) <= ((((!g_87) , 0x15L) && g_99) != p_16));
                --l_101;
            }
        }
    }
    g_117 |= (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(p_15, 2)), (((safe_lshift_func_uint8_t_u_s((g_111 |= (l_110 = g_88)), 7)) > (((g_115 = (safe_add_func_int64_t_s_s(0x6FBD3DF35B7EE776LL, ((+l_36) , 0x8A71BB9DF8DAF57ELL)))) , l_116) > g_100)) & g_99)));
    for (l_110 = 0; (l_110 <= 0); l_110 += 1)
    { 
        int32_t l_119 = 0xA48E76B2L;
        struct S1 l_212 = {0x118C1422C922F1BDLL};
        int i;
        g_121++;
        for (g_111 = 0; (g_111 <= 0); g_111 += 1)
        { 
            int32_t l_157 = (-9L);
            int i;
            for (l_36 = 0; (l_36 <= 0); l_36 += 1)
            { 
                int i;
                if (l_64[g_111])
                    break;
            }
            if (l_64[l_110])
            { 
                uint64_t l_145 = 1UL;
                l_64[l_110] = (safe_div_func_uint64_t_u_u((((l_116 < (safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(g_33[0][0][0].f0, (g_117 ^= (safe_lshift_func_int16_t_s_u(((l_119 = (((g_2 == (safe_add_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((((safe_mod_func_uint64_t_u_u(((l_64[l_110] , 0x77CEL) && 0xCAD3L), 0xCD0F842D82C3D2BCLL)) == l_144) , p_16), p_15)), l_145))) ^ l_119) , 4294967292UL)) , 0x990FL), g_111))))), 65534UL)), (-1L))), p_16)), 2UL))) == p_15) , 0x00BCFFD8E0A4D05BLL), p_16));
            }
            else
            { 
                int16_t l_149[5][1][3] = {{{(-1L),1L,1L}},{{0x54EFL,0x811EL,0L}},{{1L,0xA249L,0xA249L}},{{0x811EL,0L,0L}},{{1L,0xA249L,0xA249L}}};
                uint16_t l_159[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_159[i] = 6UL;
                g_158 ^= ((l_157 |= (g_146 , ((g_120 = (safe_mul_func_int16_t_s_s(l_149[3][0][2], ((safe_div_func_int32_t_s_s((g_152 >= ((safe_add_func_int16_t_s_s((safe_sub_func_int16_t_s_s(l_144, l_149[3][0][2])), 0x07BFL)) ^ p_16)), l_119)) < 0UL)))) & l_64[l_110]))) >= l_36);
                if (g_118[1][1][0])
                    break;
                g_158 &= ((l_159[1] == (((!(g_161[1] , 9UL)) <= p_15) != p_16)) , p_16);
            }
        }
        if (l_64[l_110])
        { 
            struct S1 l_179 = {0x2F185F0ADDF9D14FLL};
            int32_t l_204 = 0xA78A7768L;
            int32_t l_206 = (-1L);
            uint16_t l_211 = 0UL;
            for (g_111 = 0; (g_111 <= 0); g_111 += 1)
            { 
                int i;
                g_158 = l_64[l_110];
                l_170 |= ((safe_lshift_func_int8_t_s_u((((l_64[l_110] | g_100) > (((((!(safe_sub_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u((~0xAF5969A1B29E641FLL), (g_49[0].f0 , l_64[l_110]))) && l_64[l_110]), g_117))) < g_120) != p_15) && l_64[l_110]) < g_100)) || 0x81D8L), l_119)) <= 0x49ACL);
                g_49[0] = (g_180[1] = ((safe_add_func_int64_t_s_s((g_115 && g_99), (safe_div_func_uint32_t_u_u(((l_119 && (safe_mul_func_uint8_t_u_u((g_49[l_110] , 255UL), g_117))) > 0UL), p_16)))) , l_179));
            }
            if ((0x73L != g_49[0].f0))
            { 
                if (p_15)
                    break;
                return g_100;
            }
            else
            { 
                int32_t l_201 = 0xE2F40C1DL;
                int32_t l_202 = 0x8CA69266L;
                int32_t l_205 = 1L;
                l_64[0] = (safe_sub_func_int8_t_s_s((safe_add_func_uint64_t_u_u(0xBB9BCF21FBBDD629LL, 0UL)), g_146.f0));
                l_206 = (safe_add_func_int16_t_s_s((l_205 = (l_204 |= ((l_187[1][2] > ((~((safe_div_func_uint64_t_u_u((g_100 = (safe_mul_func_uint8_t_u_u(((((safe_sub_func_int64_t_s_s(((0x0161F38FL & g_121) == ((((safe_sub_func_int32_t_s_s((l_202 &= (safe_lshift_func_uint8_t_u_u(p_16, l_201))), l_179.f0)) , g_2) & l_179.f0) > g_99)), g_152)) , 0xAAL) , l_179) , p_15), 0x48L))), p_16)) , g_87)) & 5UL)) > l_203[0]))), p_15));
            }
            if ((g_33[0][0][0].f0 < ((safe_add_func_int8_t_s_s(l_211, (p_16 != l_211))) != p_16)))
            { 
                uint16_t l_216 = 0x43FFL;
                l_213 = l_212;
                l_204 = ((p_15 != (safe_mod_func_uint16_t_u_u((l_216 == (safe_mul_func_uint16_t_u_u(g_99, g_115))), (-9L)))) <= p_15);
                return p_15;
            }
            else
            { 
                if (g_118[0][1][2])
                    break;
            }
        }
        else
        { 
            int64_t l_227[4][5][4] = {{{0L,0L,0L,0L},{0x2ED61E018DE91D9FLL,5L,0L,0x2ED61E018DE91D9FLL},{0L,5L,0xDA25E56E3216281FLL,0L},{0L,0L,0L,0L},{0x2ED61E018DE91D9FLL,5L,0L,0x2ED61E018DE91D9FLL}},{{0L,5L,0xDA25E56E3216281FLL,0L},{0L,0L,0L,0L},{0x2ED61E018DE91D9FLL,5L,0L,0x2ED61E018DE91D9FLL},{0L,5L,0xDA25E56E3216281FLL,0L},{0L,0L,0L,0L}},{{0x2ED61E018DE91D9FLL,5L,0L,0x2ED61E018DE91D9FLL},{0L,5L,0xDA25E56E3216281FLL,0L},{0L,0L,0L,0L},{0x2ED61E018DE91D9FLL,5L,0L,0x2ED61E018DE91D9FLL},{0L,5L,0xDA25E56E3216281FLL,0L}},{{0L,0L,0L,0L},{0x2ED61E018DE91D9FLL,5L,0L,0x2ED61E018DE91D9FLL},{0L,5L,0xDA25E56E3216281FLL,0L},{0L,0L,0L,0L},{0x2ED61E018DE91D9FLL,5L,0L,0x2ED61E018DE91D9FLL}}};
            uint32_t l_230 = 18446744073709551611UL;
            int8_t l_243[2];
            int32_t l_244 = 0L;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_243[i] = 0xEBL;
            if (p_16)
            { 
                int16_t l_228 = 0x4BADL;
                int32_t l_229 = 0xC4BEF2EFL;
                l_64[l_110] = (safe_sub_func_int64_t_s_s(p_16, (0x5D4BL || (g_88 || ((l_228 ^= (safe_sub_func_int16_t_s_s(((((safe_mul_func_uint8_t_u_u(((g_117++) >= (0x140F5BE3012BAB1ELL & 0xD07A39AD04334622LL)), 0xCAL)) > l_227[0][2][1]) , g_33[0][0][0].f0) , 0x4108L), p_16))) <= p_15)))));
                l_230--;
            }
            else
            { 
                int32_t l_242[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_242[i] = (-1L);
                g_158 = (safe_sub_func_uint16_t_u_u(0x622BL, (((((g_120 = ((l_119 = (l_244 |= (g_180[1].f0 = ((g_87 = (((l_64[l_110] = (g_235 , (safe_div_func_int64_t_s_s(((p_15 && ((safe_sub_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((p_16 < 0x54L), l_230)) >= p_15), p_16)) < p_16)) ^ g_49[0].f0), l_242[1])))) || l_242[0]) && l_243[1])) <= 0x7349L)))) || 0x90F6DC4C047494BALL)) | 0xEDL) | p_16) > g_111) > l_242[0])));
            }
        }
    }
    return l_110;
}



static const struct S1  func_27(const uint32_t  p_28, int64_t  p_29, uint8_t  p_30, int8_t  p_31, uint16_t  p_32)
{ 
    int64_t l_44 = 0x905687C4177FD8B2LL;
    int32_t l_62 = 0xB53ABF6AL;
    const struct S1 l_63 = {1L};
    l_62 = (safe_div_func_int8_t_s_s(func_39(p_31, (safe_rshift_func_uint16_t_u_u(l_44, (0x8766L > (((safe_mod_func_uint8_t_u_u(((l_44 && p_29) && g_2), p_32)) , l_44) < (-8L)))))), p_28));
    return l_63;
}



static int8_t  func_39(uint16_t  p_40, uint8_t  p_41)
{ 
    struct S1 l_47 = {0x2CAC2457718DA91ELL};
    int32_t l_48[2][2] = {{0x390A341AL,0x390A341AL},{0x390A341AL,0x390A341AL}};
    int32_t l_61 = (-1L);
    int i, j;
    l_47 = l_47;
    for (p_40 = 0; (p_40 <= 1); p_40 += 1)
    { 
        int32_t l_51 = 0L;
        if (p_41)
            break;
        for (p_41 = 0; (p_41 <= 1); p_41 += 1)
        { 
            volatile struct S1 l_50 = {0x4DCF746B3257B06FLL};
            l_50 = g_49[0];
        }
        return l_51;
    }
    for (p_40 = (-13); (p_40 == 41); p_40 = safe_add_func_int32_t_s_s(p_40, 4))
    { 
        uint16_t l_58 = 0x75C8L;
        int32_t l_59 = 0L;
        int32_t l_60[5];
        int i;
        for (i = 0; i < 5; i++)
            l_60[i] = 0xBE3E2CA5L;
        l_61 = (safe_mul_func_int8_t_s_s(((((l_59 = (safe_add_func_int32_t_s_s(g_33[0][0][0].f0, ((g_2 && ((p_41 ^ p_40) >= l_58)) , l_58)))) > l_58) == l_60[1]) | 0xDF21L), g_2));
    }
    return g_33[0][0][0].f0;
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
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_33[i][j][k].f0, "g_33[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_49[i].f0, "g_49[i].f0", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_118[i][j][k], "g_118[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_161[i].f0, "g_161[i].f0", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_180[i].f0, "g_180[i].f0", print_hash_value);

    }
    transparent_crc(g_235.f0, "g_235.f0", print_hash_value);
    transparent_crc(g_235.f2, "g_235.f2", print_hash_value);
    transparent_crc(g_235.f3, "g_235.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
