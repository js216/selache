// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_685fd22b.c --- cctest case csmith_685fd22b (csmith seed 1751110187)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa049daa */
/* @exp_ticks 0x179d */
/* @sim_err 6.78 */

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

// Options:   -s 1751110187 -o /tmp/csmith_gen_c9yhni3a/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint8_t  f0;
   uint16_t  f1;
   const uint64_t  f2;
};
#pragma pack(pop)

union U2 {
   volatile int16_t  f0;
   uint16_t  f1;
   int16_t  f2;
   volatile int64_t  f3;
};

union U3 {
   uint32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};


static volatile int32_t g_3 = (-10L);
static volatile int32_t g_4[1] = {0xBC5021C3L};
static int32_t g_5 = 6L;
static int16_t g_9 = (-6L);
static volatile union U2 g_60[3] = {{0xB62BL},{0xB62BL},{0xB62BL}};
static int32_t g_62 = 0L;
static volatile union U2 g_63 = {0x268AL};
static volatile union U2 g_64 = {0x106AL};
static volatile union U2 g_78 = {0x9581L};
static int8_t g_116 = (-3L);
static uint16_t g_134 = 0x5DB3L;
static uint64_t g_169 = 1UL;
static volatile union U2 g_267 = {-1L};
static struct S1 g_302 = {0xE8L,0x4985L,0x0450BFEAB7B9C365LL};



static uint32_t  func_1(void);
static int64_t  func_23(int8_t  p_24);
static int16_t  func_27(union U3  p_28, int64_t  p_29, int8_t  p_30, uint16_t  p_31, int64_t  p_32);
static union U3  func_33(uint32_t  p_34, uint16_t  p_35, struct S1  p_36, uint32_t  p_37, int32_t  p_38);




