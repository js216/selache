// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d739fec6.c --- cctest case csmith_d739fec6 (csmith seed 3610902214)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc7a1fc27 */
/* @exp_ticks 0x15a6 */
/* @sim_err 3267 */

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

// Options:   -s 3610902214 -o /tmp/csmith_gen_1tw3cv52/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int32_t  f1;
   uint32_t  f2;
   const int32_t  f3;
   uint16_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

struct S1 {
   uint8_t  f0;
};

union U2 {
   int32_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};


static uint16_t g_5 = 0xC141L;
static struct S1 g_12[5] = {{0UL},{0UL},{0UL},{0UL},{0UL}};
static int32_t g_34 = 1L;
static union U2 g_36 = {-1L};
static uint16_t g_60 = 1UL;
static uint32_t g_81 = 0x5737360BL;
static int32_t g_105 = 1L;
static struct S0 g_128 = {0x72L,-1L,0x7F26D1EEL,-3L,0xA6A3L,0xE0413CF2L};
static int64_t g_141 = 0L;
static uint32_t g_180 = 0xD41626ACL;
static uint8_t g_189 = 0xF1L;



static int32_t  func_1(void);
static struct S1  func_2(int8_t  p_3, int16_t  p_4);
static uint8_t  func_7(struct S1  p_8, const struct S1  p_9, int16_t  p_10, union U2  p_11);
static const struct S1  func_13(uint32_t  p_14, struct S0  p_15, int16_t  p_16, const struct S1  p_17, uint32_t  p_18);




static int32_t  func_1(void)
{ 
    int32_t l_6 = 3L;
    struct S0 l_19 = {255UL,-4L,4294967295UL,4L,65535UL,0xC5B641B4L};
    struct S1 l_194 = {0UL};
    l_194 = func_2(g_5, ((l_6 != (l_19.f1 = func_7(g_12[2], func_13(l_6, l_19, g_12[2].f0, g_12[2], l_19.f3), l_6, g_36))) , g_36.f0));
    return g_34;
}



