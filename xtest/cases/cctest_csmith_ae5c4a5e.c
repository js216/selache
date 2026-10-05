// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ae5c4a5e.c --- cctest case csmith_ae5c4a5e (csmith seed 2925283934)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xba66e2d7 */
/* @exp_ticks 0xdca */
/* @sim_err 4.99 */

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

// Options:   -s 2925283934 -o /tmp/csmith_gen_rvqmp6zk/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int8_t  f0;
   volatile uint8_t  f1;
};
#pragma pack(pop)

union U1 {
   volatile uint16_t  f0;
   uint32_t  f1;
   const int8_t  f2;
};

union U2 {
   int8_t  f0;
};

union U4 {
   volatile struct S0  f0;
   volatile uint16_t  f1;
   volatile int8_t  f2;
   int32_t  f3;
};


static union U1 g_22 = {0x1615L};
static int32_t g_27 = 1L;
static struct S0 g_33 = {0L,0xFDL};
static struct S0 g_34 = {1L,0xF8L};
static int8_t g_63 = 4L;
static uint32_t g_65 = 0x663B350BL;
static int8_t g_69[1] = {(-6L)};
static uint64_t g_70 = 1UL;
static uint32_t g_83[3][4] = {{0UL,0UL,3UL,0UL},{0UL,4294967295UL,4294967295UL,0UL},{4294967295UL,0UL,4294967295UL,4294967295UL}};
static uint16_t g_95[3] = {0x799FL,0x799FL,0x799FL};
static volatile int32_t g_97 = 1L;
static volatile int8_t g_98 = 0x56L;
static volatile uint64_t g_99 = 0UL;
static struct S0 g_142 = {4L,0x53L};
static volatile int64_t g_145 = (-4L);
static volatile int8_t g_146 = (-9L);
static volatile uint32_t g_150 = 0x275991FCL;
static union U2 g_174 = {0xB6L};
static uint32_t g_181 = 0UL;
static union U4 g_198 = {{-1L,255UL}};
static int8_t g_201[5] = {0L,0L,0L,0L,0L};
static volatile uint8_t g_210[3][1] = {{5UL},{5UL},{5UL}};
static uint16_t g_223 = 65527UL;
static uint32_t g_237 = 0UL;
static struct S0 g_240 = {9L,0UL};



static uint64_t  func_1(void);
static struct S0  func_2(union U2  p_3, int64_t  p_4, int64_t  p_5, uint32_t  p_6);
static union U2  func_7(const int64_t  p_8, uint8_t  p_9, int64_t  p_10, int32_t  p_11);
static uint8_t  func_16(int64_t  p_17, uint64_t  p_18, uint16_t  p_19);




static uint64_t  func_1(void)
{ 
    int8_t l_23[2];
    uint32_t l_26 = 0xE4F78D7CL;
    int i;
    for (i = 0; i < 2; i++)
        l_23[i] = 0xC0L;
    g_240 = func_2(func_7((safe_div_func_uint64_t_u_u(((safe_sub_func_uint8_t_u_u(func_16((safe_div_func_uint32_t_u_u(((g_22 , ((g_22.f2 && l_23[0]) , (safe_mul_func_uint16_t_u_u((l_23[0] <= 0xD7006986L), 1L)))) && g_22.f0), l_26)), l_23[0], g_22.f2), 0xAEL)) < 0UL), 0xE7607670E18770B1LL)), g_22.f2, g_22.f2, l_23[1]), g_22.f2, l_26, l_23[0]);
    for (g_27 = 0; (g_27 == (-11)); g_27--)
    { 
        uint16_t l_243 = 65535UL;
        --l_243;
    }
    return g_98;
}



static struct S0  func_2(union U2  p_3, int64_t  p_4, int64_t  p_5, uint32_t  p_6)
{ 
    g_237--;
    return g_142;
}



static union U2  func_7(const int64_t  p_8, uint8_t  p_9, int64_t  p_10, int32_t  p_11)
{ 
    int8_t l_209 = 0x2DL;
    uint64_t l_221 = 18446744073709551608UL;
    int32_t l_222 = 4L;
    union U2 l_236 = {-1L};
    g_210[2][0]++;
    if ((safe_lshift_func_uint8_t_u_u((g_223 = (safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(((((((g_150 ^ l_209) , 0xE9454B42CA7F906CLL) <= (l_222 = (p_10 >= l_221))) , g_181) ^ l_209) | g_95[0]), g_95[0])), 7))), l_221)))
    { 
        g_27 &= (safe_lshift_func_int16_t_s_s(p_10, 15));
    }
    else
    { 
        int8_t l_235 = 1L;
        p_11 = (safe_lshift_func_int16_t_s_u((l_235 = (((~g_65) == (((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(0x66A7L, l_209)), 4)) == (safe_div_func_uint64_t_u_u(0UL, g_95[0]))) || 4294967295UL)) != p_8)), 9));
    }
    return l_236;
}



