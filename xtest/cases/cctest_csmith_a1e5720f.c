// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a1e5720f.c --- cctest case csmith_a1e5720f (csmith seed 2716168719)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9b4f1fe8 */
/* @exp_ticks 0xed2 */
/* @sim_err 5.08 */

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

// Options:   -s 2716168719 -o /tmp/csmith_gen_fupsfe5x/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
};


static int64_t g_11 = 0L;
static struct S0 g_35 = {1L};
static int32_t g_59 = (-8L);
static int8_t g_60 = (-1L);
static int16_t g_70 = (-6L);
static uint8_t g_71[4] = {0x52L,0x52L,0x52L,0x52L};
static const union U1 g_106 = {0xD828L};
static int32_t g_149 = 0x913E1DE8L;
static uint8_t g_151[2] = {0xD2L,0xD2L};
static int8_t g_176 = 5L;
static int32_t g_215 = (-1L);
static uint8_t g_284 = 0x95L;
static int64_t g_305 = (-3L);
static int64_t g_334 = 0xBEDE7372DDEA36B0LL;
static uint32_t g_337 = 9UL;



static int32_t  func_1(void);
static uint32_t  func_3(uint64_t  p_4, int64_t  p_5, uint32_t  p_6, uint8_t  p_7, int64_t  p_8);
static struct S0  func_20(struct S0  p_21, struct S0  p_22, uint32_t  p_23);
static struct S0  func_25(uint32_t  p_26);




static int32_t  func_1(void)
{ 
    uint8_t l_2 = 1UL;
    int32_t l_9 = 0x06EC6E54L;
    g_337 = (((((l_2 = 0x6B950BA1L) < 4294967295UL) | (func_3(l_9, (~(g_11 == 0xCC424770L)), g_11, l_9, l_9) <= 0x936B78C0L)) , l_2) & g_106.f0);
    return l_9;
}



static uint32_t  func_3(uint64_t  p_4, int64_t  p_5, uint32_t  p_6, uint8_t  p_7, int64_t  p_8)
{ 
    struct S0 l_24 = {0xC1B16EB2L};
    int32_t l_333 = 0x14107A23L;
    int32_t l_335 = (-8L);
    int32_t l_336 = 0xA350F107L;
    l_336 = ((l_335 = (0xF204L != (((safe_sub_func_int32_t_s_s((g_334 = (((safe_sub_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s(((safe_div_func_int32_t_s_s((func_20(l_24, func_25(g_11), g_106.f0) , 0x1F0B0F38L), g_35.f0)) == g_106.f0), 3)) != g_106.f0), l_333)) , 0x3FC1C1DC34DCA40ALL) < p_7)), 0x36CD4D35L)) || 0x30FA18C335714B23LL) == 0x0AFCFC30L))) | p_4);
    return l_336;
}



