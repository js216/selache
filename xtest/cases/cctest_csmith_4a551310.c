// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4a551310.c --- cctest case csmith_4a551310 (csmith seed 1247089424)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9ee7aa65 */
/* @exp_ticks 0x1225 */
/* @sim_err 8.34 */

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

// Options:   -s 1247089424 -o /tmp/csmith_gen_cnc14zhg/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   int32_t  f1;
   uint64_t  f2;
   const uint8_t  f3;
   const uint64_t  f4;
};
#pragma pack(pop)

struct S2 {
   uint64_t  f0;
   int8_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   struct S1  f0;
};
#pragma pack(pop)

union U5 {
   int16_t  f0;
   const int32_t  f1;
   const uint32_t  f2;
};

union U6 {
   const uint32_t  f0;
   int32_t  f1;
   struct S3  f2;
   int32_t  f3;
};

union U7 {
   uint8_t  f0;
   uint16_t  f1;
   int64_t  f2;
};

union U8 {
   uint64_t  f0;
   const struct S1  f1;
   int32_t  f2;
   const uint8_t  f3;
};


static int32_t g_2 = 1L;
static uint64_t g_7 = 0x587C7AB89BDD7770LL;
static uint8_t g_35 = 1UL;
static uint8_t g_47 = 247UL;
static uint16_t g_56 = 1UL;
static uint32_t g_63 = 4294967295UL;
static union U7 g_68 = {1UL};
static union U5 g_76 = {-3L};
static int8_t g_105 = (-1L);
static struct S0 g_106 = {255UL};
static int8_t g_111 = 4L;
static int32_t g_117[1][5][2] = {{{0x6877B01FL,1L},{0x18340555L,0x6877B01FL},{0x5583E1B1L,0x5583E1B1L},{0x5583E1B1L,0x6877B01FL},{0x18340555L,1L}}};
static uint8_t g_133[3][4] = {{255UL,0xA5L,0xCEL,0xCEL},{249UL,249UL,255UL,0xCEL},{0x85L,0xA5L,0x85L,255UL}};
static struct S3 g_180 = {{0xB6B1F519L,0x726C3776L,18446744073709551608UL,0UL,18446744073709551611UL}};
static union U6 g_191 = {18446744073709551615UL};
static struct S2 g_200 = {0xA6AEE27A70E2737ELL,-1L};



static int32_t  func_1(void);
static uint16_t  func_8(int64_t  p_9, int16_t  p_10, int32_t  p_11, struct S3  p_12, uint16_t  p_13);
static int16_t  func_27(int64_t  p_28, const uint32_t  p_29, union U6  p_30);
static union U8  func_31(struct S0  p_32);




static int32_t  func_1(void)
{ 
    int32_t l_3[3];
    int32_t l_4 = 1L;
    int32_t l_186 = 0x9CE0AD08L;
    int64_t l_201[1][5][4] = {{{0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL},{0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL},{0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL},{0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL},{0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL,0xBBCB22D99573897ALL}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_3[i] = (-2L);
    if (g_2)
    { 
        uint32_t l_187[4][3][3] = {{{0xA9EB16ADL,18446744073709551613UL,0xA9EB16ADL},{1UL,1UL,0x595372CDL},{0xD47E45A5L,0xA9EB16ADL,0xD47E45A5L}},{{0x595372CDL,1UL,0x595372CDL},{0xD47E45A5L,0xA9EB16ADL,0xD47E45A5L},{0x595372CDL,1UL,0x595372CDL}},{{0xD47E45A5L,0xA9EB16ADL,0xD47E45A5L},{0x595372CDL,1UL,0x595372CDL},{0xD47E45A5L,0xA9EB16ADL,0xD47E45A5L}},{{0x595372CDL,1UL,0x595372CDL},{0xD47E45A5L,0xA9EB16ADL,0xD47E45A5L},{0x595372CDL,1UL,0x595372CDL}}};
        int i, j, k;
        for (g_2 = 0; (g_2 <= 2); g_2 += 1)
        { 
            struct S3 l_14 = {{0UL,-2L,0x8AF953423637B304LL,0x7AL,0UL}};
            uint64_t l_190 = 0xE8B384F36AFE77FCLL;
            int i;
            l_186 = (((l_4 |= l_3[g_2]) <= (safe_sub_func_int32_t_s_s((((g_7 |= l_3[g_2]) | func_8(g_2, l_3[2], g_2, l_14, l_14.f0.f4)) >= 0x79L), g_2))) >= g_180.f0.f2);
            g_117[0][0][0] = l_187[0][2][1];
            for (g_76.f0 = 0; (g_76.f0 > (-15)); --g_76.f0)
            { 
                g_117[0][0][0] |= 0x2820C098L;
                l_190 &= (g_105 < 250UL);
            }
        }
    }
    else
    { 
        const int8_t l_197 = 0x71L;
        int32_t l_198 = 0xCD058DEDL;
        l_198 = (((g_191 , (l_4 , (safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s(((~(((l_3[2] , (g_111 |= 0x5BL)) != 0x13L) > g_105)) <= l_197), l_197)), 0x65L)))) | l_186) | g_180.f0.f1);
        for (g_111 = 2; (g_111 >= 0); g_111 -= 1)
        { 
            struct S2 l_199 = {1UL,-4L};
            g_200 = l_199;
        }
        if ((((g_68.f2 = (l_198 = (g_117[0][0][0] <= g_200.f1))) && (((((g_180.f0.f0 = 0x78C961D1L) | 0xBE9AE68FL) != g_191.f1) && 0xB58BC3C5L) != 0UL)) & g_117[0][0][0]))
        { 
            return l_198;
        }
        else
        { 
            return g_117[0][2][0];
        }
    }
    return l_201[0][0][2];
}



