// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3656bad1.c --- cctest case csmith_3656bad1 (csmith seed 911653585)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb6ba762a */
/* @exp_ticks 0x11bd */
/* @sim_err 3.95 */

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

// Options:   -s 911653585 -o /tmp/csmith_gen_z9kbdni7/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint64_t  f0;
   uint16_t  f1;
   volatile uint8_t  f2;
   volatile int64_t  f3;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
   int8_t  f1;
};

union U2 {
   const int16_t  f0;
   int64_t  f1;
};

union U3 {
   int8_t  f0;
   uint32_t  f1;
};


static int16_t g_11[1] = {0x6173L};
static int64_t g_13[5][3][5] = {{{(-10L),(-10L),1L,4L,0x7D72B90F9986E3E4LL},{0x89E022A5BC42206DLL,0x7D72B90F9986E3E4LL,(-1L),(-1L),0x7D72B90F9986E3E4LL},{0x7D72B90F9986E3E4LL,9L,0x89E022A5BC42206DLL,0x7D72B90F9986E3E4LL,(-1L)}},{{4L,0x7D72B90F9986E3E4LL,1L,0x7D72B90F9986E3E4LL,4L},{0x89E022A5BC42206DLL,(-10L),9L,(-1L),(-10L)},{4L,9L,9L,4L,(-1L)}},{{0x7D72B90F9986E3E4LL,4L,1L,(-10L),(-10L)},{0x89E022A5BC42206DLL,4L,0x89E022A5BC42206DLL,(-1L),4L},{(-10L),9L,(-1L),(-10L),(-1L)}},{{0x89E022A5BC42206DLL,0x89E022A5BC42206DLL,(-10L),9L,(-1L)},{1L,(-1L),(-1L),(-1L),(-1L)},{(-1L),1L,1L,(-1L),(-1L)}},{{9L,(-1L),(-10L),(-1L),9L},{1L,0x89E022A5BC42206DLL,1L,(-1L),0x89E022A5BC42206DLL},{9L,1L,1L,9L,(-1L)}}};
static int64_t g_35 = 0x0C844FC37F20BAB1LL;
static int16_t g_48 = (-8L);
static uint64_t g_49 = 18446744073709551613UL;
static uint16_t g_56[1] = {0UL};
static struct S0 g_57 = {1UL,0x6ADDL,0UL,-6L};
static uint32_t g_64[4] = {0xB917DE48L,0xB917DE48L,0xB917DE48L,0xB917DE48L};
static int16_t g_108 = 0x68ECL;
static int32_t g_109 = 0x384F12CAL;
static uint8_t g_111[1] = {0xA3L};
static uint16_t g_116 = 0UL;
static volatile uint64_t g_117 = 0xB232BF5C28DFD1F3LL;
static int32_t g_137 = 0x12D9EA3BL;
static volatile union U1 g_147 = {0xDFL};
static volatile struct S0 g_175 = {0UL,0UL,255UL,0L};
static volatile struct S0 g_176 = {18446744073709551612UL,5UL,255UL,-1L};



static const uint16_t  func_1(void);
static int64_t  func_4(uint16_t  p_5, int8_t  p_6, const uint64_t  p_7, int16_t  p_8);
static uint32_t  func_17(int64_t  p_18, int32_t  p_19, int32_t  p_20, int64_t  p_21);
static int32_t  func_23(uint8_t  p_24, uint32_t  p_25, int8_t  p_26, uint8_t  p_27);




static const uint16_t  func_1(void)
{ 
    uint32_t l_12 = 0xBA028EA3L;
    const uint16_t l_177 = 65535UL;
    g_176 = ((safe_mod_func_int64_t_s_s(((func_4((safe_lshift_func_int16_t_s_s(g_11[0], g_11[0])), l_12, (3L >= l_12), g_11[0]) && g_56[0]) != g_108), l_12)) , g_175);
    return l_177;
}