static struct S0  func_20(struct S0  p_21, struct S0  p_22, uint32_t  p_23)
{ 
    uint8_t l_250 = 1UL;
    int32_t l_263 = 0x40106B70L;
    int64_t l_266 = (-1L);
    uint16_t l_329[1][1];
    struct S0 l_332[5][2] = {{{-9L},{0x466D64F9L}},{{1L},{1L}},{{0x466D64F9L},{1L}},{{1L},{0x466D64F9L}},{{-9L},{-9L}}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_329[i][j] = 0xAF0CL;
    }
    for (g_176 = (-22); (g_176 <= (-11)); g_176++)
    { 
        int32_t l_226 = 0x0FF02EEBL;
        const int64_t l_232 = 9L;
        int32_t l_233 = 0x79DC5B5BL;
        uint32_t l_285 = 18446744073709551615UL;
        if ((((safe_lshift_func_uint16_t_u_s(((l_233 = (safe_mod_func_uint64_t_u_u((l_226 = p_21.f0), (g_11 = (0x8CL ^ (p_22.f0 <= (safe_add_func_uint32_t_u_u(((safe_add_func_int8_t_s_s((!((((0UL && p_22.f0) | l_232) <= g_35.f0) , l_232)), 253UL)) , 8UL), g_70)))))))) ^ g_176), 7)) >= g_59) > p_23))
        { 
            uint16_t l_255 = 0xDEB3L;
            int64_t l_256 = 1L;
            int32_t l_267 = (-1L);
            if ((0xD352L >= (safe_lshift_func_uint8_t_u_u(p_22.f0, 3))))
            { 
                uint16_t l_254[2][3][3] = {{{0xCD10L,0xCD10L,65533UL},{1UL,6UL,0x7232L},{65526UL,0xCD10L,65526UL}},{{65526UL,1UL,0xCD10L},{1UL,65526UL,65526UL},{0xCD10L,65526UL,0x7232L}}};
                int i, j, k;
                g_59 &= (safe_rshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(((((g_176 ^ (0x8EB9L || ((~2L) , (((safe_div_func_int16_t_s_s((+((safe_mod_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((l_250--) | (~((p_23 <= p_22.f0) , l_254[0][2][0]))), g_35.f0)) || p_22.f0), 0xF2L)) <= 3UL)), g_35.f0)) <= l_255) > l_255)))) < l_226) | g_71[2]) >= l_254[0][2][0]), 2)) != g_71[2]), p_22.f0)) > 0UL), l_256));
            }
            else
            { 
                uint16_t l_262 = 0x0493L;
                l_233 = (l_263 = (((safe_mul_func_int16_t_s_s(((~((((safe_mul_func_int8_t_s_s(l_262, ((9UL == 1L) > p_22.f0))) ^ p_22.f0) || p_23) || (-6L))) || 3L), l_250)) && l_262) < 3L));
                g_59 = ((safe_rshift_func_uint8_t_u_s(p_21.f0, (l_267 ^= ((p_21.f0 == (l_226 = p_23)) == (l_266 || p_22.f0))))) , p_22.f0);
                g_59 = (l_267 = p_21.f0);
            }
        }
        else
        { 
            int32_t l_280 = 0xE52CA10BL;
            int16_t l_286 = 0xF478L;
            uint32_t l_302 = 0x39EEF94EL;
            int32_t l_303[5][3][4] = {{{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L}},{{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L}},{{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L}},{{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L}},{{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L},{0x5142B981L,0x5142B981L,0x5142B981L,0x5142B981L}}};
            const uint8_t l_304 = 0x5CL;
            int i, j, k;
            for (g_60 = 0; (g_60 == (-12)); g_60--)
            { 
                int64_t l_283 = 0x572653D7A3F9EB71LL;
                int32_t l_287 = (-1L);
                l_287 = (((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s(p_23, (g_284 |= (((((safe_mul_func_uint16_t_u_u((((g_106 , (l_280 &= (g_71[3] = 0xB3L))) || (safe_rshift_func_uint16_t_u_s((251UL != p_23), p_22.f0))) < 0x3D93C69FL), p_23)) == p_21.f0) | l_283) , l_226) , l_233)))) <= l_285), l_286)), 5)) || p_23), g_106.f0)) , 65533UL) || 0x4520L);
            }
            for (p_23 = 0; (p_23 <= 1); p_23 += 1)
            { 
                int i;
                if (g_71[(p_23 + 2)])
                    break;
                g_59 &= (((p_23 < (l_263 = ((g_149 = (g_71[(p_23 + 2)] , (p_23 >= ((safe_mul_func_uint16_t_u_u((0xC4L & l_232), g_71[(p_23 + 2)])) != 1L)))) , g_11))) | p_21.f0) || (-1L));
            }
            for (g_149 = 1; (g_149 <= 23); g_149++)
            { 
                uint8_t l_301 = 0xF8L;
                l_263 = l_263;
                g_305 &= (((safe_div_func_uint32_t_u_u((((((~0xB25C9D2C595F62D8LL) > (safe_mul_func_uint16_t_u_u((l_303[0][1][3] = (safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s(l_301, ((((l_263 |= 0x2695L) , g_59) > l_301) > l_302))), p_23))), 0x19D2L))) & 0xD925F0FA4494481DLL) == g_71[1]) ^ l_304), l_301)) && p_23) , p_23);
                l_303[0][1][3] ^= (g_305 & (safe_sub_func_int64_t_s_s((p_23 && (p_21 , ((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((l_226 &= (safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(0xBFL, l_263)), 0)) ^ l_301), 0x79L))), p_23)), 3)) && 0x2BL))), 0L)));
            }
        }
        for (g_305 = 0; (g_305 <= 3); g_305 += 1)
        { 
            int32_t l_322 = 0L;
            int32_t l_323[5];
            int i;
            for (i = 0; i < 5; i++)
                l_323[i] = 0x1C6FD1BFL;
            l_323[0] ^= ((safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s(0xBDC6L, l_233)), (l_322 |= (g_176 || g_59)))) || 0UL);
            if (((++g_71[g_305]) , g_176))
            { 
                uint32_t l_326[5][4][5] = {{{0x57033876L,0UL,0x6005261BL,0xD4399AEBL,0UL},{0UL,0UL,0UL,4294967295UL,4294967293UL},{0xA27DE4A0L,0xB238936EL,4294967291UL,1UL,0xEE697CFFL},{0UL,4294967291UL,4294967286UL,1UL,0xEE697CFFL}},{{4294967295UL,4294967295UL,4294967289UL,0x0B126F15L,4294967293UL},{4UL,0x0B126F15L,0x0B126F15L,4UL,0UL},{0xDA183879L,0xEE697CFFL,0xB118BC74L,0x3D901C86L,0x02B0B88BL},{4294967295UL,0x57033876L,0xFE3D08FBL,0x02B0B88BL,0xB5AC6F5DL}},{{0xD4399AEBL,0UL,0x80DFA0F3L,0x3D901C86L,0UL},{1UL,4294967289UL,1UL,4UL,0xFE3D08FBL},{0x7DC22DBAL,0x816CC084L,0x57033876L,0x0B126F15L,0x3D901C86L},{9UL,0xF9C1C68EL,0x816CC084L,1UL,0xDA183879L}},{{0xB5AC6F5DL,4294967293UL,0x816CC084L,1UL,0xB65698CEL},{0xB65698CEL,9UL,0x57033876L,4294967295UL,0x57033876L},{0x83238818L,0x83238818L,1UL,0xD4399AEBL,0UL},{0x0B126F15L,0UL,0x80DFA0F3L,0x83238818L,0UL}},{{0xF9C1C68EL,0xDA183879L,0xFE3D08FBL,0UL,0xB238936EL},{0UL,0UL,0xB118BC74L,4294967291UL,9UL},{1UL,0x83238818L,0x0B126F15L,0xB65698CEL,0x6005261BL},{0x1DC55A09L,9UL,4294967289UL,0UL,0x7B22F360L}}};
                int i, j, k;
                l_326[0][3][0] = p_22.f0;
                return g_35;
            }
            else
            { 
                int8_t l_327[2][5] = {{4L,(-1L),(-1L),4L,(-1L)},{4L,4L,1L,4L,4L}};
                int32_t l_328 = 0x80F0426AL;
                int i, j;
                l_327[1][2] = 0x30775B59L;
                l_329[0][0]++;
            }
        }
    }
    l_263 = 0xFA71F3DFL;
    return l_332[1][0];
}