static uint16_t  func_8(int64_t  p_9, int16_t  p_10, int32_t  p_11, struct S3  p_12, uint16_t  p_13)
{ 
    uint64_t l_16 = 1UL;
    int32_t l_17[5] = {0x548E01AFL,0x548E01AFL,0x548E01AFL,0x548E01AFL,0x548E01AFL};
    int64_t l_24 = 1L;
    struct S0 l_33[5] = {{0xF5L},{0xF5L},{0xF5L},{0xF5L},{0xF5L}};
    union U6 l_46 = {18446744073709551608UL};
    int i;
    l_17[1] = (~l_16);
    if (((safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(((((safe_lshift_func_uint16_t_u_u(0UL, l_24)) & (safe_add_func_int16_t_s_s(p_11, func_27((func_31(l_33[0]) , 0x03AC46406CCCE42BLL), g_2, l_46)))) && 0x6E1C48D9708B61AELL) ^ l_24), 0L)), l_33[0].f0)) , g_63))
    { 
        uint8_t l_153 = 0x97L;
        for (p_11 = 2; (p_11 >= 0); p_11 -= 1)
        { 
            int32_t l_154 = 0L;
            if (p_11)
                break;
            l_46.f1 = (p_9 == g_105);
            for (g_47 = 0; (g_47 <= 2); g_47 += 1)
            { 
                int8_t l_149[3][5] = {{(-5L),(-5L),0x43L,(-5L),(-5L)},{1L,(-5L),1L,1L,(-5L)},{(-5L),1L,1L,(-5L),1L}};
                uint32_t l_150 = 0xB7AFBAD6L;
                int32_t l_151 = 9L;
                int32_t l_152[1][3][1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_152[i][j][k] = 0xDFA8AF15L;
                    }
                }
                g_117[0][0][0] = (safe_rshift_func_int8_t_s_u(((safe_sub_func_int32_t_s_s((l_46.f1 &= (l_152[0][2][0] &= (safe_div_func_int32_t_s_s((((-1L) & (((safe_lshift_func_uint16_t_u_s(g_133[g_47][(g_47 + 1)], 6)) != (g_111 = (l_151 = (safe_unary_minus_func_uint8_t_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((g_133[g_47][(g_47 + 1)] , l_149[1][4]) == l_150), g_56)), g_133[1][3]))))))) < p_12.f0.f2)) == 1L), g_133[0][3])))), l_153)) & 18446744073709551610UL), 1));
            }
            for (p_12.f0.f1 = 2; (p_12.f0.f1 >= 0); p_12.f0.f1 -= 1)
            { 
                int i, j;
                g_117[0][4][1] = ((-1L) > (g_133[p_11][(p_12.f0.f1 + 1)] && (g_133[p_12.f0.f1][p_12.f0.f1] & (l_154 = l_46.f0))));
            }
        }
    }
    else
    { 
        int32_t l_163 = 0xEF432E68L;
        int32_t l_169[3];
        int i;
        for (i = 0; i < 3; i++)
            l_169[i] = 0L;
        g_106 = g_106;
        for (l_24 = 3; (l_24 > 1); l_24 = safe_sub_func_uint16_t_u_u(l_24, 7))
        { 
            union U5 l_168[4][1] = {{{0L}},{{0L}},{{0L}},{{0L}}};
            int32_t l_170 = 0xA1E9C1B1L;
            int i, j;
            for (p_12.f0.f1 = 0; (p_12.f0.f1 <= 23); p_12.f0.f1 = safe_add_func_int8_t_s_s(p_12.f0.f1, 1))
            { 
                g_117[0][0][1] = (safe_lshift_func_int8_t_s_s(((0x20E9L ^ g_133[1][3]) >= (((p_13 , (safe_sub_func_int64_t_s_s(g_133[2][1], 7UL))) ^ l_163) != p_9)), 5));
            }
            for (l_46.f2.f0.f0 = (-7); (l_46.f2.f0.f0 == 32); ++l_46.f2.f0.f0)
            { 
                uint64_t l_185[5][4] = {{0UL,0xF29F115A3005F4BBLL,0xF29F115A3005F4BBLL,0UL},{1UL,18446744073709551615UL,0xF29F115A3005F4BBLL,0xC58B0227ADE1354FLL},{0UL,18446744073709551615UL,0UL,18446744073709551615UL},{18446744073709551615UL,0xF29F115A3005F4BBLL,1UL,18446744073709551615UL},{1UL,18446744073709551615UL,0xC58B0227ADE1354FLL,0xC58B0227ADE1354FLL}};
                int i, j;
                l_170 = (l_169[0] &= (g_117[0][0][0] , (safe_add_func_int8_t_s_s(((l_168[0][0] , (l_17[1] |= p_10)) | 0x7599L), 0UL))));
                l_17[0] = (safe_rshift_func_int8_t_s_s((+(safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_u(p_9, (((g_180 , ((safe_div_func_int64_t_s_s((g_68.f2 = (safe_mod_func_uint8_t_u_u(g_180.f0.f4, p_10))), p_10)) ^ p_13)) != l_185[4][1]) | p_13))) || (-10L)), g_47)), p_12.f0.f2))), 3));
            }
        }
    }
    return l_16;
}



