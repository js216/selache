// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8e79d052.c --- cctest case csmith_8e79d052 (csmith seed 2390347858)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4d5e33cd */
/* @exp_ticks 0xdd5 */
/* @sim_err 9.45 */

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

// Options:   -s 2390347858 -o /tmp/csmith_gen_0iqdj1tg/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int16_t  f1;
   int32_t  f2;
   uint64_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   int32_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

union U2 {
   const uint16_t  f0;
   int32_t  f1;
   uint16_t  f2;
};


static uint32_t g_14 = 0xD0357257L;
static uint32_t g_15 = 0x1EC2184EL;
static int8_t g_36[1] = {0x27L};
static int16_t g_38 = 0L;
static uint16_t g_39 = 0xF69AL;
static struct S1 g_53 = {-7L,0L,1L};
static uint8_t g_76 = 0xB6L;
static uint8_t g_92 = 0x5CL;
static int32_t g_107 = 3L;
static int64_t g_109 = 0L;
static uint8_t g_128 = 254UL;
static const int64_t g_131[4][4] = {{0x843333429DD6F46CLL,0x7AC75E1209EFF974LL,0x843333429DD6F46CLL,0x7AC75E1209EFF974LL},{0x843333429DD6F46CLL,0x7AC75E1209EFF974LL,0x843333429DD6F46CLL,0x7AC75E1209EFF974LL},{0x843333429DD6F46CLL,0x7AC75E1209EFF974LL,0x843333429DD6F46CLL,0x7AC75E1209EFF974LL},{0x843333429DD6F46CLL,0x7AC75E1209EFF974LL,0x843333429DD6F46CLL,0x7AC75E1209EFF974LL}};
static uint32_t g_132 = 0UL;
static uint32_t g_134[2][3] = {{1UL,0x5127A508L,0x5127A508L},{1UL,0x5127A508L,0x5127A508L}};
static int16_t g_136 = 0x2FA3L;
static int64_t g_153[3][1][2] = {{{0x339EC4306111E293LL,1L}},{{0x339EC4306111E293LL,0x339EC4306111E293LL}},{{1L,0x339EC4306111E293LL}}};
static uint8_t g_166 = 255UL;
static uint8_t g_194 = 253UL;
static uint32_t g_198 = 18446744073709551615UL;
static int8_t g_202 = (-5L);
static int16_t g_212[3][1] = {{1L},{1L},{1L}};
static struct S0 g_213 = {-1L,-5L,-1L,18446744073709551615UL};
static int16_t g_271 = 1L;
static int32_t g_272 = 1L;
static int64_t g_273 = 0xE5AFB853ABCD41B4LL;
static int32_t g_276[4] = {0xD277CD82L,0xD277CD82L,0xD277CD82L,0xD277CD82L};
static uint16_t g_289 = 65526UL;



static struct S1  func_1(void);
static int8_t  func_4(uint64_t  p_5, int16_t  p_6, int32_t  p_7);
static int8_t  func_25(uint64_t  p_26);
static int32_t  func_33(uint64_t  p_34, int32_t  p_35);




static struct S1  func_1(void)
{ 
    int16_t l_8 = 0x568BL;
    union U2 l_9 = {65534UL};
    int32_t l_16[4];
    int i;
    for (i = 0; i < 4; i++)
        l_16[i] = 0xCB81ECA6L;
    g_272 ^= (safe_lshift_func_uint8_t_u_u((0L <= (func_4(l_8, (l_9 , (l_16[1] = (g_15 |= (safe_add_func_uint16_t_u_u((safe_add_func_int32_t_s_s((g_14 ^ (-1L)), 1L)), 0xD6B9L))))), g_14) || g_136)), g_273));
    g_276[3] &= l_9.f0;
    return g_53;
}



