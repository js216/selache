// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d1e40b13.c --- cctest case csmith_d1e40b13 (csmith seed 3521383187)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x97589224 */
/* @exp_ticks 0x1257 */
/* @sim_err 3.73 */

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

// Options:   -s 3521383187 -o /tmp/csmith_gen_kqh5rewj/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
};
#pragma pack(pop)

union U1 {
   volatile uint32_t  f0;
   uint16_t  f1;
   uint8_t  f2;
};


static int32_t g_2 = 0xD7953644L;
static int16_t g_33 = 0xDCFDL;
static int32_t g_42 = 7L;
static int64_t g_44 = 5L;
static volatile uint32_t g_75[3][2] = {{0UL,0x70768350L},{0x70768350L,0UL},{0x70768350L,0x70768350L}};
static uint16_t g_89 = 0x5FBCL;
static int64_t g_93 = 0x1CA497058F739C81LL;
static union U1 g_103[3][1] = {{{3UL}},{{3UL}},{{3UL}}};
static uint32_t g_106[2][5] = {{0xCEED78FBL,0xCEED78FBL,0xCEED78FBL,0xCEED78FBL,0xCEED78FBL},{0xCEED78FBL,0xCEED78FBL,0xCEED78FBL,0xCEED78FBL,0xCEED78FBL}};
static uint64_t g_128 = 1UL;
static struct S0 g_129 = {1L};
static uint32_t g_134 = 1UL;
static uint8_t g_162 = 255UL;
static uint8_t g_163 = 0x70L;
static int64_t g_175[4][4][3] = {{{0xF47BCE98AAFF4E99LL,0x8F9B38B2FA42F498LL,0xF47BCE98AAFF4E99LL},{0x1905C5DA9619046FLL,0L,0xF47BCE98AAFF4E99LL},{(-1L),0x7C6E3E16445C7599LL,1L},{1L,0xF47BCE98AAFF4E99LL,0L}},{{0L,0x51EDEC698B38BCC4LL,0x14F8910C71A7AFFCLL},{1L,0L,1L},{(-1L),(-1L),0x8F9B38B2FA42F498LL},{0x1905C5DA9619046FLL,(-1L),0x7C6E3E16445C7599LL}},{{0xF47BCE98AAFF4E99LL,0L,(-1L)},{0L,0xBE9BACE15F6FD868LL,1L},{0L,8L,1L},{0L,0L,0L}},{{0x14F8910C71A7AFFCLL,(-9L),0x51EDEC698B38BCC4LL},{0x14F8910C71A7AFFCLL,0x51EDEC698B38BCC4LL,0L},{0L,0x7C6E3E16445C7599LL,0x1905C5DA9619046FLL},{0L,0L,0xE1C0719355E81BF0LL}}};
static uint16_t g_176 = 0xB6FDL;
static uint32_t g_178 = 0x7B9B250EL;



static int64_t  func_1(void);
static uint64_t  func_10(int32_t  p_11, const struct S0  p_12, uint8_t  p_13, int8_t  p_14, int64_t  p_15);
static int32_t  func_16(uint32_t  p_17);
static struct S0  func_18(uint32_t  p_19, uint16_t  p_20);




static int64_t  func_1(void)
{ 
    uint8_t l_25 = 1UL;
    const struct S0 l_47 = {0x7734L};
    int32_t l_133 = 0xD6D55563L;
    int32_t l_140[2][3];
    struct S0 l_158[4] = {{0x9A9CL},{0x9A9CL},{0x9A9CL},{0x9A9CL}};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_140[i][j] = 0x051DE08EL;
    }
