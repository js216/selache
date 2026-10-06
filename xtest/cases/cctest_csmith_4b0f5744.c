// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4b0f5744.c --- cctest case csmith_4b0f5744 (csmith seed 1259296580)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d0575c3 */
/* @exp_ticks 0x2980 */
/* @sim_err 6.06 */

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

// Options:   -s 1259296580 -o /tmp/csmith_gen_q2h5uqzi/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   int32_t  f1;
   uint64_t  f2;
};
#pragma pack(pop)

union U1 {
   const uint8_t  f0;
   int32_t  f1;
   int32_t  f2;
   int32_t  f3;
};


static uint64_t g_11 = 0xADE0980DB959C45CLL;
static int32_t g_29[6] = {0x8CDC14C3L,0x8CDC14C3L,0x8CDC14C3L,0x8CDC14C3L,0x8CDC14C3L,0x8CDC14C3L};
static int32_t *g_28 = &g_29[4];
static int64_t g_92 = (-1L);
static struct S0 g_97 = {0L,0xAC6B9930L,0xDDB647B0CB415C85LL};
static int32_t **g_103 = (void*)0;
static uint64_t g_108 = 0xE19BE1704BE3C253LL;
static uint32_t g_110[4][3][2] = {{{4294967295UL,6UL},{6UL,4294967295UL},{6UL,6UL}},{{4294967295UL,6UL},{6UL,4294967295UL},{6UL,6UL}},{{4294967295UL,6UL},{6UL,4294967295UL},{6UL,6UL}},{{4294967295UL,6UL},{6UL,4294967295UL},{6UL,6UL}}};
static uint16_t *g_132 = (void*)0;
static uint16_t ** const g_131 = &g_132;
static int64_t g_144 = 0x54279C2BD310E1A7LL;
static union U1 g_150 = {0x4FL};
static int64_t g_155 = 0L;
static int16_t g_159[3] = {(-1L),(-1L),(-1L)};
static int32_t g_161 = 0xC1886F3FL;
static uint32_t g_193 = 0x1B78C417L;
static uint16_t g_219[2][3][7] = {{{65531UL,0xA68AL,65531UL,7UL,7UL,65531UL,0xA68AL},{7UL,0xA68AL,0x71BFL,0x71BFL,0xA68AL,7UL,0xC423L},{0x71BFL,65531UL,65531UL,0x71BFL,0xC423L,0x71BFL,65531UL}},{{7UL,7UL,65531UL,0xA68AL,65531UL,7UL,7UL},{7UL,65531UL,0xA68AL,65531UL,7UL,7UL,65531UL},{0x71BFL,0xC423L,0x71BFL,65531UL,65531UL,0x71BFL,0xC423L}}};
static uint16_t *g_218 = &g_219[1][0][1];
static const int32_t g_239[2][4] = {{0x22C8E7E3L,1L,0x22C8E7E3L,0x22C8E7E3L},{1L,1L,(-1L),1L}};
static int32_t ***g_249 = &g_103;
static int32_t ****g_248[1][7] = {{&g_249,&g_249,&g_249,&g_249,&g_249,&g_249,&g_249}};
static int32_t g_272 = (-4L);
static int8_t g_274 = 0xBCL;
static uint64_t g_288 = 0x438B65CF7F315CCFLL;
static uint8_t g_317[5][4] = {{0xA2L,0UL,0xA2L,0xA2L},{0UL,0UL,0xA7L,0UL},{0UL,0xA2L,0xA2L,0UL},{0xA2L,0UL,0xA2L,0xA2L},{0UL,0UL,0xA7L,0UL}};
static uint16_t **g_336 = (void*)0;
static struct S0 **g_368 = (void*)0;
static int8_t *g_405 = &g_274;
static int8_t **g_404 = &g_405;
static int8_t g_409 = 0x5FL;
static uint64_t g_413 = 0x11636982659E2B84LL;
static uint64_t g_473 = 18446744073709551610UL;
static struct S0 g_504 = {-1L,0L,9UL};
static const int64_t **g_523 = (void*)0;
static const int64_t ***g_522 = &g_523;
static const int64_t ****g_521[4] = {&g_522,&g_522,&g_522,&g_522};
static const int32_t *g_548 = &g_150.f1;
static const int32_t g_579 = 1L;
static uint8_t *g_704 = (void*)0;
static uint8_t **g_703 = &g_704;
static uint16_t g_723[3][2] = {{0UL,0x6E1DL},{0x6E1DL,0UL},{0x6E1DL,0x6E1DL}};
static uint8_t g_729 = 0UL;
static union U1 **g_754 = (void*)0;
static int32_t **g_841 = &g_28;
static uint8_t g_907 = 5UL;
static const int32_t g_930[4] = {0xB6AF7AB1L,0xB6AF7AB1L,0xB6AF7AB1L,0xB6AF7AB1L};
static uint32_t *g_970 = (void*)0;
static uint32_t **g_969 = &g_970;
static uint32_t *g_1035 = &g_193;
static int32_t *g_1243 = &g_272;
static int32_t **g_1242 = &g_1243;
static int64_t *g_1282[3] = {&g_144,&g_144,&g_144};
static int64_t **g_1281 = &g_1282[1];
static uint8_t g_1439 = 7UL;
static int16_t *g_1532 = (void*)0;
static uint32_t g_1663 = 18446744073709551615UL;
static int32_t g_1667 = 0xDD18DF92L;
static int64_t ***g_1678 = &g_1281;
static int64_t ****g_1677 = &g_1678;
static int64_t *****g_1676[4] = {&g_1677,&g_1677,&g_1677,&g_1677};
static int8_t g_1680 = 0x89L;
static int16_t g_1700 = (-2L);
static uint32_t ***g_1739 = &g_969;
static struct S0 g_1786 = {1L,0x03CDC157L,0x77B46E860AE78352LL};
static int32_t *g_1920 = &g_29[4];
static int16_t g_1946[4][4][3] = {{{1L,8L,0x7CA6L},{0xC267L,0xC267L,0x8EA6L},{0xE4EAL,2L,0xE4EAL},{0xC267L,0xBC0AL,0xBC0AL}},{{1L,2L,0x7CA6L},{0xA706L,0xC267L,0xBC0AL},{0xE4EAL,8L,0xE4EAL},{0xA706L,0xBC0AL,0x8EA6L}},{{1L,8L,0x7CA6L},{0xC267L,0xC267L,0x8EA6L},{0xE4EAL,2L,0xE4EAL},{0xC267L,0xBC0AL,0xBC0AL}},{{1L,2L,0x7CA6L},{0xA706L,0xC267L,0xBC0AL},{0xE4EAL,8L,0xE4EAL},{0xA706L,0xBC0AL,0x8EA6L}}};
static struct S0 *g_1984 = &g_1786;
static struct S0 **g_1983 = &g_1984;
static int8_t g_2141[5] = {0xA4L,0xA4L,0xA4L,0xA4L,0xA4L};
static int32_t ***g_2272 = (void*)0;
static int32_t ****g_2271 = &g_2272;
static uint16_t g_2388[3] = {0xDA37L,0xDA37L,0xDA37L};
static uint32_t ****g_2500 = &g_1739;
static uint64_t * const g_2705 = &g_11;
static uint64_t * const *g_2704[2][1][7] = {{{&g_2705,&g_2705,&g_2705,&g_2705,(void*)0,&g_2705,&g_2705}},{{(void*)0,(void*)0,&g_2705,&g_2705,&g_2705,(void*)0,(void*)0}}};
static uint16_t g_2913 = 0xC7DFL;
static int8_t g_2939[2][1][4] = {{{1L,0xD9L,1L,1L}},{{0xD9L,0xD9L,(-7L),0xD9L}}};
static const int32_t g_2940 = 0x33BEC188L;
static const uint16_t g_2967 = 1UL;
static const uint16_t *g_2966 = &g_2967;
static int8_t g_3110 = 1L;
static uint32_t g_3193 = 2UL;
static int8_t ***g_3195[2][1] = {{&g_404},{&g_404}};
static int8_t ****g_3194 = &g_3195[1][0];
static uint32_t *g_3240 = &g_110[3][0][0];
static uint32_t **g_3239[7] = {&g_3240,&g_3240,&g_3240,&g_3240,&g_3240,&g_3240,&g_3240};
static const uint64_t g_3292 = 0UL;
static const uint64_t *g_3291[4] = {&g_3292,&g_3292,&g_3292,&g_3292};
static int64_t * const *g_3303 = &g_1282[1];
static int64_t * const **g_3302[1][2][6] = {{{&g_3303,&g_3303,&g_3303,&g_3303,&g_3303,&g_3303},{&g_3303,&g_3303,&g_3303,&g_3303,&g_3303,&g_3303}}};
static int64_t * const **g_3307 = &g_3303;
static const uint32_t *g_3342[5] = {&g_110[3][0][0],&g_110[3][0][0],&g_110[3][0][0],&g_110[3][0][0],&g_110[3][0][0]};
static const uint32_t **g_3341 = &g_3342[2];
static const uint32_t ***g_3340[6] = {&g_3341,&g_3341,&g_3341,&g_3341,&g_3341,&g_3341};
static const uint32_t **** const g_3339 = &g_3340[1];
static int32_t g_3344 = (-6L);
static struct S0 ***g_3386[4] = {&g_1983,&g_1983,&g_1983,&g_1983};
static int64_t g_3499 = (-9L);
static uint8_t g_3534 = 0x77L;
static uint64_t g_3575 = 0x89017BD05C8747DCLL;
static uint16_t g_3668 = 0xA272L;
static union U1 * const ***g_3678 = (void*)0;
static int32_t **g_3737 = (void*)0;
static const uint32_t ** const g_3750 = (void*)0;
static const uint32_t ** const *g_3749 = &g_3750;
static union U1 g_3790[1][7] = {{{255UL},{0xFEL},{255UL},{255UL},{0xFEL},{255UL},{255UL}}};
static uint64_t g_3844 = 0x1E5A20D1B951BF37LL;
static int8_t g_3862[4] = {8L,8L,8L,8L};
static uint32_t * const *g_3923 = &g_1035;
static uint32_t * const **g_3922[1][6][1] = {{{&g_3923},{&g_3923},{&g_3923},{&g_3923},{&g_3923},{&g_3923}}};
static uint32_t * const ***g_3921[2] = {&g_3922[0][2][0],&g_3922[0][2][0]};
static uint32_t ***g_3929 = (void*)0;
static uint32_t ***g_3932 = (void*)0;
static uint32_t ****g_3931 = &g_3932;
static union U1 g_3991 = {247UL};
static union U1 *g_3990 = &g_3991;
static int32_t g_3995 = 0x2D8F8D62L;
static uint32_t *g_4026[1][5][7] = {{{&g_1663,&g_1663,&g_1663,&g_193,&g_193,&g_1663,&g_1663},{&g_193,(void*)0,&g_1663,&g_1663,(void*)0,&g_193,(void*)0},{&g_1663,&g_193,&g_193,&g_1663,&g_1663,&g_1663,&g_193},{(void*)0,(void*)0,&g_193,&g_1663,&g_193,(void*)0,(void*)0},{&g_1663,&g_193,&g_193,&g_193,&g_1663,&g_1663,&g_193}}};
static int16_t **g_4091 = &g_1532;
static int16_t ** const *g_4090 = &g_4091;
static int16_t ** const **g_4089 = &g_4090;
static int16_t ** const ***g_4088 = &g_4089;
static const int32_t *g_4103 = &g_272;
static const int32_t **g_4102[2][7] = {{&g_4103,&g_4103,&g_4103,&g_4103,&g_4103,&g_4103,&g_4103},{&g_4103,&g_4103,&g_4103,&g_4103,&g_4103,&g_4103,&g_4103}};
static const int32_t ***g_4101 = &g_4102[1][5];
static int32_t g_4133 = (-1L);
static uint64_t * const **g_4138 = (void*)0;
static struct S0 ****g_4161 = &g_3386[0];
static struct S0 *****g_4160 = &g_4161;
static uint8_t ****g_4165 = (void*)0;
static int32_t g_4166 = 0x7E8B72FDL;



static uint32_t  func_1(void);
static int16_t  func_5(int16_t  p_6, struct S0  p_7, uint32_t  p_8, int32_t  p_9);
static struct S0  func_12(uint64_t  p_13, uint16_t  p_14, struct S0  p_15, struct S0  p_16);
static uint16_t  func_17(uint8_t  p_18, uint16_t  p_19, struct S0  p_20);
static int8_t  func_32(uint32_t  p_33, int32_t * const  p_34, int32_t * p_35, int32_t * p_36);
static int32_t * func_37(struct S0  p_38, int32_t * p_39, uint32_t  p_40);
static int32_t  func_46(int32_t * const  p_47, uint32_t  p_48, int32_t * p_49, int16_t  p_50);
static struct S0  func_59(uint32_t  p_60, int32_t  p_61, int32_t  p_62, int32_t *** p_63, const uint32_t  p_64);




static uint32_t  func_1(void)
{ 
    uint32_t l_2 = 0UL;
    struct S0 l_21 = {1L,0L,18446744073709551613UL};
    int32_t l_3981 = 0x516003C1L;
    int32_t *l_3982 = &g_3790[0][2].f3;
    int32_t *l_3983 = (void*)0;
    int32_t *l_3984 = (void*)0;
    int32_t *l_3985 = &g_3344;
    union U1 *l_3988 = &g_3790[0][2];
    int32_t l_4061 = (-10L);
    union U1 l_4074 = {251UL};
    int16_t l_4082[1];
    uint32_t l_4113 = 0x7AC5D2C5L;
    int8_t l_4134 = 0x1AL;
    int32_t l_4147 = 0xDDC94A04L;
    struct S0 *****l_4162 = &g_4161;
    int i;
    for (i = 0; i < 1; i++)
        l_4082[i] = 3L;
    if (((*l_3985) |= ((*l_3982) = ((*g_1920) = (l_2 < ((0xE7F737A9L | (l_3981 &= ((safe_mul_func_uint16_t_u_u(1UL, func_5((!g_11), (l_21 = ((*g_1984) = func_12(l_2, func_17((g_11 > l_2), l_2, l_21), l_21, l_21))), l_2, l_2))) > 9UL))) < l_2))))))
    { 
        uint64_t l_3994 = 1UL;
        int64_t *****l_4032 = &g_1677;
        int32_t l_4045 = (-3L);
        int32_t l_4056 = 0x53840B27L;
        uint64_t l_4057 = 18446744073709551615UL;
        union U1 *l_4086 = (void*)0;
        if ((safe_lshift_func_int16_t_s_s((-1L), 6)))
        { 
            union U1 **l_3989[2][7][3];
            int32_t l_3996 = 0x61BAD4DFL;
            int8_t ****l_4011 = &g_3195[0][0];
            int8_t * const ***l_4018 = (void*)0;
            uint16_t l_4044[7] = {0x5438L,0UL,0UL,0x5438L,0UL,0UL,0x5438L};
            int32_t *l_4046 = &l_3981;
            int32_t *l_4047 = &g_3790[0][2].f2;
            int32_t *l_4048 = &g_3344;
            int32_t *l_4049 = &g_3790[0][2].f2;
            int32_t *l_4050 = &g_3790[0][2].f2;
            int32_t *l_4051 = &g_29[0];
            int32_t *l_4052 = (void*)0;
            int32_t *l_4053 = &g_3344;
            int32_t *l_4054 = &g_150.f1;
            int32_t *l_4055[1][2][4];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 7; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_3989[i][j][k] = &l_3988;
                }
            }
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_4055[i][j][k] = &l_3981;
                }
            }
            g_3990 = l_3988;
            for (g_108 = 0; (g_108 != 58); g_108++)
            { 
                if (l_3994)
                    break;
                (*g_1920) &= (g_3995 |= l_3994);
            }
            for (l_21.f2 = 0; (l_21.f2 <= 1); l_21.f2 += 1)
            { 
                int32_t l_4019[7];
                struct S0 l_4031 = {0xB750L,-1L,18446744073709551615UL};
                int16_t l_4034[5] = {1L,1L,1L,1L,1L};
                int32_t l_4042 = 0xB794C5E7L;
                int i;
                for (i = 0; i < 7; i++)
                    l_4019[i] = 8L;
                (*g_1984) = (*g_1984);
                for (g_3193 = 0; (g_3193 <= 1); g_3193 += 1)
                { 
                    int16_t l_4017 = 0L;
                    (*l_3982) = ((((*g_3240) = l_3996) , l_3994) > ((0xBD1F9A73D13EE475LL > ((safe_rshift_func_uint8_t_u_s(252UL, 2)) ^ ((*l_3988) , (safe_sub_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(((safe_mod_func_int64_t_s_s((safe_mod_func_int16_t_s_s((~(safe_div_func_uint64_t_u_u((((~(l_4011 == (((safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((~(l_3994 , (**g_404))), g_1946[0][2][1])), l_4017)) == l_4017) , l_4018))) > g_3499) <= l_3994), (**g_3303)))), l_3996)), 8L)) , l_3994), 0x2488EAF8L)) <= 0x0A6EB656L), (**g_404)))))) ^ l_4019[5]));
                }
                for (g_272 = 0; (g_272 <= 1); g_272 += 1)
                { 
                    int64_t *****l_4033 = &g_1677;
                    int16_t *l_4035 = &g_1700;
                    uint8_t *l_4043 = &g_317[0][3];
                    int i, j;
                    (*l_3985) = (((**g_1983) , (((*g_3240) ^ ((safe_lshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((g_723[g_272][l_21.f2] |= (l_3994 , (((safe_sub_func_uint8_t_u_u(((*g_969) == g_4026[0][4][1]), 7UL)) >= 0xE62FE93FL) & l_4019[1]))), 0xE531L)), 3)) & 1L)) <= l_3994)) , l_3996);
                    l_4045 |= (((l_4044[5] = (((safe_unary_minus_func_uint16_t_u((+((((*g_405) || ((*l_4043) ^= ((safe_mod_func_int8_t_s_s((((l_4031 , l_4032) == l_4033) > ((((*l_4035) = l_4034[1]) ^ ((safe_sub_func_uint8_t_u_u((((((*g_2705) , (((safe_mod_func_int32_t_s_s((((((((*g_3240) = ((((safe_sub_func_int16_t_s_s(g_723[g_272][l_21.f2], l_3994)) , g_3292) != (*g_2966)) & l_4031.f2)) > 0UL) , l_3996) , l_4019[1]) , 0xB7L) || l_3996), l_3996)) || (****g_3194)) || l_4019[5])) < 0UL) || l_3994) && 0x85L), l_3994)) , l_4019[5])) < 5L)), (*g_405))) != l_4042))) < 0x88L) <= (*g_2966))))) || 1UL) != g_723[g_272][l_21.f2])) || (*g_1920)) || g_723[g_272][l_21.f2]);
                    if (l_3994)
                        break;
                }
            }
            l_4057++;
            (*g_1920) ^= (((safe_unary_minus_func_uint8_t_u((((*g_218) |= l_4061) || (*g_218)))) || (safe_mul_func_int16_t_s_s(l_4045, l_4057))) ^ ((*l_3985) , (**g_3303)));
        }
        else
        { 
            uint64_t l_4064 = 0UL;
            uint32_t l_4081 = 4294967288UL;
            (*g_841) = (void*)0;
            (*l_3985) |= l_4064;
            for (g_1680 = 0; (g_1680 == 29); g_1680 = safe_add_func_int64_t_s_s(g_1680, 9))
            { 
                uint64_t l_4069 = 2UL;
                int32_t l_4083 = 0x7E876F58L;
                (*g_1920) = ((safe_add_func_uint64_t_u_u(l_4069, (safe_add_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s(1L, (l_4074 , ((l_4064 | ((l_4056 <= 0xE6ABF619L) ^ ((safe_lshift_func_uint16_t_u_u((((((safe_add_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s(l_4064, (*g_2966))) > l_4081), l_4064)) , (*g_3240)) == l_4057) & 1L) <= 0UL), l_4057)) >= l_4082[0]))) > l_3994)))) & l_4069) & l_4083), l_4081)))) & (*g_1920));
                for (g_11 = 13; (g_11 > 20); g_11 = safe_add_func_uint8_t_u_u(g_11, 3))
                { 
                    union U1 **l_4087 = &l_4086;
                    (*l_4087) = l_4086;
                    l_4083 = ((void*)0 != g_4088);
                }
            }
        }
    }
    else
    { 
        int32_t l_4092 = (-3L);
        struct S0 l_4095 = {0L,0xACCFB6E9L,0xD48547EAA56DD290LL};
        int32_t l_4112 = 9L;
        const int8_t l_4132 = 0x66L;
        uint64_t *l_4141[1];
        uint64_t **l_4140 = &l_4141[0];
        uint64_t ***l_4139 = &l_4140;
        int32_t **l_4170 = &g_1243;
        int i;
        for (i = 0; i < 1; i++)
            l_4141[i] = &g_1786.f2;
lbl_4104:
        (*l_3985) ^= ((*g_1920) |= l_4092);
        for (g_3995 = (-29); (g_3995 <= (-22)); g_3995 = safe_add_func_uint16_t_u_u(g_3995, 9))
        { 
            struct S0 l_4096 = {-1L,0xDD2B9802L,18446744073709551613UL};
            int32_t *l_4142[2][6][2];
            int16_t *l_4167 = &g_1700;
            uint8_t *l_4168[6] = {&g_1439,&g_1439,&g_1439,&g_1439,&g_1439,&g_1439};
            uint64_t l_4169 = 0xC6F8B8AE505B0BB8LL;
            int32_t **l_4171 = &g_1243;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 6; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_4142[i][j][k] = &g_29[1];
                }
            }
            l_4096 = l_4095;
            if (l_4096.f1)
                continue;
            for (g_3499 = 0; (g_3499 <= 5); g_3499++)
            { 
                uint64_t l_4105[7] = {0xE2C762CA13D526FDLL,0xE2C762CA13D526FDLL,0xE2C762CA13D526FDLL,0xE2C762CA13D526FDLL,0xE2C762CA13D526FDLL,0xE2C762CA13D526FDLL,0xE2C762CA13D526FDLL};
                struct S0 ***l_4108 = &g_1983;
                const uint16_t l_4117[7][1] = {{0xD6A2L},{0xD6A2L},{0xD6A2L},{0xD6A2L},{0xD6A2L},{0xD6A2L},{0xD6A2L}};
                int32_t *l_4118 = &g_3344;
                int32_t *l_4143 = &g_29[4];
                int i, j;
                if ((safe_div_func_uint8_t_u_u(((g_4101 = g_4101) == (void*)0), l_4095.f0)))
                { 
                    if (g_3995)
                        goto lbl_4104;
                    (*l_3985) = (((*g_2705) = (l_4095.f1 , ((l_4105[3] | ((void*)0 != &g_1983)) && ((safe_sub_func_int8_t_s_s(((((*g_1035) = 18446744073709551610UL) , (&g_368 != l_4108)) , 6L), l_4105[3])) >= (*g_1920))))) , 1L);
                    if ((*g_1920))
                        continue;
                }
                else
                { 
                    uint16_t l_4111 = 0xA414L;
                    int32_t ***l_4116 = &g_841;
                    l_4112 &= (safe_mod_func_uint64_t_u_u(l_4111, 0xF26C683295CFA191LL));
                    if (l_4111)
                        break;
                    if (l_4105[0])
                        continue;
                    (**l_4116) = l_4118;
                }
                for (g_413 = (-25); (g_413 >= 9); g_413 = safe_add_func_uint32_t_u_u(g_413, 3))
                { 
                    uint64_t l_4123 = 0x5CF1FCB05BF604C7LL;
                    int32_t l_4124[4][5][6] = {{{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L}},{{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L}},{{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0x495B4B2DL,9L,0x260CD987L,9L,0x495B4B2DL,0L},{0xB5D91522L,(-2L),0x495B4B2DL,(-2L),0xB5D91522L,9L},{0xB5D91522L,(-2L),0x495B4B2DL,(-2L),0xB5D91522L,9L}},{{0xB5D91522L,(-2L),0x495B4B2DL,(-2L),0xB5D91522L,9L},{0xB5D91522L,(-2L),0x495B4B2DL,(-2L),0xB5D91522L,9L},{0xB5D91522L,(-2L),0x495B4B2DL,(-2L),0xB5D91522L,9L},{0xB5D91522L,(-2L),0x495B4B2DL,(-2L),0xB5D91522L,9L},{0xB5D91522L,(-2L),0x495B4B2DL,(-2L),0xB5D91522L,9L}}};
                    uint8_t *l_4125 = &g_317[3][3];
                    int i, j, k;
                    (*g_841) = (*g_841);
                    (*l_3982) = ((void*)0 != &g_2966);
                    (*g_1920) &= ((+(l_4095.f1 || l_4096.f2)) , l_4092);
                    if ((*l_3985))
                        continue;
                    l_4124[1][0][4] &= (*l_4118);
                }
                for (g_3344 = 0; (g_3344 <= 0); g_3344 += 1)
                { 
                    uint16_t l_4144 = 0x0DCFL;
                    l_4143 = ((*g_841) = (l_4118 = (((safe_rshift_func_int8_t_s_s((****g_3194), 0)) == (l_4096.f1 >= ((g_4138 = &g_2704[0][0][4]) == l_4139))) , l_4142[0][0][1])));
                    return l_4144;
                }
            }
            (*g_1920) &= (((l_4170 = ((safe_div_func_int32_t_s_s(l_4147, (safe_sub_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(((g_317[0][3] = ((safe_add_func_int32_t_s_s((safe_div_func_uint16_t_u_u((((*g_218) = (*g_218)) ^ l_4092), ((*l_4167) &= ((~((safe_add_func_uint32_t_u_u(((((safe_unary_minus_func_uint8_t_u((*l_3985))) <= (g_4160 != l_4162)) | ((safe_mod_func_int64_t_s_s((((g_4165 == (void*)0) == 0xEBD5L) == (*g_2966)), 0xDB5875C78D0D453DLL)) > 0L)) | (*g_405)), (-1L))) == l_4095.f1)) && g_4166)))), 0xC196A162L)) || (*g_2705))) <= l_4095.f1), l_4169)) > (****g_3339)), (-1L))))) , (void*)0)) == l_4171) && g_110[2][0][0]);
        }
    }
    return (*l_3985);
}



