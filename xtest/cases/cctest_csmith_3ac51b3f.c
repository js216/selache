// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3ac51b3f.c --- cctest case csmith_3ac51b3f (csmith seed 985996095)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd06e8631 */
/* @exp_ticks 0x1e86 */
/* @sim_err 6.61 */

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

// Options:   -s 985996095 -o /tmp/csmith_gen_6mbrmuty/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int32_t  f0;
   volatile int32_t  f1;
   volatile uint8_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   const int64_t  f1;
   volatile struct S0  f2;
   int32_t  f3;
   uint32_t  f4;
   const uint64_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   volatile int8_t  f0;
   int8_t  f1;
   volatile uint64_t  f2;
   volatile uint8_t  f3;
   const int16_t  f4;
   volatile struct S1  f5;
};
#pragma pack(pop)

struct S3 {
   volatile uint8_t  f0;
};

struct S4 {
   const int32_t  f0;
};

union U5 {
   int32_t  f0;
   int64_t  f1;
};


static volatile uint16_t g_2 = 3UL;
static struct S1 g_24[1][2][4] = {{{{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL},{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL},{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL},{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL}},{{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL},{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL},{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL},{-1L,0L,{0xEE01E6E8L,0L,0x0EL},-8L,18446744073709551607UL,18446744073709551606UL}}}};
static int32_t g_39 = 5L;
static uint64_t g_41 = 9UL;
static struct S1 g_51 = {0x713999EAL,0L,{0x9042FB88L,-1L,0x9AL},0xB84C81E2L,18446744073709551615UL,0UL};
static struct S2 g_64 = {0x8BL,-1L,1UL,0xEFL,0x9ADBL,{0x82AF6298L,7L,{-6L,-8L,0xC6L},-4L,18446744073709551615UL,0x768238A52A621C2DLL}};
static volatile struct S2 g_95 = {0x9AL,1L,9UL,0x0CL,1L,{0xDA2C71B4L,0xC46EA07D533FF6D7LL,{0x719BA668L,0xF6C300DCL,0x92L},8L,0UL,18446744073709551606UL}};
static volatile struct S4 g_96 = {0x1A5E6C36L};
static struct S3 g_100 = {0x76L};
static struct S3 g_101 = {0x48L};
static struct S3 g_104 = {1UL};
static struct S0 g_109 = {4L,0L,255UL};
static struct S3 g_111 = {249UL};
static struct S3 g_112 = {4UL};
static uint16_t g_153 = 65535UL;
static struct S0 g_154 = {1L,-1L,255UL};
static volatile int32_t g_155 = 1L;
static volatile struct S0 g_176 = {0L,0xF52D114BL,0UL};
static struct S3 g_199 = {0x8EL};
static const uint8_t g_214 = 1UL;
static volatile int16_t g_217 = 0L;
static int16_t g_242 = 0L;
static volatile struct S3 g_258 = {0x1DL};
static int32_t g_265 = 0xADA582EAL;
static volatile uint64_t g_266 = 18446744073709551615UL;
static int8_t g_269 = 7L;
static struct S0 g_286[5] = {{1L,-1L,0x58L},{1L,-1L,0x58L},{1L,-1L,0x58L},{1L,-1L,0x58L},{1L,-1L,0x58L}};
static struct S0 g_287 = {0x871494E0L,0xA09E4480L,0x90L};
static struct S3 g_300 = {0xD4L};
static struct S3 g_301 = {0x42L};
static uint16_t g_313[1][4][2] = {{{0UL,0x1A19L},{0UL,0x1A19L},{0UL,0x1A19L},{0UL,0x1A19L}}};
static volatile struct S0 g_324 = {0x6E790414L,0x56806DCFL,3UL};
static volatile struct S0 g_325 = {0x88E99261L,-1L,0UL};
static union U5 g_351 = {0xFDB8AA23L};