lbl_142:
    if ((g_2 , ((safe_rshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u(((~((safe_rshift_func_int8_t_s_s(g_2, 7)) & func_10(func_16((func_18((safe_sub_func_int8_t_s_s(g_2, (safe_rshift_func_int16_t_s_s(l_25, l_25)))), g_2) , 0x62ED5BB0L)), l_47, g_2, g_2, l_25))) && 0x5AL), g_2)), g_2)) <= l_47.f0)))
    { 
        int32_t l_73 = 0x3DA59200L;
        int32_t l_74[3];
        uint64_t l_80 = 18446744073709551615UL;
        int32_t l_88 = 0xF1061642L;
        int i;
        for (i = 0; i < 3; i++)
            l_74[i] = 0xF5124410L;
        --g_75[0][1];
        if ((g_42 &= (l_80 > 0UL)))
        { 
            uint32_t l_94 = 0xB0E7D4E8L;
            if ((g_42 = (safe_div_func_uint32_t_u_u((safe_add_func_int8_t_s_s(l_74[2], (safe_mul_func_int8_t_s_s((l_47.f0 , (~(l_88 || (g_33 , l_74[2])))), g_2)))), g_2))))
            { 
                int32_t l_92 = 0xD0AF0966L;
                g_89--;
                l_94++;
            }
            else
            { 
                int32_t l_109 = 1L;
                uint32_t l_110[4][3] = {{0x74A80601L,4294967294UL,4294967294UL},{4294967289UL,4294967295UL,4294967295UL},{0x74A80601L,4294967294UL,4294967294UL},{4294967289UL,4294967295UL,4294967295UL}};
                int i, j;
                l_110[3][0] = ((((safe_div_func_int8_t_s_s(1L, (((safe_mul_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_s((g_103[1][0] , g_42), ((--g_106[0][1]) >= (g_33 == g_93)))) | l_109) <= 255UL), g_93)) >= g_44) && l_94))) & g_89) <= 0UL) >= g_89);
            }
        }
        else
        { 
            int8_t l_125 = 1L;
            int32_t l_126[3][4] = {{(-4L),0x1F18F27BL,(-4L),0x1F18F27BL},{(-4L),0x1F18F27BL,(-4L),0x1F18F27BL},{(-4L),0x1F18F27BL,(-4L),0x1F18F27BL}};
            int32_t l_127 = (-4L);
            int i, j;
            g_129 = func_18(((+(g_128 &= ((safe_sub_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((l_126[0][3] = ((l_125 = ((safe_div_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_u(g_103[1][0].f2, 1)) > (safe_mul_func_int8_t_s_s((!(g_75[2][1] >= (safe_add_func_uint8_t_u_u(l_25, ((g_103[1][0].f1 && g_93) > l_47.f0))))), 246UL))) || 0xE8FA5C3DAF87FBE7LL), g_103[1][0].f2)) ^ 0xA4L)) >= g_103[1][0].f2)) ^ g_103[1][0].f1), g_2)), l_127)) && 4UL))) == 0x86L), g_2);
        }
    }
    else
    { 
        int16_t l_130 = 0x5387L;
        int32_t l_131 = 0x52B54726L;
        int32_t l_132 = 0xCE37C20DL;
        ++g_134;
    }
    if (((l_47.f0 == (0x63L & l_25)) || l_133))
    { 
        struct S0 l_139 = {0xBB47L};
        int32_t l_141 = 0L;
        uint16_t l_164[5];
        int i;
        for (i = 0; i < 5; i++)
            l_164[i] = 0x199CL;
        if ((safe_sub_func_uint64_t_u_u(((l_139 = (g_129 = l_47)) , (l_140[0][0] = (l_133 = ((l_139.f0 < 5L) == g_106[0][0])))), 0x93A3FB787705A97ELL)))
        { 
            if (l_139.f0)
            { 
                l_141 = 0x620E0AF8L;
                if (l_139.f0)
                    goto lbl_142;
                return g_103[1][0].f1;
            }
            else
            { 
                if (l_25)
                    goto lbl_142;
            }
        }
        else
        { 
            int64_t l_147[3][4][3] = {{{0xAB8FBBB315D791A1LL,0x8AF21927215479D4LL,0xAB8FBBB315D791A1LL},{0x6B8AB05D55F32A42LL,0x6B8AB05D55F32A42LL,0xB2AF2F4C186D8551LL},{0xDA3A84B1F90EDD54LL,0x8AF21927215479D4LL,0xDA3A84B1F90EDD54LL},{0x6B8AB05D55F32A42LL,0xB2AF2F4C186D8551LL,0xB2AF2F4C186D8551LL}},{{0xAB8FBBB315D791A1LL,0x8AF21927215479D4LL,0xAB8FBBB315D791A1LL},{0x6B8AB05D55F32A42LL,0x6B8AB05D55F32A42LL,0xB2AF2F4C186D8551LL},{0xDA3A84B1F90EDD54LL,0x8AF21927215479D4LL,0xDA3A84B1F90EDD54LL},{0x6B8AB05D55F32A42LL,0xB2AF2F4C186D8551LL,0xB2AF2F4C186D8551LL}},{{0xAB8FBBB315D791A1LL,0x8AF21927215479D4LL,0xAB8FBBB315D791A1LL},{0x6B8AB05D55F32A42LL,0x6B8AB05D55F32A42LL,0xB2AF2F4C186D8551LL},{0xDA3A84B1F90EDD54LL,0x8AF21927215479D4LL,0xDA3A84B1F90EDD54LL},{0x6B8AB05D55F32A42LL,0xB2AF2F4C186D8551LL,0xB2AF2F4C186D8551LL}}};
            int i, j, k;
            for (l_25 = 0; (l_25 < 22); l_25 = safe_add_func_int64_t_s_s(l_25, 2))
            { 
                int32_t l_161 = (-1L);
                l_139 = func_18(((l_147[0][2][1] | (0x8CA617A08BB58370LL || ((((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((g_163 |= ((l_158[3] = g_129) , (((g_162 ^= ((safe_lshift_func_int16_t_s_s(((l_47.f0 , l_141) > g_103[1][0].f2), l_161)) == g_134)) , g_129) , g_93))), 4)), l_164[1])) & l_25), l_161)), 2)) && 0UL) & g_103[1][0].f1) <= 0x0EL))) >= 0L), g_75[2][1]);
                l_161 = l_140[0][0];
                l_140[0][0] |= l_133;
            }
        }
        return g_103[1][0].f2;
    }
    else
    { 
        uint16_t l_177[2][4] = {{9UL,0UL,0UL,9UL},{0UL,9UL,0UL,0UL}};
        int32_t l_179 = 0x98457400L;
        int32_t l_180 = 4L;
        int i, j;
        g_42 = ((safe_lshift_func_int8_t_s_u((0x300D2E18L != l_158[3].f0), 6)) , 0x683B573FL);
        l_180 = ((l_179 &= (g_163 > (safe_div_func_int8_t_s_s(((0x88D6L | (safe_rshift_func_int8_t_s_s((g_178 ^= (((safe_lshift_func_int16_t_s_s(0x9BF0L, (g_176 |= (safe_rshift_func_int16_t_s_u((g_33 = (g_129.f0 = (((l_140[0][2] |= (g_175[0][1][2] = l_158[3].f0)) == 0xC4L) || 0x6A7B97976628C784LL))), 12))))) && g_103[1][0].f0) | l_177[0][1])), 0))) | l_177[0][3]), (-1L))))) != g_106[0][1]);
        g_2 = g_75[0][1];
    }
    return l_133;
}