static int16_t  func_5(int16_t  p_6, struct S0  p_7, uint32_t  p_8, int32_t  p_9)
{ 
    uint64_t l_3959[6];
    int8_t l_3978 = 7L;
    int32_t l_3979 = 0x53281378L;
    int32_t l_3980 = 0xE26CFCF5L;
    int i;
    for (i = 0; i < 6; i++)
        l_3959[i] = 18446744073709551615UL;
    for (g_97.f0 = 21; (g_97.f0 > (-15)); --g_97.f0)
    { 
        int32_t *l_3945 = &g_150.f3;
        int32_t *l_3946 = &g_29[1];
        int32_t *l_3947 = &g_150.f3;
        int32_t *l_3948 = &g_29[4];
        int32_t *l_3949 = &g_150.f2;
        int32_t *l_3950 = (void*)0;
        int32_t *l_3951 = &g_3790[0][2].f2;
        int32_t l_3952 = 2L;
        int32_t *l_3953 = &g_150.f3;
        int32_t l_3954 = 1L;
        int32_t *l_3955 = &g_150.f2;
        int32_t *l_3956 = &g_29[3];
        int32_t *l_3957 = (void*)0;
        int32_t *l_3958 = &l_3954;
        l_3945 = ((*g_841) = (void*)0);
        for (g_161 = 4; (g_161 >= 0); g_161 -= 1)
        { 
            int i;
            if (g_29[(g_161 + 1)])
                break;
            g_29[g_161] ^= (-10L);
        }
        ++l_3959[0];
    }
    (*g_1920) = ((**g_3194) != (((safe_lshift_func_int8_t_s_s(l_3959[4], (l_3980 = (((*g_2705)++) | (safe_add_func_int16_t_s_s((l_3979 = (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s(p_9, (p_7.f2 = p_6))), 10)), ((*g_405) = ((safe_div_func_uint8_t_u_u((((*g_3240) = 4294967295UL) <= ((safe_add_func_int8_t_s_s((****g_3194), (p_6 , l_3978))) || p_7.f1)), l_3959[4])) , l_3978))))), l_3959[2])))))) > 0x86ECDBA1874409EDLL) , (**g_3194)));
    return p_6;
}



static struct S0  func_12(uint64_t  p_13, uint16_t  p_14, struct S0  p_15, struct S0  p_16)
{ 
    uint8_t l_3521[6][6] = {{246UL,246UL,254UL,9UL,254UL,246UL},{254UL,4UL,9UL,9UL,4UL,254UL},{246UL,254UL,9UL,254UL,246UL,246UL},{0x0EL,254UL,254UL,0x0EL,4UL,0x0EL},{0x0EL,4UL,0x0EL,254UL,254UL,0x0EL},{246UL,246UL,254UL,9UL,254UL,246UL}};
    int32_t l_3544 = 8L;
    int32_t l_3554 = 0x383DCAF4L;
    int32_t l_3555 = 1L;
    int32_t l_3556 = 0x05EEBB34L;
    int32_t l_3559 = 0x27625065L;
    int32_t l_3568 = 1L;
    int32_t l_3570 = 1L;
    int32_t l_3571[6] = {0L,0L,1L,0L,0L,1L};
    int16_t **l_3589 = &g_1532;
    uint8_t * const ***l_3603 = (void*)0;
    uint64_t l_3644 = 0x60E5C5B2176C2AD0LL;
    struct S0 l_3690 = {1L,8L,18446744073709551607UL};
    struct S0 ****l_3695[3];
    int32_t ***l_3896 = &g_841;
    uint16_t **l_3899 = &g_132;
    uint32_t ****l_3930 = &g_1739;
    uint32_t l_3935 = 1UL;
    uint32_t *****l_3940 = &g_2500;
    uint64_t l_3941 = 0x74679EA5CC06211BLL;
    int32_t *l_3942 = &l_3571[4];
    int i, j;
    for (i = 0; i < 3; i++)
        l_3695[i] = &g_3386[1];
    for (p_16.f1 = 1; (p_16.f1 >= 0); p_16.f1 -= 1)
    { 
        int32_t l_3486 = 0L;
        struct S0 l_3526 = {0L,0xD0811336L,2UL};
        int32_t l_3541 = (-2L);
        int32_t l_3547 = (-4L);
        int32_t l_3550 = 0x92552C92L;
        int32_t l_3557 = (-5L);
        int32_t l_3558 = 0xBC05F3D9L;
        int32_t l_3560 = 0L;
        int32_t l_3561 = 0xCED6F0DAL;
        int32_t l_3565 = (-10L);
        int64_t l_3569 = 0xA0F37869EB7EEED6LL;
        int32_t l_3572 = (-2L);
        int32_t l_3574 = 1L;
        struct S0 l_3578 = {0xD2EBL,1L,0x39DDA8F0DFBEAEF5LL};
        int16_t l_3616 = 9L;
        int32_t l_3617 = 1L;
        int32_t l_3618 = (-7L);
        int32_t l_3619 = 0xACCB1D1BL;
        int32_t l_3620 = 9L;
        int32_t l_3621 = (-1L);
        int32_t l_3622 = 4L;
        int32_t l_3623[2];
        uint32_t l_3624 = 9UL;
        uint16_t ***l_3653 = &g_336;
        union U1 ***l_3684 = (void*)0;
        union U1 ****l_3683 = &l_3684;
        struct S0 **** const l_3728 = &g_3386[1];
        int32_t l_3744 = (-7L);
        const uint32_t *l_3747 = &g_193;
        const uint32_t **l_3746[4][7][2] = {{{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747}},{{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747}},{{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747}},{{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747},{&l_3747,&l_3747}}};
        const uint32_t ** const *l_3745[5];
        int32_t *l_3765[4][3] = {{&g_29[4],(void*)0,(void*)0},{(void*)0,&l_3574,&l_3557},{&g_29[4],&l_3574,&g_29[4]},{&l_3570,(void*)0,&l_3557}};
        uint64_t l_3778 = 0xA631327482AFBFD7LL;
        union U1 *l_3789 = &g_3790[0][2];
        int16_t * const *l_3805 = &g_1532;
        int32_t *****l_3810 = &g_248[0][5];
        int32_t ** const *l_3841 = &g_3737;
        uint16_t l_3858 = 0x8669L;
        int64_t l_3861 = (-10L);
        uint8_t l_3863 = 0x27L;
        uint32_t * const ***l_3925 = &g_3922[0][2][0];
        uint8_t l_3934 = 0UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_3623[i] = 0x6137BDD0L;
        for (i = 0; i < 5; i++)
            l_3745[i] = &l_3746[3][6][0];
        for (g_504.f0 = 0; (g_504.f0 <= 1); g_504.f0 += 1)
        { 
            uint8_t l_3487 = 0x98L;
            int8_t l_3520 = 0xE4L;
            int8_t l_3528 = 0x76L;
            int32_t l_3539 = (-3L);
            int32_t l_3543 = 0xF029B59FL;
            int32_t l_3545[2];
            int16_t **l_3588 = &g_1532;
            union U1 l_3593 = {0xA4L};
            int i;
            for (i = 0; i < 2; i++)
                l_3545[i] = (-1L);
            for (p_15.f0 = 0; (p_15.f0 >= 0); p_15.f0 -= 1)
            { 
                int64_t l_3483 = 0xE17F2F2BAC92D7C2LL;
                int32_t l_3484 = 3L;
                uint16_t *l_3518 = &g_2913;
                int16_t *l_3529 = &g_97.f0;
                int16_t *l_3530 = &g_159[1];
                int32_t l_3540 = 7L;
                int32_t l_3542 = (-5L);
                int32_t l_3546 = 0L;
                int32_t l_3548 = 0x1DC01E06L;
                int32_t l_3549 = (-1L);
                uint8_t l_3551 = 0UL;
                int32_t l_3562 = 0x8EC4AED4L;
                int32_t l_3563 = 0x9998B29FL;
                int32_t l_3564 = (-10L);
                int16_t l_3566[2];
                int32_t l_3567 = (-10L);
                int32_t l_3573 = 0x0D32A5EEL;
                struct S0 l_3579 = {-1L,0x31E27FC5L,3UL};
                int16_t **l_3590[2][4] = {{&g_1532,(void*)0,&g_1532,&g_1532},{(void*)0,(void*)0,&g_1532,(void*)0}};
                uint8_t ***l_3602 = (void*)0;
                uint8_t ****l_3601[1][5][4] = {{{&l_3602,&l_3602,&l_3602,&l_3602},{&l_3602,&l_3602,&l_3602,&l_3602},{&l_3602,&l_3602,&l_3602,&l_3602},{&l_3602,&l_3602,&l_3602,&l_3602},{&l_3602,&l_3602,&l_3602,&l_3602}}};
                union U1 *l_3606 = &l_3593;
                union U1 **l_3605 = &l_3606;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_3566[i] = 0xB7FFL;
            }
            return p_15;
        }
    }
    (*g_1920) |= p_16.f0;
    (*g_28) = l_3935;
    (*l_3942) &= (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s(((***l_3896) = (((*l_3940) = l_3930) == &g_1739)), l_3941)), 2));
    return (*g_1984);
}



static uint16_t  func_17(uint8_t  p_18, uint16_t  p_19, struct S0  p_20)
{ 
    int64_t l_24 = (-1L);
    struct S0 l_41 = {3L,0x97BA2743L,1UL};
    int32_t * const l_51 = &g_29[2];
    int32_t *l_3027 = &g_29[4];
    int32_t **l_3163 = &l_3027;
    int32_t **l_3164 = &g_1920;
    int32_t l_3198 = 1L;
    int32_t l_3201 = (-5L);
    int32_t l_3202 = 0x1A8E9DF2L;
    int32_t l_3203 = 7L;
    int32_t l_3204 = 0x06FB9447L;
    int32_t l_3205 = 0x21895B38L;
    int32_t l_3206 = 0x5213879BL;
    int32_t l_3207[6][7][5] = {{{0xF8447DF8L,0xC4E10526L,(-1L),0xF8447DF8L,(-1L)},{(-6L),0x9F05EE59L,0x1CE0F405L,(-6L),0x17F6482AL},{0xF8447DF8L,3L,3L,3L,0L},{0xC59A2A4FL,(-6L),0x691C9699L,0xC59A2A4FL,0x9B2F819FL},{(-4L),1L,3L,(-4L),0x4439E036L},{0xC59A2A4FL,(-3L),(-3L),0xC59A2A4FL,0L},{3L,1L,0xF8447DF8L,3L,0x4439E036L}},{{0xFD473314L,(-6L),(-3L),0xFD473314L,0x9B2F819FL},{3L,3L,3L,3L,0L},{0xC59A2A4FL,(-6L),0x691C9699L,0xC59A2A4FL,0x9B2F819FL},{(-4L),1L,3L,(-4L),0x4439E036L},{0xC59A2A4FL,(-3L),(-3L),0xC59A2A4FL,0L},{3L,1L,0xF8447DF8L,3L,0x4439E036L},{0xFD473314L,(-6L),(-3L),0xFD473314L,0x9B2F819FL}},{{3L,3L,3L,3L,0L},{0xC59A2A4FL,(-6L),0x691C9699L,0xC59A2A4FL,0x9B2F819FL},{(-4L),1L,3L,(-4L),0x4439E036L},{0xC59A2A4FL,(-3L),(-3L),0xC59A2A4FL,0L},{3L,1L,0xF8447DF8L,3L,0x4439E036L},{0xFD473314L,(-6L),(-3L),0xFD473314L,0x9B2F819FL},{3L,3L,3L,3L,0L}},{{0xC59A2A4FL,(-6L),0x691C9699L,0xC59A2A4FL,0x9B2F819FL},{(-4L),1L,3L,(-4L),0x4439E036L},{0xC59A2A4FL,(-3L),(-3L),0xC59A2A4FL,0L},{3L,1L,0xF8447DF8L,3L,0x4439E036L},{0xFD473314L,(-6L),(-3L),0xFD473314L,0x9B2F819FL},{3L,3L,3L,3L,0L},{0xC59A2A4FL,(-6L),0x691C9699L,0xC59A2A4FL,0x9B2F819FL}},{{(-4L),1L,3L,(-4L),0x4439E036L},{0xC59A2A4FL,(-3L),(-3L),0xC59A2A4FL,0L},{3L,1L,0xF8447DF8L,3L,0x4439E036L},{0xFD473314L,(-6L),(-3L),0xFD473314L,0x9B2F819FL},{3L,3L,3L,3L,0L},{0xC59A2A4FL,(-6L),0x691C9699L,0xC59A2A4FL,0x9B2F819FL},{(-4L),1L,3L,(-4L),0x4439E036L}},{{0xC59A2A4FL,(-3L),(-3L),0xC59A2A4FL,0L},{3L,1L,0xF8447DF8L,3L,0x4439E036L},{0xFD473314L,(-6L),(-3L),0xFD473314L,0x9B2F819FL},{3L,3L,3L,3L,0L},{0xC59A2A4FL,(-6L),0x691C9699L,0xC59A2A4FL,0x9B2F819FL},{(-4L),1L,0x4514CA4EL,(-1L),(-1L)},{(-7L),0x6F172A00L,0x6F172A00L,(-7L),0x9F05EE59L}}};
    uint64_t l_3208 = 0x500187904D7D93FBLL;
    const union U1 *l_3211[6][5][3] = {{{(void*)0,&g_150,(void*)0},{&g_150,&g_150,&g_150},{(void*)0,&g_150,&g_150},{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150}},{{&g_150,(void*)0,(void*)0},{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150},{(void*)0,&g_150,&g_150},{&g_150,&g_150,&g_150}},{{(void*)0,&g_150,&g_150},{&g_150,&g_150,&g_150},{&g_150,&g_150,(void*)0},{&g_150,&g_150,&g_150},{&g_150,(void*)0,&g_150}},{{&g_150,&g_150,&g_150},{&g_150,&g_150,(void*)0},{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150}},{{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150},{&g_150,&g_150,(void*)0},{&g_150,&g_150,&g_150}},{{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150},{&g_150,&g_150,&g_150},{&g_150,&g_150,(void*)0},{(void*)0,&g_150,(void*)0}}};
    int8_t *l_3236 = &g_2141[2];
    uint32_t **l_3237 = (void*)0;
    const uint32_t l_3243 = 0x7A91AB8DL;
    uint32_t l_3246 = 0x603D1541L;
    uint8_t l_3277 = 6UL;
    int32_t l_3311 = 0x05D1FC99L;
    uint8_t l_3315[4];
    uint32_t ***l_3338 = &l_3237;
    uint32_t ****l_3337 = &l_3338;
    uint64_t l_3345 = 0xA6829C3C595D12E0LL;
    uint16_t * const l_3348 = &g_723[0][0];
    struct S0 ***l_3387[7][6][1] = {{{&g_1983},{&g_368},{&g_1983},{&g_368},{&g_1983},{&g_368}},{{&g_1983},{&g_368},{&g_1983},{&g_368},{&g_1983},{&g_368}},{{&g_1983},{&g_368},{&g_1983},{&g_368},{&g_1983},{&g_368}},{{&g_1983},{&g_368},{&g_1983},{&g_368},{&g_1983},{&g_368}},{{&g_1983},{&g_368},{&g_1983},{&g_368},{&g_1983},{&g_368}},{{&g_1983},{&g_368},{&g_1983},{&g_368},{&g_1983},{&g_368}},{{&g_1983},{&g_368},{&g_1983},{&g_368},{&g_1983},{&g_368}}};
    int32_t ** const **l_3440 = (void*)0;
    int32_t ** const ***l_3439 = &l_3440;
    int16_t *l_3446 = &g_97.f0;
    uint64_t l_3470 = 0xCEB54F265F3972D9LL;
    int32_t **l_3471 = &g_1243;
    int16_t l_3474 = (-8L);
    uint8_t l_3480 = 9UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_3315[i] = 0UL;
    return p_18;
}



static int8_t  func_32(uint32_t  p_33, int32_t * const  p_34, int32_t * p_35, int32_t * p_36)
{ 
    int32_t ***l_3041 = (void*)0;
    struct S0 l_3042 = {0xFB34L,0xA83DD5E9L,18446744073709551615UL};
    int8_t l_3085[4];
    int32_t l_3090[4][4] = {{(-1L),(-1L),0L,(-1L)},{0x5D94E230L,0x290D03CBL,0x5D94E230L,0L},{0x5D94E230L,0L,0L,0x5D94E230L},{(-1L),0L,(-1L),0L}};
    const int16_t l_3114 = (-1L);
    uint32_t *****l_3119 = &g_2500;
    uint64_t l_3124 = 0xEF5B220BA3B530BELL;
    uint32_t *****l_3125[2];
    int64_t *l_3126 = (void*)0;
    int64_t *l_3127[2];
    int8_t l_3128 = (-10L);
    uint8_t l_3129 = 0x00L;
    uint8_t l_3130[5][6] = {{0xA8L,0x0BL,247UL,247UL,0x0BL,0xA8L},{246UL,0xA8L,247UL,0xA8L,246UL,246UL},{0xDEL,0xA8L,0xA8L,0xDEL,0x0BL,0xDEL},{0xDEL,0x0BL,0xDEL,0xA8L,0xA8L,0xDEL},{246UL,246UL,0xA8L,247UL,0xA8L,246UL}};
    int32_t ****l_3159[4] = {&l_3041,&l_3041,&l_3041,&l_3041};
    int32_t l_3160[2][7][4] = {{{0x778B486DL,0x7AEA34FBL,0L,0x21A2A6FAL},{0x8E995AAEL,0x778B486DL,0x8E995AAEL,0L},{0x8E995AAEL,0L,0L,0x8E995AAEL},{0x7AEA34FBL,0L,0x21A2A6FAL,0L},{0L,0x778B486DL,0x21A2A6FAL,0x21A2A6FAL},{0x7AEA34FBL,0x7AEA34FBL,0L,0x21A2A6FAL},{0x8E995AAEL,0x778B486DL,0x8E995AAEL,0L}},{{0x8E995AAEL,0L,0L,0x8E995AAEL},{0x7AEA34FBL,0L,0x21A2A6FAL,0L},{0L,0x778B486DL,0x21A2A6FAL,0x21A2A6FAL},{0x7AEA34FBL,0x7AEA34FBL,0L,0x21A2A6FAL},{0x8E995AAEL,0x778B486DL,0x8E995AAEL,0L},{0x8E995AAEL,0L,0L,0x8E995AAEL},{0x7AEA34FBL,0L,0x21A2A6FAL,0L}}};
    const uint32_t l_3161 = 4294967294UL;
    uint16_t *l_3162[1][7][1];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_3085[i] = 1L;
    for (i = 0; i < 2; i++)
        l_3125[i] = &g_2500;
    for (i = 0; i < 2; i++)
        l_3127[i] = &g_92;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
                l_3162[i][j][k] = &g_2913;
        }
    }
    for (g_1786.f1 = 0; (g_1786.f1 <= 0); g_1786.f1 += 1)
    { 
        uint32_t l_3030[6][3] = {{1UL,7UL,0x38917514L},{0xC0F07884L,4294967293UL,0xC0F07884L},{0xC0F07884L,1UL,4294967293UL},{1UL,0xC0F07884L,0xC0F07884L},{4294967293UL,0xC0F07884L,0x38917514L},{7UL,1UL,1UL}};
        int32_t **l_3031 = &g_1920;
        int32_t ***l_3043 = &g_1242;
        uint8_t *l_3050 = &g_317[2][0];
        struct S0 l_3081[7] = {{-8L,0x657576E5L,18446744073709551608UL},{-8L,0x657576E5L,18446744073709551608UL},{-8L,0x657576E5L,18446744073709551608UL},{-8L,0x657576E5L,18446744073709551608UL},{-8L,0x657576E5L,18446744073709551608UL},{-8L,0x657576E5L,18446744073709551608UL},{-8L,0x657576E5L,18446744073709551608UL}};
        int32_t l_3091 = 4L;
        int32_t l_3103[5];
        int i, j;
        for (i = 0; i < 5; i++)
            l_3103[i] = 0x4F65BEC5L;
        (*p_36) ^= (18446744073709551614UL || (g_2913 <= (safe_mul_func_int8_t_s_s(l_3030[5][2], ((p_35 = p_35) == (void*)0)))));
        (*l_3031) = (p_33 , (void*)0);
        for (g_1663 = 0; (g_1663 <= 0); g_1663 += 1)
        { 
            const int32_t l_3034 = 5L;
            uint64_t *l_3039 = &g_504.f2;
            int32_t l_3040[3];
            int8_t ***l_3044 = &g_404;
            int8_t ****l_3045 = &l_3044;
            int i;
            for (i = 0; i < 3; i++)
                l_3040[i] = 0x1F74C050L;
            for (g_1680 = 0; (g_1680 <= 4); g_1680 += 1)
            { 
                int i;
                return g_2141[(g_1786.f1 + 3)];
            }
            (*l_3045) = ((safe_mul_func_uint16_t_u_u((((l_3042 , (void*)0) == l_3043) >= l_3040[2]), 0x174AL)) , l_3044);
            return l_3034;
        }
        for (g_272 = 0; (g_272 <= 0); g_272 += 1)
        { 
            uint64_t l_3061[6][3] = {{0xE68F1337D6EDB02FLL,0xB64B64245BE7D753LL,0xE68F1337D6EDB02FLL},{0xE68F1337D6EDB02FLL,0xB64B64245BE7D753LL,0xE68F1337D6EDB02FLL},{0xE68F1337D6EDB02FLL,0xB64B64245BE7D753LL,0xE68F1337D6EDB02FLL},{0xE68F1337D6EDB02FLL,0xB64B64245BE7D753LL,0xE68F1337D6EDB02FLL},{0xE68F1337D6EDB02FLL,0xB64B64245BE7D753LL,0xE68F1337D6EDB02FLL},{0xE68F1337D6EDB02FLL,0xB64B64245BE7D753LL,0xE68F1337D6EDB02FLL}};
            int32_t l_3063 = 0x5744E465L;
            int32_t l_3095 = 9L;
            int32_t l_3096 = 0x91BF9693L;
            int32_t l_3097 = 0x2948C01AL;
            int32_t l_3099 = 0x336F4C82L;
            int32_t l_3100 = 8L;
            int32_t l_3101 = 9L;
            int32_t l_3104 = (-1L);
            int32_t l_3106[1];
            uint32_t **l_3112 = (void*)0;
            uint32_t ***l_3111 = &l_3112;
            int i, j;
            for (i = 0; i < 1; i++)
                l_3106[i] = 1L;
            if ((((safe_rshift_func_uint8_t_u_s(((void*)0 != l_3050), p_33)) || ((safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((((safe_sub_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(((*g_405) |= 0L), 7)) && g_317[0][3]), (((safe_add_func_int64_t_s_s(((l_3061[1][1] > ((((l_3042 , l_3030[5][2]) & 0x07L) >= 0x0E03L) <= p_33)) == p_33), (-5L))) >= p_33) || 0x37E4E89FL))) == p_33) , p_33), p_33)), 4294967295UL)) & 0L)) <= p_33))
            { 
                uint32_t l_3062[6];
                uint32_t *****l_3073[6][7] = {{(void*)0,&g_2500,(void*)0,&g_2500,&g_2500,&g_2500,&g_2500},{&g_2500,(void*)0,(void*)0,(void*)0,&g_2500,(void*)0,&g_2500},{&g_2500,&g_2500,&g_2500,&g_2500,&g_2500,&g_2500,&g_2500},{(void*)0,&g_2500,&g_2500,&g_2500,&g_2500,&g_2500,&g_2500},{&g_2500,&g_2500,(void*)0,&g_2500,(void*)0,(void*)0,(void*)0},{&g_2500,&g_2500,&g_2500,&g_2500,&g_2500,(void*)0,&g_2500}};
                union U1 l_3074[4] = {{0xEBL},{0xEBL},{0xEBL},{0xEBL}};
                int i, j;
                for (i = 0; i < 6; i++)
                    l_3062[i] = 0x6EE24447L;
                l_3063 |= l_3062[0];
                (*g_28) |= (safe_div_func_int8_t_s_s((**g_404), ((*l_3050) = ((!(safe_div_func_int64_t_s_s((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((((void*)0 == l_3073[3][4]) >= (l_3074[0] , l_3074[0].f0)), 2)), l_3074[0].f0)), p_33))) | l_3062[4]))));
            }
            else
            { 
                struct S0 *l_3079 = &l_3042;
                struct S0 *l_3080[1][7][1];
                int32_t l_3084 = 0xC778B7AEL;
                int32_t * const *l_3087 = &g_28;
                int32_t * const ** const l_3086[1][7] = {{&l_3087,&l_3087,&l_3087,&l_3087,&l_3087,&l_3087,&l_3087}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 7; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_3080[i][j][k] = &g_97;
                    }
                }
                (*g_28) = (safe_mul_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(((l_3081[1] = ((*l_3079) = (**g_1983))) , (safe_add_func_uint8_t_u_u(p_33, (l_3084 ^ 0xA6BA234608EFD896LL)))), (l_3085[2] | (l_3041 == l_3086[0][0])))) & p_33), (*g_405)));
                return p_33;
            }
            for (g_1786.f2 = 0; (g_1786.f2 <= 0); g_1786.f2 += 1)
            { 
                int32_t *l_3088 = &g_29[4];
                uint16_t l_3092[1][7][3] = {{{0x0AF1L,0x2B61L,5UL},{0UL,0UL,0xF192L},{1UL,0x2B61L,0x2B61L},{0xF192L,0x9D62L,65533UL},{1UL,1UL,1UL},{0UL,0xF192L,65533UL},{0x0AF1L,0x0AF1L,0x2B61L}}};
                int32_t l_3098 = 2L;
                int32_t l_3102[6][6] = {{0xC2848CD1L,0x338D7D63L,0x338D7D63L,0xC2848CD1L,0L,0xC1FC12E4L},{0L,0xC2848CD1L,0x338D7D63L,0x338D7D63L,0xC2848CD1L,0L},{0L,0x338D7D63L,0xC1FC12E4L,0xC2848CD1L,0xC2848CD1L,0xC1FC12E4L},{0xC2848CD1L,0xC2848CD1L,0xC1FC12E4L,0x338D7D63L,0L,0L},{0xC2848CD1L,0x338D7D63L,0x338D7D63L,0xC2848CD1L,0L,0xC1FC12E4L},{0L,0xC2848CD1L,0x338D7D63L,0x338D7D63L,0xC2848CD1L,0L}};
                int16_t l_3105 = 0x9427L;
                int i, j, k;
                (*l_3031) = l_3088;
                for (g_504.f2 = 0; (g_504.f2 <= 0); g_504.f2 += 1)
                { 
                    int32_t *l_3089[1][3][7] = {{{&g_29[3],&g_29[4],&g_29[1],&g_29[3],&l_3063,&l_3063,&g_29[3]},{&g_29[1],&g_29[4],&g_29[1],&l_3063,&g_29[4],&g_29[4],&g_29[4]},{&g_29[4],&g_29[3],&l_3063,&g_29[3],&g_29[4],&l_3063,(void*)0}}};
                    uint64_t l_3107 = 0xA4333D9364AEC0A1LL;
                    uint32_t ****l_3113 = &l_3111;
                    int i, j, k;
                    ++l_3092[0][4][0];
                    ++l_3107;
                    if (g_3110)
                        continue;
                    (*l_3113) = l_3111;
                    if (l_3114)
                        continue;
                }
                (*l_3088) |= l_3061[3][2];
            }
        }
    }
    (*p_36) = ((safe_rshift_func_int8_t_s_s((1UL > ((safe_sub_func_int32_t_s_s((((((l_3128 = ((l_3119 = &g_2500) == (l_3125[0] = (((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_u(l_3085[2], 7)) != p_33), 7)) , ((((((***g_1678) = (1L | (((&l_3041 == &l_3041) && 0x41L) , p_33))) == (*g_2705)) != p_33) != l_3124) , p_33)) , (void*)0)))) ^ p_33) != p_33) < 1UL) , l_3129), p_33)) && (*p_35))), 0)) || l_3130[1][1]);
    (*p_36) = ((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((g_2388[2] = (g_723[2][1] = (safe_mod_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((safe_mod_func_int8_t_s_s(0xF7L, ((l_3160[0][2][0] ^= ((safe_rshift_func_int8_t_s_u((((*g_218)--) == (p_33 <= (((*g_1035) = (safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((safe_add_func_int32_t_s_s(((safe_sub_func_int16_t_s_s((-10L), 0xF9B2L)) < ((***g_1678) = ((((*g_405) | (safe_add_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(p_33, (&l_3041 == l_3159[3]))) < 0x931F9FB6L) != 0x89L), 2)), (*p_35)))) == 0x045438EFL) > (**g_404)))), 0x9C722BC3L)), p_33)), p_33))) , p_33))), 3)) || g_110[2][0][1])) || 0x79EE8C7EL))), g_409)) >= (-3L)), l_3161)))), p_33)), p_33)) >= p_33);
    return p_33;
}