static union U5  func_1(void);
static int32_t  func_5(int8_t  p_6, int32_t  p_7, int16_t  p_8, uint16_t  p_9, uint32_t  p_10);
static struct S1  func_12(union U5  p_13, const uint32_t  p_14, int64_t  p_15);
static int8_t  func_25(uint64_t  p_26);




static union U5  func_1(void)
{ 
    union U5 l_16 = {-1L};
    uint8_t l_22 = 0x93L;
    int32_t l_326 = 0x11DEB276L;
    int8_t l_344 = 0xC2L;
    union U5 l_352 = {0x616F3A77L};
    --g_2;
    l_326 &= func_5(((!7UL) != (func_12(l_16, l_16.f0, ((safe_rshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u((((safe_unary_minus_func_int8_t_s(g_2)) & 65535UL) <= l_22), l_22)), 8)) ^ 0xCED66E5DL)) , l_22)), l_16.f0, l_22, l_22, g_24[0][0][0].f3);
    for (l_16.f0 = 0; (l_16.f0 <= 0); l_16.f0 += 1)
    { 
        int32_t l_343 = 0x2958AF8EL;
        int32_t l_345 = (-1L);
        int32_t l_347 = (-10L);
        uint32_t l_348[1];
        int i;
        for (i = 0; i < 1; i++)
            l_348[i] = 0x12A8300FL;
        g_24[0][0][0].f3 |= g_112.f0;
        for (g_153 = 0; (g_153 <= 0); g_153 += 1)
        { 
            int32_t l_338 = 0L;
            int32_t l_346[1][4] = {{0xBC70D7D3L,0xBC70D7D3L,0xBC70D7D3L,0xBC70D7D3L}};
            int i, j;
            g_95.f5.f3 = (safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((l_345 = ((g_41 = (((l_346[0][2] ^= ((g_95.f5.f5 > (((safe_rshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s((!(0L <= (((safe_add_func_uint8_t_u_u((l_338 <= ((safe_mul_func_uint8_t_u_u((l_343 = (((((safe_mul_func_uint8_t_u_u(((l_338 | l_343) > 1L), l_344)) , g_24[0][0][0].f0) != g_51.f0) <= 0x1AAD32DD83D83071LL) , g_24[0][0][0].f3)), (-2L))) && 0x4FL)), l_16.f0)) < l_345) , l_338))), l_345)), g_24[0][0][0].f4)) , g_41) > g_51.f3)) && l_22)) <= l_345) & l_338)) && 18446744073709551606UL)) && 0x1E06772CL), g_153)), l_347));
            l_348[0]--;
            for (l_326 = 0; (l_326 >= 0); l_326 -= 1)
            { 
                return g_351;
            }
        }
    }
    return l_352;
}