static uint64_t  func_10(int32_t  p_11, const struct S0  p_12, uint8_t  p_13, int8_t  p_14, int64_t  p_15)
{ 
    uint64_t l_48[1][4] = {{0x0B51ECDE474C77A5LL,0x0B51ECDE474C77A5LL,0x0B51ECDE474C77A5LL,0x0B51ECDE474C77A5LL}};
    int32_t l_60 = (-1L);
    int32_t l_61[5][4] = {{0x4A32A0C0L,0xDEB0CCCFL,0xDEB0CCCFL,0x4A32A0C0L},{0xA6E4C1C1L,0xFA6FBAAEL,0xDEB0CCCFL,0x2BD63ADBL},{0x4A32A0C0L,(-8L),(-1L),(-8L)},{(-8L),0xDEB0CCCFL,0xA6E4C1C1L,(-8L)},{0xA6E4C1C1L,(-8L),0x2BD63ADBL,0x2BD63ADBL}};
    uint16_t l_71[3];
    struct S0 l_72 = {0x696DL};
    int i, j;
    for (i = 0; i < 3; i++)
        l_71[i] = 0xDC16L;
    for (g_44 = 0; (g_44 <= 0); g_44 += 1)
    { 
        int32_t l_59[4][4] = {{1L,1L,1L,0x31DBC551L},{1L,0x31DBC551L,0x31DBC551L,1L},{0x6A781B38L,0x31DBC551L,1L,0x31DBC551L},{0x31DBC551L,1L,1L,1L}};
        int i, j;
        p_11 = ((p_11 != (g_42 > (safe_sub_func_int8_t_s_s(((((p_12 , (safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((l_59[2][0] , 0UL), g_2)), 7)) , 4UL), 8UL)), 7L))) , 5UL) <= l_48[0][0]) && p_15), (-10L))))) & g_2);
        if (p_15)
            goto lbl_62;
        return l_59[2][0];
    }