static uint32_t  func_1(void)
{ 
    uint8_t l_2[4] = {0x72L,0x72L,0x72L,0x72L};
    int32_t l_13 = 0x9A5A165FL;
    int32_t l_14[1][3];
    uint8_t l_20 = 0x64L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_14[i][j] = 1L;
    }
    for (g_5 = 3; (g_5 >= 0); g_5 -= 1)
    { 
        uint8_t l_10[2][4][5] = {{{251UL,1UL,9UL,0x34L,3UL},{1UL,0UL,0xCEL,0UL,247UL},{2UL,1UL,1UL,2UL,247UL},{0x5DL,251UL,1UL,9UL,0x34L}},{{9UL,0UL,0xCEL,1UL,1UL},{0UL,0x5DL,9UL,9UL,0x5DL},{3UL,249UL,3UL,2UL,0x5DL},{0UL,247UL,251UL,0UL,0xCEL}}};
        int8_t l_17[4][5] = {{0xFFL,0xFFL,0xFFL,0xFFL,0xFFL},{1L,1L,1L,1L,1L},{0xFFL,0xFFL,0xFFL,0xFFL,0xFFL},{1L,1L,1L,1L,1L}};
        int32_t l_18 = (-2L);
        int i, j, k;
        if (l_2[g_5])
        { 
            int32_t l_6 = 0xB7F609B2L;
            l_10[1][2][1] = (g_9 = ((g_4[0] < l_6) || ((safe_mul_func_int16_t_s_s((g_4[0] & l_2[g_5]), l_2[g_5])) >= 0xF34BDAC842F88D96LL)));
        }
        else
        { 
            int16_t l_12[3];
            int32_t l_15 = 1L;
            int i;
            for (i = 0; i < 3; i++)
                l_12[i] = 1L;
            if (g_4[0])
                break;
            for (g_9 = 0; (g_9 <= 3); g_9 += 1)
            { 
                int8_t l_11 = 6L;
                int32_t l_16 = 0x945AD33DL;
                int32_t l_19[4] = {(-7L),(-7L),(-7L),(-7L)};
                int i;
                l_20--;
            }
        }
        for (l_13 = 3; (l_13 >= 0); l_13 -= 1)
        { 
            uint16_t l_25 = 0xFCB6L;
            int32_t l_274[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_274[i][j] = (-9L);
            }
            if (((func_23(l_25) != 1UL) ^ (((g_9 == 0x7B014ADF549FE1CALL) | l_13) <= l_25)))
            { 
                return g_78.f0;
            }
            else
            { 
                uint32_t l_275[1][1][5] = {{{4294967290UL,4294967290UL,4294967290UL,4294967290UL,4294967290UL}}};
                int i, j, k;
                l_275[0][0][2]++;
                return l_14[0][2];
            }
        }
    }
    if (g_63.f1)
    { 
        int8_t l_287 = 0xC7L;
        int32_t l_290 = 0x407F3023L;
        int32_t l_291 = 5L;
        for (g_62 = (-25); (g_62 >= 1); g_62 = safe_add_func_int8_t_s_s(g_62, 2))
        { 
            g_3 = (safe_div_func_int8_t_s_s((~g_169), 0x36L));
        }
        g_4[0] = ((safe_sub_func_int64_t_s_s((l_287 || ((safe_mul_func_int8_t_s_s(l_287, g_5)) <= l_287)), 6UL)) ^ g_60[2].f0);
        l_291 = (l_290 = 0xEA14317BL);
    }
    else
    { 
        int64_t l_298 = 0xF87FCB53B084D901LL;
        int32_t l_299 = 0x1F021270L;
        const uint32_t l_304[4][5][5] = {{{0x48BEFD34L,0x557B5D56L,0x249FF184L,0x48BEFD34L,0x249FF184L},{0x48BEFD34L,0x48BEFD34L,1UL,1UL,4294967295UL},{1UL,4294967295UL,0x249FF184L,0x249FF184L,4294967295UL},{4294967295UL,0x557B5D56L,1UL,4294967295UL,0x249FF184L},{1UL,4294967295UL,1UL,4294967295UL,1UL}},{{1UL,0x48BEFD34L,0x557B5D56L,0x249FF184L,0x48BEFD34L},{1UL,0x557B5D56L,0x557B5D56L,1UL,0x249FF184L},{4294967295UL,1UL,1UL,0x48BEFD34L,0x48BEFD34L},{1UL,1UL,1UL,0x249FF184L,1UL},{0x48BEFD34L,0x557B5D56L,0x249FF184L,0x48BEFD34L,0x249FF184L}},{{0x48BEFD34L,0x48BEFD34L,1UL,1UL,4294967295UL},{1UL,4294967295UL,0x249FF184L,0x249FF184L,4294967295UL},{4294967295UL,0x557B5D56L,1UL,4294967295UL,0x249FF184L},{1UL,4294967295UL,1UL,4294967295UL,1UL},{1UL,0x48BEFD34L,0x557B5D56L,0x249FF184L,0x48BEFD34L}},{{1UL,0x557B5D56L,0x557B5D56L,1UL,0x249FF184L},{4294967295UL,1UL,1UL,0x48BEFD34L,0x48BEFD34L},{1UL,1UL,1UL,0x249FF184L,1UL},{0x48BEFD34L,0x557B5D56L,0x249FF184L,0x48BEFD34L,0x249FF184L},{0x48BEFD34L,0x48BEFD34L,1UL,1UL,4294967295UL}}};
        int i, j, k;
        g_5 = (safe_rshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u((l_2[2] | ((safe_mul_func_uint8_t_u_u(l_298, (l_299 = l_20))) | (0x4473L || g_78.f2))), g_5)), l_13));
        g_3 = (1L ^ ((safe_lshift_func_int8_t_s_s((g_302 , 0x2EL), 7)) , ((((g_134 ^ l_299) , l_299) , g_64.f1) , l_298)));
        g_5 = (((!l_304[3][3][2]) , ((g_9 = (-3L)) && l_14[0][1])) , (safe_rshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((((((g_169++) , ((l_14[0][1] &= (g_116 = g_116)) && g_78.f2)) || g_64.f1) > g_302.f0) <= g_302.f0), 7)), l_299)));
    }
    return g_4[0];
}