static int32_t * func_37(struct S0  p_38, int32_t * p_39, uint32_t  p_40)
{ 
    uint64_t l_2176 = 1UL;
    union U1 l_2189[3][3] = {{{0x2FL},{0x76L},{0x2FL}},{{0x5FL},{0x5FL},{0x5FL}},{{0x2FL},{0x76L},{0x2FL}}};
    int32_t l_2195 = 0x3BEAA74EL;
    uint64_t *l_2209 = &g_473;
    uint64_t **l_2208 = &l_2209;
    uint8_t ***l_2233[4][1];
    int32_t l_2285 = (-1L);
    int32_t l_2286[3];
    int64_t l_2322 = (-1L);
    const int32_t * const **l_2340 = (void*)0;
    const int32_t * const ***l_2339[3];
    struct S0 l_2398 = {0x10CFL,0L,0xBA3D9CA3DD6A2A12LL};
    int64_t ***l_2410 = (void*)0;
    int16_t l_2430 = (-8L);
    uint32_t ***l_2539 = &g_969;
    int8_t **l_2611 = (void*)0;
    uint32_t **l_2632 = &g_1035;
    uint32_t l_2641[6][5] = {{0x66644B8BL,8UL,8UL,0x66644B8BL,8UL},{0UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0UL},{8UL,0x66644B8BL,8UL,8UL,0x66644B8BL},{0UL,1UL,0x609DF29FL,18446744073709551615UL,0x609DF29FL},{0x66644B8BL,0x66644B8BL,0x83DD1C60L,0x66644B8BL,0x66644B8BL},{0x609DF29FL,18446744073709551615UL,0x609DF29FL,1UL,0UL}};
    uint32_t l_2668 = 0xA578B5D4L;
    int8_t ***l_2715 = (void*)0;
    int8_t ****l_2714 = &l_2715;
    uint64_t l_2721 = 18446744073709551615UL;
    int8_t l_2764 = (-9L);
    int32_t *l_2797 = &g_29[4];
    int64_t ****l_2831 = &g_1678;
    int16_t ** const **l_2839 = (void*)0;
    int32_t l_2877 = 0xF5CD6354L;
    const uint32_t *l_2885 = &l_2641[2][4];
    const uint32_t **l_2884 = &l_2885;
    const uint32_t ***l_2883 = &l_2884;
    const uint32_t ****l_2882 = &l_2883;
    const uint32_t *****l_2881 = &l_2882;
    uint32_t l_2910 = 0xB8BE7914L;
    uint16_t l_2912 = 0xB2BDL;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_2233[i][j] = &g_703;
    }
    for (i = 0; i < 3; i++)
        l_2286[i] = 0x2D8DC617L;
    for (i = 0; i < 3; i++)
        l_2339[i] = &l_2340;
lbl_2198:
    l_2176 |= (**g_841);
    if ((l_2195 = (p_40 || (safe_rshift_func_uint8_t_u_s(((safe_mod_func_uint8_t_u_u(((g_907 || (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(p_38.f0, (p_38.f1 , ((l_2189[2][2].f2 = ((safe_sub_func_uint64_t_u_u((safe_div_func_int8_t_s_s((l_2189[2][2] , (((safe_add_func_uint16_t_u_u((p_38.f0 > (safe_unary_minus_func_int8_t_s((safe_mod_func_int16_t_s_s((0L >= 18446744073709551612UL), l_2189[2][2].f0))))), p_38.f1)) > p_38.f0) , l_2176)), p_38.f1)), (-1L))) | 0x607D1F71L)) == 0xFBL)))), 0xAEL))) != l_2176), p_38.f1)) & p_38.f2), 0)))))
    { 
        union U1 l_2199 = {8UL};
        uint16_t *l_2210[1];
        int i;
        for (i = 0; i < 1; i++)
            l_2210[i] = &g_723[2][0];
        for (g_144 = 0; (g_144 >= 15); g_144 = safe_add_func_int8_t_s_s(g_144, 4))
        { 
            for (g_1786.f2 = 0; g_1786.f2 < 1; g_1786.f2 += 1)
            {
                for (g_272 = 0; g_272 < 7; g_272 += 1)
                {
                    g_248[g_1786.f2][g_272] = &g_249;
                }
            }
            l_2189[2][2].f1 = 5L;
            if (p_38.f1)
                goto lbl_2198;
        }
        l_2195 = (((l_2199 , (!(**g_404))) > (safe_unary_minus_func_uint16_t_u((--(*g_218))))) == ((safe_rshift_func_int8_t_s_s(7L, 1)) <= (l_2189[2][2].f1 = (l_2208 == (void*)0))));
        if (p_40)
            goto lbl_2211;
lbl_2211:
        for (g_907 = 0; g_907 < 3; g_907 += 1)
        {
            g_159[g_907] = (-1L);
        }
        return p_39;
    }
    else
    { 
        uint32_t l_2217 = 0UL;
        uint8_t *l_2220[3][1];
        uint32_t l_2231 = 0x9F1F9AA6L;
        union U1 l_2237 = {0x7EL};
        int32_t ****l_2273 = (void*)0;
        int32_t l_2277 = 0L;
        int32_t l_2278 = 0x4C8E3901L;
        int32_t l_2280 = 4L;
        uint32_t l_2281 = 18446744073709551609UL;
        int32_t l_2287 = 0L;
        int32_t l_2288[1];
        uint32_t *l_2337 = &g_110[2][0][1];
        uint32_t *l_2338 = &g_110[2][0][1];
        uint8_t ***l_2375 = &g_703;
        int32_t ****l_2376 = &g_249;
        struct S0 l_2396 = {-7L,1L,0x11C738424BF06937LL};
        int32_t ***l_2471[3][1][5] = {{{&g_841,&g_841,&g_841,&g_841,&g_841}},{{&g_103,&g_103,&g_103,&g_103,&g_103}},{{&g_841,&g_841,&g_841,&g_841,&g_841}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_2220[i][j] = &g_317[2][0];
        }
        for (i = 0; i < 1; i++)
            l_2288[i] = 0x0CF77813L;
        if ((safe_rshift_func_uint8_t_u_u((!(safe_div_func_uint8_t_u_u((l_2217 ^ g_193), (l_2195 = ((((safe_rshift_func_int8_t_s_u(((((-1L) != ((p_40 || (g_1439 = 0UL)) != (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_u(((g_1680 , (safe_sub_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((((safe_rshift_func_uint8_t_u_s(p_38.f0, p_38.f1)) == p_38.f2) , (-6L)) != p_38.f2), (**g_841))), l_2176))) , 0x6732L), p_38.f0)) >= p_38.f2), 1)))) || 5UL) == p_40), l_2231)) || l_2189[2][2].f0) != l_2176) , l_2195))))), 5)))
        { 
            uint8_t l_2232 = 0x9BL;
            uint8_t ****l_2234 = &l_2233[0][0];
            uint64_t *l_2258 = &g_288;
            int32_t l_2269 = (-5L);
            int8_t l_2270 = 0xE4L;
            int32_t l_2274 = 1L;
            int32_t l_2275[2];
            const int16_t * const * const l_2299 = (void*)0;
            const int16_t * const * const *l_2298 = &l_2299;
            uint16_t l_2302 = 9UL;
            struct S0 l_2323 = {0x47EFL,0xAAA068F2L,0xC80797C9DD1EA5CFLL};
            const int8_t *l_2346 = &g_2141[3];
            const int8_t **l_2345 = &l_2346;
            const int8_t ***l_2347 = &l_2345;
            int32_t *l_2353 = &l_2285;
            uint8_t l_2428 = 5UL;
            uint32_t *l_2429 = &g_110[3][0][1];
            int64_t l_2446 = 0x967AC1822DFB39A8LL;
            int i;
            for (i = 0; i < 2; i++)
                l_2275[i] = 1L;
            l_2232 ^= p_38.f2;
            (*l_2234) = l_2233[3][0];
        }
        else
        { 
            uint32_t l_2468[2][5] = {{4294967295UL,0x7EE1A147L,4294967295UL,0x7EE1A147L,4294967295UL},{0xD28AE8F3L,0xD28AE8F3L,0xD28AE8F3L,0xD28AE8F3L,0xD28AE8F3L}};
            int32_t l_2469[5][6] = {{0x8F76F086L,0x707EA4F7L,0x8F76F086L,(-3L),(-3L),0x8F76F086L},{0L,0L,(-3L),(-2L),(-3L),0L},{(-3L),0x707EA4F7L,(-2L),(-2L),0x707EA4F7L,(-3L)},{0L,(-3L),(-2L),(-3L),0L,0L},{0x8F76F086L,(-3L),(-3L),0x8F76F086L,0x707EA4F7L,0x8F76F086L}};
            int16_t l_2470 = 0xE60CL;
            int i, j;
            p_38 = (**g_1983);
        }
    }
    if (l_2286[1])
    { 
        uint64_t l_2477 = 0x65357CC59918F93CLL;
        const uint32_t *l_2504 = &g_1663;
        const uint32_t **l_2503[5];
        const uint32_t ***l_2502 = &l_2503[4];
        const uint32_t ****l_2501[7][3][2] = {{{&l_2502,&l_2502},{(void*)0,&l_2502},{&l_2502,&l_2502}},{{&l_2502,&l_2502},{&l_2502,&l_2502},{(void*)0,&l_2502}},{{&l_2502,&l_2502},{&l_2502,(void*)0},{&l_2502,&l_2502}},{{&l_2502,&l_2502},{&l_2502,&l_2502},{&l_2502,(void*)0}},{{&l_2502,&l_2502},{&l_2502,&l_2502},{(void*)0,&l_2502}},{{&l_2502,&l_2502},{&l_2502,&l_2502},{&l_2502,&l_2502}},{{(void*)0,&l_2502},{&l_2502,&l_2502},{&l_2502,(void*)0}}};
        uint8_t **l_2513 = &g_704;
        union U1 *l_2526 = &l_2189[2][2];
        union U1 **l_2525 = &l_2526;
        int32_t l_2579 = 1L;
        struct S0 l_2670 = {5L,0L,0x7F8CBD84AA08C3FELL};
        int64_t **l_2686 = &g_1282[1];
        int64_t l_2752 = (-7L);
        int32_t l_2761 = 7L;
        int32_t l_2762 = 0xAD8F05D6L;
        int32_t l_2763 = 1L;
        int32_t l_2765 = (-9L);
        int32_t l_2766[1];
        int32_t l_2767[2][4][7] = {{{1L,0x2C3A79CAL,0xCC1DF47AL,0xC62FB415L,0x2FC45906L,0x7B14E9ECL,0xE7145DABL},{0x5FC90F89L,0xFAC36B40L,(-5L),0xE7145DABL,1L,1L,1L},{(-5L),0L,0x6DA308F2L,0xE7145DABL,0L,0xC62FB415L,1L},{1L,0xE7145DABL,(-5L),0xFAC36B40L,0x5FC90F89L,0x2C3A79CAL,0x7C21FFF2L}},{{0xE7145DABL,0x0A3CBF4DL,0x5FC90F89L,0x2F763CDAL,0x6DA308F2L,0x6DA308F2L,0x2F763CDAL},{1L,0xFAC36B40L,1L,0x6DA308F2L,(-4L),0x0A3CBF4DL,0x2F763CDAL},{0L,0L,0x2C3A79CAL,0xC62FB415L,0x2F763CDAL,1L,0x7C21FFF2L},{0xCC1DF47AL,1L,0x0A3CBF4DL,0L,0L,0x0A3CBF4DL,1L}}};
        uint32_t l_2768 = 0x46EE347FL;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_2503[i] = &l_2504;
        for (i = 0; i < 1; i++)
            l_2766[i] = 0x5152A3C3L;
        for (l_2430 = 0; (l_2430 > (-25)); l_2430--)
        { 
            int32_t *l_2474 = (void*)0;
            int32_t *l_2475 = &l_2195;
            int32_t *l_2476 = &l_2189[2][2].f1;
            union U1 l_2488 = {2UL};
            uint64_t l_2493 = 1UL;
            uint32_t *l_2494 = &g_110[2][0][1];
            int8_t l_2497 = 0xFDL;
            uint32_t ****l_2499 = &g_1739;
            uint32_t *****l_2498[6][2] = {{&l_2499,(void*)0},{&l_2499,&l_2499},{(void*)0,&l_2499},{&l_2499,(void*)0},{&l_2499,&l_2499},{(void*)0,&l_2499}};
            union U1 **l_2527 = &l_2526;
            union U1 **l_2528[7][1] = {{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{(void*)0}};
            uint8_t **l_2542 = &g_704;
            uint8_t l_2578 = 1UL;
            uint32_t l_2580 = 0x1C4A2CD4L;
            struct S0 l_2585 = {0xADB4L,7L,1UL};
            int64_t l_2640 = 6L;
            uint8_t l_2648 = 0xEEL;
            int i, j;
            l_2477++;
        }
lbl_2669:
        for (g_144 = 8; (g_144 > (-12)); g_144--)
        { 
            int32_t **l_2653 = &g_1920;
            int32_t l_2667[1][4];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_2667[i][j] = 0x6D844ECBL;
            }
            (*l_2653) = &l_2579;
            (**g_1983) = p_38;
            p_39 = ((*l_2653) = ((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u((((safe_mod_func_int8_t_s_s((((safe_mod_func_int32_t_s_s((((*g_703) != (*g_703)) | (safe_lshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u(l_2398.f2, (((65526UL ^ l_2477) ^ (safe_unary_minus_func_uint64_t_u((**l_2653)))) , (*g_218)))) < 0x2BB988766C23CAF9LL), 2))), 0xD50B53F1L)) || l_2579) != 0xF5A6L), 0x35L)) > 1UL) , p_40), 0xFBE28BD4F8723C8CLL)) , 18446744073709551615UL), p_38.f2)) , p_39));
            if (l_2667[0][3])
                continue;
            if (l_2641[2][2])
                break;
        }
        l_2668 |= l_2398.f1;
        if (l_2579)
            goto lbl_2669;
        for (g_97.f1 = 0; (g_97.f1 <= 3); g_97.f1 += 1)
        { 
            uint32_t l_2677 = 0x9000EAA5L;
            int32_t *l_2680 = &l_2285;
            int64_t **l_2687 = &g_1282[0];
            int32_t l_2716 = 0x645AD8C0L;
            int32_t *l_2756 = &l_2195;
            int32_t *l_2757 = &l_2189[2][2].f3;
            int32_t *l_2758 = &g_150.f3;
            int32_t *l_2759 = &g_150.f1;
            int32_t *l_2760[5][2][7] = {{{&g_29[3],&g_29[5],&g_29[3],&l_2189[2][2].f3,&g_29[5],&l_2716,&l_2716},{&l_2195,(void*)0,(void*)0,(void*)0,&l_2195,(void*)0,&l_2286[1]}},{{(void*)0,&l_2716,&l_2189[2][2].f3,(void*)0,&l_2189[2][2].f3,&l_2716,(void*)0},{(void*)0,&l_2286[1],&l_2195,(void*)0,&l_2286[1],(void*)0,&l_2195}},{{(void*)0,(void*)0,&l_2285,&g_29[5],&g_29[4],&l_2285,&g_29[4]},{&l_2195,&l_2195,&l_2195,&l_2195,(void*)0,(void*)0,&l_2195}},{{&g_29[3],&g_29[4],&l_2189[2][2].f3,&l_2189[2][2].f3,&g_29[4],&g_29[3],&l_2716},{(void*)0,&l_2195,(void*)0,&l_2286[1],&l_2286[1],(void*)0,&l_2195}},{{&g_29[4],&l_2716,&g_29[3],&g_29[4],&l_2189[2][2].f3,&l_2189[2][2].f3,&g_29[4]},{(void*)0,&l_2195,(void*)0,(void*)0,&l_2195,&l_2195,&l_2195}}};
            int i, j, k;
            if (((*l_2680) = ((18446744073709551606UL || (l_2670 , g_108)) , (safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s((l_2677 < (((((*g_218) &= l_2677) & ((safe_add_func_uint8_t_u_u(l_2176, (l_2677 & l_2641[2][4]))) & l_2579)) != 0xF0C73475F9A243E8LL) != l_2670.f0)), p_38.f2)), 6)), 15)))))
            { 
                int16_t l_2689[1];
                uint64_t **l_2702 = &l_2209;
                uint64_t ***l_2703 = &l_2702;
                uint64_t * const **l_2706 = &g_2704[0][0][4];
                int16_t *l_2712 = (void*)0;
                int16_t *l_2713 = &g_97.f0;
                int i;
                for (i = 0; i < 1; i++)
                    l_2689[i] = 0x8557L;
                for (g_97.f2 = 0; (g_97.f2 <= 2); g_97.f2 += 1)
                { 
                    int64_t **l_2688 = &g_1282[2];
                    int i, j;
                    l_2286[1] = ((*l_2680) = (g_159[g_97.f2] < ((g_317[(g_97.f1 + 1)][g_97.f1] && (p_40 < ((~((safe_sub_func_int8_t_s_s((safe_div_func_int8_t_s_s((l_2689[0] = ((0xCFL && ((2L ^ ((l_2687 = l_2686) != ((**g_1677) = l_2688))) || l_2670.f0)) > p_38.f2)), l_2398.f2)), (*l_2680))) , l_2670.f1)) , p_38.f0))) != 0xFE40EDCFFD591CCFLL)));
                    if ((**g_841))
                        break;
                }
                for (g_1786.f0 = 0; (g_1786.f0 <= 2); g_1786.f0 += 1)
                { 
                    return p_39;
                }
                if ((((safe_mul_func_uint8_t_u_u(l_2689[0], (safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(0x78D3L, ((safe_sub_func_int8_t_s_s(((((*l_2703) = l_2702) != ((*l_2706) = g_2704[0][0][4])) <= ((safe_add_func_int32_t_s_s(((p_38.f2 < (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((*l_2713) = (l_2689[0] == (*g_2705))))), l_2579))) & (**g_404)), 0x38C2B726L)) > (*l_2680))), l_2689[0])) | l_2689[0]))) > l_2689[0]), 0x5E12L)), 7)))) , (void*)0) == l_2714))
                { 
                    int32_t *l_2717 = &g_150.f3;
                    int32_t *l_2718 = &l_2189[2][2].f1;
                    int32_t *l_2719 = (void*)0;
                    int32_t *l_2720[7] = {&l_2189[2][2].f3,&l_2189[2][2].f3,&l_2189[2][2].f3,&l_2189[2][2].f3,&l_2189[2][2].f3,&l_2189[2][2].f3,&l_2189[2][2].f3};
                    int i;
                    ++l_2721;
                    p_39 = (void*)0;
                }
                else
                { 
                    int8_t l_2724 = 6L;
                    l_2724 = 0x34B1851FL;
                }
                if ((((safe_div_func_uint16_t_u_u(0x5F5CL, ((safe_div_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((+((((*l_2680) = (l_2579 = ((safe_sub_func_int16_t_s_s(g_473, (((**g_1678) = (*l_2687)) != (void*)0))) <= p_38.f2))) == ((g_907 &= ((0L | (((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(3UL, l_2689[0])), 0x7AL)), 0UL)) , 0x90L) && 255UL)) | 0x6405E105BAB74902LL)) | (-8L))) < (*g_405))), 0x6C87C6C958F80BF8LL)), 5)), p_40)), p_40)) && p_38.f1), l_2670.f1)) || l_2752), p_38.f0)), 10)) >= 0x41CE714CL), l_2689[0])) , (*l_2680)))) > p_38.f2) > p_38.f0))
                { 
                    uint16_t l_2753 = 0x214CL;
                    int32_t **l_2754 = (void*)0;
                    int32_t **l_2755 = &l_2680;
                    if (l_2753)
                        break;
                    (*l_2755) = &l_2286[1];
                    (*g_1984) = p_38;
                }
                else
                { 
                    (*l_2680) ^= l_2689[0];
                }
                (*l_2680) = (0xE576L <= p_40);
            }
            else
            { 
                return p_39;
            }
            ++l_2768;
            for (g_504.f2 = 0; (g_504.f2 <= 2); g_504.f2 += 1)
            { 
                uint32_t l_2771 = 0x3DB24F0FL;
                l_2771++;
                for (l_2765 = 2; (l_2765 >= 0); l_2765 -= 1)
                { 
                    int16_t l_2774 = 0x7A2CL;
                    uint64_t l_2775 = 1UL;
                    --l_2775;
                }
            }
        }
    }
    else
    { 
        int64_t ** const *l_2781 = (void*)0;
        int64_t ** const **l_2780 = &l_2781;
        int32_t l_2790[5] = {0x5CF061DEL,0x5CF061DEL,0x5CF061DEL,0x5CF061DEL,0x5CF061DEL};
        int32_t l_2791[1][5][2] = {{{0x63F50CD1L,0x63F50CD1L},{0x63F50CD1L,0x63F50CD1L},{0x63F50CD1L,0x63F50CD1L},{0x63F50CD1L,0x63F50CD1L},{0x63F50CD1L,0x63F50CD1L}}};
        int32_t l_2792 = 0xAF7E7A27L;
        int32_t **l_2813 = (void*)0;
        int32_t l_2833 = 0xFE2102B6L;
        int16_t ** const *l_2841 = (void*)0;
        int16_t ** const **l_2840 = &l_2841;
        int32_t l_2849 = 0x99E7A517L;
        int64_t l_2858 = 0L;
        uint64_t l_2926 = 0UL;
        struct S0 l_2996 = {0x7C85L,0L,0UL};
        uint8_t *l_3001 = &g_1439;
        const uint32_t l_3025[1] = {0x3441E812L};
        int32_t *l_3026 = &l_2285;
        int i, j, k;
        if ((((*g_2705) && ((((safe_mul_func_int16_t_s_s((p_38 , p_38.f1), ((&l_2410 == l_2780) , ((l_2791[0][1][1] = (safe_div_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s(((l_2286[1] |= ((safe_sub_func_int32_t_s_s((l_2790[3] = ((((safe_mod_func_int64_t_s_s((((*g_405) = 0xC0L) != (((l_2189[2][2].f1 = 1L) , 0xE28CA15E9D0594C5LL) >= 1L)), p_38.f2)) | 0x43L) && g_317[0][3]) ^ 0xF9L)), 0x90171BFFL)) <= p_40)) || (*g_405)), p_38.f1)) , p_38.f1) == l_2322) || p_40), 0x26L))) < p_38.f2)))) == l_2792) < p_38.f1) <= (-1L))) && p_38.f1))
        { 
            uint64_t l_2798 = 0xC5E46C3E13E2BC37LL;
            if ((safe_mul_func_uint16_t_u_u((--(*g_218)), 0UL)))
            { 
                return l_2797;
            }
            else
            { 
                l_2798 = 0L;
                return p_39;
            }
        }
        else
        { 
            uint32_t l_2799 = 0x0A8DBF8DL;
            int32_t *l_2800 = &l_2791[0][1][0];
            int32_t l_2815 = 0L;
            int32_t l_2816 = 0xDE40D061L;
            int32_t l_2817 = 0xB210D351L;
            int32_t l_2818 = 1L;
            int32_t l_2819 = 0x8938DDF2L;
            int32_t l_2820 = 1L;
            int32_t l_2821 = 0x45D2701AL;
            int32_t l_2822[3][4][2] = {{{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL}},{{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL}},{{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL},{0xA8F85CE0L,0xA7DADFDAL}}};
            uint8_t **l_2834 = &g_704;
            int8_t **l_2852 = &g_405;
            int16_t **l_2859 = &g_1532;
            uint32_t * const ***l_2887 = (void*)0;
            uint32_t * const ****l_2886[5] = {&l_2887,&l_2887,&l_2887,&l_2887,&l_2887};
            union U1 l_2970 = {0x25L};
            uint32_t *l_2982 = &l_2799;
            int32_t *l_2989 = &l_2815;
            int i, j, k;
            if (((*l_2800) = l_2799))
            { 
                int32_t *l_2814[3][7][6] = {{{&l_2286[0],&l_2286[1],&l_2286[1],&l_2286[0],&l_2286[1],&l_2286[1]},{&l_2286[0],&l_2286[1],&l_2286[1],&l_2286[0],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792}},{{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792}},{{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792},{&l_2286[1],&l_2792,&l_2792,&l_2286[1],&l_2792,&l_2792}}};
                uint32_t l_2823[7][5] = {{0x8E3DD764L,4294967295UL,0xE4B564D5L,0x890D2FF9L,2UL},{0x1D13FABDL,0x8E3DD764L,4294967293UL,2UL,0UL},{4UL,0xE4B564D5L,2UL,4294967295UL,2UL},{2UL,2UL,0xCB135DDCL,4294967293UL,0x4D2856B3L},{2UL,0xA24C907CL,0x4D2856B3L,0x8411B4ECL,0x2CBC7C7DL},{4UL,4294967295UL,0UL,0xF42424C9L,0x890D2FF9L},{0x1D13FABDL,0xA24C907CL,0xA24C907CL,0x1D13FABDL,4294967295UL}};
                int64_t ****l_2829[4][5][7] = {{{&l_2410,&l_2410,&g_1678,&l_2410,&l_2410,&g_1678,&l_2410},{&l_2410,(void*)0,(void*)0,&l_2410,(void*)0,(void*)0,&l_2410},{(void*)0,&l_2410,(void*)0,(void*)0,&l_2410,(void*)0,(void*)0},{&l_2410,&l_2410,&g_1678,&l_2410,&l_2410,&g_1678,&l_2410},{&l_2410,(void*)0,(void*)0,&l_2410,(void*)0,(void*)0,&l_2410}},{{(void*)0,&l_2410,(void*)0,(void*)0,(void*)0,&g_1678,&g_1678},{(void*)0,(void*)0,&l_2410,(void*)0,(void*)0,&l_2410,(void*)0},{(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678,(void*)0},{&g_1678,(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678},{(void*)0,(void*)0,&l_2410,(void*)0,(void*)0,&l_2410,(void*)0}},{{(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678,(void*)0},{&g_1678,(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678},{(void*)0,(void*)0,&l_2410,(void*)0,(void*)0,&l_2410,(void*)0},{(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678,(void*)0},{&g_1678,(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678}},{{(void*)0,(void*)0,&l_2410,(void*)0,(void*)0,&l_2410,(void*)0},{(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678,(void*)0},{&g_1678,(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678},{(void*)0,(void*)0,&l_2410,(void*)0,(void*)0,&l_2410,(void*)0},{(void*)0,&g_1678,&g_1678,(void*)0,&g_1678,&g_1678,(void*)0}}};
                int64_t *****l_2830 = &l_2829[0][4][3];
                int64_t *****l_2832 = &g_1677;
                const struct S0 *l_2836 = &g_97;
                const struct S0 **l_2835[6] = {(void*)0,&l_2836,(void*)0,(void*)0,&l_2836,(void*)0};
                int16_t **l_2844[2][6][1] = {{{&g_1532},{&g_1532},{(void*)0},{&g_1532},{(void*)0},{&g_1532}},{{&g_1532},{&g_1532},{(void*)0},{&g_1532},{(void*)0},{&g_1532}}};
                int16_t ***l_2843 = &l_2844[1][3][0];
                int16_t ****l_2842 = &l_2843;
                int16_t *****l_2845 = &l_2842;
                uint16_t ** const *l_2848 = &g_131;
                int i, j, k;
                (*l_2800) |= (safe_rshift_func_uint16_t_u_s(p_38.f2, ((safe_mul_func_uint8_t_u_u((&p_39 != ((!(safe_rshift_func_int8_t_s_s(p_38.f1, 7))) , ((safe_mul_func_uint16_t_u_u(p_38.f0, (safe_rshift_func_int8_t_s_u((~l_2792), 4)))) , l_2813))), (-1L))) && (*l_2797))));
                l_2823[4][2]++;
                l_2285 ^= (l_2792 |= ((*l_2800) = ((((p_40 | ((((*l_2797) & (((4294967295UL >= p_40) <= ((p_38.f0 < (((safe_mul_func_uint8_t_u_u((l_2833 ^= (+(((*l_2830) = l_2829[0][4][3]) == ((*l_2832) = (l_2831 = &l_2410))))), 0x1EL)) , p_38.f1) & 0xFC87B56EE3D5622DLL)) || (*l_2800))) <= p_38.f2)) < 0x6AF8964A4164D736LL) ^ p_40)) , (*l_2800)) , l_2834) != l_2834)));
                (*l_2800) ^= ((((&g_1984 == l_2835[4]) > (safe_sub_func_uint16_t_u_u((((l_2840 = l_2839) != ((*l_2845) = l_2842)) , ((*g_218)++)), (l_2848 == &g_131)))) < (p_40 >= l_2849)) <= g_92);
                for (l_2764 = 0; (l_2764 <= 2); l_2764 += 1)
                { 
                    int i;
                    if (g_159[l_2764])
                        break;
                }
            }
            else
            { 
                int16_t **l_2856 = &g_1532;
                int32_t l_2862 = 0x8E8F8AFFL;
                int8_t l_2867 = (-1L);
                int64_t *l_2876 = &g_92;
                int32_t ***l_2898[6][5] = {{&g_103,&g_841,&g_841,&g_841,&g_841},{&g_103,&l_2813,&g_841,&g_103,&g_103},{&l_2813,&g_103,&l_2813,&g_841,&g_103},{&g_841,&g_103,&g_103,&g_103,&g_841},{&l_2813,&g_103,&g_103,&g_841,&g_103},{&g_103,&g_103,&g_103,&g_841,&g_841}};
                int32_t l_2911 = 0xAF2D3138L;
                uint32_t ***l_2953 = &l_2632;
                const uint16_t *l_2964[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int i, j;
                for (g_144 = 2; (g_144 < (-20)); g_144 = safe_sub_func_uint8_t_u_u(g_144, 2))
                { 
                    l_2852 = &g_405;
                    return p_39;
                }
                for (l_2799 = 0; (l_2799 <= 2); l_2799 += 1)
                { 
                    int32_t **l_2853 = &g_1920;
                    int16_t ***l_2857 = &l_2856;
                    int i;
                    if (p_38.f2)
                        break;
                    (*l_2853) = (p_40 , (*g_841));
                    l_2862 = (safe_sub_func_uint8_t_u_u((((*l_2857) = ((**g_1242) , l_2856)) != (l_2858 , l_2859)), (safe_mul_func_int16_t_s_s((-1L), ((*g_218) = l_2862)))));
                    p_39 = &l_2862;
                }
                for (g_161 = 0; (g_161 >= 21); ++g_161)
                { 
                    (*l_2800) ^= ((safe_rshift_func_int16_t_s_s(p_38.f1, 14)) <= l_2867);
                }
                if ((((**g_1242) , (*g_218)) == (g_155 < ((safe_add_func_int16_t_s_s((g_1700 |= ((((*l_2876) |= ((***g_1678) = ((p_38.f1 > (safe_div_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((((g_193 > (safe_div_func_uint8_t_u_u(0x0EL, 0x72L))) , g_1680) && 0xE0L), (*l_2797))), 0xD472L))) != p_40))) && l_2877) || (*l_2800))), l_2867)) , g_92))))
                { 
                    uint8_t l_2878 = 9UL;
                    --l_2878;
                    (*g_1984) = (p_38 = p_38);
                    l_2797 = p_39;
                }
                else
                { 
                    int32_t l_2897 = (-1L);
                    uint32_t l_2899 = 0x78A0526EL;
                    l_2791[0][1][1] = (l_2286[1] ^= ((((**g_1983) = (*g_1984)) , l_2899) , p_38.f0));
                }
                if ((((*g_218) = ((void*)0 != &g_1739)) & ((safe_mod_func_int16_t_s_s((safe_add_func_int32_t_s_s(((*l_2800) = (((safe_rshift_func_int16_t_s_u(0xE331L, ((p_38.f1 >= (((safe_rshift_func_int16_t_s_s((p_40 , (safe_div_func_int16_t_s_s(l_2910, ((**g_1983) , p_38.f0)))), l_2911)) != 0xDBD76135A9363DC4LL) != g_930[2])) <= l_2430))) <= 7UL) <= p_38.f1)), p_38.f0)), 8L)) ^ l_2912)))
                { 
                    uint32_t *l_2916 = &l_2668;
                    int32_t l_2917 = 0x228D341CL;
                    uint32_t *l_2922 = &g_110[2][0][1];
                    uint8_t l_2925 = 255UL;
                    p_39 = p_39;
                    p_39 = p_39;
                    ++g_2913;
                    (*g_1984) = p_38;
                    l_2286[1] &= ((*l_2800) = (safe_mod_func_int32_t_s_s(((*g_28) > (p_38.f1 , (((*l_2834) != (*g_703)) >= ((**g_1281) = ((((safe_sub_func_int8_t_s_s(((*l_2800) | (safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((0x0EDDE923L >= (safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(p_38.f2, 6)), g_2939[0][0][3]))), 9UL)), 0xFC64L))), g_2940)) == p_40) || (****g_1677)) > l_2925))))), g_317[0][3])));
                }
                else
                { 
                    uint32_t *l_2958[2][2][1];
                    int32_t l_2961 = 0xDD49BBA7L;
                    const uint16_t **l_2965[3];
                    int32_t l_2968 = 0x00B9DE67L;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_2958[i][j][k] = &g_110[2][1][1];
                        }
                    }
                    for (i = 0; i < 3; i++)
                        l_2965[i] = (void*)0;
lbl_2969:
                    (**g_1983) = p_38;
                    l_2189[2][2].f3 = ((safe_lshift_func_uint16_t_u_s(((*l_2800) || (safe_lshift_func_int8_t_s_u((((safe_mul_func_uint16_t_u_u(0x63DFL, ((safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((**l_2881) == l_2953), (((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((((p_40 &= (p_39 == p_39)) == ((safe_add_func_uint8_t_u_u(((((*g_2271) = (*g_2271)) == (void*)0) <= p_38.f1), p_38.f0)) >= 7UL)) | p_38.f2) , p_38.f1), l_2961)), p_38.f2)) < g_288) == g_1786.f2))), 3)), p_38.f0)) != 1L))) == (**g_1281)) , l_2961), 4))), 5)) > (*l_2800));
                    l_2968 ^= ((*l_2800) = (l_2961 = (safe_mul_func_uint16_t_u_u(p_38.f0, ((g_2966 = l_2964[3]) != (void*)0)))));
                    if (g_1786.f0)
                        goto lbl_2969;
                }
            }
            (*l_2989) &= (l_2970 , ((safe_rshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_div_func_int16_t_s_s((-1L), (((safe_mul_func_uint8_t_u_u(((*l_2800) & (safe_mod_func_uint8_t_u_u((~((*l_2982) = (l_2970 , g_1786.f2))), (safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((g_1439 &= ((safe_add_func_uint16_t_u_u(0UL, ((*g_2500) != (*g_2500)))) , 0xE8L)), 3)), p_38.f0))))), 255UL)) & p_38.f1) ^ p_40))), 0xBEADL)), (*g_405))) == (*l_2800)));
        }