static int32_t  func_5(int8_t  p_6, int32_t  p_7, int16_t  p_8, uint16_t  p_9, uint32_t  p_10)
{ 
    int8_t l_57 = 0xEAL;
    int32_t l_68 = 0x6E6797F7L;
    int32_t l_99 = 0L;
    int32_t l_127 = (-2L);
    uint8_t l_129 = 0x34L;
    int32_t l_215 = 6L;
    int32_t l_219 = 0x569669FEL;
    int32_t l_220 = 3L;
    int64_t l_323 = 0x61B415AD861F371FLL;
    if (((p_6 || ((safe_mod_func_uint16_t_u_u((~(safe_mod_func_int32_t_s_s((((p_8 = l_57) > (safe_mod_func_int64_t_s_s(((((safe_div_func_int32_t_s_s(p_9, (safe_add_func_int16_t_s_s((6L != 0x4566F38F68CB34FFLL), g_51.f1)))) ^ 0x453AL) | g_24[0][0][0].f2.f0) && 0xA5L), p_10))) , p_7), l_57))), 0x6473L)) == l_57)) || g_2))
    { 
        int32_t l_67 = 0x596CDBACL;
        int32_t l_122 = 0xC51C9816L;
        int32_t l_123 = (-1L);
        int32_t l_124 = 0L;
        int32_t l_125 = (-5L);
        int32_t l_126 = 0x36B5B5DFL;
        int32_t l_128 = 0x1D254183L;
        uint64_t l_132 = 0x32144ED8C63CA084LL;
        if ((g_24[0][0][0].f1 , (((g_64 , (safe_lshift_func_uint16_t_u_s(g_24[0][0][0].f4, (l_68 = ((((g_41 |= l_57) & l_67) & p_10) < p_8))))) != g_51.f1) && 0xF3L)))
        { 
            int64_t l_69[3][5] = {{7L,7L,0x8027EF3DD4F1ACCALL,7L,7L},{0xAFA074066B756FC1LL,0x13D3DF28D60A67ACLL,0xAFA074066B756FC1LL,0xAFA074066B756FC1LL,0x13D3DF28D60A67ACLL},{7L,7L,7L,7L,7L}};
            int32_t l_110 = (-8L);
            int i, j;
            for (p_10 = 0; (p_10 <= 2); p_10 += 1)
            { 
                int16_t l_97[1];
                int32_t l_98 = 0xDA59623BL;
                int i;
                for (i = 0; i < 1; i++)
                    l_97[i] = (-1L);
                l_99 &= (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int32_t_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u((safe_add_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u((safe_div_func_int16_t_s_s((((safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_add_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(((g_24[0][0][0].f3 = ((p_8 > (((safe_lshift_func_int16_t_s_u((!((g_95 , (((p_9 = (((g_96 , p_10) , g_51.f1) != p_6)) ^ l_67) , l_97[0])) != l_67)), l_67)) && l_57) > g_39)) <= g_51.f1)) <= g_51.f3), 6UL)) >= l_68), 0UL)) , g_64.f5.f0), 14)), p_8)) , g_64.f5.f1) >= g_41), p_7)), p_7)) ^ (-4L)), l_69[1][1])))) <= 18446744073709551615UL), 0UL)), p_8)))), l_98));
                g_101 = g_100;
                p_7 = p_8;
            }
            for (g_39 = (-27); (g_39 <= (-5)); ++g_39)
            { 
                g_104 = g_101;
            }
            for (l_68 = 0; (l_68 < 10); ++l_68)
            { 
                l_110 &= ((safe_sub_func_uint16_t_u_u(((g_109 , (p_7 || g_109.f1)) || g_24[0][0][0].f2.f1), p_7)) != l_67);
            }
        }
        else
        { 
            int32_t l_121 = 0x936848A1L;
            g_109.f0 &= l_99;
            g_112 = g_111;
            l_121 &= ((((safe_rshift_func_uint16_t_u_s(((l_67 , (g_24[0][0][0].f0 |= p_8)) >= (((safe_rshift_func_int8_t_s_u(l_57, 7)) != ((safe_rshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s((g_95.f1 && g_64.f5.f3), g_24[0][0][0].f5)), 0)) | 5UL)) != g_51.f3)), g_24[0][0][0].f3)) == p_8) < g_64.f1) <= 0xBFL);
        }
        ++l_129;
        --l_132;
    }
    else
    { 
        const int8_t l_144[4][5] = {{0x53L,0x53L,0x53L,0x53L,0x53L},{3L,3L,3L,3L,3L},{0x53L,0x53L,0x53L,0x53L,0x53L},{3L,3L,3L,3L,3L}};
        union U5 l_149 = {0x711E98D0L};
        int32_t l_152 = (-1L);
        uint32_t l_167 = 0UL;
        uint16_t l_206[2];
        int8_t l_210[5][5] = {{0L,0L,0x20L,0xE2L,7L},{0xF8L,7L,0xDDL,0xE2L,0xE2L},{0xE2L,(-1L),0xE2L,5L,0x9CL},{0xDDL,7L,0xF8L,(-1L),0x9CL},{0x20L,0L,0L,0x20L,0xE2L}};
        int32_t l_222 = 0x5B510E0DL;
        int32_t l_223 = 0xC66B9BC0L;
        int32_t l_224 = (-1L);
        int32_t l_231 = 0x37CC3164L;
        int32_t l_264[3];
        uint16_t l_293[1];
        int i, j;
        for (i = 0; i < 2; i++)
            l_206[i] = 0x9630L;
        for (i = 0; i < 3; i++)
            l_264[i] = 6L;
        for (i = 0; i < 1; i++)
            l_293[i] = 0UL;
lbl_296:
        if (((g_153 &= ((~(((l_152 = ((((safe_rshift_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((((((safe_mod_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u((((l_144[1][4] ^ p_6) < (safe_sub_func_int8_t_s_s(((((safe_mod_func_int64_t_s_s((func_12(l_149, (safe_mod_func_int16_t_s_s(l_149.f0, l_144[1][4])), l_57) , p_8), l_127)) && g_24[0][0][0].f2.f0) < 0UL) | 0L), 1L))) < g_51.f3), l_144[3][2])) != 8UL), g_24[0][0][0].f0)) > p_8) | g_51.f1) != p_8) >= 18446744073709551614UL), p_6)) < l_68), 6)) != g_24[0][0][0].f3) <= 0UL) > 0x5C204145L)) <= l_129) == l_144[0][2])) & p_6)) | 0xC0E96C7BL))
        { 
            uint8_t l_162 = 0xA6L;
            int32_t l_166 = 1L;
            if ((0xBBACF0B7E2B5AE65LL > (g_154 , g_155)))
            { 
                l_162 |= (safe_add_func_uint16_t_u_u((0x7F3106F3L && (p_7 = 0x5B55B517L)), (safe_rshift_func_int8_t_s_u(((p_6 & (safe_add_func_uint16_t_u_u(1UL, g_154.f1))) > 0x3DC449210D07BE38LL), g_24[0][0][0].f5))));
                l_99 = ((l_166 ^= ((0xB322L && 0x0111L) < (l_152 |= (safe_lshift_func_int16_t_s_u(((!(l_149.f0 >= g_24[0][0][0].f2.f1)) , p_7), 5))))) > l_144[0][4]);
            }
            else
            { 
                l_167--;
            }
        }
        else
        { 
            int32_t l_191[4] = {0x5BDA816BL,0x5BDA816BL,0x5BDA816BL,0x5BDA816BL};
            int32_t l_198 = 0x791E5CB4L;
            int i;
            for (l_149.f1 = 0; (l_149.f1 != (-17)); l_149.f1 = safe_sub_func_int32_t_s_s(l_149.f1, 1))
            { 
                int64_t l_189 = (-9L);
                int32_t l_190 = (-8L);
                int32_t l_192 = 0x5AB9C70CL;
                l_192 = (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((g_176 , 0xB0E0L), (safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint16_t_u_s(((l_190 = (safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((l_144[1][4] , (p_9 = (2UL ^ p_8))), l_189)), g_24[0][0][0].f4))) >= 0x4EF6L), 15)) | 0xD3D32A36E6C8BF41LL), 3)) , g_24[0][0][0].f4), l_191[3])), 4)))), 13));
                if (g_109.f1)
                    break;
                l_198 = (safe_unary_minus_func_int32_t_s(((g_96 , (p_6 = ((((safe_lshift_func_int8_t_s_u(0L, 0)) != (g_176.f1 <= ((((g_24[0][0][0].f3 ^ p_6) & p_6) | p_9) < l_99))) , g_95.f2) || p_7))) | g_51.f3)));
            }
            if (g_51.f3)
                goto lbl_207;