static int64_t  func_23(int8_t  p_24)
{ 
    int32_t l_26 = (-1L);
    int64_t l_46 = (-7L);
    struct S1 l_47 = {0x84L,0x82FDL,18446744073709551615UL};
    uint64_t l_49 = 0UL;
    int32_t l_269[4] = {0L,0L,0L,0L};
    int i;
    l_269[3] = ((l_26 >= func_27(func_33(l_26, (safe_sub_func_uint32_t_u_u((((safe_rshift_func_int8_t_s_s(((7UL || (((safe_sub_func_uint32_t_u_u(((!((((g_3 >= l_26) < 7UL) | g_5) >= p_24)) || 252UL), 0L)) , l_26) > g_9)) && 251UL), 2)) & g_5) ^ g_5), l_46)), l_47, l_47.f2, l_26), l_49, g_5, g_9, l_47.f0)) < (-7L));
    l_269[3] = (1UL > (safe_sub_func_uint64_t_u_u((g_169--), p_24)));
    for (g_134 = 0; (g_134 <= 2); g_134 += 1)
    { 
        for (l_47.f1 = 0; (l_47.f1 <= 3); l_47.f1 += 1)
        { 
            int i;
            l_269[l_47.f1] ^= 0xF6C6B0B3L;
        }
    }
    return p_24;
}