static int16_t  func_27(int64_t  p_28, const uint32_t  p_29, union U6  p_30)
{ 
    int32_t l_48 = 0xF5359351L;
    int32_t l_49 = 1L;
    struct S0 l_54 = {3UL};
    union U5 l_55 = {-9L};
    union U8 l_75 = {1UL};
    uint8_t l_102[3];
    int32_t l_118 = (-1L);
    int32_t l_119 = 0xC38D33B6L;
    int32_t l_121 = 0x23BF6274L;
    int32_t l_122 = (-1L);
    int32_t l_123 = 0x4E952D19L;
    int32_t l_124 = 0xD0841373L;
    int32_t l_125 = 0L;
    int32_t l_126 = 0x78ADDDDEL;
    int32_t l_127 = 0x20E94A99L;
    int32_t l_128 = 0x356B4AE7L;
    int32_t l_129 = 0x563820F0L;
    int32_t l_130 = 0xD2DC6FEDL;
    int32_t l_131[5][1];
    int i, j;
    for (i = 0; i < 3; i++)
        l_102[i] = 0x4CL;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_131[i][j] = 6L;
    }
lbl_108:
    g_47 ^= 5L;
    if ((l_49 &= l_48))
    { 
        int8_t l_53 = 0x2BL;
        l_53 = (!((((l_49 = l_49) <= ((safe_div_func_uint32_t_u_u(4294967295UL, p_30.f3)) >= g_2)) , p_30.f1) ^ g_35));
        g_56 &= (((0x607968679DD5AE90LL <= ((func_31(l_54) , ((l_55 , l_54.f0) >= 0x543A9B16E5D1C1BBLL)) && p_30.f3)) != l_48) | l_53);
        if ((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u((((g_2 , ((((l_53 > (l_53 > ((g_47 != g_35) == 0xDC482A8EL))) || g_35) , 0xBCD5AEB5L) & 0xFFC2FE0EL)) && p_30.f3) & g_56), 5)), p_30.f0)))
        { 
            for (l_53 = 0; (l_53 != (-10)); l_53 = safe_sub_func_int64_t_s_s(l_53, 5))
            { 
                g_63++;
                l_54 = l_54;
            }
        }
        else
        { 
            struct S0 l_69 = {0xD9L};
            for (g_63 = 22; (g_63 < 47); ++g_63)
            { 
                l_54 = ((g_68 = g_68) , l_69);
                if (l_48)
                    break;
            }
            return g_68.f0;
        }
    }
    else
    { 
        int32_t l_101 = (-4L);
        for (l_55.f0 = 0; (l_55.f0 >= 8); l_55.f0 = safe_add_func_uint32_t_u_u(l_55.f0, 5))
        { 
            struct S3 l_74 = {{1UL,0x3D3A0D67L,18446744073709551612UL,0x29L,18446744073709551614UL}};
            int32_t l_104 = 0x1667F30DL;
            struct S0 l_107 = {4UL};
            if (((g_68.f2 = p_30.f3) | ((((safe_mul_func_int16_t_s_s((-1L), ((l_74 , l_75) , 0x2E46L))) > 65535UL) && g_35) < p_30.f1)))
            { 
                uint8_t l_103 = 0xBEL;
                g_105 = ((g_76 , ((safe_mod_func_uint8_t_u_u((l_104 = (safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((0xF02BL && (safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u((!0xEA35L), (g_63++))), ((safe_div_func_int64_t_s_s(((safe_sub_func_int8_t_s_s((~(safe_add_func_uint8_t_u_u((l_101 &= ((((safe_div_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((p_28 = 0xA6AAB061D97AAA56LL) && g_2), 1L)), g_76.f0)) > l_48) & p_30.f1) == g_68.f2)), p_30.f3))), l_102[0])) ^ p_29), 0x533B9E22A4178B3ELL)) < 0L)))) || l_103), g_68.f1)), l_103))), g_68.f2)) , 0xED3BL)) < g_56);
                l_107 = g_106;
            }
            else
            { 
                if (l_74.f0.f0)
                    goto lbl_108;
                if (l_48)
                    goto lbl_108;
            }
        }
    }
    for (g_68.f2 = 0; (g_68.f2 > 21); ++g_68.f2)
    { 
        struct S1 l_114 = {4294967286UL,8L,0xC55A7B5E453FC631LL,9UL,0xEC2C21BE7324BB92LL};
        uint32_t l_115 = 0x609B7AB5L;
        int32_t l_116 = 0xBA46063AL;
        int32_t l_120[1][2][1];
        int8_t l_132 = 0xD7L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_120[i][j][k] = 9L;
            }
        }
        g_111 = l_55.f0;
        l_49 = ((((safe_div_func_int64_t_s_s(((g_111 >= l_54.f0) <= (l_114 , ((p_28 &= ((g_76.f0 = ((0x66A3BB2BE9FDC9EDLL != 0x60BA8BA31763EEA7LL) & 0x63L)) >= l_115)) <= 4L))), l_114.f4)) > 0UL) < 8UL) <= g_68.f1);
        g_133[1][3]--;
    }
    return l_48;
}