lbl_207:
            p_7 &= (g_199 , (safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s(l_129, l_129)), ((safe_rshift_func_int16_t_s_s(((l_152 |= l_206[1]) < p_6), 7)) <= g_24[0][0][0].f2.f2))));
            l_127 ^= (safe_sub_func_int64_t_s_s((l_210[3][1] & 1L), (safe_div_func_uint32_t_u_u(((l_99 = 4L) , (((p_7 || p_6) , g_51.f2.f0) && g_95.f3)), g_24[0][0][0].f1))));
        }
        if (((p_9 == (l_167 < (~(((p_7 == 0xA9842A2DL) || g_214) >= g_64.f4)))) | 6UL))
        { 
            int64_t l_216 = 9L;
            int32_t l_218 = (-1L);
            int32_t l_221 = 0x5CCC3FB2L;
            int32_t l_225 = 1L;
            int32_t l_226 = 0xBC5952B6L;
            int32_t l_227 = (-1L);
            int32_t l_228 = 1L;
            int32_t l_229 = 0x840576B5L;
            int32_t l_230 = 0x89D31E3EL;
            int32_t l_232 = (-1L);
            uint16_t l_233[3];
            uint64_t l_257 = 3UL;
            int64_t l_263 = (-10L);
            int i;
            for (i = 0; i < 3; i++)
                l_233[i] = 65535UL;
            l_233[0]++;
            if (((((safe_mod_func_uint32_t_u_u(((safe_add_func_int16_t_s_s(((0xCCL == ((safe_add_func_int16_t_s_s((l_68 && (g_242 = 1UL)), (safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(((((safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u((((((safe_sub_func_int64_t_s_s(l_99, l_144[1][1])) | l_206[1]) > 0x30L) != p_9) , 65534UL), g_64.f5.f3)) && g_24[0][0][0].f1), l_257)) && 0xB90CAAE7E2266F53LL) ^ l_129) != p_10), g_51.f3)), g_64.f1)), g_64.f1)), 2)))) || p_10)) & g_51.f5), 0x8F50L)) <= l_127), l_233[0])) >= 0x454C05BEL) < p_8) && p_6))
            { 
                g_104 = g_258;
            }
            else
            { 
                int64_t l_259 = 0x415A4D1D7EA509FDLL;
                int32_t l_260 = 0x68F89FD1L;
                int32_t l_261 = 4L;
                int32_t l_262[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_262[i] = 0x71C60A45L;
                g_266--;
                l_260 ^= (l_233[0] || ((g_269 ^ (!((((safe_div_func_uint8_t_u_u(g_101.f0, ((0x8728L <= g_51.f1) , 1L))) || 0xD3L) == 0xA3L) >= g_39))) > l_144[1][0]));
                return p_6;
            }
            if ((((safe_add_func_uint64_t_u_u((1L || (!p_6)), ((l_218 = ((((safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((((--g_41) | l_129) > (safe_add_func_int8_t_s_s(((0x8F06L && p_7) , 1L), p_10))) != g_24[0][0][0].f0), p_7)), g_95.f4)), p_10)) && l_215) && p_10) <= l_223)) ^ g_24[0][0][0].f0))) > g_51.f3) == 0x399034FCL))
            { 
                int64_t l_288 = (-5L);
                int32_t l_289 = 0xB16A5F3AL;
                int32_t l_290 = 0xE88DAE93L;
                int32_t l_291 = 0x2850D09BL;
                int32_t l_292 = 0x25CD2622L;
                g_287 = g_286[1];
                l_293[0]++;
                if (l_257)
                    goto lbl_296;
            }
            else
            { 
                uint32_t l_297 = 8UL;
                ++l_297;
            }
        }
        else
        { 
            uint8_t l_305 = 0xB7L;
            g_301 = g_300;
            for (p_8 = 16; (p_8 >= (-24)); p_8--)
            { 
                int64_t l_304 = 1L;
                l_305++;
            }
            for (p_9 = 0; (p_9 != 12); p_9 = safe_add_func_uint64_t_u_u(p_9, 3))
            { 
                union U5 l_310 = {0x6FBFA556L};
                p_7 = (l_310 , g_109.f1);
                l_152 = g_111.f0;
            }
        }
        g_325 = ((g_41 = ((safe_mul_func_int16_t_s_s((g_286[1].f1 < ((((((g_313[0][2][1]++) ^ (p_6 = (((+(((((+(((((safe_add_func_uint64_t_u_u(0UL, (safe_mul_func_int16_t_s_s(((2UL > (+p_9)) , p_10), l_323)))) >= (-4L)) && l_231) >= l_57) <= g_242)) && g_39) , l_219) ^ 1UL) >= p_8)) != 0x9848L) , g_51.f5))) >= l_99) >= g_64.f1) && p_9) >= p_7)), l_57)) | g_214)) , g_324);
    }
    l_127 ^= g_109.f0;
    return p_7;
}



