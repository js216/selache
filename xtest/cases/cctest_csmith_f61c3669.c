// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f61c3669.c --- cctest case csmith_f61c3669 (csmith seed 4129044073)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa47f786c */
/* @exp_ticks 0xfe4 */
/* @sim_err 2886 */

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

// Options:   -s 4129044073 -o /tmp/csmith_gen_uyuvzaer/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int16_t  f0;
   volatile int64_t  f1;
   volatile int8_t  f2;
   volatile uint32_t  f3;
   int32_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

union U1 {
   const uint16_t  f0;
   uint32_t  f1;
};


static volatile uint64_t g_2 = 1UL;
static volatile int32_t g_5 = 0xA0D72276L;
static int32_t g_6 = 0xD0FA5166L;
static int16_t g_12[4] = {(-1L),(-1L),(-1L),(-1L)};
static int32_t g_23 = 1L;
static int32_t g_54[2][4][5] = {{{(-1L),(-1L),6L,0xBB1B5B3AL,6L},{0xE77F5592L,8L,0x0D726993L,1L,0x0D726993L},{(-1L),(-1L),6L,0xBB1B5B3AL,6L},{0xE77F5592L,8L,0x0D726993L,1L,0x0D726993L}},{{(-1L),(-1L),6L,0xBB1B5B3AL,6L},{0xE77F5592L,8L,0x0D726993L,1L,0x0D726993L},{(-1L),(-1L),6L,0xBB1B5B3AL,6L},{0xE77F5592L,8L,0x0D726993L,1L,0x0D726993L}}};
static int64_t g_66 = (-1L);
static uint32_t g_67 = 0x83373E76L;
static union U1 g_89 = {0UL};
static uint16_t g_90 = 65535UL;
static int32_t g_107 = 0x3DFB5382L;
static int32_t g_115 = 0x18E49B9DL;
static struct S0 g_141 = {0x79FDL,1L,1L,0xE445E70CL,-1L,-9L};
static volatile uint8_t g_142[5] = {5UL,5UL,5UL,5UL,5UL};
static uint32_t g_145 = 0xFFA464F1L;
static struct S0 g_189 = {0xB5AAL,0L,9L,18446744073709551608UL,-9L,0xBDD7E790L};
static struct S0 g_190 = {4L,-1L,0x14L,18446744073709551615UL,-1L,-4L};
static int64_t g_202 = (-3L);



static int32_t  func_1(void);
static struct S0  func_7(int8_t  p_8, int64_t  p_9, const int8_t  p_10, union U1  p_11);
static union U1  func_13(const int8_t  p_14, int8_t  p_15, int16_t  p_16);
static uint16_t  func_18(int16_t  p_19, const uint8_t  p_20);




static int32_t  func_1(void)
{ 
    volatile int32_t l_3 = 0x7A00F47AL;
    int16_t l_4[5];
    int32_t l_44 = 0xB92A1DD6L;
    uint16_t l_207 = 0x8081L;
    int i;
    for (i = 0; i < 5; i++)
        l_4[i] = 0x1651L;
    l_3 = g_2;
    for (g_6 = 3; (g_6 >= 0); g_6 -= 1)
    { 
        const uint64_t l_197[3][3] = {{18446744073709551613UL,18446744073709551613UL,0UL},{18446744073709551613UL,18446744073709551613UL,0UL},{18446744073709551613UL,18446744073709551613UL,0UL}};
        uint8_t l_204 = 0UL;
        int32_t l_206 = 0xBCBA9110L;
        int i, j;
        g_190 = func_7(g_2, (g_12[2] = g_6), (g_90 = (5L || (func_13((+(l_44 = func_18((((((((g_6 && l_4[4]) >= 0xC712L) >= (-6L)) >= 0x3EL) || g_6) == g_6) ^ g_6), g_6))), g_6, l_4[1]) , g_6))), g_89);
        if ((0x6E0624A2L && ((safe_lshift_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(((l_197[0][1] , 4294967290UL) ^ l_197[1][2]), l_3)) , 0x4EL), 7)) >= l_197[0][1])))
        { 
            uint64_t l_203 = 0xC1EA61EF3BD04730LL;
            int32_t l_205 = 1L;
            l_205 &= (safe_sub_func_uint16_t_u_u((func_7(l_4[1], g_189.f2, (l_203 |= (safe_lshift_func_uint8_t_u_s(g_202, 2))), g_89) , l_204), 9UL));
            return g_54[1][3][2];
        }
        else
        { 
            l_206 = 0x258E6F13L;
            for (g_107 = 4; (g_107 >= 0); g_107 -= 1)
            { 
                if (l_207)
                    break;
                if (l_207)
                    break;
            }
            for (l_204 = 0; (l_204 <= 4); l_204 += 1)
            { 
                int i;
                return g_142[l_204];
            }
        }
    }
    return g_54[1][3][2];
}