lbl_2997:
        for (g_97.f0 = 0; (g_97.f0 <= 6); g_97.f0++)
        { 
            struct S0 l_2992 = {0xBA72L,1L,0x8D6CAA50A1EFC916LL};
            l_2992 = p_38;
        }
        for (l_2910 = 10; (l_2910 != 40); l_2910 = safe_add_func_uint16_t_u_u(l_2910, 1))
        { 
            int8_t l_2995 = 0x39L;
            int32_t l_3006 = 0x577FB5F1L;
            int32_t l_3007 = 0x2A3C9542L;
            uint32_t l_3008 = 7UL;
            p_39 = &l_2286[1];
            (*p_39) &= l_2995;
            for (g_1667 = 3; (g_1667 >= 0); g_1667 -= 1)
            { 
                uint8_t *l_3000 = &g_907;
                int32_t *l_3002 = &l_2285;
                int32_t *l_3003 = &l_2285;
                int32_t *l_3004 = &l_2833;
                int32_t *l_3005[3][4][2] = {{{(void*)0,&l_2286[2]},{&l_2790[3],&l_2286[2]},{(void*)0,&l_2791[0][1][0]},{(void*)0,&l_2286[2]}},{{&l_2790[3],&l_2286[2]},{(void*)0,&l_2791[0][1][0]},{(void*)0,&l_2286[2]},{&l_2790[3],&l_2286[2]}},{{(void*)0,&l_2791[0][1][0]},{(void*)0,&l_2286[2]},{&l_2790[3],&l_2286[2]},{(void*)0,&l_2791[0][1][0]}}};
                int i, j, k;
                for (g_504.f0 = 3; (g_504.f0 >= 0); g_504.f0 -= 1)
                { 
                    l_2996 = p_38;
                }
                if (g_2913)
                    goto lbl_2997;
                (*p_39) = (+0x5A9649B7L);
                (*p_39) = (!(0x9C8069E91C4A719BLL || (l_3000 != l_3001)));
                l_3008--;
            }
            if (l_2849)
                continue;
        }
        for (l_2285 = 0; (l_2285 != 25); l_2285 = safe_add_func_uint16_t_u_u(l_2285, 5))
        { 
            int32_t *l_3016 = &l_2285;
            for (l_2398.f2 = 0; (l_2398.f2 != 8); l_2398.f2++)
            { 
                int8_t l_3018 = (-1L);
                for (g_155 = 0; (g_155 >= 0); g_155 -= 1)
                { 
                    int32_t *l_3015 = &l_2189[2][2].f2;
                    int32_t **l_3017 = &g_1920;
                    l_3015 = &l_2286[1];
                    if (p_38.f2)
                        continue;
                    (*l_3017) = l_3016;
                    if ((*g_1920))
                        break;
                }
                l_3018 |= (*l_3016);
            }
        }
        (*l_3026) = (((((((l_2398 , (-1L)) , (void*)0) != (void*)0) | p_38.f0) && 0x4FL) ^ 65535UL) == p_38.f2);
    }
    p_39 = &l_2285;
    return (*g_841);
}