static int16_t  func_27(union U3  p_28, int64_t  p_29, int8_t  p_30, uint16_t  p_31, int64_t  p_32)
{ 
    uint16_t l_61 = 0x6C8CL;
    union U3 l_79 = {0x977B08CCL};
    int32_t l_83 = (-5L);
    uint16_t l_117 = 0xF542L;
    int32_t l_214 = 0x850B6A61L;
    int32_t l_217 = 0xFB6A1FD8L;
    uint32_t l_223 = 0UL;
lbl_87:
    for (p_32 = (-5); (p_32 <= 11); ++p_32)
    { 
        g_62 ^= (safe_div_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(0x267CL, (safe_mod_func_uint32_t_u_u(0x1E7D42A8L, p_30)))), (safe_add_func_uint16_t_u_u((g_60[2] , g_60[2].f2), l_61))));
    }
    if ((((g_63 , (l_61 , ((g_64 , (safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(g_60[2].f0, p_32)) && 0x57B4C73BE97B5C16LL), p_30))) ^ g_62))) <= g_62) && 0x8A1C32FD8C043881LL))
    { 
        uint8_t l_84[3];
        int32_t l_97 = 2L;
        int16_t l_144 = 1L;
        int32_t l_188 = 0x9A82547FL;
        int32_t l_213[4][5] = {{0xFEDF3864L,(-1L),0xFEDF3864L,(-1L),0xFEDF3864L},{0x5A945B4DL,0x5A945B4DL,0x5A945B4DL,0x5A945B4DL,0x5A945B4DL},{0xFEDF3864L,(-1L),0xFEDF3864L,(-1L),0xFEDF3864L},{0x5A945B4DL,0x5A945B4DL,0x5A945B4DL,0x5A945B4DL,0x5A945B4DL}};
        uint16_t l_232 = 0x56ABL;
        int8_t l_233 = 0xF4L;
        int i, j;
        for (i = 0; i < 3; i++)
            l_84[i] = 0UL;
        if ((+((safe_lshift_func_int16_t_s_u(((((safe_mod_func_int16_t_s_s((2UL || (((((safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((g_78 , (l_83 = ((l_79 , (safe_add_func_uint32_t_u_u(((safe_unary_minus_func_int64_t_s(0x2BEB92859F9615ECLL)) > l_79.f0), g_60[2].f1))) || 0x82B3C324L))), g_5)), g_5)) < g_9) <= g_5) ^ p_29) && 0UL)), p_29)) & l_84[0]) || p_28.f1) > 0x8C90L), 4)) < 0x95734345L)))
        { 
            uint16_t l_98 = 65532UL;
            int32_t l_103 = 0L;
            for (l_79.f1 = (-27); (l_79.f1 >= 27); ++l_79.f1)
            { 
                int32_t l_91[1][3][5] = {{{0xC9FE4BF8L,0x2CBA3753L,(-6L),0x2CBA3753L,0xC9FE4BF8L},{0xC9FE4BF8L,0x2CBA3753L,(-6L),0x2CBA3753L,0xC9FE4BF8L},{0xC9FE4BF8L,0x2CBA3753L,(-6L),0x2CBA3753L,0xC9FE4BF8L}}};
                int i, j, k;
                if (p_28.f1)
                    goto lbl_87;
                l_97 = ((+(safe_add_func_int64_t_s_s((l_91[0][2][3] > (0x3C14B3F5L || (safe_unary_minus_func_uint64_t_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((g_78.f1 >= ((0x7223L > l_79.f1) != g_9)), 1)), g_62)))))), p_32))) < 1L);
            }
            if ((l_103 = ((l_98 != l_98) >= (safe_rshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((g_60[2].f2 > 0UL) > g_62), 5)), l_79.f0)))))
            { 
                uint16_t l_108[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_108[i] = 7UL;
                l_103 = g_78.f0;
                l_83 = ((safe_rshift_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(l_79.f2, l_108[0])), (((((+(((g_64.f2 <= ((((safe_add_func_uint64_t_u_u((l_103 &= (((safe_add_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(((--l_117) < g_62), 3L)) & p_28.f0), p_31)) || g_9) , p_28.f1)), l_98)) != 9L) ^ 2UL) <= p_30)) | g_116) ^ g_62)) <= 0x24L) || g_63.f2) > g_9) || p_29))) >= 0x6BL);
                l_103 = (safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(((safe_div_func_int8_t_s_s((((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(0x0948L, (((l_97 ^= (g_134--)) > 5UL) , p_28.f0))) && g_63.f1), 6)), g_9)) < g_9) < l_108[0]), 0x11L)) > l_108[0]), l_79.f0)), g_9)), g_9));
            }
            else
            { 
                uint8_t l_137 = 0xC5L;
                l_137++;
                return l_79.f1;
            }
            for (l_79.f0 = 0; (l_79.f0 >= 53); l_79.f0++)
            { 
                g_4[0] = (l_103 = 2L);
                g_62 |= (0xB79FL == l_84[0]);
            }
        }
        else
        { 
            int32_t l_161 = (-8L);
            uint64_t l_172 = 0x7EFC0AEFA70C1663LL;
            int32_t l_173 = 0xF2EE7B83L;
            uint32_t l_191 = 0x45F2B695L;
            int32_t l_211 = 7L;
            int32_t l_212 = 6L;
            int32_t l_215 = 0xCADF0877L;
            int32_t l_216 = 0L;
            int32_t l_218 = (-1L);
            int32_t l_219 = 0xA18CAF6FL;
            int32_t l_220 = 9L;
            int32_t l_221 = 0xA4B01084L;
            int32_t l_222[2];
            int i;
            for (i = 0; i < 2; i++)
                l_222[i] = 0x57EADA15L;
            if (((((safe_mul_func_uint16_t_u_u(l_144, ((safe_div_func_uint32_t_u_u(g_63.f2, ((((safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint8_t_u_u(0x5FL, ((safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(0L, 0x429411D3L)), p_28.f0)), 7)), 0xBED5L)) , g_134))) && l_84[0]), g_9)) && p_28.f2), 1UL)) | (-3L)) <= 0x7C19L) & l_61))) < p_32))) != 0xF0L) < l_117) && l_161))
            { 
                int16_t l_168 = 0x8741L;
                g_4[0] = (safe_lshift_func_uint16_t_u_s(l_84[0], ((safe_div_func_uint8_t_u_u((g_169 ^= (safe_mul_func_uint16_t_u_u((((l_83 = (((0xABL | (((0xE4L || l_84[0]) , p_28) , p_31)) , 5L) ^ l_168)) & l_168) || p_29), 0x1119L))), 1UL)) >= p_30)));
                l_173 = (((safe_sub_func_int64_t_s_s((l_172 | (g_64 , g_116)), ((l_168 | 0xB077L) & p_29))) , p_28.f2) <= 0xB0L);
                g_3 = ((safe_rshift_func_int8_t_s_u(((safe_rshift_func_int8_t_s_u((g_116 ^= (safe_sub_func_uint16_t_u_u(((g_4[0] != (0x2029L >= ((((l_168 , ((safe_mul_func_int16_t_s_s(p_28.f0, p_31)) && g_134)) & g_134) >= p_29) > g_9))) | l_84[2]), l_161))), g_134)) , g_78.f1), 2)) & p_29);
            }
            else
            { 
                uint64_t l_187[3];
                int32_t l_192 = 0xD186F0C3L;
                int i;
                for (i = 0; i < 3; i++)
                    l_187[i] = 0x466BB0A552AD8C3DLL;
                l_188 ^= (((0x61C3L || (0xD6L >= ((safe_div_func_uint16_t_u_u(65526UL, (~(((p_29 | l_187[0]) < g_63.f2) == 0x2001831556D0B45DLL)))) ^ l_97))) == l_117) && g_78.f0);
                l_191 = (g_60[2] , (safe_sub_func_int16_t_s_s(0x8196L, g_64.f0)));
                l_211 = ((l_192 |= (l_173 = 0xE4834083B5058832LL)) || (safe_div_func_int64_t_s_s((((safe_add_func_uint16_t_u_u(((l_97 & (((safe_lshift_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((g_169 = ((safe_div_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((safe_div_func_int8_t_s_s((safe_div_func_uint64_t_u_u(g_64.f2, l_97)), l_83)), 0x13B9BFD79EB32EB6LL)), g_5)) , g_78.f2)) || p_28.f1), g_116)), 3)) || l_79.f2), 5)) >= g_9) || 0xB3L)) , 1UL), 0xE2DAL)) ^ g_5) && g_64.f1), 0x24D31E59140E6373LL)));
            }
            ++l_223;
            if (l_79.f0)
                goto lbl_87;
        }
        g_62 = (((((g_64.f2 == ((l_188 = (safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(p_31, ((g_62 < ((4294967295UL >= l_232) | l_233)) & 65530UL))), l_79.f1)), l_144))) <= 2L)) , 18446744073709551615UL) & (-1L)) > p_28.f1) > p_30);
    }
    else
    { 
        int32_t l_240 = 1L;
        int8_t l_261 = 5L;
        uint32_t l_262 = 0x7EEEA616L;
        int32_t l_268[3];
        int i;
        for (i = 0; i < 3; i++)
            l_268[i] = 5L;
        for (g_62 = 15; (g_62 > (-30)); --g_62)
        { 
            int16_t l_255 = (-5L);
            int32_t l_256[3][3];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_256[i][j] = 1L;
            }
            l_256[0][0] ^= ((safe_sub_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((l_240 <= (safe_add_func_uint64_t_u_u(g_116, (safe_mul_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u(l_240, l_255)) < 0UL) , g_64.f1), g_116)), g_62)) && 4294967291UL), p_28.f0)), l_255)) , g_64.f0), g_116))))), l_223)) & p_31), g_116)) , l_240);
        }
        l_268[1] = (safe_mul_func_uint16_t_u_u((g_134 = ((safe_div_func_uint64_t_u_u(((l_261 & l_262) >= (safe_add_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((l_240 = (g_267 , ((l_217 = 0xEA79L) || 1L))), 2)) , 0xBD98L), p_30))), l_214)) >= g_169)), l_261));
    }
    return p_28.f1;
}