static struct S0  func_25(uint32_t  p_26)
{ 
    int8_t l_36[5];
    int32_t l_37[1][5][3] = {{{0L,(-4L),0L},{0x322E7C65L,0x869E7721L,0x322E7C65L},{0L,(-4L),0L},{0x322E7C65L,0x869E7721L,0x322E7C65L},{0L,(-4L),0L}}};
    uint32_t l_38 = 0x8A28D880L;
    int32_t l_39[4];
    int32_t l_96 = 0L;
    int8_t l_127 = (-1L);
    uint64_t l_130[2];
    uint32_t l_177 = 0xB77992E5L;
    struct S0 l_219 = {0xCE70BD27L};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_36[i] = 0x12L;
    for (i = 0; i < 4; i++)
        l_39[i] = 1L;
    for (i = 0; i < 2; i++)
        l_130[i] = 0x912DA420BE38E84DLL;
    if ((l_39[0] ^= ((safe_sub_func_int64_t_s_s(0x7DD9AE65C3421AD7LL, ((safe_mul_func_uint8_t_u_u((l_37[0][2][1] = (safe_sub_func_int8_t_s_s(p_26, ((safe_sub_func_uint16_t_u_u(((g_35 , p_26) > p_26), g_11)) >= l_36[0])))), l_38)) || 5UL))) ^ g_11)))
    { 
        int64_t l_57 = 0x077424270207789BLL;
        int32_t l_58 = 0x372C247AL;
        int32_t l_68 = (-1L);
        int32_t l_69 = 0xEE155039L;
        for (l_38 = 0; (l_38 >= 5); l_38++)
        { 
            int64_t l_54 = 0x98B3027FE137C2B4LL;
            g_60 = (((l_39[0] = g_35.f0) & ((safe_mod_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(((g_59 = ((((((safe_add_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((l_57 = (+(l_37[0][3][0] = (~((l_54 >= (((safe_sub_func_int64_t_s_s((l_54 & (1UL > g_35.f0)), p_26)) || p_26) & p_26)) | 0L))))), 4)), g_11)) || g_35.f0) < l_36[0]) == p_26) | 8L) >= l_58)) , p_26), g_11)), 0x40L)) & g_11)) , p_26);
            g_59 |= 8L;
            for (l_54 = 0; (l_54 < 25); l_54 = safe_add_func_uint32_t_u_u(l_54, 9))
            { 
                l_39[1] = (p_26 , (-10L));
            }
        }
        l_69 &= (g_59 = (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int32_t_s(((((l_37[0][2][1] |= l_58) < (l_39[1] = ((4294967294UL != (0xFDL < (l_68 = (safe_lshift_func_uint16_t_u_s((l_39[0] ^ 0x82C1B334L), p_26))))) | p_26))) == g_60) == 0x83L))), (-10L))));
        ++g_71[2];
    }
    else
    { 
        int16_t l_83 = 0x03F0L;
        int32_t l_84 = 0xACDDED4EL;
        for (p_26 = 0; (p_26 >= 6); p_26 = safe_add_func_uint8_t_u_u(p_26, 5))
        { 
            uint8_t l_77[3];
            int32_t l_97 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_77[i] = 0x7FL;
            l_39[2] &= (safe_unary_minus_func_int32_t_s(((l_77[0] < ((((l_83 = (safe_add_func_uint64_t_u_u((0xDB24405C6DFA21EBLL < ((g_70 >= (safe_mod_func_uint32_t_u_u((!((g_71[2] == l_77[0]) & g_71[2])), g_35.f0))) == p_26)), 1L))) , l_38) , 247UL) , p_26)) != l_84)));
            for (g_59 = 0; (g_59 <= 0); g_59 += 1)
            { 
                const union U1 l_87 = {0xFCEBL};
                int i;
                l_97 = (safe_div_func_int64_t_s_s((l_87 , (((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(g_71[g_59], ((safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((g_71[(g_59 + 1)] > 1L), l_39[(g_59 + 3)])), 246UL)) ^ l_84))), 65535UL)) , p_26) && g_71[(g_59 + 1)])), l_96));
                l_37[0][0][2] = (safe_sub_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s(((p_26 && (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(((p_26 , (l_87.f0 , g_106)) , l_77[2]), 7)), 0x49B5B57A05E82EF2LL))) || l_77[1]), l_83)) <= 255UL), p_26));
                l_96 ^= ((((((safe_div_func_int64_t_s_s((p_26 >= ((((g_71[(g_59 + 1)] == (safe_sub_func_uint16_t_u_u((p_26 >= (p_26 , p_26)), l_83))) != p_26) > p_26) , p_26)), 0xBC3D1A69E2847586LL)) == p_26) ^ g_60) != 0x09L) || 0UL) ^ g_71[2]);
            }
        }
    }
    if ((((safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(((((safe_rshift_func_int16_t_s_u(((safe_mul_func_int8_t_s_s(((((((l_96 &= (safe_add_func_int8_t_s_s(((l_39[0] = 0x86L) != (g_35 , (safe_lshift_func_int16_t_s_u((g_60 , ((safe_mul_func_uint16_t_u_u((((l_36[2] >= p_26) ^ l_37[0][1][2]) == g_59), 1L)) <= 0xD96A5E2435F7338ALL)), 15)))), l_37[0][0][0]))) && g_11) > 0xBCBB5882L) < g_35.f0) == p_26) >= g_60), p_26)) && 4L), 4)) == 18446744073709551615UL) | 0xCBB879D152B013A5LL) && (-1L)), p_26)), p_26)) >= g_70) < l_127))
    { 
        int8_t l_134 = 2L;
        uint64_t l_150 = 8UL;
        struct S0 l_156 = {0x0DB3BB4DL};
        uint16_t l_174 = 1UL;
        int32_t l_175 = 5L;
        if (((-1L) & (p_26 >= ((safe_mod_func_int32_t_s_s((((l_130[0] , (!((safe_lshift_func_int16_t_s_u((((0xD1L < 0xF1L) <= g_59) != l_134), g_71[3])) , p_26))) | l_127) == l_38), p_26)) >= g_70))))
        { 
            uint32_t l_148 = 0x6ECF404FL;
            l_150 |= (safe_rshift_func_uint16_t_u_u((g_149 = (safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((((p_26 && (safe_rshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s((g_106 , ((safe_mul_func_int8_t_s_s((g_60 &= (l_134 || (!g_106.f0))), (-1L))) | g_106.f0)), l_148)) == l_37[0][4][0]), 6))) != 5L) < 0x9ED19117335FF0F8LL), 0xEC88L)), 0xEA04L))), g_71[2]));
        }
        else
        { 
            uint16_t l_157 = 0UL;
            --g_151[0];
            g_59 = g_151[0];
            g_59 = (l_157 |= (((safe_sub_func_uint16_t_u_u(((-3L) > ((l_156 , g_35) , (((g_59 < 255UL) < 0xF5L) > p_26))), g_59)) <= l_37[0][1][1]) , l_37[0][2][1]));
        }
        g_59 = (0x3E6D42877FA2DA91LL < (safe_sub_func_int16_t_s_s(((p_26 | l_36[0]) == g_71[2]), p_26)));
        l_177 |= ((safe_unary_minus_func_int32_t_s((~(safe_mod_func_uint64_t_u_u((g_176 = (l_39[0] = (((safe_add_func_int8_t_s_s(1L, ((safe_mul_func_int16_t_s_s(0x1C8DL, (safe_sub_func_int64_t_s_s((l_175 = ((((safe_mul_func_uint8_t_u_u(1UL, (safe_sub_func_uint32_t_u_u((l_174 , p_26), 0xB7F66EBCL)))) < g_151[1]) ^ 18446744073709551607UL) >= p_26)), g_151[1])))) | 0UL))) || 0UL) , g_59))), 1UL))))) , l_39[3]);
    }
    else
    { 
        uint64_t l_178[5] = {0xF10EB15947182C73LL,0xF10EB15947182C73LL,0xF10EB15947182C73LL,0xF10EB15947182C73LL,0xF10EB15947182C73LL};
        int32_t l_187 = 0x6FF6ADF0L;
        uint8_t l_188 = 0UL;
        int i;
        ++l_178[3];
        l_188 &= ((safe_mod_func_int32_t_s_s(((g_11 , (safe_add_func_uint32_t_u_u((p_26 < (safe_lshift_func_int16_t_s_u((0xFCL > (l_187 = 0L)), g_70))), 1L))) == g_70), g_151[0])) & g_151[0]);
        for (g_70 = 0; (g_70 == (-9)); --g_70)
        { 
            int32_t l_208 = (-5L);
            int32_t l_209 = (-3L);
            l_187 = (safe_div_func_int32_t_s_s(g_71[1], p_26));
            l_39[0] = (+p_26);
            for (l_127 = 0; (l_127 == (-9)); --l_127)
            { 
                const uint32_t l_210 = 0xF55B7FEDL;
                g_59 ^= ((safe_sub_func_int16_t_s_s((((safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(((safe_div_func_int64_t_s_s((l_187 = ((safe_lshift_func_int16_t_s_u((0x49423B7AL & g_149), (65531UL | (l_208 != p_26)))) | 1UL)), g_70)) | p_26), l_209)), p_26)), l_37[0][2][1])) | l_38) | p_26), l_210)) > g_151[0]);
                l_209 = ((l_38 < p_26) >= (l_187 &= (g_60 > (g_215 = (safe_lshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u(4294967287UL, l_210)), p_26))))));
                if (g_71[2])
                    break;
            }
        }
    }
    for (g_149 = 0; (g_149 <= 12); ++g_149)
    { 
        struct S0 l_218 = {0L};
        return l_218;
    }
    return l_219;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_71[i], "g_71[i]", print_hash_value);

    }
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_151[i], "g_151[i]", print_hash_value);

    }
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_334, "g_334", print_hash_value);
    transparent_crc(g_337, "g_337", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