static int32_t  func_46(int32_t * const  p_47, uint32_t  p_48, int32_t * p_49, int16_t  p_50)
{ 
    uint32_t l_54 = 18446744073709551615UL;
    int32_t l_638[7][4][5] = {{{0xAA54D19CL,0L,0x86375BD8L,0x4E29D92CL,0x4E29D92CL},{(-10L),0L,(-10L),(-1L),0L},{0x4E29D92CL,(-1L),(-1L),0x4E29D92CL,1L},{(-10L),(-10L),0x4E29D92CL,(-1L),(-1L)}},{{3L,(-1L),1L,1L,(-1L)},{(-1L),0x86375BD8L,3L,(-1L),1L},{(-1L),(-1L),0x4E29D92CL,(-1L),(-1L)},{3L,(-10L),0x86375BD8L,1L,(-10L)}},{{(-1L),0x86375BD8L,0x86375BD8L,(-1L),1L},{(-1L),(-1L),0x4E29D92CL,(-10L),(-10L)},{3L,(-1L),3L,1L,(-1L)},{(-10L),0x86375BD8L,1L,(-10L),1L}},{{(-10L),(-10L),0x4E29D92CL,(-1L),(-1L)},{3L,(-1L),1L,1L,(-1L)},{(-1L),0x86375BD8L,3L,(-1L),1L},{(-1L),(-1L),0x4E29D92CL,(-1L),(-1L)}},{{3L,(-10L),0x86375BD8L,1L,(-10L)},{(-1L),0x86375BD8L,0x86375BD8L,(-1L),1L},{(-1L),(-1L),0x4E29D92CL,(-10L),(-10L)},{3L,(-1L),3L,1L,(-1L)}},{{(-10L),0x86375BD8L,1L,(-10L),1L},{(-10L),(-10L),0x4E29D92CL,(-1L),(-1L)},{3L,(-1L),1L,1L,(-1L)},{(-1L),0x86375BD8L,3L,(-1L),1L}},{{(-1L),(-1L),0x4E29D92CL,(-1L),(-1L)},{3L,(-10L),0x86375BD8L,1L,(-10L)},{(-1L),0x86375BD8L,0x86375BD8L,(-1L),1L},{(-1L),(-1L),0x4E29D92CL,(-10L),(-10L)}}};
    int32_t l_653[6] = {1L,1L,1L,1L,1L,1L};
    int8_t l_654 = 0L;
    const int64_t *l_690 = &g_92;
    const int64_t * const * const l_689 = &l_690;
    const int64_t * const * const *l_688 = &l_689;
    const int64_t * const * const * const *l_687 = &l_688;
    struct S0 **l_753 = (void*)0;
    int64_t *l_807 = &g_155;
    int16_t l_842 = 0x9AE5L;
    int32_t l_869 = 0x9105EDE5L;
    uint32_t l_870[2][2][2] = {{{0x6867AA0FL,0x61982F1FL},{0x61982F1FL,0x6867AA0FL}},{{0x61982F1FL,0x61982F1FL},{0x6867AA0FL,0x61982F1FL}}};
    int32_t l_888 = 0x84F2FED1L;
    int64_t l_908 = 1L;
    int32_t *l_912[4] = {&l_653[1],&l_653[1],&l_653[1],&l_653[1]};
    int32_t l_929 = 0xAA4F52A3L;
    uint64_t l_946 = 0x3DC2E9FCF8BC28A4LL;
    union U1 l_963 = {0x81L};
    uint16_t *l_981 = &g_723[2][1];
    int16_t *l_986 = (void*)0;
    int16_t *l_987 = &l_842;
    uint64_t l_988[4] = {0xEE45F306EFEFC2A9LL,0xEE45F306EFEFC2A9LL,0xEE45F306EFEFC2A9LL,0xEE45F306EFEFC2A9LL};
    const uint16_t l_1004[2] = {65528UL,65528UL};
    uint16_t l_1014 = 0x7952L;
    uint32_t l_1018 = 0xE51AEE6BL;
    int32_t *l_1038 = (void*)0;
    uint32_t *l_1076 = (void*)0;
    uint32_t ** const l_1075 = &l_1076;
    uint32_t ** const *l_1074 = &l_1075;
    int32_t *****l_1157 = &g_248[0][3];
    uint32_t l_1164[6][5][5] = {{{0UL,0x788CF121L,0UL,0UL,0x788CF121L},{0x788CF121L,0UL,0UL,0x788CF121L,0UL},{0x788CF121L,0x788CF121L,3UL,0x788CF121L,0x788CF121L},{0UL,0x788CF121L,0UL,0UL,0x788CF121L},{0x788CF121L,0UL,0UL,0x788CF121L,0UL}},{{0x788CF121L,0x788CF121L,3UL,0x788CF121L,0x788CF121L},{0UL,0x788CF121L,0UL,0UL,0x788CF121L},{0x788CF121L,0UL,0UL,0x788CF121L,0UL},{0x788CF121L,0UL,0x788CF121L,0UL,0UL},{3UL,0UL,3UL,3UL,0UL}},{{0UL,3UL,3UL,0UL,3UL},{0UL,0UL,0x788CF121L,0UL,0UL},{3UL,0UL,3UL,3UL,0UL},{0UL,3UL,3UL,0UL,3UL},{0UL,0UL,0x788CF121L,0UL,0UL}},{{3UL,0UL,3UL,3UL,0UL},{0UL,3UL,3UL,0UL,3UL},{0UL,0UL,0x788CF121L,0UL,0UL},{3UL,0UL,3UL,3UL,0UL},{0UL,3UL,3UL,0UL,3UL}},{{0UL,0UL,0x788CF121L,0UL,0UL},{3UL,0UL,3UL,3UL,0UL},{0UL,3UL,3UL,0UL,3UL},{0UL,0UL,0x788CF121L,0UL,0UL},{3UL,0UL,3UL,3UL,0UL}},{{0UL,3UL,3UL,0UL,3UL},{0UL,0UL,0x788CF121L,0UL,0UL},{3UL,0UL,3UL,3UL,0UL},{0UL,3UL,3UL,0UL,3UL},{0UL,0UL,0x788CF121L,0UL,0UL}}};
    int32_t *** const ** const l_1380 = (void*)0;
    uint16_t l_1398 = 0x57FBL;
    const struct S0 l_1417[2] = {{0x787DL,0xD42CBA58L,0x7B27EE9BC92A965CLL},{0x787DL,0xD42CBA58L,0x7B27EE9BC92A965CLL}};
    int8_t l_1419 = (-8L);
    uint16_t l_1420 = 65526UL;
    int32_t l_1434[5][6][7] = {{{1L,0x04BF7CD8L,0x9B6D9C3CL,0xCE2798A6L,0x25FEFF23L,0L,0x4A0140CDL},{0x335158FEL,0xC011DFE2L,3L,0x1EBF02F9L,0x413EEF7FL,(-2L),0x335158FEL},{0x4A0140CDL,0L,8L,0xCE2798A6L,1L,(-2L),1L},{1L,0x335158FEL,0x1615C956L,0L,0x335158FEL,0x1EBF02F9L,(-9L)},{0L,(-3L),0x25FEFF23L,0L,0xFFF22FCAL,0x9B6D9C3CL,0x9B6D9C3CL},{0x3935D223L,0x0A539BCAL,0xEA92890DL,0x0A539BCAL,0x3935D223L,0x03DBD453L,0xC011DFE2L}},{{0xB0459FB1L,9L,0x9B6D9C3CL,0L,0xD79F87CAL,0L,0xCE2798A6L},{0L,0x3A181C1FL,0x335158FEL,0L,0x0A539BCAL,1L,5L},{0xB0459FB1L,0L,(-7L),2L,1L,0x4DD7F5B3L,2L},{0x3935D223L,(-2L),8L,(-1L),0x1EBF02F9L,0x1615C956L,(-1L)},{0L,0x2C336442L,0xD79F87CAL,0x2F2FEAE5L,0xCCD34554L,0x2F2FEAE5L,0xD79F87CAL},{1L,1L,0xC011DFE2L,1L,3L,0x3A181C1FL,0x4AADA655L}},{{0L,(-7L),(-7L),0x01541B1AL,0x4DD7F5B3L,(-7L),0x2F2FEAE5L},{1L,(-1L),0x3D503494L,1L,3L,0x03DBD453L,0x112D9DD0L},{9L,0L,0xB0459FB1L,0x2F2FEAE5L,0x0BE1053EL,0x4A0140CDL,9L},{1L,0x03DBD453L,0xEA92890DL,0x1615C956L,0x3D503494L,0xE1EF8E6EL,0L},{(-7L),9L,0x4DD7F5B3L,0x4DD7F5B3L,9L,(-7L),0x044C3E7CL},{0x4AADA655L,0x335158FEL,0x413EEF7FL,1L,(-2L),0x0A539BCAL,(-10L)}},{{9L,0x2C8E48E0L,(-5L),0L,0x4D81922CL,8L,0L},{0x1A716131L,0x335158FEL,0x3D503494L,0x03DBD453L,0x1615C956L,6L,1L},{0x9B6D9C3CL,9L,2L,0x9B6D9C3CL,0L,0x2C336442L,0xD79F87CAL},{8L,0x03DBD453L,5L,0x1EBF02F9L,1L,1L,0x1EBF02F9L},{0x4D81922CL,0L,0x4D81922CL,(-2L),0x2F2FEAE5L,0x4DD7F5B3L,(-1L)},{0x4AADA655L,(-1L),0L,(-2L),5L,0xC011DFE2L,0x1615C956L}},{{0x2F2FEAE5L,(-7L),0x2C8E48E0L,0L,0x68A08127L,0x4DD7F5B3L,0L},{0x112D9DD0L,(-10L),1L,0L,0x335158FEL,1L,0x3D503494L},{9L,0x25FEFF23L,0xFFF22FCAL,9L,0L,0x2C336442L,0L},{0L,6L,0x9595146BL,(-10L),0x9595146BL,6L,0L},{0x044C3E7CL,0x04BF7CD8L,0x68A08127L,0x4D81922CL,0x2F2FEAE5L,8L,(-7L)},{(-10L),0L,0x3A181C1FL,0x335158FEL,0L,0x0A539BCAL,1L}}};
    int32_t l_1469 = 0L;
    uint64_t l_1565[3][3][6] = {{{0x2C8EC8B893A3EA22LL,0xB4E901E96AAFE481LL,0x8F41E63A3E0CB062LL,18446744073709551611UL,0UL,0UL},{1UL,0x8F41E63A3E0CB062LL,0x8F41E63A3E0CB062LL,1UL,0xB4E901E96AAFE481LL,0x44BCB40A4B7F2306LL},{0UL,2UL,0UL,1UL,0x44BCB40A4B7F2306LL,0UL}},{{1UL,0x44BCB40A4B7F2306LL,0UL,18446744073709551611UL,0x44BCB40A4B7F2306LL,2UL},{0x2C8EC8B893A3EA22LL,2UL,0xB4E901E96AAFE481LL,0UL,0xB4E901E96AAFE481LL,2UL},{0xA725867CC9E7AB74LL,0x8F41E63A3E0CB062LL,0UL,0x31479232A0F4B503LL,0UL,0UL}},{{0xA725867CC9E7AB74LL,0xB4E901E96AAFE481LL,0UL,0UL,6UL,0x44BCB40A4B7F2306LL},{0x2C8EC8B893A3EA22LL,0xB4E901E96AAFE481LL,0x8F41E63A3E0CB062LL,18446744073709551611UL,0UL,0UL},{1UL,0x8F41E63A3E0CB062LL,0x8F41E63A3E0CB062LL,1UL,0xB4E901E96AAFE481LL,0x44BCB40A4B7F2306LL}}};
    const struct S0 *l_1584 = &g_504;
    int32_t *l_1634 = &l_653[1];
    uint64_t l_1712 = 0x1748EC25E8936E32LL;
    uint32_t l_1730 = 0x607E06E8L;
    const uint16_t **l_1798 = (void*)0;
    const int64_t l_1826 = (-1L);
    int16_t * const *l_1846[5] = {&g_1532,&g_1532,&g_1532,&g_1532,&g_1532};
    int16_t * const **l_1845 = &l_1846[0];
    uint8_t *l_1855 = &g_317[3][3];
    int8_t ***l_1873 = &g_404;
    int8_t ****l_1872 = &l_1873;
    int64_t l_1892 = 0xFC473692387D44FCLL;
    int32_t ***l_1902[4] = {&g_1242,&g_1242,&g_1242,&g_1242};
    int32_t l_1939 = 0xCD883CC2L;
    union U1 l_1982 = {0xBFL};
    uint64_t *l_2006 = (void*)0;
    uint64_t **l_2005 = &l_2006;
    int64_t l_2007 = 0x7297BF3FA3967AF9LL;
    int32_t l_2019 = 0xCC19583EL;
    int32_t *** const *l_2074 = (void*)0;
    int32_t *** const * const *l_2073[7][7] = {{&l_2074,&l_2074,&l_2074,&l_2074,&l_2074,(void*)0,&l_2074},{(void*)0,(void*)0,&l_2074,&l_2074,(void*)0,(void*)0,&l_2074},{(void*)0,&l_2074,(void*)0,&l_2074,&l_2074,(void*)0,&l_2074},{(void*)0,&l_2074,(void*)0,(void*)0,&l_2074,&l_2074,(void*)0},{(void*)0,&l_2074,(void*)0,&l_2074,&l_2074,&l_2074,&l_2074},{&l_2074,(void*)0,(void*)0,(void*)0,&l_2074,(void*)0,&l_2074},{&l_2074,&l_2074,&l_2074,&l_2074,&l_2074,&l_2074,&l_2074}};
    int8_t l_2119 = 2L;
    uint64_t l_2149 = 0x160108C3E52C18F7LL;
    int32_t l_2171[5][7] = {{(-8L),9L,(-8L),(-8L),9L,(-8L),(-8L)},{5L,5L,(-4L),5L,5L,(-4L),5L},{9L,(-8L),(-8L),9L,(-8L),(-8L),9L},{5L,5L,5L,5L,5L,5L,5L},{9L,9L,(-8L),9L,9L,(-8L),9L}};
    int i, j, k;
    for (p_48 = 0; (p_48 == 48); p_48 = safe_add_func_uint16_t_u_u(p_48, 4))
    { 
        int8_t l_55[4][3][5] = {{{(-8L),(-8L),0x7FL,(-1L),0x24L},{0x5BL,8L,0xADL,1L,1L},{(-1L),0x4DL,(-1L),0L,(-5L)}},{{0xADL,8L,0x5BL,9L,(-1L)},{0x7FL,(-8L),(-8L),0x7FL,(-1L)},{0x3FL,0x5FL,0x5BL,(-1L),8L}},{{0x1FL,0x76L,(-1L),0x76L,0x1FL},{0x5FL,9L,0xADL,(-1L),0x3AL},{0xC0L,1L,0x7FL,0x7FL,1L}},{{1L,0x5BL,0x3FL,9L,0x3AL},{0x76L,0x7FL,0x1FL,0L,0x1FL},{0x3AL,0x3AL,0x5FL,1L,8L}}};
        int32_t l_637 = 0L;
        int32_t l_641 = (-10L);
        int32_t l_642 = 0x8E6A6000L;
        int32_t l_645 = 0xE9D7D5DBL;
        int32_t l_647 = 9L;
        int32_t l_650[5];
        uint32_t l_655 = 0xCC9A4695L;
        struct S0 *l_672[2][5] = {{&g_504,&g_504,&g_504,&g_504,(void*)0},{&g_504,&g_504,&g_504,&g_504,(void*)0}};
        int64_t *l_686 = &g_155;
        int64_t **l_685 = &l_686;
        int64_t ***l_684 = &l_685;
        int64_t ****l_683 = &l_684;
        uint8_t l_731 = 7UL;
        uint64_t l_755 = 0xA614DC4DD19954C2LL;
        uint16_t * const *l_784[4][2] = {{&g_218,&g_218},{&g_218,&g_218},{&g_218,&g_218},{&g_218,&g_218}};
        int32_t *l_849 = (void*)0;
        int32_t l_866 = 1L;
        uint8_t l_928 = 0xB2L;
        int16_t l_936 = 0xE717L;
        uint32_t l_937 = 0UL;
        int32_t **l_956 = &l_912[2];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_650[i] = 1L;
        if ((l_54 = (*p_47)))
        { 
            int32_t *l_58 = &g_29[4];
            int32_t **l_57 = &l_58;
            int32_t l_640 = 1L;
            int32_t l_643 = 0x861B4A89L;
            int32_t l_644 = 1L;
            int32_t l_646 = (-1L);
            int32_t l_648 = 0x5B0BE0B6L;
            int32_t l_649 = 0x60FAAF46L;
            int32_t l_651 = 0x01C2F3CFL;
            int32_t l_652[3][2];
            union U1 l_669 = {0x05L};
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_652[i][j] = (-1L);
            }
            for (p_50 = 2; (p_50 >= 0); p_50 -= 1)
            { 
                uint32_t l_90 = 0UL;
                int32_t l_94[2];
                uint16_t l_95 = 0xCFD1L;
                int32_t ***l_633 = &l_57;
                int i;
                for (i = 0; i < 2; i++)
                    l_94[i] = (-1L);
            }
            for (l_648 = 0; (l_648 == 24); l_648 = safe_add_func_int64_t_s_s(l_648, 6))
            { 
                const int32_t l_677 = (-10L);
                uint64_t *l_680 = &g_108;
                int32_t l_708 = (-9L);
                l_650[2] &= ((((*l_58) < p_48) || (((*l_57) = p_49) != (void*)0)) && ((*l_686) = ((safe_mod_func_uint8_t_u_u((((l_677 , (safe_sub_func_uint8_t_u_u(((((*l_680) = 18446744073709551615UL) , (safe_lshift_func_int16_t_s_u((((l_683 != l_687) , (*p_47)) , p_50), p_50))) && p_48), p_50))) != l_677) ^ 0xB9A29A2FL), l_677)) > p_48)));
                if (l_647)
                    break;
            }
            if ((*p_49))
                break;
        }
        else
        { 
            uint32_t *l_717 = &l_655;
            uint16_t *l_722[7][2][7] = {{{&g_723[2][1],&g_723[2][0],(void*)0,&g_723[2][1],&g_723[2][1],&g_723[2][1],&g_723[2][1]},{&g_723[2][1],&g_723[1][0],&g_723[2][1],(void*)0,&g_723[2][1],&g_723[2][1],(void*)0}},{{&g_723[0][1],(void*)0,&g_723[2][1],(void*)0,&g_723[2][1],&g_723[2][1],(void*)0},{&g_723[0][1],(void*)0,&g_723[2][1],&g_723[1][0],&g_723[0][0],&g_723[0][0],(void*)0}},{{&g_723[2][1],(void*)0,&g_723[2][1],(void*)0,&g_723[2][1],&g_723[2][1],&g_723[2][1]},{&g_723[2][1],&g_723[0][0],&g_723[2][1],&g_723[2][1],(void*)0,(void*)0,&g_723[1][0]}},{{&g_723[2][1],&g_723[2][0],(void*)0,&g_723[2][1],&g_723[0][1],&g_723[2][1],&g_723[2][1]},{&g_723[2][1],&g_723[2][1],&g_723[2][0],(void*)0,&g_723[2][1],&g_723[0][0],&g_723[2][1]}},{{&g_723[2][1],&g_723[2][1],&g_723[2][1],&g_723[2][1],&g_723[2][1],&g_723[2][1],(void*)0},{(void*)0,&g_723[2][1],&g_723[2][1],&g_723[2][1],(void*)0,&g_723[2][1],(void*)0}},{{&g_723[2][1],&g_723[0][0],(void*)0,(void*)0,&g_723[0][0],&g_723[2][1],&g_723[2][1]},{(void*)0,&g_723[2][1],(void*)0,&g_723[2][1],&g_723[1][0],(void*)0,&g_723[2][1]}},{{&g_723[2][1],&g_723[2][1],&g_723[2][1],&g_723[2][1],(void*)0,&g_723[0][0],&g_723[2][1]},{&g_723[2][1],&g_723[2][1],&g_723[1][1],(void*)0,(void*)0,&g_723[2][1],&g_723[2][0]}}};
            uint64_t *l_725 = &g_473;
            int16_t *l_730[2][5];
            int32_t l_739 = 0x992ACA52L;
            int32_t *l_758 = &l_650[4];
            int32_t *l_759 = (void*)0;
            int32_t *l_760 = (void*)0;
            int32_t *l_761 = &l_650[2];
            int32_t *l_762 = &l_642;
            int32_t *l_763 = (void*)0;
            int32_t *l_764[2][5] = {{&g_150.f2,&g_150.f2,&l_650[3],&g_150.f2,&g_150.f2},{&l_637,&g_150.f2,&l_637,&l_637,&g_150.f2}};
            uint64_t l_765 = 0UL;
            struct S0 *l_783 = &g_504;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_730[i][j] = (void*)0;
            }
            if ((safe_add_func_uint32_t_u_u((+l_654), (safe_lshift_func_int16_t_s_s(((l_638[6][0][4] = (safe_add_func_uint8_t_u_u(((((l_731 &= ((!l_54) | (((--(*l_717)) <= (safe_div_func_int8_t_s_s(((*g_405) |= ((l_642 = ((*g_218) = (*g_218))) ^ ((g_150 , (((*l_725) = (!l_638[3][2][4])) > (safe_unary_minus_func_uint64_t_u((safe_rshift_func_uint16_t_u_s((((*l_687) == (void*)0) <= l_641), g_729)))))) < p_48))), l_638[2][1][2]))) != g_97.f2))) , g_29[4]) > 0xE1F2L) , 0xFBL), l_650[2]))) > (*p_47)), 0)))))
            { 
                int64_t l_737[1];
                int32_t *l_738 = &l_650[2];
                int i;
                for (i = 0; i < 1; i++)
                    l_737[i] = 0L;
                (*l_738) &= (((+((((void*)0 != &g_405) != ((void*)0 != &p_50)) != 0x01EEL)) , (((safe_sub_func_int64_t_s_s(((safe_div_func_int16_t_s_s(((0x3CL < 0x04L) , l_737[0]), g_97.f2)) , l_737[0]), (-1L))) != 255UL) & p_48)) < 1UL);
            }
            else
            { 
                uint32_t *l_746 = &g_193;
                const struct S0 *l_751 = &g_504;
                const struct S0 * const *l_750 = &l_751;
                const struct S0 * const **l_752 = &l_750;
                int32_t l_756 = 4L;
                int32_t *l_757[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int i;
                l_642 = l_739;
                l_739 = (safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((*l_746) = 18446744073709551613UL) , ((l_739 < (l_650[1] || ((((!(((*l_752) = l_750) != l_753)) , p_48) && (g_754 == (void*)0)) > l_755))) ^ l_756)), (*p_47))), l_739)), l_638[6][0][4]));
            }
            l_765--;
            for (g_193 = 0; (g_193 != 50); ++g_193)
            { 
                const int32_t l_785 = 0x6DDFE822L;
                for (l_739 = 1; (l_739 >= 0); l_739 -= 1)
                { 
                    int32_t **l_770 = &l_759;
                    int32_t **l_771 = &l_761;
                    int i, j;
                    (*l_770) = p_47;
                    l_653[(l_739 + 4)] |= g_723[l_739][l_739];
                    (*l_771) = p_47;
                }
                if ((*g_28))
                    break;
                p_49 = p_49;
                (*l_762) = (1UL < (safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(((0xE039E136L > (((*l_758) || ((*l_725)++)) , ((*l_758) &= (*p_49)))) && 0xDFL), 0)), ((safe_mod_func_uint32_t_u_u((((((**g_404) = (~((*l_686) = (safe_div_func_uint32_t_u_u(((**g_404) | ((((void*)0 == l_783) , (void*)0) == l_784[1][1])), (*p_47)))))) >= p_50) & p_50) , l_785), g_92)) , p_50))));
            }
            return l_641;
        }
        for (l_641 = 2; (l_641 == 18); l_641++)
        { 
            int32_t *l_789 = &l_638[6][0][4];
            int32_t **l_788 = &l_789;
            int32_t **l_790 = &l_789;
            struct S0 l_797 = {1L,0x79F83E4CL,1UL};
            (*l_788) = p_49;
            (*l_790) = p_47;
            for (g_150.f2 = 24; (g_150.f2 < 5); g_150.f2 = safe_sub_func_uint16_t_u_u(g_150.f2, 4))
            { 
                uint32_t *l_793 = (void*)0;
                uint32_t *l_794 = &l_655;
                int32_t l_802 = 0x20193DCCL;
                uint8_t *l_803 = &g_317[2][0];
                int32_t *l_804 = &l_653[1];
                (*l_804) &= ((++(*l_794)) , ((((l_755 <= ((&g_218 == (void*)0) >= ((*l_803) |= (((((((l_797 , (safe_lshift_func_uint16_t_u_u((1UL & (safe_mod_func_int8_t_s_s(p_48, 0x76L))), (*g_218)))) <= 0x6638L) || 65535UL) & l_802) > 0x5EL) , p_48) > (**g_404))))) != 0x2DL) ^ l_802) , (*p_47)));
            }
        }
    }
lbl_1016:
    for (g_161 = 0; (g_161 < (-20)); g_161 = safe_sub_func_int64_t_s_s(g_161, 4))
    { 
        int8_t *l_964 = &g_409;
        int32_t l_965 = (-1L);
        int16_t *l_966 = (void*)0;
        int16_t *l_967[5];
        int32_t l_968[1];
        uint32_t ***l_971 = &g_969;
        int i;
        for (i = 0; i < 5; i++)
            l_967[i] = &g_159[1];
        for (i = 0; i < 1; i++)
            l_968[i] = 0x42E46FCCL;
        l_968[0] ^= ((((safe_rshift_func_uint16_t_u_u((p_48 , (safe_mul_func_int8_t_s_s(0xE2L, ((*l_964) = ((**g_404) = (l_963 , p_50)))))), p_50)) , p_48) , ((*g_218) |= ((((g_97.f0 = l_965) || (-5L)) > 4294967295UL) ^ p_50))) ^ p_48);
        (*l_971) = g_969;
    }