static struct S0  func_7(int8_t  p_8, int64_t  p_9, const int8_t  p_10, union U1  p_11)
{ 
    uint8_t l_93[1];
    int32_t l_96 = 0xD8B1EB15L;
    int32_t l_105 = 1L;
    int16_t l_106[4] = {0xDC65L,0xDC65L,0xDC65L,0xDC65L};
    int32_t l_125 = 0xA5172254L;
    int64_t l_126 = 0L;
    uint16_t l_186 = 8UL;
    uint32_t l_187 = 1UL;
    int32_t l_188[3][3] = {{0xFB52A324L,0xC0835277L,0xC0835277L},{0xFB52A324L,0xC0835277L,0xC0835277L},{0xFB52A324L,0xC0835277L,0xC0835277L}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_93[i] = 0x4AL;
    if ((safe_sub_func_uint32_t_u_u((l_96 = (++l_93[0])), (safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u(((g_67 | (p_8 <= ((p_8 <= l_105) & l_105))) == 1L), 9)), 0x9706C822056F0203LL)), g_23)), 0xA4B37CA6L)))))
    { 
        uint32_t l_112 = 0x47E9BEE6L;
        int32_t l_116 = 0L;
        l_116 = ((g_107 &= l_106[0]) && (g_115 = (safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((l_112 , 1L), (safe_lshift_func_uint16_t_u_u(((l_112 != l_112) == 0x17E59D86L), g_23)))), l_112))));
    }
    else
    { 
        uint32_t l_127 = 0UL;
        int32_t l_164 = 0x848F3A3EL;
        int32_t l_167 = 0xFE925C9CL;
        for (p_8 = 3; (p_8 >= 0); p_8 -= 1)
        { 
            int32_t l_148 = 0x26A680CAL;
            int i;
            if ((((((safe_div_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(g_12[p_8], ((safe_mod_func_uint16_t_u_u(g_12[p_8], ((l_125 = p_10) || (((((p_10 ^ l_126) != g_54[0][3][0]) || g_23) == g_54[1][0][2]) >= (-1L))))) ^ 0x3587EAAD8A3620CELL))), g_12[p_8])) < g_115) != l_127) == (-6L)) > l_96))
            { 
                uint8_t l_132[2][2] = {{0xF9L,0xF9L},{0xF9L,0xF9L}};
                int i, j;
                l_105 = (0x532C91DF6875C0BCLL >= (safe_div_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u((l_132[0][1] |= 0xB0C632DA6A2825B7LL), (safe_sub_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(0UL, g_54[1][3][2])), 9)) , g_67), 0x861EEEE3L)), g_90)))) == l_93[0]), (-3L))));
                return g_141;
            }
            else
            { 
                uint8_t l_149 = 0UL;
                int32_t l_150[4][2][1];
                int32_t l_151 = 9L;
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_150[i][j][k] = 0x0B6CD385L;
                    }
                }
                l_151 = (l_150[0][1][0] = (g_142[3] , ((safe_mul_func_uint16_t_u_u((g_145 <= ((safe_lshift_func_int8_t_s_u(((((0x71B8L < (l_148 = 65535UL)) != l_127) & 0xA0F7L) > g_141.f2), p_10)) && p_11.f0)), l_149)) < 6UL)));
                g_115 = ((p_8 < p_11.f0) > (((((safe_div_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((((((safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u((l_167 = (!(((((l_164 = p_11.f0) | (safe_lshift_func_int8_t_s_u(g_12[2], 4))) > 1UL) & p_11.f0) > p_10))))), 0x5B31L)), 14)) && l_93[0]) , p_9) || p_9) == g_141.f3), p_10)) < p_8), l_148)), g_23)) && g_54[1][3][2]) < l_150[0][1][0]) & g_23) | g_67));
            }
        }
    }
    l_188[2][1] ^= (l_105 = (((l_187 = (p_10 | (safe_mul_func_uint8_t_u_u((+(safe_sub_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u((l_105 == (g_23 = ((l_96 |= (safe_mul_func_uint8_t_u_u(((~(safe_rshift_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u((p_8 = (safe_lshift_func_uint8_t_u_s(p_10, ((1L < 3L) <= 0L)))), l_186)) || 65535UL) ^ 0L), 8))) & 0x38L), g_141.f1))) ^ l_105))), l_125)) ^ 1L), l_93[0])) , p_8) , p_11.f0), p_10))), g_107)))) || p_9) > 255UL));
    return g_189;
}