static uint8_t  func_16(int64_t  p_17, uint64_t  p_18, uint16_t  p_19)
{ 
    uint32_t l_30 = 5UL;
    int32_t l_31 = 1L;
    int32_t l_32[2];
    uint32_t l_67 = 18446744073709551615UL;
    uint64_t l_130 = 18446744073709551607UL;
    union U2 l_135 = {0x65L};
    int i;
    for (i = 0; i < 2; i++)
        l_32[i] = 0L;
    if ((g_27 = 0L))
    { 
        l_32[1] &= (l_31 |= (safe_sub_func_uint32_t_u_u((0xABAC89D73AE4C7BALL ^ g_27), l_30)));
        g_34 = g_33;
    }
    else
    { 
        uint8_t l_43 = 255UL;
        int32_t l_82 = 1L;
        uint32_t l_94[1][3];
        uint16_t l_96 = 65534UL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_94[i][j] = 0xAF826611L;
        }
        for (l_31 = 27; (l_31 == (-20)); l_31--)
        { 
            uint16_t l_51[3][1];
            int32_t l_52 = 0L;
            int16_t l_66 = 0x0F95L;
            int32_t l_68 = (-2L);
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_51[i][j] = 0x7CB0L;
            }
            if ((g_22.f2 != (safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((safe_div_func_uint8_t_u_u((l_43 ^ (safe_unary_minus_func_int8_t_s(p_18))), ((((safe_sub_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s((l_30 >= g_33.f1), 0xC7BCL)), p_18)), l_51[1][0])) & g_22.f2) || p_19) || p_18))) <= 0x333DB9622CFB6473LL), 0x9E84EBF8L)), p_18))))
            { 
                if (l_52)
                    break;
            }
            else
            { 
                uint32_t l_62 = 18446744073709551615UL;
                int32_t l_64 = 0xAD293D0AL;
                l_68 = ((g_33.f0 & ((safe_rshift_func_uint8_t_u_s((p_17 >= (safe_mod_func_int8_t_s_s((g_65 = ((~(l_64 = (safe_add_func_uint16_t_u_u((--p_19), (g_63 = (((((-1L) <= l_43) >= p_18) >= l_62) && l_43)))))) || g_22.f2)), 0x78L))), l_66)) | l_67)) == p_17);
                g_70++;
                if (p_17)
                    continue;
            }
            g_27 = (1L <= ((g_83[2][1] = (((!(((g_69[0] = (l_68 = (safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((4L <= ((l_32[1] = ((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((l_82 = (g_33.f1 <= (((((-5L) ^ g_63) , 0xCFCBL) < l_43) > g_22.f2))) , l_68), 9)), 65535UL)) != g_27)) != l_30)), 1)), l_67)))) != 0x70L) , g_22.f0)) >= g_27) || 0UL)) , 65535UL));
        }
        l_96 = (g_34 , ((safe_lshift_func_int16_t_s_u((l_32[1] = g_63), g_70)) , (safe_div_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u(((safe_div_func_int64_t_s_s((g_95[0] = (l_94[0][0] ^= (((safe_add_func_uint32_t_u_u(l_82, 4294967290UL)) > 4L) | 0xA86F217CF0AE9494LL))), l_32[1])) , g_63), p_18)) || 0xBCL), 9UL))));
        g_99++;
    }
    for (p_19 = 0; (p_19 <= 0); p_19 += 1)
    { 
        int32_t l_143 = (-1L);
        int32_t l_144 = 0xEE113DB5L;
        int32_t l_149[5] = {0xADF69682L,0xADF69682L,0xADF69682L,0xADF69682L,0xADF69682L};
        int i;
        for (p_17 = 0; (p_17 >= 0); p_17 -= 1)
        { 
            for (l_67 = 0; (l_67 <= 0); l_67 += 1)
            { 
                int i;
                l_32[(l_67 + 1)] = (g_69[l_67] & (safe_mod_func_uint64_t_u_u(g_69[p_17], l_32[(l_67 + 1)])));
            }
        }
        if ((safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((!(safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s(g_69[p_19], (0xC2A8D2DEL && ((((((safe_mul_func_uint8_t_u_u(1UL, (((safe_lshift_func_int8_t_s_s(g_33.f1, g_70)) < 1UL) & 9L))) >= 0x1E403169L) & 0x53L) >= l_32[1]) != g_69[0]) >= l_32[1])))), l_67)), l_31))), 6)), l_31)) <= 1UL), 3)), 5UL)))
        { 
            return g_69[0];
        }
        else
        { 
            uint8_t l_141 = 0UL;
            int32_t l_147 = 0x9F0F70EDL;
            int32_t l_148[4][4] = {{1L,4L,1L,4L},{1L,4L,1L,4L},{1L,4L,1L,4L},{1L,4L,1L,4L}};
            uint8_t l_153[5] = {255UL,255UL,255UL,255UL,255UL};
            int i, j;
            l_32[p_19] ^= ((safe_add_func_int8_t_s_s((safe_add_func_int32_t_s_s((p_17 >= (safe_lshift_func_uint8_t_u_s(p_18, 5))), p_19)), ((safe_unary_minus_func_uint16_t_u(g_34.f1)) < l_130))) & 18446744073709551615UL);
            if (g_63)
            { 
                int16_t l_140 = 0x3D14L;
                int i;
                l_31 = ((l_32[0] &= (safe_sub_func_int64_t_s_s(g_34.f1, g_70))) || ((g_69[p_19] = ((safe_mul_func_int8_t_s_s((l_135 , (((safe_mul_func_int8_t_s_s((((((safe_mul_func_uint16_t_u_u((g_63 ^ g_22.f0), p_17)) > p_19) & g_69[0]) <= g_83[2][3]) || 0x0453C8A0L), g_69[0])) && g_69[p_19]) && l_140)), l_32[p_19])) && l_141)) == l_140));
                g_142 = g_33;
            }
            else
            { 
                g_150++;
                l_153[2] &= 0x7F40F1A7L;
            }
        }
        if ((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((l_149[3] &= (((safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((((4294967291UL || ((safe_unary_minus_func_uint16_t_u(65535UL)) || ((p_19 , (((g_27 = ((safe_lshift_func_uint16_t_u_s(g_146, 9)) & 65534UL)) <= 4294967288UL) <= l_130)) ^ 6UL))) <= p_18) , 0UL), 0UL)), p_17)) && g_65) && p_19)), g_83[2][1])) > l_32[1]), p_17)))
        { 
            int32_t l_169 = (-1L);
            uint32_t l_193 = 0x0AAE0F3FL;
            g_27 = (safe_sub_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(((l_135 , (l_169 = g_33.f0)) & ((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((((((g_174 , (g_181 = (safe_add_func_int64_t_s_s((p_17 = (safe_mod_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u(0xBCL, 4)), 0x500EE54DB97AA770LL))), p_18)))) >= 0xE671L) > 0x81EAFD68FCE5417ELL) || g_22.f2) | 0x3FL), 0x5F19456CL)), g_95[0])) > 5UL)), 0x7B2DL)) , l_32[1]), 255UL));
            if (((l_32[0] <= ((l_130 , (safe_mul_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((((safe_mul_func_int8_t_s_s((((safe_unary_minus_func_int64_t_s((0x5D8F8987L < ((safe_add_func_int8_t_s_s((65535UL <= 0x3C3FL), 0xEAL)) <= 0xF1901878L)))) < g_27) && 0x0477419847BF4707LL), l_149[3])) | g_83[2][1]) || p_18) > g_146), g_63)), l_31)) <= 7L), p_17))) > 0xFC2BL)) <= 1UL))
            { 
                l_169 = (p_19 >= (g_97 == l_149[2]));
            }
            else
            { 
                return p_17;
            }
            l_193 &= p_17;
        }
        else
        { 
            int64_t l_208 = 0xA72BD436219FDD49LL;
            if (l_31)
            { 
                int64_t l_197 = 0x5085358AC2E3D4A9LL;
                l_197 = (!(safe_div_func_uint32_t_u_u((g_83[0][2] = (p_19 & g_146)), g_69[0])));
            }
            else
            { 
                return l_130;
            }
            for (l_144 = 1; (l_144 >= 0); l_144 -= 1)
            { 
                int i;
                l_32[(p_19 + 1)] = ((g_69[0] |= ((g_198 , (safe_add_func_int16_t_s_s((g_201[3] = g_145), ((safe_add_func_uint16_t_u_u(g_65, ((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s(((g_95[0] | p_17) || l_130), l_135.f0)), 0x8AL)) , l_130))) || p_17)))) >= l_208)) && l_149[4]);
            }
        }
    }
    return l_32[0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_22.f2, "g_22.f2", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1, "g_34.f1", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_69[i], "g_69[i]", print_hash_value);

    }
    transparent_crc(g_70, "g_70", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_83[i][j], "g_83[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_95[i], "g_95[i]", print_hash_value);

    }
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_142.f0, "g_142.f0", print_hash_value);
    transparent_crc(g_142.f1, "g_142.f1", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_174.f0, "g_174.f0", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_198.f0.f0, "g_198.f0.f0", print_hash_value);
    transparent_crc(g_198.f0.f1, "g_198.f0.f1", print_hash_value);
    transparent_crc(g_198.f1, "g_198.f1", print_hash_value);
    transparent_crc(g_198.f2, "g_198.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_201[i], "g_201[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_210[i][j], "g_210[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_223, "g_223", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_240.f0, "g_240.f0", print_hash_value);
    transparent_crc(g_240.f1, "g_240.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