static struct S1  func_2(int8_t  p_3, int16_t  p_4)
{ 
    int32_t l_94[1];
    int32_t l_95[5][3] = {{0x60DC0548L,6L,0x66DF6EF7L},{0xE4ADB81CL,6L,0xE4ADB81CL},{0x36E20A5FL,0x60DC0548L,0x66DF6EF7L},{0x36E20A5FL,0x36E20A5FL,0x60DC0548L},{0xE4ADB81CL,0x60DC0548L,0x60DC0548L}};
    int32_t l_96 = 0xF8006A59L;
    int32_t l_97[2][5][3] = {{{1L,(-1L),0L},{0L,(-1L),0x18E11B19L},{(-4L),0x09547896L,0L},{(-4L),0L,0x09547896L},{0L,0x09547896L,0x09547896L}},{{1L,(-1L),0L},{0L,(-1L),0x18E11B19L},{(-4L),0x09547896L,0L},{(-4L),0L,0x66050866L},{0L,0x66050866L,0x66050866L}}};
    uint32_t l_127 = 0x3715829BL;
    int64_t l_184 = 7L;
    struct S1 l_193 = {2UL};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_94[i] = 0L;
lbl_114:
    l_97[0][2][0] = (safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(p_3)), (g_34 <= (safe_add_func_int32_t_s_s((l_96 = ((l_95[2][2] = ((((safe_div_func_int8_t_s_s(((safe_add_func_int64_t_s_s(p_3, (((((safe_sub_func_uint64_t_u_u(g_36.f0, l_94[0])) == l_94[0]) | 0xB9L) , l_94[0]) || 0x4BE0L))) <= p_3), l_94[0])) , l_94[0]) == 1L) == l_94[0])) | (-1L))), p_4)))));
    for (g_60 = 0; (g_60 != 51); g_60 = safe_add_func_int16_t_s_s(g_60, 3))
    { 
        int16_t l_104 = (-1L);
        int32_t l_107 = 0x3A568642L;
        int32_t l_110 = 5L;
        const struct S1 l_130 = {0x9CL};
        uint16_t l_143 = 0x24A3L;
        struct S0 l_164 = {0x9AL,-1L,0UL,0x63BBE5BFL,0x1D40L,0xCBD5F440L};
        int32_t l_186[5][5][1] = {{{0L},{0xFDD9DDBCL},{0L},{6L},{0L}},{{0xFDD9DDBCL},{0L},{6L},{0L},{0xFDD9DDBCL}},{{0L},{6L},{0L},{0xFDD9DDBCL},{0L}},{{6L},{0L},{0xFDD9DDBCL},{0L},{6L}},{{0L},{0xFDD9DDBCL},{0L},{6L},{0L}}};
        int i, j, k;
        if (((safe_lshift_func_uint8_t_u_u((p_3 < ((l_94[0] <= (safe_mod_func_uint32_t_u_u(l_104, 0x5427DA89L))) != 0xF0L)), 7)) ^ 0x28FFL))
        { 
            int8_t l_108 = 1L;
            uint32_t l_125 = 4294967288UL;
            int32_t l_126 = (-2L);
            int64_t l_129[3][2];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_129[i][j] = 4L;
            }
            if (p_3)
            { 
                int32_t l_106 = 0x63CFC517L;
                int32_t l_109 = 0xE17DD59EL;
                uint16_t l_111 = 0x721EL;
                g_34 = (l_97[0][0][0] = ((g_105 = g_60) ^ g_81));
                l_111++;
            }
            else
            { 
                if (g_34)
                    goto lbl_114;
                l_126 = ((safe_lshift_func_int8_t_s_u((l_107 = (g_5 != 0xBD8D123FL)), (safe_sub_func_int64_t_s_s(0xD1CE2E09151F0AF6LL, (safe_mul_func_int8_t_s_s(((((safe_lshift_func_uint8_t_u_u(((~(safe_unary_minus_func_int32_t_s((l_125 == g_105)))) != p_3), g_60)) && g_36.f2) < g_36.f2) & l_110), p_4)))))) && g_12[2].f0);
            }
            g_12[0] = func_13(l_127, g_128, l_129[0][0], l_130, p_3);
        }
        else
        { 
            const uint64_t l_140 = 1UL;
            int32_t l_142[3][4];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_142[i][j] = 0xC7D5C23EL;
            }
            if (((g_128 , (((((l_95[2][2] = (((+((!(l_142[2][1] |= ((!l_94[0]) >= (safe_div_func_int16_t_s_s(1L, ((g_141 = ((safe_add_func_uint16_t_u_u((((safe_div_func_int8_t_s_s((p_3 = ((0L & g_5) && p_4)), g_128.f3)) ^ g_128.f3) || 6UL), l_140)) || g_105)) & g_128.f5)))))) , p_4)) , (-8L)) != p_4)) > g_5) && 65531UL) , p_3) , l_143)) , l_94[0]))
            { 
                uint64_t l_148 = 0UL;
                g_34 = (0x9A04L && (safe_mod_func_int32_t_s_s((l_127 || (l_148 > (l_142[2][1] = (safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((safe_unary_minus_func_uint64_t_u(((safe_mod_func_uint8_t_u_u((4UL >= 0xF56CL), 255UL)) >= 0x056FL))), g_128.f2)), p_4))))), 1UL)));
                l_96 ^= ((safe_sub_func_uint8_t_u_u(l_148, (((((safe_add_func_int16_t_s_s((((((safe_add_func_uint64_t_u_u(g_128.f1, ((safe_rshift_func_int16_t_s_s((18446744073709551615UL <= ((p_4 = (l_164 , p_4)) , l_142[2][2])), g_34)) != l_142[0][0]))) > g_128.f5) , g_128.f0) ^ g_128.f3) , 0xE9AEL), p_3)) & l_95[3][2]) | g_36.f1) ^ 0UL) < l_97[1][0][2]))) < g_81);
            }
            else
            { 
                struct S1 l_165 = {255UL};
                int32_t l_166 = (-1L);
                int32_t l_167 = 1L;
                int32_t l_168[4];
                uint32_t l_169[4][4] = {{0xB0CE1991L,0xECDD1267L,0xB0CE1991L,0xB0CE1991L},{0xECDD1267L,0xECDD1267L,0xDC3C1F5FL,0xECDD1267L},{0xECDD1267L,0xB0CE1991L,0xB0CE1991L,0xECDD1267L},{0xB0CE1991L,0xECDD1267L,0xB0CE1991L,0xB0CE1991L}};
                int i, j;
                for (i = 0; i < 4; i++)
                    l_168[i] = 0x5CBCC740L;
                l_165 = g_12[4];
                --l_169[2][3];
                l_142[2][1] = (p_4 & ((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((g_180 = (safe_div_func_uint64_t_u_u((l_96 = ((safe_mul_func_uint8_t_u_u(l_164.f0, (p_3 <= p_3))) && 0x48624F74BF3BD94ELL)), p_3))), p_4)), l_143)) > l_142[2][1]));
            }
            for (g_34 = (-11); (g_34 <= 24); ++g_34)
            { 
                int8_t l_183 = 0xDFL;
                l_183 = l_140;
                if (l_184)
                    continue;
            }
        }
        for (l_107 = 1; (l_107 >= 0); l_107 -= 1)
        { 
            int16_t l_185 = (-2L);
            int32_t l_187 = 0x53A199ACL;
            int32_t l_188 = (-1L);
            ++g_189;
            if (g_141)
                continue;
            for (g_105 = 0; (g_105 <= 1); g_105 += 1)
            { 
                int i, j, k;
                if (l_97[l_107][(g_105 + 3)][(l_107 + 1)])
                    break;
                l_97[l_107][(g_105 + 3)][(l_107 + 1)] = (~g_36.f2);
            }
        }
    }
    return l_193;
}