lbl_1486:
    if ((safe_mod_func_uint32_t_u_u((0xF2L <= (((g_29[0] >= (safe_unary_minus_func_uint16_t_u((safe_mod_func_uint8_t_u_u(p_50, p_48))))) < (l_988[2] = (safe_rshift_func_uint8_t_u_u((((*l_987) ^= (safe_sub_func_uint16_t_u_u(((*l_981) &= (*g_218)), (((((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s((p_50 && p_48), (**g_404))), p_50)) == 0x28L) > p_50) & p_48) | (-9L))))) < (*g_218)), 2)))) , 2UL)), (*p_47))))
    { 
        int64_t l_997[3];
        union U1 l_1005 = {0x65L};
        int64_t **l_1022 = &l_807;
        int64_t ***l_1021 = &l_1022;
        int32_t l_1046 = 0xA058644AL;
        int32_t ****l_1051 = &g_249;
        uint32_t l_1064 = 0xFCFAFE3BL;
        struct S0 l_1071 = {3L,5L,0x1B79FAA4D70CB8A5LL};
        uint32_t ** const *l_1073 = &g_969;
        int32_t l_1111 = 1L;
        int32_t l_1112[7];
        union U1 *l_1257 = (void*)0;
        uint64_t *l_1258[5];
        int8_t l_1278 = 0x2DL;
        uint16_t **l_1315 = &g_132;
        int32_t l_1344 = 9L;
        uint16_t l_1359 = 65532UL;
        uint8_t l_1381 = 0UL;
        int32_t l_1382 = (-8L);
        int i;
        for (i = 0; i < 3; i++)
            l_997[i] = (-9L);
        for (i = 0; i < 7; i++)
            l_1112[i] = 0L;
        for (i = 0; i < 5; i++)
            l_1258[i] = &g_11;
lbl_1144:
        for (l_963.f1 = 1; (l_963.f1 >= 0); l_963.f1 -= 1)
        { 
            uint8_t *l_998 = &g_317[3][2];
            uint64_t l_1008 = 0UL;
            int32_t l_1015 = 0xDECF8E10L;
            uint16_t l_1037 = 0x0244L;
            int32_t **l_1072 = &g_28;
            uint32_t ***l_1077[2][5][2] = {{{&g_969,&g_969},{&g_969,&g_969},{&g_969,&g_969},{&g_969,&g_969},{&g_969,&g_969}},{{&g_969,&g_969},{&g_969,&g_969},{&g_969,&g_969},{&g_969,&g_969},{&g_969,&g_969}}};
            union U1 l_1095 = {1UL};
            int32_t l_1117 = 0x54E62DA0L;
            int32_t l_1118 = 2L;
            int32_t l_1119 = 0x3B22D490L;
            int32_t l_1120 = 0x2D0D359AL;
            int32_t l_1121 = 0x2E2E6A2CL;
            int32_t l_1122 = 0xCE5480A8L;
            int32_t l_1123 = 0L;
            int32_t l_1124[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1124[i] = (-2L);
            if ((l_1015 = (safe_mod_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((l_653[(l_963.f1 + 2)] = (safe_lshift_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((*l_998) = (l_997[0] ^= 0xE1L)), (safe_mul_func_uint16_t_u_u(l_653[(l_963.f1 + 2)], (0L ^ (!((safe_mul_func_int8_t_s_s(l_1004[1], (l_1005 , (safe_sub_func_uint32_t_u_u(l_1008, (safe_lshift_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s((+(*p_49)), p_50)) ^ 4294967293UL) || 0x1B91L), p_48))))))) == l_1014))))))), p_50))), p_48)), l_1005.f0))))
            { 
                uint8_t l_1025 = 0x05L;
                if ((l_653[l_963.f1] > p_50))
                { 
                    int32_t l_1017 = 0L;
                    if (g_473)
                        goto lbl_1016;
                    --l_1018;
                    l_1005.f1 = (l_1021 == (void*)0);
                }
                else
                { 
                    union U1 *l_1024 = (void*)0;
                    union U1 **l_1023 = &l_1024;
                    (*l_1023) = &l_1005;
                }
                ++l_1025;
            }
            else
            { 
                for (l_1018 = 0; (l_1018 <= 3); l_1018 += 1)
                { 
                    int i;
                    return l_997[l_963.f1];
                }
            }
            l_653[(l_963.f1 + 2)] = ((safe_sub_func_uint8_t_u_u((((void*)0 == &g_970) == g_29[4]), ((+0x7BL) & (l_997[2] || (l_1005.f0 || (((*l_987) |= (-8L)) && p_48)))))) && 0xCBL);
            l_1037 = (0L >= (((safe_sub_func_int16_t_s_s(((((void*)0 != g_1035) != p_48) , (!((l_1015 = 0x6A233CE7L) >= ((&g_969 == &g_969) > l_1005.f0)))), l_653[l_963.f1])) || 0x89E91D1DL) ^ 0UL));
            for (g_272 = 0; (g_272 <= 3); g_272 += 1)
            { 
                int32_t *l_1040[6] = {&l_653[l_963.f1],&l_638[5][3][3],&l_653[l_963.f1],&l_653[l_963.f1],&l_638[5][3][3],&l_653[l_963.f1]};
                int32_t **l_1039 = &l_1040[1];
                int i;
                (*l_1039) = (l_1038 = (l_912[g_272] = l_912[g_272]));
                for (l_1037 = 0; (l_1037 <= 1); l_1037 += 1)
                { 
                    const struct S0 *l_1042 = &g_504;
                    const struct S0 **l_1041 = &l_1042;
                    int32_t l_1047[4] = {(-1L),(-1L),(-1L),(-1L)};
                    int i, j, k;
                    (*l_1041) = (void*)0;
                    (*l_1039) = (g_150 , (*g_841));
                    l_1047[2] &= ((0xADBFL || ((l_1046 = (l_1005.f2 = ((g_110[l_1037][l_1037][l_963.f1] >= (((1UL | (g_110[g_272][(l_1037 + 1)][l_963.f1] >= 8UL)) != l_870[l_963.f1][l_963.f1][l_1037]) >= (safe_sub_func_int32_t_s_s((~l_870[l_963.f1][l_963.f1][l_963.f1]), l_870[l_963.f1][l_1037][l_963.f1])))) , (**g_841)))) < g_110[l_1037][l_1037][l_963.f1])) , 0x98107B9EL);
                }
            }
            for (g_274 = 1; (g_274 >= 0); g_274 -= 1)
            { 
                int32_t *****l_1052 = (void*)0;
                int32_t *****l_1053 = (void*)0;
                int32_t *****l_1054 = &g_248[0][3];
                uint64_t *l_1057 = &l_946;
                uint64_t *l_1065 = &l_988[1];
                uint64_t *l_1066[2][5][7] = {{{(void*)0,&g_11,&g_11,(void*)0,&g_413,&g_97.f2,&g_97.f2},{&g_288,&g_413,(void*)0,&g_413,&g_288,(void*)0,(void*)0},{&g_11,&l_1008,&g_11,(void*)0,&g_97.f2,(void*)0,&g_11},{(void*)0,(void*)0,&g_97.f2,(void*)0,&g_11,&g_11,&g_108},{&g_11,(void*)0,&g_504.f2,&g_504.f2,(void*)0,&g_11,&g_97.f2}},{{&g_288,&g_97.f2,&g_413,&l_1008,&g_11,&g_11,&l_1008},{(void*)0,&g_288,(void*)0,&g_97.f2,&g_97.f2,&g_11,&g_11},{&g_413,&g_97.f2,&g_288,&g_11,&g_288,&g_97.f2,&g_413},{&g_504.f2,(void*)0,&g_11,&g_97.f2,&g_413,&g_11,&g_413},{&g_97.f2,(void*)0,(void*)0,&g_97.f2,(void*)0,&g_11,&g_11}}};
                union U1 l_1078 = {0x28L};
                int32_t l_1114 = 0xDA9E62BDL;
                int32_t l_1115 = 0x334B02FBL;
                int32_t l_1116[5];
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_1116[i] = 0x1CB6C828L;
                l_1015 |= (!((safe_div_func_int32_t_s_s((&g_249 != ((*l_1054) = l_1051)), (safe_mod_func_uint64_t_u_u((++(*l_1057)), (l_653[l_963.f1] || ((g_274 >= (g_108 ^= ((*l_1065) &= (safe_div_func_int16_t_s_s(((*l_987) &= ((safe_mul_func_int16_t_s_s((l_1064 , g_155), 0UL)) < p_50)), 65528UL))))) & (*g_28))))))) ^ l_653[l_963.f1]));
                for (l_1008 = 0; (l_1008 <= 1); l_1008 += 1)
                { 
                    p_49 = p_49;
                }
                p_49 = &l_653[l_963.f1];
                l_1046 &= (safe_mod_func_int32_t_s_s(((safe_add_func_int64_t_s_s((((p_50 , (((l_1071 , (l_653[(l_963.f1 + 2)] || (l_1072 != ((***l_1054) = &p_49)))) >= ((l_1074 = l_1073) == l_1077[1][4][1])) || 0L)) , l_998) == (void*)0), 0xF810887647DC52F0LL)) , (*p_49)), p_48));
                for (g_504.f2 = 0; (g_504.f2 <= 1); g_504.f2 += 1)
                { 
                    uint8_t **l_1098 = &g_704;
                    int32_t ****l_1107 = &g_249;
                    int32_t l_1108 = 0x8DB3CDC2L;
                    int32_t l_1109 = 0x013788F0L;
                    int32_t l_1110[2][5] = {{0x4570174EL,1L,1L,0x4570174EL,(-1L)},{1L,1L,0x4570174EL,1L,1L}};
                    int32_t l_1113 = (-6L);
                    uint32_t l_1125 = 4294967287UL;
                    int i, j, k;
                }
            }
        }
        for (l_1005.f2 = (-27); (l_1005.f2 <= (-16)); ++l_1005.f2)
        { 
            uint16_t l_1132 = 9UL;
            int64_t **l_1154[1][7][5] = {{{(void*)0,&l_807,(void*)0,(void*)0,&l_807},{&l_807,(void*)0,(void*)0,&l_807,(void*)0},{&l_807,&l_807,(void*)0,&l_807,&l_807},{(void*)0,&l_807,(void*)0,(void*)0,&l_807},{&l_807,(void*)0,(void*)0,&l_807,(void*)0},{&l_807,&l_807,(void*)0,&l_807,&l_807},{(void*)0,&l_807,(void*)0,(void*)0,&l_807}}};
            int64_t l_1174 = 0x9AE3506B6211CDE1LL;
            int32_t *****l_1187 = &g_248[0][3];
            union U1 **l_1202 = (void*)0;
            int16_t l_1225 = 0xCA7EL;
            int32_t l_1241 = 0xDD766F6CL;
            int32_t **l_1245 = &g_1243;
            int32_t l_1248 = 0x0848D7B0L;
            uint16_t l_1254 = 0x665FL;
            int32_t *****l_1277 = (void*)0;
            uint32_t l_1287 = 2UL;
            uint16_t **l_1318 = &g_218;
            struct S0 *l_1323 = &g_97;
            int64_t l_1349 = (-4L);
            int32_t l_1357 = 0x884A9B87L;
            int32_t l_1358[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1358[i] = (-3L);
            if (((safe_div_func_int32_t_s_s((l_1132 || (safe_sub_func_int8_t_s_s(((*g_405) = (l_1132 == (l_1071 , ((((*l_981) = ((~(safe_add_func_int8_t_s_s(p_50, (safe_div_func_uint16_t_u_u((0x703EL == (safe_add_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(((**g_404) <= l_1132), 8L)), l_1132))), 0x58A8L))))) >= p_48)) != l_1132) != g_29[4])))), p_48))), 0x27300F08L)) == p_48))
            { 
                if (g_150.f0)
                    goto lbl_1144;
            }
            else
            { 
                int32_t l_1147 = 0x911A1B94L;
                int32_t l_1165 = 0x166BD1FAL;
                struct S0 l_1166 = {0xEC37L,1L,0x7234D13828C12906LL};
                for (g_504.f2 = 0; (g_504.f2 <= 48); ++g_504.f2)
                { 
                    uint16_t l_1148 = 1UL;
                    uint8_t *l_1158 = (void*)0;
                    uint8_t *l_1159 = &g_317[1][3];
                    struct S0 *l_1167 = &l_1071;
                    --l_1148;
                    l_1046 |= (safe_sub_func_uint32_t_u_u((!(((l_1165 = (((void*)0 != l_1154[0][3][0]) && (((safe_add_func_uint16_t_u_u((((void*)0 == l_1157) == ((((p_50 == g_272) , (--(*l_1159))) , (safe_sub_func_uint16_t_u_u((((void*)0 != p_47) , l_1164[4][1][1]), (*g_218)))) == 0UL)), g_504.f0)) == 1L) < 0x89B2L))) && g_729) , l_1132)), l_1132));
                    (*l_1167) = l_1166;
                }
            }
            if (g_92)
                goto lbl_1144;
            if ((safe_sub_func_uint8_t_u_u(((0xE08997A2L >= (l_1112[4] = (g_723[2][0] >= (safe_div_func_int32_t_s_s((*p_47), (p_50 , (safe_mul_func_uint16_t_u_u((p_50 , (((void*)0 != &g_522) < 4294967294UL)), p_50)))))))) | l_1132), l_1174)))
            { 
                uint64_t l_1175 = 0UL;
                uint8_t * const l_1180[3][4][5] = {{{&g_317[0][3],&g_729,(void*)0,&g_317[0][3],&g_907},{&g_907,&g_317[0][2],(void*)0,&g_729,&g_317[0][3]},{(void*)0,&g_317[0][3],(void*)0,&g_729,&g_729},{(void*)0,&g_907,(void*)0,&g_907,&g_317[0][0]}},{{&g_729,&g_317[0][1],(void*)0,&g_317[0][0],&g_729},{&g_317[0][3],&g_729,(void*)0,&g_317[0][3],&g_907},{&g_907,&g_317[0][2],(void*)0,&g_729,&g_317[0][3]},{(void*)0,&g_317[0][3],(void*)0,&g_729,&g_729}},{{(void*)0,&g_907,(void*)0,&g_907,&g_317[0][0]},{&g_729,&g_317[0][1],(void*)0,&g_317[0][0],&g_729},{&g_317[0][3],&g_729,(void*)0,&g_317[0][3],&g_907},{&g_907,&g_317[0][2],(void*)0,&g_729,&g_317[0][3]}}};
                int32_t *l_1190 = &l_888;
                int i, j, k;
                if (((((**g_404) = ((l_1175 = 0xA5B9C8D4L) | (safe_rshift_func_uint8_t_u_u(p_48, 2)))) || (safe_mul_func_uint8_t_u_u(p_50, ((((l_1180[0][3][1] != (((*l_1190) = ((safe_div_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_s(((((g_504.f0 = (safe_mul_func_int16_t_s_s((l_1157 != (l_1187 = l_1187)), (safe_sub_func_int64_t_s_s(p_48, 9L))))) & (*g_218)) != p_48) >= 1L), (**g_404))) <= g_159[1]) , 9UL), l_1175)) > 0x928E1EEBBD3B2D1FLL)) , (void*)0)) || p_48) , g_110[3][2][0]) || l_1175)))) ^ g_219[1][0][1]))
                { 
                    int64_t *l_1201 = (void*)0;
                    int32_t l_1206 = 0L;
                    uint8_t l_1207 = 255UL;
                    uint32_t *l_1208 = &l_870[0][1][0];
                    int32_t **l_1209[1];
                    int32_t **l_1210 = &l_912[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1209[i] = &l_912[2];
                    l_1046 &= ((safe_div_func_int8_t_s_s((((*l_1208) &= (safe_add_func_uint16_t_u_u((((safe_add_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_48, ((l_1201 == ((l_1202 == ((+g_930[3]) , g_754)) , (*l_689))) <= (((safe_mod_func_int16_t_s_s(0x7EF7L, l_1175)) || 9L) == (-6L))))), l_1206)) < (*g_405)), l_1207)) == 0x230578BDL) >= 0xF77D186A903B5E1BLL), 1L))) < 0x24C6EFB1L), 0xC6L)) , (-3L));
                    if ((*p_47))
                        continue;
                    (*l_1210) = p_47;
                    return (*g_28);
                }
                else
                { 
                    int32_t l_1215[6] = {0L,0x75AF83B6L,0x75AF83B6L,0L,0x75AF83B6L,0x75AF83B6L};
                    uint32_t *l_1220 = &l_1164[0][2][0];
                    uint64_t *l_1221 = (void*)0;
                    uint64_t *l_1222 = &l_1175;
                    int32_t l_1226 = 0L;
                    int32_t **l_1227 = (void*)0;
                    int32_t **l_1228 = &l_1038;
                    int i;
                    l_1226 |= ((safe_sub_func_uint16_t_u_u((safe_div_func_int8_t_s_s((((l_1046 &= l_1215[1]) , ((safe_lshift_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((((((*l_1220) |= 0x56287A36L) < (((*l_1222) = (((*l_987) = p_48) == 0x6D5BL)) < (p_50 != ((safe_add_func_uint16_t_u_u(1UL, (*g_218))) , p_48)))) ^ (*p_47)) , (*p_47)), 0x4BC0AB0AL)) == 5UL), l_1225)) & l_1215[1])) < 0x6C9C2F72534F2CC9LL), l_1215[1])), g_11)) == p_48);
                    (*l_1228) = p_47;
                    if (l_1005.f0)
                        goto lbl_1144;
                }
            }
            else
            { 
                uint8_t l_1229 = 0xEEL;
                int32_t **l_1232[5];
                uint16_t *l_1237 = &l_1014;
                uint32_t *l_1247 = &g_110[2][0][1];
                int32_t l_1249[7] = {8L,8L,8L,8L,8L,8L,8L};
                int64_t l_1252 = 0x9DCFB7DE8C1A79D1LL;
                int16_t l_1253 = 1L;
                int32_t *****l_1276 = &l_1051;
                int16_t l_1279 = 7L;
                int8_t l_1280 = 0L;
                int i;
                for (i = 0; i < 5; i++)
                    l_1232[i] = &l_912[3];
                l_1229++;
                p_49 = p_47;
                if ((safe_mul_func_uint8_t_u_u(p_50, (safe_lshift_func_uint16_t_u_s(((*l_981) = 0xFFBDL), (((p_48 || (((*g_131) = l_1237) == (p_50 , l_1237))) , (((safe_lshift_func_uint16_t_u_s((safe_unary_minus_func_uint8_t_u(0xE7L)), g_29[4])) != l_1174) == p_48)) , p_50))))))
                { 
                    int32_t ***l_1244 = &g_1242;
                    int32_t l_1250 = 0x5C7DE047L;
                    int32_t l_1251[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1251[i] = (-6L);
                    if ((*p_49))
                        break;
                    l_1248 &= (l_1046 = ((((l_1241 |= (&g_521[1] == &g_521[1])) < ((*l_1247) &= ((((p_48 | (((((((*l_1244) = g_1242) != l_1245) > (+255UL)) , &p_48) != l_1247) | p_48)) > 0xFC90CA3DL) , p_48) , g_97.f0))) & (*g_405)) || g_161));
                    --l_1254;
                    if ((*p_47))
                        continue;
                    l_1250 |= 0xBFF76E37L;
                }
                else
                { 
                    uint64_t l_1261 = 0x818F45D3CB49266BLL;
                    uint32_t l_1283 = 0xCD920A16L;
                    l_1257 = &l_963;
                    l_1261 = ((l_1258[1] == &g_473) | (safe_sub_func_uint16_t_u_u(0x0D34L, 1UL)));
                    l_1241 ^= (safe_add_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((*l_1021) = (l_1071 , g_1281)) == (*g_522)), p_48)), 65532UL)), l_1283)), p_50));
                }
            }
            for (g_504.f0 = 0; (g_504.f0 > 1); g_504.f0 = safe_add_func_uint16_t_u_u(g_504.f0, 1))
            { 
                uint32_t l_1286 = 0x1A890FCDL;
                const struct S0 *l_1298 = (void*)0;
                int32_t l_1299 = 0L;
                int32_t l_1313 = 0xC1A81FEAL;
                int32_t l_1353[7][2][5] = {{{4L,0x3C67CF70L,0xFDA6061FL,0x46AACE74L,0xDC282DA2L},{0xDC282DA2L,1L,0x1D28834EL,0x46AACE74L,0xC8C5A507L}},{{1L,(-7L),1L,0x3C67CF70L,0xDC282DA2L},{1L,0x46AACE74L,0x403D39C5L,0xB24E07EAL,0x233F9B8CL}},{{0xDC282DA2L,(-7L),0x403D39C5L,0xBF2863FAL,1L},{4L,1L,1L,0xB24E07EAL,1L}},{{0x233F9B8CL,0x3C67CF70L,0x1D28834EL,0x3C67CF70L,0x233F9B8CL},{4L,0x3C67CF70L,0xFDA6061FL,0x46AACE74L,0xDC282DA2L}},{{0xDC282DA2L,1L,0x1D28834EL,0x46AACE74L,0xC8C5A507L},{1L,(-7L),1L,0x3C67CF70L,0xDC282DA2L}},{{1L,0x46AACE74L,0x403D39C5L,0xB24E07EAL,0x233F9B8CL},{0xDC282DA2L,(-7L),0x403D39C5L,0xBF2863FAL,1L}},{{4L,1L,1L,0xB24E07EAL,1L},{0x233F9B8CL,0x3C67CF70L,0x1D28834EL,0x3C67CF70L,0x233F9B8CL}}};
                int i, j, k;
                if (l_1286)
                { 
                    union U1 l_1290 = {0xB9L};
                    uint8_t *l_1293 = &g_907;
                    int32_t l_1296[1];
                    struct S0 *l_1297[6][4][4] = {{{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0}},{{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0}},{{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0}},{{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0}},{{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0}},{{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0},{&l_1071,(void*)0,&l_1071,(void*)0}}};
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_1296[i] = 0x157833BDL;
                    l_1299 &= (((l_1287 <= (p_48 != ((((((((safe_sub_func_int16_t_s_s(0x7A33L, (((*l_987) &= (((l_1290 , ((*l_1293) |= ((safe_rshift_func_uint8_t_u_u(g_317[0][0], 0)) == 0x55L))) > (l_1296[0] = (safe_rshift_func_uint16_t_u_s((((*p_47) != 0x39C4BB28L) != 0x2153L), 14)))) , p_48)) & p_48))) , l_1297[3][3][3]) != l_1298) | 0x6269F40DCB8DBEEDLL) == 6UL) != (**g_1281)) & 4294967290UL) < 0x99E36920326DBF4FLL))) || p_48) <= l_1286);
                    if ((*p_47))
                        continue;
                    l_1248 &= ((safe_lshift_func_int16_t_s_s(((safe_add_func_int8_t_s_s(((!(p_48 && (safe_add_func_int8_t_s_s(((*p_47) ^ 4294967291UL), (safe_add_func_int32_t_s_s((safe_div_func_int64_t_s_s(((***l_1021) ^= l_1286), (safe_lshift_func_uint8_t_u_u((g_723[2][1] , (p_48 & l_1299)), 0)))), g_930[3])))))) && l_1313), 0xA8L)) && 0xC824L), 4)) != p_50);
                }
                else
                { 
                    int32_t **l_1314 = &l_912[0];
                    (*l_1314) = (*g_841);
                }
                if (((*l_687) == &l_1022))
                { 
                    uint16_t ***l_1316 = (void*)0;
                    uint16_t ***l_1317 = (void*)0;
                    if (p_48)
                        goto lbl_1016;
                    l_1318 = l_1315;
                }
                else
                { 
                    struct S0 * const l_1319 = &g_97;
                    struct S0 **l_1320 = (void*)0;
                    struct S0 *l_1322 = &l_1071;
                    struct S0 **l_1321[7][6][4] = {{{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{(void*)0,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,(void*)0,&l_1322,&l_1322},{&l_1322,(void*)0,&l_1322,&l_1322}},{{(void*)0,&l_1322,(void*)0,&l_1322},{&l_1322,&l_1322,(void*)0,&l_1322},{&l_1322,(void*)0,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,(void*)0,&l_1322,&l_1322},{&l_1322,&l_1322,(void*)0,&l_1322}},{{(void*)0,&l_1322,(void*)0,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,(void*)0,&l_1322},{(void*)0,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322}},{{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,(void*)0,&l_1322},{&l_1322,&l_1322,(void*)0,&l_1322},{&l_1322,&l_1322,(void*)0,&l_1322}},{{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,(void*)0,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,(void*)0},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322}},{{&l_1322,&l_1322,(void*)0,&l_1322},{(void*)0,(void*)0,&l_1322,(void*)0},{&l_1322,&l_1322,&l_1322,&l_1322},{(void*)0,&l_1322,&l_1322,&l_1322},{&l_1322,(void*)0,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322}},{{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,(void*)0,(void*)0,&l_1322},{&l_1322,(void*)0,&l_1322,&l_1322},{&l_1322,&l_1322,&l_1322,&l_1322},{&l_1322,&l_1322,(void*)0,&l_1322},{&l_1322,&l_1322,(void*)0,(void*)0}}};
                    int32_t l_1340 = (-3L);
                    uint8_t *l_1347 = &g_729;
                    uint32_t *l_1348[5][2];
                    int32_t *l_1350 = &l_1340;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_1348[i][j] = (void*)0;
                    }
                    l_1323 = l_1319;
                    l_1299 |= ((safe_div_func_int8_t_s_s((((safe_add_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(p_50, ((safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((-1L) >= ((l_1340 | (~((g_110[2][0][1] = ((safe_sub_func_uint8_t_u_u(l_1344, ((*l_1347) = ((safe_mul_func_uint8_t_u_u(0xC6L, (((*p_47) & 2UL) < p_50))) != (*p_47))))) || 7UL)) == g_161))) ^ (*g_28))), 0xDCL)) == 1UL), p_48)), 9UL)) & l_1349))), 0xC6L)), p_50)) == 0L), 0x544BA2DD370B5E70LL)) == 0xA5C2L) , 0x09L), p_50)) > 0x5B21106CL);
                    if ((**g_841))
                        break;
                    (*l_1319) = l_1071;
                    l_1350 = p_49;
                }
                if ((safe_lshift_func_uint16_t_u_u(((*g_218) = l_1005.f0), p_48)))
                { 
                    int32_t l_1354 = 0L;
                    int32_t l_1355 = (-2L);
                    int32_t l_1356 = 3L;
                    l_1359++;
                    l_1353[2][1][4] = (((((*l_807) = 9L) , (safe_mul_func_int8_t_s_s(0x77L, (l_1354 , ((l_1046 = 0xB86806DAL) < (((safe_lshift_func_int8_t_s_u((0xDC5A7FF9L || (*p_47)), (safe_div_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((l_1071 , p_50), g_159[1])), g_29[4])))) >= l_1353[2][1][1]) ^ 0x59810C525AB2DBD8LL)))))) , p_50) != 0x1C363245L);
                    if ((*g_28))
                        break;
                    if ((*p_47))
                        continue;
                }
                else
                { 
                    uint32_t l_1370[2][5] = {{1UL,1UL,1UL,1UL,1UL},{0xEA6B5549L,0xEA6B5549L,0xEA6B5549L,0xEA6B5549L,0xEA6B5549L}};
                    struct S0 l_1373 = {0x6F88L,0xAB4A7D00L,0x5EB050CE4F79AA67LL};
                    uint8_t l_1374 = 0xFAL;
                    int i, j;
                    ++l_1370[1][4];
                    (*l_1323) = l_1373;
                    l_1374--;
                }
                if (l_1299)
                    break;
                for (g_144 = 16; (g_144 <= (-16)); --g_144)
                { 
                    int32_t l_1379 = 0x1BD72D97L;
                    return l_1379;
                }
            }
        }
        l_1005.f3 &= (((l_1380 == (void*)0) != (((**g_404) = (*g_405)) >= ((g_754 == g_754) | l_1381))) & 0xAA6B7187D495229DLL);
        l_1005.f3 = l_1382;
        for (l_1071.f2 = 0; (l_1071.f2 <= 2); l_1071.f2 += 1)
        { 
            union U1 *l_1383 = (void*)0;
            l_1383 = &l_1005;
        }
    }
    else
    { 
        int32_t l_1384 = 0x69199449L;
        int32_t l_1385 = 0L;
        int32_t l_1386 = 7L;
        int32_t l_1387 = 0x849D2A5EL;
        int32_t l_1388 = 0x40A2B1EDL;
        int32_t l_1389 = 0x0347BE7DL;
        int32_t l_1390 = 8L;
        int32_t l_1391 = 0xD5E1BF04L;
        int32_t l_1392 = 0xD9925061L;
        int32_t l_1393 = (-10L);
        int32_t l_1394 = (-1L);
        int32_t l_1395 = 0xDDDB85A0L;
        int32_t l_1396 = 0L;
        int32_t l_1397[2];
        uint32_t *l_1401 = &l_54;
        struct S0 *l_1418 = &g_504;
        int i;
        for (i = 0; i < 2; i++)
            l_1397[i] = 1L;
        l_1384 &= 0L;
        g_504 = g_97;
        l_1398--;
        (*l_1418) = l_1417[1];
        ++l_1420;
    }
    if ((*p_49))
    { 
        int8_t l_1426 = (-1L);
        int32_t l_1430 = 0xDC204D91L;
        int32_t l_1431[2][3] = {{(-7L),(-7L),(-7L)},{(-4L),(-4L),(-4L)}};
        int16_t l_1449 = 0x895EL;
        const int32_t *l_1496 = (void*)0;
        uint64_t l_1511 = 1UL;
        union U1 l_1518 = {0x4DL};
        int64_t ** const *l_1519 = &g_1281;
        int32_t **l_1546 = &l_912[2];
        int32_t **l_1547 = &l_1038;
        uint32_t *l_1554 = (void*)0;
        uint32_t *l_1555[6][4] = {{&l_870[0][1][0],&l_1018,&l_870[0][1][0],&l_1018},{&l_870[0][1][0],&l_1018,&l_870[0][1][0],&l_1018},{&l_870[0][1][0],&l_1018,&l_870[0][1][0],&l_1018},{&l_870[0][1][0],&l_1018,&l_870[0][1][0],&l_1018},{&l_870[0][1][0],&l_1018,&l_870[0][1][0],&l_1018},{&l_870[0][1][0],&l_1018,&l_870[0][1][0],&l_1018}};
        uint16_t *l_1620 = &g_219[1][2][6];
        int32_t ****l_1630 = (void*)0;
        int64_t l_1644 = (-1L);
        uint16_t ***l_1660 = &g_336;
        int8_t l_1729 = (-6L);
        struct S0 l_1790[2] = {{0xD288L,0xEF59BAA9L,18446744073709551606UL},{0xD288L,0xEF59BAA9L,18446744073709551606UL}};
        int8_t * const *l_1796[2][3][3] = {{{&g_405,&g_405,&g_405},{&g_405,&g_405,&g_405},{&g_405,&g_405,&g_405}},{{&g_405,&g_405,&g_405},{&g_405,&g_405,&g_405},{&g_405,&g_405,&g_405}}};
        int16_t **l_1829 = &l_987;
        int8_t l_1893 = 0L;
        int64_t l_1988[7] = {(-10L),(-10L),(-8L),(-10L),(-10L),(-8L),(-10L)};
        uint32_t l_2116 = 4294967295UL;
        int i, j, k;
        for (l_1398 = 0; (l_1398 <= 4); l_1398 += 1)
        { 
            int64_t l_1424 = (-1L);
            int32_t l_1425 = 0x5DF9D588L;
            int32_t l_1429 = (-6L);
            int16_t l_1432[5] = {0xE279L,0xE279L,0xE279L,0xE279L,0xE279L};
            int32_t l_1436[6] = {1L,1L,1L,1L,1L,1L};
            int32_t l_1438 = 2L;
            uint8_t *l_1445 = &g_317[4][2];
            int32_t l_1453[1];
            uint8_t l_1479 = 0UL;
            const int32_t *l_1507 = &g_29[4];
            const int32_t **l_1506 = &l_1507;
            const int32_t ***l_1505[3];
            int32_t l_1545 = 6L;
            int i;
            for (i = 0; i < 1; i++)
                l_1453[i] = 0x2A45F6C2L;
            for (i = 0; i < 3; i++)
                l_1505[i] = &l_1506;
            for (l_946 = 1; (l_946 <= 4); l_946 += 1)
            { 
                int16_t l_1423 = 0x39E5L;
                int32_t l_1427 = 0L;
                int32_t l_1428 = 0x0BDB29B1L;
                int32_t l_1433 = 0x6DCF9B8EL;
                int32_t l_1435 = 2L;
                int32_t l_1437[2];
                uint8_t *l_1444 = (void*)0;
                int32_t ****l_1446[2][5][2] = {{{(void*)0,&g_249},{&g_249,(void*)0},{&g_249,(void*)0},{&g_249,&g_249},{&g_249,&g_249}},{{&g_249,(void*)0},{&g_249,(void*)0},{&g_249,&g_249},{(void*)0,(void*)0},{(void*)0,&g_249}}};
                uint64_t *l_1452 = &g_108;
                int32_t **l_1454 = &g_1243;
                int32_t l_1455 = 0xCADCFFB1L;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1437[i] = (-1L);
                g_1439--;
                l_1436[1] = ((((safe_mod_func_uint16_t_u_u((((((((l_1444 == l_1445) , (((((l_1453[0] = (((&g_249 != l_1446[0][0][1]) > (safe_add_func_int8_t_s_s(l_1449, (0x7FF72BD4E46154A1LL != ((*l_1452) = (safe_lshift_func_uint8_t_u_s(p_50, 2))))))) > 0x5A9182AC8236AD02LL)) , &g_1243) == l_1454) > p_50) & p_50)) > l_1431[1][1]) ^ p_48) != p_48) > l_1455) , 0xB68AL), p_50)) | 0x1EL) || (*g_405)) & l_1431[1][1]);
                for (l_888 = 0; (l_888 <= 4); l_888 += 1)
                { 
                    struct S0 *l_1457 = &g_504;
                    struct S0 **l_1456 = &l_1457;
                    int32_t l_1468 = 0x02BEE5E0L;
                    int i, j, k;
                    (*l_1456) = (void*)0;
                    l_1468 = ((safe_mod_func_uint32_t_u_u((l_1164[(l_888 + 1)][l_888][l_1398] = (((safe_rshift_func_int8_t_s_s((-5L), (l_1431[0][0] = ((*g_405) = (l_1453[0] |= (p_50 || (safe_div_func_int32_t_s_s((((*l_1445) ^= (((*l_987) ^= (safe_sub_func_uint16_t_u_u((((4294967294UL > (((void*)0 == (*l_1456)) , (((safe_add_func_int8_t_s_s(((**l_688) == (*l_689)), l_1431[1][2])) & l_1468) == g_110[2][0][1]))) , p_50) , (*g_218)), g_239[1][1]))) || 0xA64DL)) , 0x45B6C31BL), 4294967295UL)))))))) ^ g_108) ^ p_48)), 4294967288UL)) <= p_48);
                    l_1431[1][1] |= (*p_49);
                }
            }
            if ((**g_841))
            { 
                uint16_t l_1470[3][3][3] = {{{0x538CL,0x5276L,0x538CL},{65534UL,0xB4FEL,65534UL},{0x538CL,0x5276L,0x538CL}},{{65534UL,0xB4FEL,65534UL},{0x538CL,0x5276L,0x538CL},{65534UL,0xB4FEL,65534UL}},{{0x538CL,0x5276L,0x538CL},{65534UL,0xB4FEL,65534UL},{0x538CL,0x5276L,1UL}}};
                int32_t l_1471 = 0x3373DA2AL;
                int32_t l_1472 = 0xF24EA58CL;
                int32_t l_1473 = 0L;
                int i, j, k;
                l_912[2] = (void*)0;
                l_1470[0][2][2] = l_1469;
                for (g_272 = 4; (g_272 >= 0); g_272 -= 1)
                { 
                    uint32_t l_1474 = 8UL;
                    int32_t *l_1477 = &l_1425;
                    int32_t **l_1478 = &l_912[2];
                    ++l_1474;
                    (*l_1478) = l_1477;
                    l_1479--;
                }
            }
            else
            { 
                int8_t l_1482 = 0x50L;
                struct S0 *l_1525 = &g_97;
                struct S0 **l_1524 = &l_1525;
                int32_t l_1526 = (-1L);
                if ((*p_47))
                { 
                    uint16_t l_1483[6];
                    const int32_t **l_1493 = &g_548;
                    const int32_t *l_1495[7] = {&g_239[1][1],&g_239[1][1],&g_239[1][1],&g_239[1][1],&g_239[1][1],&g_239[1][1],&g_239[1][1]};
                    const int32_t **l_1494 = &l_1495[2];
                    uint32_t *l_1510 = &l_870[0][1][0];
                    struct S0 *l_1523 = &g_504;
                    struct S0 **l_1522 = &l_1523;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1483[i] = 0x10A5L;
                    ++l_1483[5];
                    if (g_150.f0)
                        goto lbl_1486;
                    l_1429 ^= (safe_div_func_int8_t_s_s(p_50, (l_1436[0] ^= (((safe_add_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((((l_1496 = ((*l_1494) = ((*l_1493) = (void*)0))) == p_47) != (+(safe_mul_func_int8_t_s_s(((safe_unary_minus_func_int16_t_s((safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u((l_1453[0] = ((*l_1445) = ((void*)0 != l_1505[0]))), (g_1439 |= ((safe_add_func_int64_t_s_s((0x7B57991473A20D0FLL & ((((*l_981) |= ((*g_218) = ((l_1425 |= (((*l_1510) = (((((-1L) & 0x7D58F595L) & p_48) && g_907) < p_48)) && p_50)) , 0x2427L))) , 2UL) || g_159[1])), (*l_1507))) | 1L)))), 0xE29FCB0BL)))) && 1L), (**g_404))))), (**g_404))), p_48)) != l_1511) ^ 18446744073709551615UL))));
                    l_1453[0] |= (safe_sub_func_uint32_t_u_u((((*l_987) = g_108) > ((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((((l_1518 , (((((l_1519 = l_1519) != ((safe_lshift_func_int8_t_s_u((((0xBB37L != ((void*)0 != l_1522)) , (-1L)) ^ (*g_28)), 6)) , (void*)0)) | g_110[2][0][1]) <= p_48) > p_48)) >= l_1518.f0) <= 4L), 0x0F818562L)), l_1482)) , p_48)), 0UL));
                    l_1526 &= (p_50 ^ (((**g_1281) = 0L) > ((void*)0 != l_1524)));
                }
                else
                { 
                    int16_t **l_1531 = &l_987;
                    uint32_t *l_1540 = &l_870[0][1][0];
                    int32_t l_1541 = 0x5380229CL;
                    int32_t ***l_1542 = &g_103;
                    (**l_1524) = (**l_1524);
                    l_1541 ^= (*p_49);
                    l_1436[5] = (*p_49);
                    l_1425 = (safe_lshift_func_int8_t_s_u((g_193 <= 0x881929ACL), 5));
                }
                (*l_1506) = &l_1526;
                return l_1482;
            }
            return l_1545;
        }
        (*l_1547) = ((*l_1546) = &l_1431[1][2]);
    }
    else
    { 
        uint8_t l_2120[3];
        const uint32_t l_2138[4] = {0x8CDE8390L,0x8CDE8390L,0x8CDE8390L,0x8CDE8390L};
        uint64_t l_2140 = 18446744073709551615UL;
        int32_t l_2143 = 0xEA59E92CL;
        int32_t *** const **l_2169 = (void*)0;
        int64_t *l_2170 = &l_1892;
        int32_t l_2172 = 0xDC543C91L;
        int i;
        for (i = 0; i < 3; i++)
            l_2120[i] = 0x6AL;
        ++l_2120[1];
        for (g_504.f0 = 0; (g_504.f0 <= 19); g_504.f0 = safe_add_func_uint8_t_u_u(g_504.f0, 2))
        { 
            int32_t l_2148[4][6] = {{1L,0x4B152E22L,1L,(-10L),1L,(-1L)},{1L,(-1L),0x805FEC9DL,1L,1L,0x805FEC9DL},{0x640A0A01L,0x640A0A01L,0x5A8EEEFAL,1L,(-1L),(-10L)},{1L,0x5A8EEEFAL,(-1L),(-10L),(-1L),0x5A8EEEFAL}};
            struct S0 l_2152 = {0x055CL,-1L,0x8D925811B8AB8816LL};
            int i, j;
            for (l_1939 = (-23); (l_1939 >= (-29)); --l_1939)
            { 
                int32_t *l_2129[4] = {&l_1434[1][0][4],&l_1434[1][0][4],&l_1434[1][0][4],&l_1434[1][0][4]};
                struct S0 l_2142 = {0xFC3FL,0L,0UL};
                int i;
                if ((*p_47))
                    break;
                for (l_1469 = (-3); (l_1469 > (-28)); --l_1469)
                { 
                    uint32_t l_2139 = 4294967289UL;
                    l_2129[2] = p_49;
                    (*l_1634) = (l_2140 = (7L < (((safe_lshift_func_uint16_t_u_u((*g_218), (((((***g_1678) = (((safe_add_func_uint64_t_u_u(((safe_unary_minus_func_uint32_t_u(3UL)) > ((*p_49) < (safe_sub_func_uint32_t_u_u((p_48 ^ (!p_50)), g_219[0][2][0])))), l_2138[2])) <= 0x41L) > (**g_404))) | p_48) == l_2139) , 7UL))) < 65530UL) , p_50)));
                }
                if (g_2141[3])
                { 
                    if ((*p_49))
                        break;
                }
                else
                { 
                    if ((*p_49))
                        break;
                    (*g_1984) = l_2142;
                }
                l_2143 = l_2138[2];
            }
            for (l_1892 = (-7); (l_1892 != 23); l_1892 = safe_add_func_int8_t_s_s(l_1892, 5))
            { 
                for (g_1439 = 0; (g_1439 >= 27); g_1439 = safe_add_func_int32_t_s_s(g_1439, 6))
                { 
                    if (l_2148[0][4])
                        break;
                    l_2149++;
                    l_2152 = (*g_1984);
                }
                if ((*p_49))
                    continue;
                return l_2138[1];
            }
            return (*p_47);
        }
        for (g_97.f0 = 0; (g_97.f0 <= (-17)); --g_97.f0)
        { 
            int32_t *l_2155 = &l_653[0];
            int32_t l_2159 = 0x94203A40L;
            l_2155 = p_49;
            if ((l_2143 |= l_2138[2]))
            { 
                uint32_t l_2156 = 0x120BB8A0L;
                (*l_1634) = (*l_1634);
                l_2156--;
            }
            else
            { 
                uint32_t l_2160 = 0x58E34EDFL;
                --l_2160;
            }
            (*l_1634) ^= 2L;
        }
        l_2172 = (((((*l_2170) |= (((((*g_218) = (((*l_1634) = (((*l_807) &= (((*l_1855)++) && (&l_2074 == ((l_2120[1] < (safe_add_func_int32_t_s_s((((safe_add_func_uint32_t_u_u(p_50, (l_2143 = ((l_2138[0] | l_2140) & (&p_50 != &g_159[1]))))) < (***g_1678)) <= (*g_218)), (*p_47)))) , l_2169)))) == l_2138[1])) == (*g_28))) <= (-1L)) & g_723[2][1]) , (**g_1281))) , 4294967295UL) != 4294967295UL) < l_2171[3][1]);
        for (g_473 = 24; (g_473 <= 41); g_473 = safe_add_func_uint32_t_u_u(g_473, 4))
        { 
            int32_t l_2175 = 0xF4ECCA75L;
            return l_2175;
        }
    }
    return (*g_1920);
}