static int8_t  func_4(uint64_t  p_5, int16_t  p_6, int32_t  p_7)
{ 
    uint64_t l_17 = 18446744073709551615UL;
    int32_t l_37 = 0x35A60C43L;
    if (l_17)
    { 
        int16_t l_18[5][5][2] = {{{(-1L),0x593CL},{0x593CL,(-1L)},{0x593CL,0x593CL},{(-1L),0x593CL},{0x593CL,(-1L)}},{{(-1L),(-1L)},{0x1E5CL,(-1L)},{(-1L),0x1E5CL},{(-1L),(-1L)},{0x1E5CL,(-1L)}},{{(-1L),0x1E5CL},{(-1L),(-1L)},{0x1E5CL,(-1L)},{(-1L),0x1E5CL},{(-1L),(-1L)}},{{0x1E5CL,(-1L)},{(-1L),0x1E5CL},{(-1L),(-1L)},{0x1E5CL,(-1L)},{(-1L),0x1E5CL}},{{(-1L),(-1L)},{0x1E5CL,(-1L)},{(-1L),0x1E5CL},{(-1L),(-1L)},{0x1E5CL,(-1L)}}};
        int i, j, k;
        for (p_7 = 1; (p_7 >= 0); p_7 -= 1)
        { 
            return l_17;
        }
    }
    else
    { 
        uint32_t l_44 = 4294967295UL;
        uint32_t l_304[4];
        int32_t l_324 = 1L;
        int16_t l_328 = 0x7645L;
        int i;
        for (i = 0; i < 4; i++)
            l_304[i] = 0x07718F66L;
        g_276[3] = ((((((((safe_div_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_s(g_14, (safe_mul_func_int16_t_s_s(p_5, (func_25((safe_mod_func_int8_t_s_s((g_153[1][0][0] |= ((((safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s(func_33((g_39--), (((safe_rshift_func_int16_t_s_s(l_44, 5)) , g_14) , 1L)), g_14)), g_131[2][0])) < g_15) ^ g_36[0]) , g_53.f1)), g_36[0]))) ^ p_6))))) <= 0x9CA4L) < 18446744073709551615UL), 0x32L)) == l_17) != 0x5C1D9208L) | 5L) == l_44) == l_304[0]) & p_7) , 0x2BC84132L);
        for (l_44 = 0; (l_44 < 15); l_44++)
        { 
            return g_76;
        }
        if (p_7)
        { 
            for (g_39 = 0; (g_39 > 55); ++g_39)
            { 
                int32_t l_309 = 0x84260BFFL;
                if (l_309)
                    break;
            }
        }
        else
        { 
            int32_t l_325 = 0xCDFBE7EDL;
            for (l_44 = 0; (l_44 <= 3); l_44 += 1)
            { 
                uint32_t l_323[5][4] = {{4294967293UL,0x4CAA32A4L,0x5100DBDCL,4294967293UL},{0xC2C12560L,0x50D67AFBL,0xC2C12560L,0x5100DBDCL},{0x7481F4E8L,0x50D67AFBL,4294967286UL,4294967293UL},{0x50D67AFBL,0x4CAA32A4L,0x4CAA32A4L,0x50D67AFBL},{0xC2C12560L,4294967293UL,0x4CAA32A4L,0x5100DBDCL}};
                const uint64_t l_326 = 18446744073709551609UL;
                int32_t l_327 = 0x1DF0A651L;
                int i, j;
                l_327 = ((safe_div_func_int32_t_s_s(((+(safe_sub_func_uint64_t_u_u(18446744073709551614UL, ((g_273 || p_6) ^ (((((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((((safe_sub_func_uint16_t_u_u(((((((l_324 = ((l_323[3][1] = 0L) | (-1L))) ^ g_276[3]) | 0x68L) , g_76) | p_5) , l_17), g_271)) >= l_325) < g_202), g_15)) | l_17), l_37)), l_37)) && l_326) >= 9L) ^ l_326) && 0UL))))) , g_53.f1), p_7)) >= g_134[1][0]);
                l_328 = (l_327 & p_5);
            }
            g_213.f2 |= l_325;
        }
    }
    l_37 = (-1L);
    return g_134[1][1];
}