static uint8_t  func_7(struct S1  p_8, const struct S1  p_9, int16_t  p_10, union U2  p_11)
{ 
    uint8_t l_37 = 3UL;
    int32_t l_41[2];
    int32_t l_77 = 0x79E4C0C5L;
    int32_t l_78[1][3];
    int32_t l_79 = 0xDDBA47A5L;
    int32_t l_80[1][3][1];
    int32_t l_82 = 0xD623911DL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_41[i] = 6L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_78[i][j] = 1L;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_80[i][j][k] = 0x84CB426AL;
        }
    }
    if (p_11.f0)
    { 
        int16_t l_40 = 0xD63DL;
        l_37 = g_36.f0;
        g_34 = (safe_div_func_int16_t_s_s(l_37, (l_41[0] = l_40)));
    }
    else
    { 
        uint32_t l_59 = 18446744073709551613UL;
        g_60 ^= (+(((safe_mod_func_int8_t_s_s(l_41[0], (safe_sub_func_int16_t_s_s(p_9.f0, (0L <= (safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((((safe_add_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s((p_11.f0 >= p_9.f0), 1)) && l_59), l_37)) , g_36.f0), 0x85L)), 5UL)) && l_59) < g_36.f2), p_8.f0)), g_5))))))) && g_34) && g_5));
    }
    l_82 = (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s((l_41[1] = ((p_11.f0 &= (((safe_mod_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u(((safe_div_func_uint64_t_u_u(l_41[0], g_36.f1)) < g_36.f2), (l_80[0][0][0] |= (l_79 = ((l_78[0][0] = (safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(((((l_77 &= ((safe_mul_func_uint16_t_u_u((g_34 && (-1L)), 65535UL)) >= 0L)) != 1L) > l_37) && p_10), l_41[0])), 1))) ^ p_8.f0))))) > 0xF94EB44D5381D847LL), 18446744073709551609UL)) ^ g_36.f0) >= l_41[0])) , g_12[2].f0)), g_81)), l_37));
    return l_79;
}



static const struct S1  func_13(uint32_t  p_14, struct S0  p_15, int16_t  p_16, const struct S1  p_17, uint32_t  p_18)
{ 
    int32_t l_29 = (-1L);
    int32_t l_35 = 6L;
    l_35 = (g_34 = (p_15.f4 == ((l_29 = (((safe_rshift_func_int8_t_s_s(g_12[2].f0, 4)) ^ (((safe_sub_func_uint32_t_u_u((~((safe_lshift_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s(((p_15.f0 |= (l_29 < (((safe_lshift_func_int8_t_s_u((safe_add_func_int16_t_s_s(g_12[2].f0, 0L)), 2)) , (-1L)) | l_29))) && g_12[2].f0), l_29)) | 0x01832D748AEE5119LL), l_29)) , g_5)), g_12[2].f0)) & g_12[2].f0) , 18446744073709551611UL)) != l_29)) >= p_15.f1)));
    g_34 = (g_34 , l_29);
    return g_12[3];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_12[i].f0, "g_12[i].f0", print_hash_value);

    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_128.f0, "g_128.f0", print_hash_value);
    transparent_crc(g_128.f1, "g_128.f1", print_hash_value);
    transparent_crc(g_128.f2, "g_128.f2", print_hash_value);
    transparent_crc(g_128.f3, "g_128.f3", print_hash_value);
    transparent_crc(g_128.f4, "g_128.f4", print_hash_value);
    transparent_crc(g_128.f5, "g_128.f5", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