static struct S0  func_59(uint32_t  p_60, int32_t  p_61, int32_t  p_62, int32_t *** p_63, const uint32_t  p_64)
{ 
    const union U1 l_96 = {0x85L};
    const int32_t *l_105 = &g_29[2];
    const int32_t **l_104 = &l_105;
    int32_t l_106 = (-1L);
    uint64_t *l_107 = &g_108;
    uint32_t *l_109[7][6][2] = {{{(void*)0,&g_110[2][1][0]},{&g_110[2][0][1],(void*)0},{&g_110[2][0][0],&g_110[2][0][1]},{(void*)0,&g_110[2][0][1]},{&g_110[2][0][1],&g_110[2][1][1]},{&g_110[2][0][0],(void*)0}},{{&g_110[2][1][1],&g_110[2][1][0]},{&g_110[2][0][1],&g_110[2][2][0]},{(void*)0,(void*)0},{&g_110[2][0][1],&g_110[2][0][0]},{&g_110[3][2][1],&g_110[1][2][1]},{(void*)0,(void*)0}},{{&g_110[2][0][1],&g_110[2][0][1]},{&g_110[2][0][1],&g_110[2][0][0]},{&g_110[2][0][1],(void*)0},{&g_110[1][2][1],&g_110[2][0][1]},{&g_110[2][0][1],&g_110[3][2][1]},{&g_110[2][0][1],&g_110[2][0][1]}},{{&g_110[1][2][1],(void*)0},{&g_110[2][0][1],&g_110[2][0][0]},{&g_110[2][0][1],&g_110[2][0][1]},{&g_110[2][0][1],(void*)0},{(void*)0,&g_110[1][2][1]},{&g_110[3][2][1],&g_110[2][0][0]}},{{&g_110[2][0][1],(void*)0},{(void*)0,&g_110[2][2][0]},{&g_110[2][0][1],&g_110[2][1][0]},{&g_110[2][1][1],(void*)0},{&g_110[2][0][0],&g_110[2][1][1]},{&g_110[2][0][1],&g_110[2][0][1]}},{{(void*)0,&g_110[2][0][1]},{&g_110[2][0][0],(void*)0},{&g_110[2][0][1],&g_110[2][1][0]},{(void*)0,&g_110[2][0][1]},{(void*)0,&g_110[2][0][1]},{(void*)0,&g_110[2][0][0]}},{{&g_110[2][0][1],&g_110[2][0][0]},{(void*)0,&g_110[2][0][1]},{(void*)0,&g_110[2][0][1]},{(void*)0,&g_110[2][1][0]},{&g_110[2][0][1],(void*)0},{&g_110[2][0][0],&g_110[2][0][1]}}};
    int32_t l_111 = 0xD423D3ABL;
    struct S0 l_128 = {-7L,-1L,0x7D0E0566CB4C1666LL};
    int32_t *l_137[1];
    uint16_t l_157 = 65527UL;
    uint16_t **l_171 = &g_132;
    uint64_t l_175[6];
    int32_t l_286 = (-5L);
    struct S0 *l_303 = &g_97;
    uint16_t l_338 = 0UL;
    uint32_t l_383 = 1UL;
    int8_t l_426 = 0x0FL;
    int64_t l_462 = 0x3AF556C2B7030C7ELL;
    int64_t l_463 = (-3L);
    int32_t l_465 = 0xC258A83BL;
    uint32_t l_466[6][2][5] = {{{0UL,0x82A96A24L,0xA45250A4L,0x82A96A24L,0UL},{0xF981E0A6L,0xC06E21C1L,0x7F8E60E5L,0UL,0x47737C95L}},{{0xF981E0A6L,0x47737C95L,18446744073709551609UL,1UL,1UL},{0UL,0x89A1F589L,0UL,0xC06E21C1L,0x47737C95L}},{{18446744073709551611UL,1UL,0x47737C95L,0xC06E21C1L,0UL},{0x47737C95L,18446744073709551609UL,1UL,1UL,18446744073709551609UL}},{{18446744073709551609UL,18446744073709551615UL,0x47737C95L,0UL,0x7F8E60E5L},{0x89A1F589L,18446744073709551615UL,0UL,0x82A96A24L,0xA45250A4L}},{{0UL,18446744073709551609UL,18446744073709551609UL,0UL,0x82A96A24L},{0x89A1F589L,1UL,0x7F8E60E5L,0xF981E0A6L,0x82A96A24L}},{{18446744073709551609UL,0x89A1F589L,0xA45250A4L,0x47737C95L,0xA45250A4L},{0x47737C95L,0x47737C95L,0x82A96A24L,0xF981E0A6L,0x7F8E60E5L}}};
    int64_t *l_509 = &g_92;
    int64_t **l_508 = &l_509;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_137[i] = &l_106;
    for (i = 0; i < 6; i++)
        l_175[i] = 0x22D0340A051B8857LL;
    if (((l_96 , g_97) , ((((l_111 = (0xF21D6FFC8DFB1A91LL > ((*l_107) |= (safe_mul_func_int16_t_s_s(g_29[4], (safe_lshift_func_uint16_t_u_u((~(l_106 = (0x529ADFF6575EB915LL | (((((g_103 = (void*)0) != l_104) < p_62) | 0x8DF325ECL) >= g_97.f2)))), 1))))))) > 0x7F7E758AL) , (*l_105)) == g_97.f1)))
    { 
        uint16_t l_119 = 0xB1C4L;
        int32_t l_156 = 0xDC28BEC3L;
        const uint64_t l_160 = 0UL;
        uint16_t **l_174 = &g_132;
        uint16_t **l_184[5][6][5] = {{{&g_132,&g_132,&g_132,(void*)0,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,(void*)0},{&g_132,&g_132,&g_132,(void*)0,&g_132},{&g_132,&g_132,(void*)0,&g_132,&g_132},{&g_132,&g_132,(void*)0,&g_132,&g_132}},{{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,(void*)0,&g_132,(void*)0},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132}},{{&g_132,&g_132,&g_132,&g_132,(void*)0},{(void*)0,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,(void*)0,(void*)0,&g_132}},{{&g_132,(void*)0,&g_132,&g_132,&g_132},{&g_132,(void*)0,(void*)0,&g_132,&g_132},{&g_132,&g_132,(void*)0,&g_132,(void*)0},{(void*)0,(void*)0,&g_132,&g_132,(void*)0},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132}},{{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,(void*)0,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132},{&g_132,&g_132,&g_132,&g_132,&g_132}}};
        const uint8_t l_226 = 6UL;
        uint32_t l_227 = 0xF7C30530L;
        uint32_t *l_250 = &g_110[1][0][0];
        int32_t l_276[3][5][7] = {{{0xF3A56081L,0x52C32F72L,0xF3A56081L,0L,0xA00B00CFL,1L,(-2L)},{0x52C32F72L,1L,0xF3A56081L,0L,0xF14C923DL,0L,0xF3A56081L},{0xA00B00CFL,0xA00B00CFL,0L,1L,0xD6E431DAL,1L,0x52C32F72L},{1L,0xA00B00CFL,0x81A7D4A4L,1L,1L,0x81A7D4A4L,0xA00B00CFL},{0x81A7D4A4L,1L,0xA00B00CFL,0xF3A56081L,0xD6E431DAL,0L,1L}},{{0x81A7D4A4L,0x52C32F72L,0xF14C923DL,0xA00B00CFL,0xF14C923DL,0x52C32F72L,0x81A7D4A4L},{1L,0L,0xD6E431DAL,0xF3A56081L,0xA00B00CFL,0xD6E431DAL,3L},{0L,3L,0x81A7D4A4L,0x81A7D4A4L,3L,0L,0L},{1L,0x81A7D4A4L,0xF14C923DL,0L,0x52C32F72L,0L,0L},{1L,0x52C32F72L,(-2L),0x52C32F72L,1L,0xD6E431DAL,1L}},{{0xF3A56081L,0x81A7D4A4L,0L,1L,1L,1L,1L},{0xA00B00CFL,3L,3L,0xA00B00CFL,0x52C32F72L,1L,0xF3A56081L},{0xF3A56081L,1L,0x52C32F72L,0xA00B00CFL,3L,3L,0xA00B00CFL},{1L,1L,1L,1L,0L,0x81A7D4A4L,0xF3A56081L},{1L,0xD6E431DAL,1L,0x52C32F72L,(-2L),0x52C32F72L,1L}}};
        int8_t l_328 = 0x1AL;
        struct S0 l_373 = {0x9E38L,0x8C38856BL,1UL};
        int32_t *l_377 = &g_150.f1;
        uint64_t l_391[1];
        int16_t l_464 = (-1L);
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_391[i] = 0xDB7D8292A5E24A88LL;
        for (g_92 = (-30); (g_92 >= (-19)); g_92++)
        { 
            const union U1 l_114 = {0x80L};
            int32_t l_192 = 4L;
            uint16_t *l_220 = &g_219[0][1][1];
            struct S0 l_228 = {0xEFFBL,-1L,0UL};
            const int32_t *l_238[5][1] = {{&g_239[1][1]},{(void*)0},{&g_239[1][1]},{(void*)0},{&g_239[1][1]}};
            int32_t l_280 = 1L;
            int32_t l_281[6] = {0xBF31F2D7L,5L,5L,0xBF31F2D7L,5L,5L};
            int16_t l_287 = 0xFE88L;
            uint16_t l_291 = 65535UL;
            int i, j;
            if (((((**l_104) > (l_114 , (safe_sub_func_int32_t_s_s((*g_28), ((safe_mod_func_int64_t_s_s(g_97.f2, (**l_104))) | ((*g_28) & (*l_105))))))) >= g_97.f2) | g_97.f0))
            { 
                uint8_t l_135[4][6][2];
                int32_t * const l_136 = &l_111;
                uint16_t **l_170 = (void*)0;
                struct S0 *l_229 = (void*)0;
                struct S0 *l_230 = &l_128;
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 6; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_135[i][j][k] = 254UL;
                    }
                }
                if (((l_119 = (g_110[2][0][1] && p_60)) != ((safe_sub_func_uint16_t_u_u(g_110[2][0][1], g_97.f1)) && ((safe_add_func_int8_t_s_s((safe_mod_func_int64_t_s_s((l_128 , (&g_28 != (void*)0)), 0x41530505B80643A2LL)), 1UL)) >= p_61))))
                { 
                    int32_t *l_129 = (void*)0;
                    int32_t **l_130 = &l_129;
                    uint16_t **l_134 = &g_132;
                    uint16_t ***l_133 = &l_134;
                    (*l_104) = ((*l_130) = l_129);
                    if (p_60)
                        break;
                    (*l_133) = g_131;
                    p_62 = (l_135[3][2][0] == (((l_136 == l_137[0]) , (((~(((((*l_133) = (*l_133)) != (((p_64 & (((1UL || (g_29[4] , l_119)) || 0x147413A7L) || l_114.f0)) ^ l_114.f0) , &g_132)) , (void*)0) != &g_92)) >= (-1L)) && p_60)) != 0xDCL));
                }
                else
                { 
                    int64_t *l_143 = &g_144;
                    uint32_t **l_153 = &l_109[1][1][0];
                    int64_t *l_154[5][3][6] = {{{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155},{(void*)0,&g_155,(void*)0,&g_155,(void*)0,&g_155},{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155}},{{(void*)0,&g_155,(void*)0,&g_155,(void*)0,&g_155},{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155},{(void*)0,&g_155,(void*)0,&g_155,(void*)0,&g_155}},{{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155},{(void*)0,&g_155,(void*)0,&g_155,(void*)0,&g_155},{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155}},{{(void*)0,&g_155,(void*)0,&g_155,(void*)0,&g_155},{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155},{(void*)0,&g_155,(void*)0,&g_155,(void*)0,&g_155}},{{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155},{(void*)0,&g_155,(void*)0,&g_155,(void*)0,&g_155},{&g_155,&g_155,&g_155,&g_155,&g_155,&g_155}}};
                    int32_t l_158 = (-1L);
                    struct S0 *l_163 = &g_97;
                    struct S0 **l_162 = &l_163;
                    struct S0 *l_165 = &l_128;
                    struct S0 **l_164 = &l_165;
                    int i, j, k;
                    g_159[1] ^= ((*l_136) = (safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((((*l_143) ^= l_119) != (l_157 = (l_156 = (((g_92 , 0x0205L) && ((*l_136) & ((~((safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((((g_150 , ((safe_sub_func_uint32_t_u_u((l_137[0] == ((*l_153) = l_109[2][4][0])), 4294967290UL)) <= p_62)) > 1UL) & (-1L)), 7)), 0xF3A8L)) <= g_97.f0)) ^ g_97.f1))) , 0x29738531772C44E1LL)))) > l_158), g_97.f0)), 6)));
                    g_161 &= l_160;
                    (*l_164) = ((*l_162) = (void*)0);
                    l_175[5] ^= (safe_mul_func_uint16_t_u_u(g_92, (safe_rshift_func_uint16_t_u_s(((((l_170 != l_171) != ((p_60 < l_119) >= (&g_132 != (l_174 = l_170)))) & l_158) || 0x61L), 5))));
                    if (l_158)
                        break;
                }
                for (l_128.f0 = (-24); (l_128.f0 != (-24)); l_128.f0++)
                { 
                    struct S0 **l_178 = (void*)0;
                    struct S0 *l_180 = (void*)0;
                    struct S0 **l_179 = &l_180;
                    (*l_179) = &l_128;
                }
                for (g_150.f3 = 0; (g_150.f3 <= 1); g_150.f3 += 1)
                { 
                    uint16_t ***l_185 = &l_184[1][3][2];
                    int32_t ***l_196[7] = {&g_103,(void*)0,(void*)0,&g_103,(void*)0,(void*)0,&g_103};
                    int32_t ****l_197 = &l_196[3];
                    int32_t ***l_199 = &g_103;
                    int32_t ****l_198 = &l_199;
                    int i;
                    (*l_136) = 0xE9FB3AEFL;
                    l_192 |= (safe_add_func_uint32_t_u_u((!(((*l_185) = l_184[0][2][2]) != &g_132)), (((safe_div_func_uint64_t_u_u((*l_136), 0x52BB355BA672A2E4LL)) ^ (p_64 > 7L)) , (safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(g_150.f1, g_155)), 0xB544L)))));
                    g_193++;
                    (*l_198) = ((*l_197) = l_196[0]);
                    p_62 &= (((safe_sub_func_uint32_t_u_u((0UL || (((safe_sub_func_uint8_t_u_u(g_108, g_97.f2)) , (safe_mod_func_int8_t_s_s(((*l_136) = (safe_rshift_func_uint16_t_u_u(l_192, 10))), ((p_60 && p_64) , (safe_rshift_func_uint16_t_u_s((((l_156 = (safe_div_func_int32_t_s_s(((((safe_mod_func_uint32_t_u_u(((((*l_171) = ((safe_mod_func_int32_t_s_s((0xFB2153381E5C00A6LL >= l_156), (*g_28))) , (*g_131))) == g_218) == g_193), 0xB0E5196AL)) || 0UL) | 0xA123F684F3E036E8LL) ^ p_60), (*g_28)))) != 0L) > l_192), 6)))))) == 0x180D308AL)), 0UL)) > (-3L)) & p_61);
                }
                (*l_230) = ((((((*g_131) = l_220) == l_220) && g_11) > ((safe_mod_func_uint16_t_u_u(0UL, (safe_sub_func_int64_t_s_s((l_227 |= (p_60 > (((~((((0x7464L != (((*l_136) = ((((((((void*)0 != l_171) , l_96) , 9UL) & p_62) == g_92) > g_97.f0) >= 0x1250D9DDL)) >= p_64)) == l_226) >= p_61) && 4294967295UL)) , p_61) && g_150.f1))), l_114.f0)))) != g_159[2])) , l_228);
                g_150.f1 &= ((safe_mod_func_uint32_t_u_u(((safe_add_func_int16_t_s_s(((((safe_sub_func_int32_t_s_s(((+p_60) <= (*l_136)), (l_192 |= l_228.f0))) > 0UL) && ((l_238[3][0] = &l_156) == &l_192)) , (safe_lshift_func_int8_t_s_s((((**g_131) , p_62) & g_97.f0), 2))), 0UL)) >= 0x50D85C2BL), l_226)) & (*g_218));
            }
            else
            { 
                int32_t *l_245 = (void*)0;
                int32_t l_275 = 1L;
                int32_t l_278[3][4] = {{0x9E647D65L,(-5L),0x9E647D65L,0x9E647D65L},{(-5L),(-5L),(-1L),(-5L)},{(-5L),0x9E647D65L,0x9E647D65L,(-5L)}};
                int i, j;
                for (g_155 = 0; (g_155 == 23); g_155 = safe_add_func_int16_t_s_s(g_155, 5))
                { 
                    uint64_t l_246 = 18446744073709551610UL;
                    int32_t l_247 = 0L;
                    (*l_104) = &l_192;
                    g_150.f2 = (~((*g_218) || (-4L)));
                    if (l_160)
                        continue;
                    (*l_104) = l_245;
                    l_247 = l_246;
                }
                (*l_104) = &l_192;
                if ((l_114 , (((g_248[0][3] == &p_63) ^ (l_250 != &g_110[2][0][1])) > ((safe_sub_func_int64_t_s_s((!g_219[1][0][3]), 0L)) , g_29[0]))))
                { 
                    if (l_156)
                        break;
                }
                else
                { 
                    uint32_t l_258 = 0UL;
                    int8_t *l_273[3][5] = {{&g_274,&g_274,&g_274,&g_274,&g_274},{&g_274,&g_274,&g_274,&g_274,&g_274},{&g_274,&g_274,&g_274,&g_274,&g_274}};
                    int32_t l_277 = 0xE5695930L;
                    int32_t l_279 = 0x5E783D56L;
                    int32_t l_282 = 2L;
                    int32_t l_283 = 0xEF8E2C78L;
                    int32_t l_284 = 0x4731B12DL;
                    int32_t l_285 = 2L;
                    int i, j;
                    l_192 = l_160;
                    p_62 &= (p_60 & ((l_156 = (safe_mod_func_int16_t_s_s((safe_add_func_int64_t_s_s(l_258, 0xEB2E235E2949DE4DLL)), (safe_rshift_func_int8_t_s_s((~(((safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(p_60, (((g_272 = (safe_sub_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(g_108, g_159[1])), (safe_mul_func_int8_t_s_s(g_144, 1L))))) & (*g_28)) >= 0xFF73L))), 3L)) < g_150.f0) ^ 0x71F1495489C1C668LL)), 6))))) | 0x4DL));
                    --g_288;
                }
            }
            l_291 |= (*g_28);
            return l_228;
        }