static int8_t  func_25(uint64_t  p_26)
{ 
    uint16_t l_154 = 0xB7E3L;
    int32_t l_155 = 0xCC16ADBBL;
    struct S1 l_167[1] = {{0xDD90L,0x15F4AA8BL,0xA03DL}};
    uint32_t l_168 = 4294967293UL;
    int32_t l_183 = 0L;
    int32_t l_277 = 0x39746C3FL;
    int32_t l_278 = 0x827412C7L;
    int32_t l_279 = (-7L);
    int32_t l_280[5] = {0xF8993EC0L,0xF8993EC0L,0xF8993EC0L,0xF8993EC0L,0xF8993EC0L};
    int i;
    for (g_53.f0 = 0; (g_53.f0 >= 0); g_53.f0 -= 1)
    { 
        l_154 = p_26;
        return g_76;
    }
    l_155 = (g_131[0][3] < (p_26 && 0xC2L));
    if ((g_153[2][0][1] >= ((safe_mod_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s((((((g_166 = 0L) < ((g_53 , l_167[0]) , l_155)) & 0x22F6125DDC992EEALL) <= 1L) ^ 0x1FL), p_26)), 2)), 0x2F6955C0L)) != l_155) != p_26) > 18446744073709551615UL), 5)) | l_167[0].f1), 0xC1L)) || l_168)))
    { 
        struct S0 l_181[5] = {{4L,-6L,0xE172707FL,18446744073709551607UL},{4L,-6L,0xE172707FL,18446744073709551607UL},{4L,-6L,0xE172707FL,18446744073709551607UL},{4L,-6L,0xE172707FL,18446744073709551607UL},{4L,-6L,0xE172707FL,18446744073709551607UL}};
        int8_t l_182 = (-3L);
        uint32_t l_206 = 4294967286UL;
        int32_t l_238 = 0xF2B5DE02L;
        int32_t l_281[4][3];
        int32_t l_300 = 0xE223B170L;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_281[i][j] = 1L;
        }
        if ((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(p_26, 0)), (safe_rshift_func_int16_t_s_u(((((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((g_14 > ((l_181[2].f2 = ((safe_sub_func_uint64_t_u_u((((((g_53.f1 , l_181[2]) , l_181[2].f1) , g_131[3][3]) , 0xCE6EL) || l_182), g_109)) || 4294967291UL)) >= 0x99610AA6L)), 9)), g_153[2][0][1])) < l_181[2].f1) || g_15) > p_26), l_183)))))
        { 
            struct S0 l_184 = {1L,9L,-6L,0UL};
            int32_t l_195[3][3][3] = {{{0x58E7943EL,(-1L),0xA1DF46D5L},{0x2C094287L,0x58E7943EL,0x58E7943EL},{0x58E7943EL,8L,0x499DE0AFL}},{{(-4L),0x756BAA74L,0x499DE0AFL},{0x7C8C0EF6L,0x499DE0AFL,0x58E7943EL},{0x373B1A02L,0L,0xA1DF46D5L}},{{0x499DE0AFL,0x499DE0AFL,0L},{(-1L),0x756BAA74L,0x877F8201L},{(-1L),8L,0x373B1A02L}}};
            int i, j, k;
            l_181[3] = l_184;
            l_181[2].f2 |= (safe_mod_func_int16_t_s_s((g_166 >= ((safe_mul_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((0xC40A1D1280F08327LL && (l_195[0][0][1] = ((l_183 = (((safe_mul_func_uint8_t_u_u(((((((g_194 = (!p_26)) <= (0L & g_107)) > g_39) , l_182) , g_153[1][0][1]) > 7L), p_26)) || l_168) | g_134[1][0])) ^ p_26))), g_14)), 0x317FL)) , p_26)), 7L));
            for (g_132 = 29; (g_132 > 10); g_132 = safe_sub_func_int8_t_s_s(g_132, 3))
            { 
                int32_t l_201 = 0x9C22D08AL;
                g_198--;
                l_183 = l_201;
                g_202 = l_201;
            }
        }
        else
        { 
            uint32_t l_205[5][4][5] = {{{18446744073709551608UL,8UL,0x80779CC8L,5UL,6UL},{1UL,0xE60D97CCL,6UL,18446744073709551612UL,6UL},{18446744073709551608UL,18446744073709551608UL,0x80779CC8L,0x77550297L,6UL},{0x38F02CE6L,0xE60D97CCL,0x278E0849L,18446744073709551612UL,0x278E0849L}},{{18446744073709551608UL,8UL,0x80779CC8L,5UL,6UL},{1UL,0xE60D97CCL,6UL,18446744073709551612UL,6UL},{18446744073709551608UL,18446744073709551608UL,0x80779CC8L,0x77550297L,6UL},{0x38F02CE6L,0xE60D97CCL,0x278E0849L,18446744073709551612UL,0x278E0849L}},{{18446744073709551608UL,8UL,0x80779CC8L,5UL,6UL},{1UL,0xE60D97CCL,6UL,18446744073709551612UL,6UL},{18446744073709551608UL,18446744073709551608UL,0x80779CC8L,0x77550297L,6UL},{0x38F02CE6L,0xE60D97CCL,0x278E0849L,18446744073709551612UL,0x278E0849L}},{{18446744073709551608UL,8UL,0x80779CC8L,5UL,6UL},{1UL,0xE60D97CCL,6UL,18446744073709551612UL,6UL},{18446744073709551608UL,18446744073709551608UL,0x80779CC8L,0x77550297L,6UL},{0x38F02CE6L,0xE60D97CCL,0x278E0849L,18446744073709551612UL,0x278E0849L}},{{18446744073709551608UL,8UL,0x80779CC8L,5UL,6UL},{1UL,0xE60D97CCL,6UL,18446744073709551612UL,6UL},{18446744073709551608UL,18446744073709551608UL,0x80779CC8L,1UL,0x8889E10CL},{0x278E0849L,1UL,1UL,0UL,1UL}}};
            int32_t l_211 = 0L;
            union U2 l_246 = {0x640DL};
            uint8_t l_257 = 0xA0L;
            int32_t l_258[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_258[i] = 1L;
            if ((g_212[1][0] = ((((l_181[2].f2 = ((p_26 != (safe_div_func_int16_t_s_s((l_206 ^= (p_26 >= (l_205[1][1][3] = 0x0195C60AA6FE15A5LL))), ((l_155 ^= (safe_rshift_func_int8_t_s_u(((~(safe_unary_minus_func_uint16_t_u(((((l_211 , g_134[1][0]) & l_211) || 0x5CBCC48F9F208903LL) | p_26)))) || 0xE6L), p_26))) & 1L)))) == 0xD938L)) >= g_53.f1) < 0UL) , p_26)))
            { 
                g_53 = g_53;
                l_211 = ((g_213 , 0L) < (g_153[1][0][0] = (safe_rshift_func_uint16_t_u_s(((~(safe_lshift_func_uint16_t_u_s(p_26, g_107))) && p_26), p_26))));
            }
            else
            { 
                uint32_t l_219 = 0x590D3685L;
                l_219 = g_213.f3;
            }
            l_155 = (safe_mod_func_uint8_t_u_u(((~(safe_sub_func_int32_t_s_s(p_26, ((!(safe_add_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s(((0x27FFL || 0xBCB4L) & (l_211 < g_202)), p_26)) ^ g_15), (-4L))) >= g_134[1][0]), 0xFE09L)), l_182)), g_136)), l_238))) != 0x89L)))) == l_205[2][2][0]), g_53.f2));
            if ((~(((safe_div_func_uint8_t_u_u(0xE4L, g_153[1][0][0])) >= (safe_mod_func_int64_t_s_s((safe_add_func_uint16_t_u_u((((l_258[0] = (((l_246 , (safe_rshift_func_uint8_t_u_s(((g_92 ^= (((((safe_lshift_func_uint16_t_u_s((safe_div_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u((l_211 = (safe_mul_func_int8_t_s_s((g_166 && p_26), l_181[2].f3))), (-1L))) | (-1L)), 0x65L)), p_26)) && l_181[2].f1) | (-5L)) == l_257) , 0xB2L)) < l_181[2].f0), l_257))) != 1UL) , 0xEEL)) < 0xFEL) && 1UL), g_128)), l_206))) , 0xEBC21351B3B912DDLL)))
            { 
                int8_t l_270 = 1L;
                int32_t l_274 = 0L;
                int32_t l_275[5] = {0x50FDD930L,0x50FDD930L,0x50FDD930L,0x50FDD930L,0x50FDD930L};
                uint16_t l_282 = 0xF209L;
                int i;
                l_258[0] ^= (((safe_rshift_func_uint8_t_u_u(((!g_131[2][0]) , (((((safe_rshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((0x3A3262FA0CCB0C8ALL > 0x9B5DD464BD90867ELL) >= (safe_rshift_func_int16_t_s_u((0x7A0ADC2BL < 4UL), 6))), p_26)), 0xBE17L)), g_153[1][0][0])) != g_212[1][0]) >= l_182) || 0x797499E0L) , g_128)), 6)) | 3L) <= 0x4FL);
                ++l_282;
                l_300 |= ((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s(p_26, ((g_289 = g_166) & (safe_add_func_int32_t_s_s((((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((l_246 , ((safe_mod_func_uint16_t_u_u((g_39 = (safe_add_func_uint16_t_u_u(p_26, g_213.f1))), l_280[0])) , 6L)), l_205[1][3][0])), g_273)) >= l_246.f0) == (-5L)), p_26))))), g_194)) && l_154);
            }
            else
            { 
                l_280[1] = 2L;
                g_276[3] &= 0x475C1F3DL;
            }
        }
    }
    else
    { 
        uint16_t l_301 = 0UL;
        l_301--;
    }
    return p_26;
}