static int64_t  func_4(uint16_t  p_5, int8_t  p_6, const uint64_t  p_7, int16_t  p_8)
{ 
    int64_t l_22[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    int32_t l_34[2][3][4] = {{{0xC8C6DCFFL,(-1L),0xC8C6DCFFL,1L},{1L,(-1L),(-6L),(-1L)},{1L,1L,0xC8C6DCFFL,(-1L)}},{{0xC8C6DCFFL,(-1L),0xC8C6DCFFL,1L},{1L,(-1L),(-6L),(-1L)},{1L,1L,0xC8C6DCFFL,(-1L)}}};
    int32_t l_36 = (-8L);
    int32_t l_37 = (-3L);
    int32_t l_142 = 0x6133E8A8L;
    union U2 l_144 = {0x66AEL};
    uint8_t l_174 = 0x61L;
    int i, j, k;
    if (((l_142 &= ((p_5++) || (safe_unary_minus_func_uint16_t_u((func_17(((l_22[2] = 0x886A6C65L) < p_7), func_23(((safe_rshift_func_uint8_t_u_u((p_8 && ((l_34[1][0][3] = (safe_mul_func_int16_t_s_s((l_36 ^= (safe_mod_func_uint8_t_u_u((g_35 = ((l_34[1][0][3] != 0x570D97802932384BLL) & g_13[4][1][3])), g_11[0]))), g_13[4][1][3]))) ^ 0x9F94AD8A0F839313LL)), l_37)) != l_37), p_8, g_11[0], p_7), l_37, g_11[0]) && l_37))))) > p_8))
    { 
        int8_t l_143 = 0x54L;
        union U3 l_155 = {0x77L};
        int32_t l_156 = 5L;
        g_137 = (l_143 ^= p_7);
        for (l_36 = 0; (l_36 >= 0); l_36 -= 1)
        { 
            g_57 = (l_144 , g_57);
            return g_108;
        }
        for (p_5 = 0; (p_5 <= 1); p_5 += 1)
        { 
            uint16_t l_152[5];
            int i;
            for (i = 0; i < 5; i++)
                l_152[i] = 65535UL;
            if (((safe_div_func_int64_t_s_s(l_34[1][0][3], g_49)) ^ ((((g_147 , p_8) >= p_8) && p_7) > 0x0EL)))
            { 
                l_156 = (safe_mod_func_uint16_t_u_u(65532UL, (safe_add_func_uint8_t_u_u(((g_111[0] || ((l_37 = l_152[3]) < (safe_lshift_func_int8_t_s_s(((((((l_155 , p_6) && 0x5344L) < 0xBF25F1C8L) > 1UL) ^ p_8) != 0xBF79L), 4)))) || g_108), g_64[0]))));
                if (p_8)
                    break;
            }
            else
            { 
                uint64_t l_157[2][4] = {{2UL,18446744073709551615UL,2UL,18446744073709551615UL},{2UL,18446744073709551615UL,2UL,18446744073709551615UL}};
                int i, j;
                l_157[1][3]++;
            }
            l_37 ^= ((safe_sub_func_int16_t_s_s((p_8 = 1L), 0x0666L)) > (safe_mul_func_uint16_t_u_u((!(safe_sub_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u((p_6 ^ g_116), g_147.f0)) == 4294967287UL) && p_7), 3L)), p_6))), l_152[0])));
            for (g_48 = 0; (g_48 <= 1); g_48 += 1)
            { 
                if (p_8)
                    break;
                return l_22[0];
            }
        }
    }
    else
    { 
        int32_t l_171 = 0xF8135127L;
        g_137 = (l_171 == ((safe_rshift_func_int16_t_s_u(g_57.f0, 10)) >= p_6));
    }
    return l_174;
}