lbl_62:
    l_61[1][3] = (p_11 = ((l_60 &= 1L) && 0xEE36L));
    l_72 = func_18(((((g_2 , ((safe_rshift_func_int16_t_s_u(((safe_sub_func_int32_t_s_s(((0x059BF80BL > p_15) != (safe_div_func_uint32_t_u_u((safe_div_func_int64_t_s_s((((p_15 , l_71[0]) >= 0xC05DL) <= p_13), 1L)), g_42))), 1L)) , 0x7089L), g_2)) , p_11)) > g_2) , 0x6871L) > l_48[0][2]), g_44);
    return l_71[0];
}



static int32_t  func_16(uint32_t  p_17)
{ 
    return g_42;
}



static struct S0  func_18(uint32_t  p_19, uint16_t  p_20)
{ 
    int32_t l_26 = 0xDAB9737EL;
    int32_t l_41 = 2L;
    int32_t l_43 = 5L;
    int32_t l_45 = (-1L);
    struct S0 l_46 = {1L};
    l_26 = p_19;
    l_45 = ((0xDC164F943AF7806ALL || (safe_sub_func_uint8_t_u_u(((safe_unary_minus_func_int16_t_s((safe_add_func_int16_t_s_s((!g_2), ((g_44 &= (((g_33 = l_26) , ((l_43 = (((((safe_mul_func_uint16_t_u_u((+(safe_lshift_func_uint8_t_u_s((((safe_mod_func_uint32_t_u_u((((((((g_42 &= (l_41 = 0x43D9C8C74C3EEC73LL)) == l_26) && (-1L)) ^ g_33) & l_26) >= g_2) < 0x914BE495L), l_26)) | 0x9CL) | l_26), 0))), 65535UL)) != l_26) , p_20) , p_20) != p_20)) >= l_26)) | l_26)) == g_2))))) <= g_2), (-7L)))) > g_2);
    l_41 = 0x0B5C7B12L;
    return l_46;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_75[i][j], "g_75[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_103[i][j].f0, "g_103[i][j].f0", print_hash_value);
            transparent_crc(g_103[i][j].f1, "g_103[i][j].f1", print_hash_value);
            transparent_crc(g_103[i][j].f2, "g_103[i][j].f2", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_106[i][j], "g_106[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_175[i][j][k], "g_175[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