static union U1  func_13(const int8_t  p_14, int8_t  p_15, int16_t  p_16)
{ 
    uint16_t l_53 = 0x1BC1L;
    int32_t l_55 = 8L;
    int32_t l_56 = (-1L);
    if (((safe_sub_func_int64_t_s_s((((((safe_lshift_func_int8_t_s_u(p_14, ((safe_add_func_uint32_t_u_u(((18446744073709551615UL && l_53) | (((0x053AL | p_14) , l_53) != l_53)), 4L)) < 1UL))) | g_54[1][3][2]) & g_54[1][3][2]) || l_53) != 0xB805L), 0xC11D73CB4EA99669LL)) < 65535UL))
    { 
        l_56 = (g_23 &= (l_55 = g_54[0][1][2]));
    }
    else
    { 
        union U1 l_59 = {0x55FDL};
        for (l_56 = 20; (l_56 == 6); l_56 = safe_sub_func_uint32_t_u_u(l_56, 7))
        { 
            return l_59;
        }
    }
    for (g_23 = 1; (g_23 >= 0); g_23 -= 1)
    { 
        int32_t l_64 = 1L;
        int32_t l_65 = 0xF1470902L;
        l_65 = ((safe_mul_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(p_14, (l_64 = (l_64 <= (++g_67))))) & g_66), p_15)) <= 0xD0DAL);
        for (g_67 = 0; (g_67 <= 1); g_67 += 1)
        { 
            int16_t l_79[2][4] = {{0x6DB8L,0L,0x6DB8L,0L},{0x6DB8L,0L,0x6DB8L,0L}};
            int32_t l_84[3][4] = {{0L,0x31AFCD19L,0L,0L},{0L,0L,0L,0L},{(-8L),0L,0x6E02F5F5L,0L}};
            uint8_t l_86 = 9UL;
            int i, j;
            l_79[0][0] ^= (((l_65 , (safe_sub_func_int64_t_s_s(0x3A61860F42E901CCLL, (~(safe_lshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(0x1CE2L, ((((safe_rshift_func_int16_t_s_u(0x6DE0L, p_16)) , 0x80DF3AEBB8FA7600LL) || 0xF03BE979E0FDA63ELL) == g_66))), g_66)))))) , g_6) >= p_15);
            l_56 = (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((0L | (p_16 , (5L | g_66))), 1)), 0));
            for (l_56 = 1; (l_56 >= 0); l_56 -= 1)
            { 
                int32_t l_85 = 0x43879702L;
                int i, j, k;
                l_86--;
                l_84[0][1] |= g_54[1][2][0];
            }
        }
    }
    g_54[1][3][2] = g_67;
    return g_89;
}



static uint16_t  func_18(int16_t  p_19, const uint8_t  p_20)
{ 
    uint8_t l_31 = 255UL;
    int32_t l_32 = 0L;
    int32_t l_42 = 0x3C8CBF69L;
    uint8_t l_43 = 0x50L;
    for (p_19 = (-14); (p_19 < (-21)); p_19 = safe_sub_func_uint32_t_u_u(p_19, 2))
    { 
        for (g_23 = 0; (g_23 > 17); ++g_23)
        { 
            uint64_t l_26 = 0xB35F19716E289AA5LL;
            int32_t l_27 = (-2L);
            l_27 = l_26;
        }
        for (g_23 = 0; (g_23 == 3); g_23 = safe_add_func_int16_t_s_s(g_23, 6))
        { 
            return g_6;
        }
    }
    g_23 |= (!(g_6 >= (l_32 ^= l_31)));
    g_23 = ((safe_mod_func_int64_t_s_s(l_32, (safe_mod_func_int8_t_s_s(((+(safe_add_func_int32_t_s_s(((((p_19 >= (safe_mod_func_int16_t_s_s((l_32 < (l_42 = ((((l_32 < g_6) || p_19) | p_19) != g_23))), p_19))) & 0x864ADB5DL) < l_31) <= (-10L)), g_6))) && 0x6296L), l_43)))) ^ 18446744073709551615UL);
    return l_32;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_12[i], "g_12[i]", print_hash_value);

    }
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_54[i][j][k], "g_54[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_141.f0, "g_141.f0", print_hash_value);
    transparent_crc(g_141.f1, "g_141.f1", print_hash_value);
    transparent_crc(g_141.f2, "g_141.f2", print_hash_value);
    transparent_crc(g_141.f3, "g_141.f3", print_hash_value);
    transparent_crc(g_141.f4, "g_141.f4", print_hash_value);
    transparent_crc(g_141.f5, "g_141.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_142[i], "g_142[i]", print_hash_value);

    }
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_189.f0, "g_189.f0", print_hash_value);
    transparent_crc(g_189.f1, "g_189.f1", print_hash_value);
    transparent_crc(g_189.f2, "g_189.f2", print_hash_value);
    transparent_crc(g_189.f3, "g_189.f3", print_hash_value);
    transparent_crc(g_189.f4, "g_189.f4", print_hash_value);
    transparent_crc(g_189.f5, "g_189.f5", print_hash_value);
    transparent_crc(g_190.f0, "g_190.f0", print_hash_value);
    transparent_crc(g_190.f1, "g_190.f1", print_hash_value);
    transparent_crc(g_190.f2, "g_190.f2", print_hash_value);
    transparent_crc(g_190.f3, "g_190.f3", print_hash_value);
    transparent_crc(g_190.f4, "g_190.f4", print_hash_value);
    transparent_crc(g_190.f5, "g_190.f5", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