static uint32_t  func_17(int64_t  p_18, int32_t  p_19, int32_t  p_20, int64_t  p_21)
{ 
    union U1 l_55 = {-1L};
    uint64_t l_75 = 18446744073709551615UL;
    int32_t l_80 = (-7L);
    int32_t l_103 = 0xA34BD091L;
lbl_120:
    p_20 ^= (p_21 , (l_55 , (g_56[0] = (l_55.f0 == (g_13[4][1][3] , g_49)))));
    if ((g_57 , (safe_div_func_int64_t_s_s((safe_div_func_int32_t_s_s((0x2BBFL ^ (safe_lshift_func_int16_t_s_u((l_55.f0 > l_55.f1), 0))), l_55.f0)), (-1L)))))
    { 
        --g_64[3];
    }
    else
    { 
        int16_t l_76 = 1L;
        int32_t l_77 = (-1L);
        int32_t l_78 = 0x5CA43862L;
        int32_t l_79 = 0x74354AF3L;
        int8_t l_134[5];
        int i;
        for (i = 0; i < 5; i++)
            l_134[i] = 0xF9L;
        p_20 = ((g_49 |= (l_80 &= (((l_79 = (l_78 ^= ((safe_mul_func_uint8_t_u_u((g_57.f2 && ((((l_77 ^= (safe_mod_func_uint8_t_u_u(p_19, ((l_76 = ((safe_lshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(0xE7L, p_20)), g_48)) && l_75)) | g_64[3])))) <= 0x89CFDD8CL) , g_64[2]) , p_19)), (-8L))) <= p_21))) == l_75) , 0xF9805026E73BF60CLL))) , g_56[0]);
        if ((safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u((0x25BA0F3FL < (p_20 > (l_78 = ((safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s(0xB4DB8DD0D489CA1FLL, (p_19 < 0x53L))), (-2L))) , p_21)))), l_79)) & l_77), 0)), g_35)), 1)))
        { 
            uint32_t l_102 = 1UL;
            int32_t l_110 = 0xF7BDB4A0L;
            l_103 = (p_20 = (safe_div_func_int16_t_s_s((l_102 &= (~(((((l_80 = (safe_mul_func_int16_t_s_s(0x075EL, ((((safe_rshift_func_uint8_t_u_u((l_75 , g_48), (safe_div_func_uint8_t_u_u((g_57 , 0xF8L), 2L)))) ^ g_11[0]) < p_18) > g_64[3])))) || p_19) < l_78) >= 1UL) <= 1UL))), g_64[3])));
            g_116 ^= (safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((l_102 >= (((--g_111[0]) , 0x50E27E8F7B0EADF1LL) != (((safe_sub_func_uint16_t_u_u(((l_55.f0 , (l_78 = 1UL)) | p_18), l_77)) ^ l_76) ^ p_20))) > g_35), 0L)), p_19));
            g_117--;
        }
        else
        { 
            if (l_75)
                goto lbl_120;
        }
        for (p_19 = 16; (p_19 < (-16)); --p_19)
        { 
            union U1 l_130 = {1L};
            if (g_57.f2)
            { 
                int32_t l_127 = 0xB8F16CCEL;
                p_20 = ((safe_add_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u(((4UL & (l_77 | 0x59FCL)) != 0xB8142826L), p_18)) != l_127), g_35)) == g_57.f2);
            }
            else
            { 
                int32_t l_135 = 1L;
                int32_t l_136 = 9L;
                g_137 |= (((((g_56[0] > ((((l_130 , ((l_136 = ((safe_unary_minus_func_uint32_t_u(((safe_sub_func_uint16_t_u_u((l_135 = (0L != (l_55.f0 && l_134[0]))), g_116)) == g_49))) || l_134[4])) || g_49)) != p_18) , 4UL) != g_108)) > 0xB4L) ^ g_57.f2) >= 0x3D43L) & 0x653C032282D308AELL);
                if (l_80)
                    break;
                return p_19;
            }
        }
    }
    for (l_75 = 0; (l_75 <= 0); l_75 += 1)
    { 
        int i;
        g_137 &= (((g_111[l_75] == (safe_lshift_func_int16_t_s_s((((!g_35) != ((+(g_111[l_75] == (255UL == l_55.f0))) ^ g_111[0])) , g_11[0]), g_111[l_75]))) , 0xD0A3L) >= l_80);
    }
    return l_55.f1;
}



static int32_t  func_23(uint8_t  p_24, uint32_t  p_25, int8_t  p_26, uint8_t  p_27)
{ 
    uint32_t l_38 = 6UL;
    union U1 l_41 = {-1L};
    int32_t l_50 = (-2L);
    int32_t l_51[1][4][5] = {{{0xB5AD8EDCL,(-1L),0xB5AD8EDCL,(-1L),0xB5AD8EDCL},{(-1L),0x2651EF22L,0x2651EF22L,(-1L),(-1L)},{0x3F3A8A1DL,(-1L),0x3F3A8A1DL,(-1L),0x3F3A8A1DL},{(-1L),(-1L),0x2651EF22L,0x2651EF22L,(-1L)}}};
    uint16_t l_52[2][5] = {{1UL,1UL,1UL,1UL,1UL},{0UL,0UL,0UL,0UL,0UL}};
    int i, j, k;
    --l_38;
    g_49 = ((p_25 |= (l_41 , (safe_mod_func_int64_t_s_s((safe_add_func_uint64_t_u_u(p_26, (safe_lshift_func_uint16_t_u_s((g_48 > l_41.f1), p_24)))), 0xFE298319B20E9505LL)))) != g_13[4][1][3]);
    ++l_52[1][2];
    return l_38;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_11[i], "g_11[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_13[i][j][k], "g_13[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_57.f3, "g_57.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_111[i], "g_111[i]", print_hash_value);

    }
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_147.f0, "g_147.f0", print_hash_value);
    transparent_crc(g_147.f1, "g_147.f1", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_175.f1, "g_175.f1", print_hash_value);
    transparent_crc(g_175.f2, "g_175.f2", print_hash_value);
    transparent_crc(g_175.f3, "g_175.f3", print_hash_value);
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    transparent_crc(g_176.f1, "g_176.f1", print_hash_value);
    transparent_crc(g_176.f2, "g_176.f2", print_hash_value);
    transparent_crc(g_176.f3, "g_176.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