static union U3  func_33(uint32_t  p_34, uint16_t  p_35, struct S1  p_36, uint32_t  p_37, int32_t  p_38)
{ 
    union U3 l_48 = {1UL};
    return l_48;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_60[i].f0, "g_60[i].f0", print_hash_value);
        transparent_crc(g_60[i].f1, "g_60[i].f1", print_hash_value);
        transparent_crc(g_60[i].f2, "g_60[i].f2", print_hash_value);

    }
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_63.f0, "g_63.f0", print_hash_value);
    transparent_crc(g_63.f1, "g_63.f1", print_hash_value);
    transparent_crc(g_63.f2, "g_63.f2", print_hash_value);
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_64.f1, "g_64.f1", print_hash_value);
    transparent_crc(g_64.f2, "g_64.f2", print_hash_value);
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    transparent_crc(g_78.f1, "g_78.f1", print_hash_value);
    transparent_crc(g_78.f2, "g_78.f2", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_267.f0, "g_267.f0", print_hash_value);
    transparent_crc(g_267.f1, "g_267.f1", print_hash_value);
    transparent_crc(g_267.f2, "g_267.f2", print_hash_value);
    transparent_crc(g_302.f0, "g_302.f0", print_hash_value);
    transparent_crc(g_302.f1, "g_302.f1", print_hash_value);
    transparent_crc(g_302.f2, "g_302.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