static union U8  func_31(struct S0  p_32)
{ 
    int32_t l_34[1][5] = {{0xBAE88B14L,0xBAE88B14L,0xBAE88B14L,0xBAE88B14L,0xBAE88B14L}};
    struct S2 l_42 = {18446744073709551615UL,0x70L};
    uint32_t l_43[4];
    int64_t l_44 = 0x6723FF4914D865E4LL;
    union U8 l_45 = {5UL};
    int i, j;
    for (i = 0; i < 4; i++)
        l_43[i] = 1UL;
    g_35--;
    l_44 = ((safe_mod_func_int64_t_s_s(l_34[0][1], ((0xD0ABL >= (l_34[0][1] , ((safe_rshift_func_int8_t_s_s((((((l_42 , 0x461BL) && p_32.f0) >= 0x8784L) , l_43[1]) != 0xE4A9L), p_32.f0)) < g_2))) , 0x9CF94A2283564F69LL))) && l_42.f0);
    return l_45;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_68.f0, "g_68.f0", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_117[i][j][k], "g_117[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_133[i][j], "g_133[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_180.f0.f0, "g_180.f0.f0", print_hash_value);
    transparent_crc(g_180.f0.f1, "g_180.f0.f1", print_hash_value);
    transparent_crc(g_180.f0.f2, "g_180.f0.f2", print_hash_value);
    transparent_crc(g_180.f0.f3, "g_180.f0.f3", print_hash_value);
    transparent_crc(g_180.f0.f4, "g_180.f0.f4", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f1, "g_191.f1", print_hash_value);
    transparent_crc(g_191.f3, "g_191.f3", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_200.f1, "g_200.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