static struct S1  func_12(union U5  p_13, const uint32_t  p_14, int64_t  p_15)
{ 
    uint32_t l_23[3];
    int32_t l_40[1];
    int i;
    for (i = 0; i < 3; i++)
        l_23[i] = 4294967290UL;
    for (i = 0; i < 1; i++)
        l_40[i] = 1L;
    for (p_13.f1 = 2; (p_13.f1 >= 0); p_13.f1 -= 1)
    { 
        return g_24[0][0][0];
    }
    l_40[0] = (func_25((((safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((0xE9C7D4E785E8A77FLL || (safe_unary_minus_func_uint64_t_u(p_13.f1))), (safe_unary_minus_func_uint8_t_u((((p_13.f0 <= (safe_add_func_int32_t_s_s(((((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((++g_41), 9)), (l_23[0] <= 0UL))) , p_13.f0) < 0x2E30E5DEFA766E9BLL) >= g_24[0][0][0].f5), 6UL))) != 1UL) && 0x8B1CA070L))))), p_15)) & g_24[0][0][0].f3) <= 0UL)) < g_24[0][0][0].f1);
    return g_51;
}



static int8_t  func_25(uint64_t  p_26)
{ 
    uint32_t l_50 = 0UL;
    l_50 &= (safe_add_func_uint32_t_u_u(p_26, (0xACF27260E960871ELL & (safe_rshift_func_int16_t_s_u((g_24[0][0][0].f2.f1 == (safe_rshift_func_int16_t_s_u(g_24[0][0][0].f3, 14))), g_24[0][0][0].f1)))));
    return p_26;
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
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_24[i][j][k].f0, "g_24[i][j][k].f0", print_hash_value);
                transparent_crc(g_24[i][j][k].f1, "g_24[i][j][k].f1", print_hash_value);
                transparent_crc(g_24[i][j][k].f2.f0, "g_24[i][j][k].f2.f0", print_hash_value);
                transparent_crc(g_24[i][j][k].f2.f1, "g_24[i][j][k].f2.f1", print_hash_value);
                transparent_crc(g_24[i][j][k].f2.f2, "g_24[i][j][k].f2.f2", print_hash_value);
                transparent_crc(g_24[i][j][k].f3, "g_24[i][j][k].f3", print_hash_value);
                transparent_crc(g_24[i][j][k].f4, "g_24[i][j][k].f4", print_hash_value);
                transparent_crc(g_24[i][j][k].f5, "g_24[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_51.f2.f0, "g_51.f2.f0", print_hash_value);
    transparent_crc(g_51.f2.f1, "g_51.f2.f1", print_hash_value);
    transparent_crc(g_51.f2.f2, "g_51.f2.f2", print_hash_value);
    transparent_crc(g_51.f3, "g_51.f3", print_hash_value);
    transparent_crc(g_51.f4, "g_51.f4", print_hash_value);
    transparent_crc(g_51.f5, "g_51.f5", print_hash_value);
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_64.f1, "g_64.f1", print_hash_value);
    transparent_crc(g_64.f2, "g_64.f2", print_hash_value);
    transparent_crc(g_64.f3, "g_64.f3", print_hash_value);
    transparent_crc(g_64.f4, "g_64.f4", print_hash_value);
    transparent_crc(g_64.f5.f0, "g_64.f5.f0", print_hash_value);
    transparent_crc(g_64.f5.f1, "g_64.f5.f1", print_hash_value);
    transparent_crc(g_64.f5.f2.f0, "g_64.f5.f2.f0", print_hash_value);
    transparent_crc(g_64.f5.f2.f1, "g_64.f5.f2.f1", print_hash_value);
    transparent_crc(g_64.f5.f2.f2, "g_64.f5.f2.f2", print_hash_value);
    transparent_crc(g_64.f5.f3, "g_64.f5.f3", print_hash_value);
    transparent_crc(g_64.f5.f4, "g_64.f5.f4", print_hash_value);
    transparent_crc(g_64.f5.f5, "g_64.f5.f5", print_hash_value);
    transparent_crc(g_95.f0, "g_95.f0", print_hash_value);
    transparent_crc(g_95.f1, "g_95.f1", print_hash_value);
    transparent_crc(g_95.f2, "g_95.f2", print_hash_value);
    transparent_crc(g_95.f3, "g_95.f3", print_hash_value);
    transparent_crc(g_95.f4, "g_95.f4", print_hash_value);
    transparent_crc(g_95.f5.f0, "g_95.f5.f0", print_hash_value);
    transparent_crc(g_95.f5.f1, "g_95.f5.f1", print_hash_value);
    transparent_crc(g_95.f5.f2.f0, "g_95.f5.f2.f0", print_hash_value);
    transparent_crc(g_95.f5.f2.f1, "g_95.f5.f2.f1", print_hash_value);
    transparent_crc(g_95.f5.f2.f2, "g_95.f5.f2.f2", print_hash_value);
    transparent_crc(g_95.f5.f3, "g_95.f5.f3", print_hash_value);
    transparent_crc(g_95.f5.f4, "g_95.f5.f4", print_hash_value);
    transparent_crc(g_95.f5.f5, "g_95.f5.f5", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_100.f0, "g_100.f0", print_hash_value);
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_109.f2, "g_109.f2", print_hash_value);
    transparent_crc(g_111.f0, "g_111.f0", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_154.f0, "g_154.f0", print_hash_value);
    transparent_crc(g_154.f1, "g_154.f1", print_hash_value);
    transparent_crc(g_154.f2, "g_154.f2", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    transparent_crc(g_176.f1, "g_176.f1", print_hash_value);
    transparent_crc(g_176.f2, "g_176.f2", print_hash_value);
    transparent_crc(g_199.f0, "g_199.f0", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_258.f0, "g_258.f0", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_286[i].f0, "g_286[i].f0", print_hash_value);
        transparent_crc(g_286[i].f1, "g_286[i].f1", print_hash_value);
        transparent_crc(g_286[i].f2, "g_286[i].f2", print_hash_value);

    }
    transparent_crc(g_287.f0, "g_287.f0", print_hash_value);
    transparent_crc(g_287.f1, "g_287.f1", print_hash_value);
    transparent_crc(g_287.f2, "g_287.f2", print_hash_value);
    transparent_crc(g_300.f0, "g_300.f0", print_hash_value);
    transparent_crc(g_301.f0, "g_301.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_313[i][j][k], "g_313[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_324.f0, "g_324.f0", print_hash_value);
    transparent_crc(g_324.f1, "g_324.f1", print_hash_value);
    transparent_crc(g_324.f2, "g_324.f2", print_hash_value);
    transparent_crc(g_325.f0, "g_325.f0", print_hash_value);
    transparent_crc(g_325.f1, "g_325.f1", print_hash_value);
    transparent_crc(g_325.f2, "g_325.f2", print_hash_value);
    transparent_crc(g_351.f0, "g_351.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