lbl_340:
        l_156 ^= (0L > (l_96 , ((*l_250) = ((safe_lshift_func_uint16_t_u_s(0x182BL, (safe_div_func_uint32_t_u_u((((safe_unary_minus_func_int64_t_s(((void*)0 == &g_249))) , (((((safe_mod_func_int16_t_s_s((safe_div_func_uint64_t_u_u(l_276[0][2][4], ((*l_107) |= ((safe_mul_func_int8_t_s_s(l_276[1][4][1], p_62)) != p_60)))), 0xD1AEL)) | 1L) >= p_62) ^ g_193) >= l_226)) , p_64), p_61)))) & 0xC5F0L))));
        if ((((2L >= 0x39EBD8DD007751AFLL) | ((*g_218) = ((((((((l_303 = &g_97) == ((safe_add_func_int32_t_s_s(((l_160 , &l_104) != &l_104), (safe_rshift_func_int8_t_s_u(((l_276[2][1][4] = 2L) || g_11), g_92)))) , (void*)0)) >= l_119) & g_159[1]) , (void*)0) != &p_63) , 255UL) || p_64))) < g_150.f0))
        { 
            int64_t l_327[1][7][4] = {{{0xD4DCD570C0675523LL,0L,0xD4DCD570C0675523LL,0L},{0xD4DCD570C0675523LL,0L,0xD4DCD570C0675523LL,0L},{0xD4DCD570C0675523LL,0L,0xD4DCD570C0675523LL,0L},{0xD4DCD570C0675523LL,0L,0xD4DCD570C0675523LL,0L},{0xD4DCD570C0675523LL,0L,0xD4DCD570C0675523LL,0L},{0xD4DCD570C0675523LL,0L,0xD4DCD570C0675523LL,0L},{0xD4DCD570C0675523LL,0L,0xD4DCD570C0675523LL,0L}}};
            int32_t l_339 = 0xD151C892L;
            int32_t l_342 = 0x8835CBDDL;
            int32_t l_343 = 0xACB734EDL;
            int32_t l_344[3];
            uint32_t l_345 = 1UL;
            const struct S0 *l_367 = &g_97;
            const struct S0 **l_366[6][4][4] = {{{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367}},{{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367}},{{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367}},{{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367}},{{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367}},{{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367},{(void*)0,&l_367,(void*)0,&l_367}}};
            int32_t *l_376 = &g_29[5];
            struct S0 l_382 = {-4L,-1L,18446744073709551615UL};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_344[i] = 0L;
            for (p_62 = 0; (p_62 <= 2); p_62 += 1)
            { 
                uint32_t l_308 = 18446744073709551615UL;
                union U1 l_326 = {1UL};
                int32_t l_329 = 0xE3CED1D9L;
                int32_t *l_341 = &g_29[4];
                uint32_t l_348 = 18446744073709551615UL;
                if ((*g_28))
                { 
                    int16_t *l_313 = &g_159[1];
                    uint8_t *l_316 = &g_317[0][3];
                    uint16_t ***l_337 = &g_336;
                    --l_308;
                    l_329 |= (l_328 |= (safe_mod_func_int16_t_s_s(((*l_313) &= 5L), (safe_mul_func_uint8_t_u_u(((*l_316) ^= p_64), (p_62 || (safe_add_func_uint64_t_u_u(((p_60 & ((*p_63) == ((*g_249) = (void*)0))) != (safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s((l_326 , g_155), g_110[2][0][1])), l_326.f0)), l_327[0][4][3]))), l_327[0][4][3]))))))));
                    l_329 = p_61;
                    l_156 &= l_329;
                    l_339 = (safe_lshift_func_uint16_t_u_u(0UL, (safe_rshift_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(1L, (((void*)0 == &g_131) <= (((l_338 = (0xFAL ^ (l_171 == ((*l_337) = g_336)))) & p_62) <= (*g_28))))) < (*g_28)), p_62))));
                }
                else
                { 
                    if (g_97.f1)
                        goto lbl_340;
                    (*l_104) = l_341;
                }
                --l_345;
                for (l_119 = 0; (l_119 <= 1); l_119 += 1)
                { 
                    uint16_t l_358[7] = {0x3392L,0x3392L,0x3392L,0x3392L,0x3392L,0x3392L,0x3392L};
                    int32_t *l_365[1];
                    uint16_t l_369[3][2][7] = {{{0xF128L,3UL,3UL,0xF128L,3UL,3UL,0xF128L},{1UL,0xF537L,1UL,1UL,0xF537L,1UL,1UL}},{{0xF128L,0xF128L,65535UL,0xF128L,0xF128L,65535UL,0xF128L},{0xF537L,1UL,1UL,0xF537L,1UL,1UL,0xF537L}},{{3UL,0xF128L,3UL,3UL,0xF128L,3UL,3UL},{0xF537L,0xF537L,65535UL,0xF537L,0xF537L,65535UL,0xF537L}}};
                    int32_t l_370 = (-1L);
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_365[i] = &g_97.f1;
                    --l_348;
                    l_370 &= (0x50DDC316358BAB30LL | ((~(safe_mod_func_int32_t_s_s((l_369[2][1][6] |= (safe_mul_func_uint16_t_u_u(0UL, (safe_add_func_int8_t_s_s(((p_62 || ((((l_358[0] , (g_161 |= (safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(l_276[0][3][6], p_61)), (safe_rshift_func_uint8_t_u_u((0xDA9C6A9508A8FABBLL ^ p_60), g_272)))))) , l_366[5][3][0]) == g_368) < g_274)) & p_64), 0xB6L))))), p_64))) && (*g_28)));
                }
            }
            if (((safe_mod_func_int32_t_s_s((l_373 , (((0xF07088B26008E882LL && (safe_mod_func_uint64_t_u_u((1UL | (*g_218)), g_97.f1))) & 0xF0L) == g_155)), 0x0906C6D4L)) | g_110[2][0][1]))
            { 
                l_377 = l_376;
            }
            else
            { 
                int32_t l_389 = (-1L);
                int32_t l_406 = 0L;
                int32_t l_407 = 0x6200000DL;
                int32_t l_408 = 1L;
                int32_t l_410[5] = {0x4F1744BDL,0x4F1744BDL,0x4F1744BDL,0x4F1744BDL,0x4F1744BDL};
                int16_t l_411[7] = {0x6234L,0x6234L,0x6234L,0x6234L,0x6234L,0x6234L,0x6234L};
                int16_t l_412[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_412[i] = (-1L);
                (*l_303) = l_373;
                for (g_161 = 29; (g_161 > (-17)); g_161 = safe_sub_func_int32_t_s_s(g_161, 3))
                { 
                    if ((*g_28))
                        break;
                }
                for (g_97.f1 = (-11); (g_97.f1 > (-30)); g_97.f1 = safe_sub_func_int32_t_s_s(g_97.f1, 1))
                { 
                    l_382 = (*l_303);
                }
                if ((*g_28))
                { 
                    p_62 |= l_383;
                    (*l_377) = ((1L & (*l_376)) != ((0xBDL != p_62) , ((((safe_add_func_int8_t_s_s((~((safe_add_func_int8_t_s_s(l_389, p_62)) & (~(((*g_218) &= p_61) ^ g_97.f2)))), 0xF2L)) == g_239[1][1]) , l_391[0]) || 0xECL)));
                }
                else
                { 
                    int16_t *l_402[2];
                    int32_t l_403 = (-1L);
                    int i;
                    for (i = 0; i < 2; i++)
                        l_402[i] = &l_373.f0;
                    l_376 = &p_62;
                    (*l_303) = g_97;
                    (*l_376) = (safe_rshift_func_int8_t_s_s((((((safe_rshift_func_int8_t_s_s((g_161 & (g_274 > l_389)), 3)) && ((((((-1L) > (((*l_303) , (((((0xD4755CA80E326D50LL || (safe_mod_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_s(0x76L, g_272)) | l_389) != l_389) < 0xC4DF2F42L), p_60))) != l_389) != 0xD7FE131B2E0975FDLL) ^ 0UL) , l_402[0])) == &g_159[1])) > l_403) <= 0xE00F83D0L) == 0x1DA92B66L) != l_403)) , g_155) || l_389) > 0x8BF5B44CL), 2));
                    (*l_376) ^= p_61;
                    g_404 = g_404;
                }
                g_413++;
            }
        }
        else
        { 
            int32_t *l_425 = &g_29[5];
            uint8_t *l_427 = &g_317[0][3];
            uint8_t *l_429 = &g_317[0][3];
            int32_t l_459[6] = {0x2D1802C4L,0L,0L,0L,0x92D4AC71L,0x92D4AC71L};
            int8_t l_461 = 1L;
            union U1 l_498 = {0x2EL};
            int i;
lbl_469:
            if (((safe_mod_func_uint32_t_u_u(g_219[0][0][1], (~(safe_sub_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s((safe_add_func_int16_t_s_s(((l_276[1][3][5] &= (((void*)0 != l_425) != ((l_426 | ((void*)0 != (*l_171))) , p_60))) , (-1L)), 0x1C72L)), 10)) < p_60), 1UL))))) & p_60))
            { 
                uint8_t **l_428 = &l_427;
                int32_t l_430[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_430[i] = 0x622FA75FL;
                l_430[2] &= (((*l_428) = l_427) != l_429);
            }
            else
            { 
                struct S0 l_431[2][6][4] = {{{{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{-10L,0L,18446744073709551615UL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL}},{{1L,4L,18446744073709551615UL},{1L,0x824F0F7BL,1UL},{1L,4L,18446744073709551615UL},{-10L,0L,18446744073709551615UL}},{{1L,4L,18446744073709551615UL},{-10L,0L,18446744073709551615UL},{-10L,0L,18446744073709551615UL},{1L,4L,18446744073709551615UL}},{{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{-10L,0L,18446744073709551615UL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL},{-10L,0L,18446744073709551615UL}},{{-10L,0L,18446744073709551615UL},{1L,0x824F0F7BL,1UL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL}},{{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{-10L,0L,18446744073709551615UL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL}}},{{{1L,4L,18446744073709551615UL},{1L,0x824F0F7BL,1UL},{1L,4L,18446744073709551615UL},{-10L,0L,18446744073709551615UL}},{{1L,4L,18446744073709551615UL},{-10L,0L,18446744073709551615UL},{-10L,0L,18446744073709551615UL},{1L,4L,18446744073709551615UL}},{{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{-10L,0L,18446744073709551615UL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL},{-10L,0L,18446744073709551615UL}},{{-10L,0L,18446744073709551615UL},{1L,0x824F0F7BL,1UL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL}},{{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{0x7467L,0xF69DFE5DL,0xE64E9A23020D07E1LL},{-10L,0L,18446744073709551615UL},{0xF9EDL,0xA0633070L,0x72C23863A165C86BLL}},{{1L,4L,18446744073709551615UL},{1L,0x824F0F7BL,1UL},{1L,4L,18446744073709551615UL},{-10L,0L,18446744073709551615UL}}}};
                int i, j, k;
lbl_460:
                (*l_303) = l_431[0][5][1];
                for (g_97.f2 = 0; (g_97.f2 <= 1); g_97.f2 += 1)
                { 
                    const uint16_t l_432 = 1UL;
                    uint32_t *l_449 = &l_227;
                    int8_t **l_454 = (void*)0;
                    int8_t *l_456[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int8_t **l_455 = &l_456[0];
                    int8_t *l_458 = &g_409;
                    int8_t **l_457 = &l_458;
                    int i;
                    if (l_432)
                        break;
                    l_459[4] ^= (safe_rshift_func_int16_t_s_s(((((safe_rshift_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u(((((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(((l_432 ^ (safe_div_func_int64_t_s_s(l_432, g_317[4][3]))) , (safe_rshift_func_int16_t_s_u((safe_div_func_int8_t_s_s(((*g_405) = (((*l_449) = g_159[1]) , (*g_405))), (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u((((*l_457) = ((*l_455) = (*g_404))) == ((((((-1L) <= g_97.f0) , 8UL) & (*g_218)) , p_60) , l_427)), g_239[1][1])), 9)))), 13))), p_64)), 4294967295UL)) <= (*l_425)) >= (*g_218)) && p_61), p_62)) , (*l_425)), 4)) & g_29[4]) || 65535UL) > 0xCBA0879DL), g_97.f1));
                    if (g_413)
                        goto lbl_460;
                }
                return l_373;
            }
            ++l_466[5][1][3];
            if (p_61)
                goto lbl_469;
            for (g_161 = 6; (g_161 <= (-12)); g_161 = safe_sub_func_int16_t_s_s(g_161, 7))
            { 
                uint8_t l_472 = 0xF0L;
                uint32_t **l_479 = (void*)0;
                int32_t l_500 = 0L;
                int32_t *l_505 = &l_276[0][0][3];
                int64_t **l_506 = (void*)0;
                p_62 &= l_472;
                if (g_473)
                    continue;
                for (g_97.f1 = (-24); (g_97.f1 != 23); g_97.f1++)
                { 
                    int64_t *l_499[7];
                    int32_t l_501 = 0x2BBFD7ABL;
                    uint32_t l_502 = 0UL;
                    struct S0 *l_503[1];
                    int64_t ***l_507[4][2] = {{&l_506,&l_506},{&l_506,&l_506},{&l_506,&l_506},{&l_506,&l_506}};
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_499[i] = &g_144;
                    for (i = 0; i < 1; i++)
                        l_503[i] = (void*)0;
                    (*l_377) = (+((void*)0 != l_377));
                    l_459[4] &= (((safe_sub_func_int16_t_s_s((l_479 == l_479), ((safe_mul_func_int16_t_s_s((((safe_mod_func_int32_t_s_s(0xFFDDCB38L, (safe_rshift_func_uint16_t_u_s((*l_425), (safe_add_func_int32_t_s_s(((g_97.f2 , ((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s((l_500 ^= ((safe_sub_func_int32_t_s_s((g_159[2] , (safe_mul_func_uint16_t_u_u((((l_498 , (void*)0) != (void*)0) && p_62), (*g_218)))), (*l_377))) >= 1L)), g_272)), (-1L))), 0xEFL)) != (**g_404))) >= g_110[1][1][1]), p_64)))))) & l_501) , p_62), l_502)) < g_193))) <= 255UL) < p_61);
                    g_504 = (*l_303);
                    (*l_104) = (l_505 = &l_500);
                    l_508 = l_506;
                }
            }
        }
    }
    else
    { 
        int32_t *l_515 = &l_111;
        int32_t l_529 = 0L;
        int32_t l_532 = 0x149474F0L;
        uint16_t l_536 = 0UL;
        struct S0 *l_581 = &g_97;
        union U1 * const l_601 = &g_150;
        union U1 *l_603 = &g_150;
        union U1 **l_602[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        union U1 **l_604 = &l_603;
        int i;
        for (g_504.f0 = 0; (g_504.f0 == (-22)); g_504.f0 = safe_sub_func_int32_t_s_s(g_504.f0, 9))
        { 
            struct S0 l_514 = {0xCE00L,0L,18446744073709551607UL};
            uint32_t l_516 = 0x2AB61D15L;
            for (g_272 = (-27); (g_272 <= (-29)); g_272 = safe_sub_func_uint32_t_u_u(g_272, 7))
            { 
                return l_514;
            }
            (*l_104) = l_515;
            ++l_516;
            return l_514;
        }
        if ((safe_mul_func_int8_t_s_s(1L, p_62)))
        { 
            int64_t l_528[7];
            int32_t l_530 = 6L;
            int32_t l_531 = 0L;
            int32_t l_533 = (-8L);
            int32_t l_534 = 0x5F8A04FEL;
            int32_t l_535 = 5L;
            int i;
            for (i = 0; i < 7; i++)
                l_528[i] = (-7L);
            for (l_338 = 0; (l_338 <= 5); l_338 += 1)
            { 
                const int64_t *****l_524 = &g_521[1];
                const int64_t ****l_526 = &g_522;
                const int64_t *****l_525 = &l_526;
                int32_t l_527 = 9L;
                (*l_515) = 0x4A4A8DADL;
                (*l_525) = ((*l_524) = g_521[1]);
                l_527 = (-1L);
            }
            (*l_104) = (void*)0;
            ++l_536;
        }
        else
        { 
            const int32_t *l_547[4] = {&l_111,&l_111,&l_111,&l_111};
            int32_t l_559 = 0x508FB880L;
            uint64_t *l_590[4];
            uint64_t *l_593 = &l_128.f2;
            int i;
            for (i = 0; i < 4; i++)
                l_590[i] = &g_504.f2;
            for (l_157 = 0; (l_157 <= 1); l_157 += 1)
            { 
                union U1 l_539 = {1UL};
                uint16_t **l_546 = &g_132;
                int32_t l_580 = 0x5CAC5F3FL;
                if ((((**l_508) = ((l_539 , (l_539 , (((*g_405) &= ((safe_div_func_uint32_t_u_u((p_64 != ((safe_lshift_func_uint16_t_u_u(((((g_336 = &g_218) != l_546) & ((void*)0 == p_63)) , p_64), l_539.f0)) != l_539.f0)), (*l_515))) || p_61)) && (-4L)))) < l_539.f0)) != 18446744073709551612UL))
                { 
                    uint8_t *l_555 = (void*)0;
                    uint8_t *l_556 = &g_317[0][3];
                    int32_t l_557 = 0x849EC070L;
                    int8_t l_558 = 0x14L;
                    union U1 **l_562 = (void*)0;
                    union U1 *l_564 = &g_150;
                    union U1 **l_563 = &l_564;
                    g_548 = l_547[3];
                    l_559 &= ((((((-1L) == ((((*g_218) , ((((**g_404) = (safe_lshift_func_int16_t_s_s(((((safe_rshift_func_int8_t_s_u(((p_61 | (((((*l_556) = (&g_249 != &g_249)) , (g_150 , &g_193)) == &p_60) >= l_557)) < g_144), l_558)) & p_62) <= 65535UL) && g_110[1][2][0]), 9))) <= 0x33L) != g_288)) , p_62) || 0xF3C3L)) < p_61) | 0UL) || 0UL) != p_62);
                    l_529 &= (p_62 |= (((((((((void*)0 != &g_159[1]) >= ((((*p_63) = (*p_63)) == (void*)0) != ((((p_61 | 0x8F17AE14L) , (safe_mul_func_int16_t_s_s(0xE683L, l_557))) & (**g_336)) > 0UL))) | 0x79L) ^ g_317[4][0]) < 0xFE0D475DL) > 7UL) , (**l_104)) & (*l_515)));
                    (*l_563) = (void*)0;
                    (*l_303) = (*l_303);
                }
                else
                { 
                    uint16_t l_565 = 8UL;
                    (*l_515) = ((**g_404) ^ (0x335AL > l_539.f0));
                    (*l_515) = (-4L);
                    ++l_565;
                    if (l_565)
                        continue;
                }
                for (l_539.f3 = 1; (l_539.f3 >= 0); l_539.f3 -= 1)
                { 
                    int32_t *l_570 = &l_128.f1;
                    int32_t **l_569 = &l_570;
                    int32_t l_578 = 0L;
                    struct S0 **l_582[5][3][6] = {{{&l_581,&l_581,&l_303,&l_303,&l_303,&l_303},{&l_581,&l_581,&l_581,&l_581,&l_581,&l_303},{&l_581,(void*)0,&l_303,&l_581,(void*)0,&l_581}},{{&l_303,&l_581,&l_303,&l_581,&l_581,&l_303},{&l_581,&l_581,&l_581,&l_303,&l_303,&l_303},{&l_303,&l_303,&l_303,&l_303,&l_581,&l_581}},{{&l_581,&l_303,&l_581,&l_581,&l_303,&l_581},{&l_303,&l_581,(void*)0,&l_581,&l_303,(void*)0},{&l_581,&l_303,&l_581,&l_581,&l_581,&l_581}},{{&l_581,&l_303,&l_303,&l_303,&l_303,&l_581},{&l_581,&l_581,&l_581,&l_303,&l_581,(void*)0},{&l_303,&l_581,(void*)0,&l_581,(void*)0,&l_581}},{{&l_303,(void*)0,&l_581,&l_303,&l_581,&l_581},{&l_581,&l_581,&l_303,&l_303,&l_303,&l_303},{&l_581,&l_581,&l_581,&l_581,&l_581,&l_303}}};
                    int i, j, k;
                    if (p_61)
                        break;
                    l_580 ^= (((~(((((*l_569) = &g_272) == &g_161) && (g_409 ^= (*g_405))) <= (**g_336))) ^ (~((g_317[0][3] & ((safe_mod_func_int32_t_s_s(0xBFD68D6EL, (safe_add_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((g_150.f0 ^ g_317[0][3]), 250UL)) == l_578), p_64)))) != g_579)) & 1L))) , (*g_28));
                    l_303 = l_581;
                    return g_504;
                }
            }
            if ((safe_lshift_func_uint8_t_u_u(g_97.f0, 6)))
            { 
                struct S0 l_585 = {3L,0L,18446744073709551615UL};
                l_585 = (*l_303);
                (*l_104) = (void*)0;
                for (g_161 = (-1); (g_161 >= (-12)); g_161 = safe_sub_func_int16_t_s_s(g_161, 5))
                { 
                    if (p_62)
                        break;
                }
            }
            else
            { 
                uint64_t **l_591 = (void*)0;
                uint64_t **l_592 = &l_590[2];
                (*l_515) |= (((safe_add_func_uint64_t_u_u(g_155, (g_150 , (&l_383 != &p_64)))) , g_504) , (((*g_218) ^= (((*l_592) = l_590[2]) == l_593)) , (*g_28)));
                (*l_104) = &l_559;
            }
        }
        (*l_303) = g_97;
        for (l_462 = 0; (l_462 >= 19); ++l_462)
        { 
            struct S0 l_600[3][5] = {{{-2L,0xBE16BA21L,0x1925F5A3B9A3872ELL},{-2L,0xBE16BA21L,0x1925F5A3B9A3872ELL},{-1L,-6L,0x3658DC2A1A3E3D6ELL},{1L,0xABD556D9L,3UL},{4L,0xC66B96B4L,4UL}},{{0L,0x6EBCD589L,0xE2E96267D32AA11ALL},{0x49A5L,1L,0xAC44C2FAC087C24ALL},{0x49A5L,1L,0xAC44C2FAC087C24ALL},{0L,0x6EBCD589L,0xE2E96267D32AA11ALL},{-2L,0xBE16BA21L,0x1925F5A3B9A3872ELL}},{{0L,0x6EBCD589L,0xE2E96267D32AA11ALL},{1L,0xABD556D9L,3UL},{0x73ABL,0xAC3EDC5DL,0xA3FAD87F8DE6857FLL},{0x73ABL,0xAC3EDC5DL,0xA3FAD87F8DE6857FLL},{1L,0xABD556D9L,3UL}}};
            int i, j;
            for (l_286 = 0; (l_286 > (-25)); l_286--)
            { 
                for (l_338 = 0; (l_338 < 33); l_338++)
                { 
                    return l_600[1][3];
                }
            }
        }
        (*l_604) = l_601;
    }
    return (*l_303);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_29[i], "g_29[i]", print_hash_value);

    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_97.f0, "g_97.f0", print_hash_value);
    transparent_crc(g_97.f1, "g_97.f1", print_hash_value);
    transparent_crc(g_97.f2, "g_97.f2", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_110[i][j][k], "g_110[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_159[i], "g_159[i]", print_hash_value);

    }
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_219[i][j][k], "g_219[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_239[i][j], "g_239[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_272, "g_272", print_hash_value);
    transparent_crc(g_274, "g_274", print_hash_value);
    transparent_crc(g_288, "g_288", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_317[i][j], "g_317[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_409, "g_409", print_hash_value);
    transparent_crc(g_413, "g_413", print_hash_value);
    transparent_crc(g_473, "g_473", print_hash_value);
    transparent_crc(g_504.f0, "g_504.f0", print_hash_value);
    transparent_crc(g_504.f1, "g_504.f1", print_hash_value);
    transparent_crc(g_504.f2, "g_504.f2", print_hash_value);
    transparent_crc(g_579, "g_579", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_723[i][j], "g_723[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_729, "g_729", print_hash_value);
    transparent_crc(g_907, "g_907", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_930[i], "g_930[i]", print_hash_value);

    }
    transparent_crc(g_1439, "g_1439", print_hash_value);
    transparent_crc(g_1663, "g_1663", print_hash_value);
    transparent_crc(g_1667, "g_1667", print_hash_value);
    transparent_crc(g_1680, "g_1680", print_hash_value);
    transparent_crc(g_1700, "g_1700", print_hash_value);
    transparent_crc(g_1786.f0, "g_1786.f0", print_hash_value);
    transparent_crc(g_1786.f1, "g_1786.f1", print_hash_value);
    transparent_crc(g_1786.f2, "g_1786.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1946[i][j][k], "g_1946[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2141[i], "g_2141[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2388[i], "g_2388[i]", print_hash_value);

    }
    transparent_crc(g_2913, "g_2913", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2939[i][j][k], "g_2939[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2940, "g_2940", print_hash_value);
    transparent_crc(g_2967, "g_2967", print_hash_value);
    transparent_crc(g_3110, "g_3110", print_hash_value);
    transparent_crc(g_3193, "g_3193", print_hash_value);
    transparent_crc(g_3292, "g_3292", print_hash_value);
    transparent_crc(g_3344, "g_3344", print_hash_value);
    transparent_crc(g_3499, "g_3499", print_hash_value);
    transparent_crc(g_3534, "g_3534", print_hash_value);
    transparent_crc(g_3575, "g_3575", print_hash_value);
    transparent_crc(g_3668, "g_3668", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_3790[i][j].f0, "g_3790[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_3844, "g_3844", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_3862[i], "g_3862[i]", print_hash_value);

    }
    transparent_crc(g_3991.f0, "g_3991.f0", print_hash_value);
    transparent_crc(g_3995, "g_3995", print_hash_value);
    transparent_crc(g_4133, "g_4133", print_hash_value);
    transparent_crc(g_4166, "g_4166", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