static int32_t  func_33(uint64_t  p_34, int32_t  p_35)
{ 
    int64_t l_50[1][3][3] = {{{(-9L),0xEFC6E20B395B915FLL,(-9L)},{(-9L),0xEFC6E20B395B915FLL,(-9L)},{(-9L),0xEFC6E20B395B915FLL,(-9L)}}};
    struct S1 l_51[4][5] = {{{0L,0xFCBDFAC8L,2L},{0L,0xFCBDFAC8L,2L},{3L,-4L,-1L},{3L,-4L,-1L},{0L,0xFCBDFAC8L,2L}},{{-1L,0L,1L},{0xDF47L,0L,-7L},{-1L,0L,1L},{0xDF47L,0L,-7L},{-1L,0L,1L}},{{0L,0xFCBDFAC8L,2L},{3L,-4L,-1L},{3L,-4L,-1L},{0L,0xFCBDFAC8L,2L},{0L,0xFCBDFAC8L,2L}},{{0xD727L,6L,0x002AL},{0xDF47L,0L,-7L},{0xD727L,6L,0x002AL},{0xDF47L,0L,-7L},{0xD727L,6L,0x002AL}}};
    struct S1 l_52 = {1L,0L,3L};
    int32_t l_74[4][3];
    int64_t l_75 = 7L;
    int32_t l_85 = 0x83E1A657L;
    int32_t l_86 = 0L;
    int32_t l_87 = (-4L);
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_74[i][j] = (-1L);
    }
    for (p_34 = 25; (p_34 < 39); ++p_34)
    { 
        uint16_t l_47[2][4][5] = {{{0x38A8L,65531UL,0xD9A6L,6UL,1UL},{0x38A8L,0UL,0x56E2L,6UL,6UL},{0xD9A6L,0UL,0xD9A6L,1UL,6UL},{0x38A8L,65531UL,0xD9A6L,6UL,1UL}},{{0x38A8L,0UL,0x56E2L,6UL,6UL},{0xD9A6L,0UL,0xD9A6L,1UL,6UL},{0x38A8L,65531UL,0xD9A6L,6UL,1UL},{0x38A8L,0UL,0x56E2L,6UL,6UL}}};
        int i, j, k;
        g_53 = (l_52 = (((((0x5BL <= 0L) == (--l_47[1][2][0])) >= p_35) != (g_38 |= (l_50[0][2][0] & p_35))) , l_51[1][3]));
    }
    if ((safe_mul_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((g_36[0] | ((l_87 = (safe_lshift_func_int16_t_s_u(((safe_add_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u((g_53 , (((safe_div_func_int16_t_s_s((((l_86 = (+(l_85 = (((!(l_52.f0 , (++g_76))) <= ((safe_div_func_uint64_t_u_u((l_74[3][0] = (safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((((l_51[1][3] , g_53.f2) != 0xF402L) || 0x70F0D5DC534F93D1LL), 1)), 0xCEDF6E77L))), p_35)) & 5UL)) || l_52.f2)))) & l_51[1][3].f1) == p_34), 0x8852L)) | p_35) < 0x0D0C570BL)), 0xADCCL)) > 1L), l_51[1][3].f2)) != p_34), g_53.f0)) || p_35), l_52.f1))) < l_50[0][2][0])), g_14)), 0xB9L)) & g_36[0]), g_53.f0)))
    { 
        int32_t l_108 = 0x4A747094L;
        p_35 &= 9L;
        for (l_52.f2 = 26; (l_52.f2 < (-9)); --l_52.f2)
        { 
            uint16_t l_105 = 0x67A1L;
            if (g_39)
            { 
                p_35 = g_36[0];
                p_35 = p_35;
            }
            else
            { 
                return p_34;
            }
            for (g_76 = 22; (g_76 == 59); g_76 = safe_add_func_int32_t_s_s(g_76, 6))
            { 
                int32_t l_106 = (-8L);
                g_92++;
                l_108 = (safe_sub_func_int32_t_s_s((g_107 |= (safe_rshift_func_int16_t_s_u((((safe_sub_func_uint8_t_u_u(g_76, (safe_lshift_func_uint8_t_u_s(((-1L) < p_35), 1)))) || (l_106 = (safe_div_func_int8_t_s_s((l_105 < l_106), 0x97L)))) ^ 9L), 6))), l_105));
                if (g_53.f2)
                    continue;
            }
        }
    }
    else
    { 
lbl_152:
        g_109 = 0xB33E2D46L;
        for (l_75 = (-28); (l_75 >= 20); l_75 = safe_add_func_uint64_t_u_u(l_75, 2))
        { 
            uint32_t l_135 = 0x640828D0L;
            uint32_t l_151 = 4UL;
            for (g_39 = 0; (g_39 != 16); g_39 = safe_add_func_int16_t_s_s(g_39, 8))
            { 
                uint32_t l_133[4][1] = {{0xEFFBF5E0L},{4294967292UL},{0xEFFBF5E0L},{4294967292UL}};
                int32_t l_150 = 0xA18E4F1FL;
                int i, j;
                g_136 = (safe_div_func_uint8_t_u_u((9L ^ (p_35 = ((safe_lshift_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s((g_53.f2 = (safe_div_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u((g_128 = 4294967295UL), (safe_mul_func_uint16_t_u_u((g_134[1][0] |= (((g_132 = (g_131[2][0] ^ p_35)) , 0L) >= l_133[3][0])), 65534UL)))) != l_74[2][2]), g_76))), p_35)) & p_35) > (-1L)), l_135)) >= g_53.f1), g_15)) >= p_34))), g_53.f0));
                p_35 &= 0x38FFA6F5L;
                p_35 |= (safe_mod_func_uint64_t_u_u((+(safe_sub_func_int16_t_s_s(0L, (safe_rshift_func_uint16_t_u_s(((g_53.f1 > g_136) <= ((l_150 = ((safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((0x0AL ^ l_133[3][0]), p_34)) && g_134[1][0]), 0L)), g_128)) > g_15)) , (-8L))), 5))))), l_151));
            }
        }
    }
    if (g_128)
        goto lbl_152;
    return p_34;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_53.f2, "g_53.f2", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_131[i][j], "g_131[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_132, "g_132", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_134[i][j], "g_134[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_153[i][j][k], "g_153[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_212[i][j], "g_212[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_213.f0, "g_213.f0", print_hash_value);
    transparent_crc(g_213.f1, "g_213.f1", print_hash_value);
    transparent_crc(g_213.f2, "g_213.f2", print_hash_value);
    transparent_crc(g_213.f3, "g_213.f3", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_276[i], "g_276[i]", print_hash_value);

    }
    transparent_crc(g_289, "g_289", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
