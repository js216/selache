// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_091e709f.c --- cctest case csmith_091e709f (csmith seed 152989855)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x18ee99f8 */
/* @exp_ticks 0x1614 */
/* @sim_err 3576 */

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

// Options:   -s 152989855 -o /tmp/csmith_gen_a5p6ifdg/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int8_t  f0;
};
#pragma pack(pop)

struct S1 {
   volatile int8_t  f0;
   uint16_t  f1;
   uint16_t  f2;
   uint32_t  f3;
   struct S0  f4;
};

union U2 {
   uint64_t  f0;
};


static volatile int32_t g_8[5] = {0xF4727CADL,0xF4727CADL,0xF4727CADL,0xF4727CADL,0xF4727CADL};
static uint64_t g_9 = 0xEE1D11023DCDF5EFLL;
static uint16_t g_33 = 0xA925L;
static uint16_t g_82[1][3] = {{0xFC7DL,0xFC7DL,0xFC7DL}};
static uint32_t g_104 = 4294967295UL;
static struct S1 g_108[3] = {{0xA0L,0x350AL,1UL,18446744073709551614UL,{0L}},{0xA0L,0x350AL,1UL,18446744073709551614UL,{0L}},{0xA0L,0x350AL,1UL,18446744073709551614UL,{0L}}};
static struct S1 g_109 = {0x6AL,0xCFD0L,0x8CD9L,0UL,{0x76L}};
static struct S0 g_130[3][5][2] = {{{{-1L},{0xCBL}},{{0x77L},{0xCBL}},{{-1L},{0xCBL}},{{0x77L},{0xCBL}},{{-1L},{0xCBL}}},{{{0x77L},{0xCBL}},{{-1L},{0xCBL}},{{0x77L},{0xCBL}},{{-1L},{0xCBL}},{{0x77L},{0xCBL}}},{{{-1L},{0xCBL}},{{0x77L},{0xCBL}},{{-1L},{0xCBL}},{{0x77L},{0xCBL}},{{-1L},{0xCBL}}}};
static int8_t g_133 = (-6L);
static volatile struct S0 g_137 = {0xEBL};
static struct S1 g_138 = {0x04L,65526UL,65535UL,0x4AF1C1BFL,{0x1EL}};
static struct S0 g_139 = {0x75L};
static int64_t g_155 = 1L;
static uint16_t g_175 = 2UL;
static uint32_t g_176 = 0x5244D6E7L;



static int32_t  func_1(void);
static struct S1  func_12(const uint32_t  p_13, uint64_t  p_14, uint8_t  p_15);
static uint16_t  func_18(uint64_t  p_19, uint16_t  p_20);
static uint8_t  func_38(uint64_t  p_39, uint64_t  p_40, int16_t  p_41, uint64_t  p_42, int64_t  p_43);




static int32_t  func_1(void)
{ 
    int32_t l_5 = 0L;
    int32_t l_186 = 0xEF1D68DAL;
    int32_t l_189 = 0x1031FFEBL;
    int32_t l_191 = 0x4145B7FBL;
    int32_t l_192 = 0xF0B7E2B5L;
    int16_t l_193 = 0L;
    int32_t l_194 = (-9L);
    int32_t l_195 = 0x18AD37F3L;
    int32_t l_197 = (-5L);
    int32_t l_198[2][5] = {{(-3L),(-3L),(-3L),(-3L),(-3L)},{0x635F1EACL,0x635F1EACL,0x635F1EACL,0x635F1EACL,0x635F1EACL}};
    int64_t l_199 = 0x7DD3F76575664DA3LL;
    int i, j;
lbl_203:
    if ((g_9 = (~(safe_lshift_func_uint16_t_u_u((l_5 | (safe_add_func_uint16_t_u_u(l_5, (g_8[0] & l_5)))), 4)))))
    { 
        uint16_t l_21 = 0x7319L;
        int32_t l_156 = 0xD17502D1L;
        uint32_t l_168[4][1];
        int32_t l_190[3];
        uint16_t l_200 = 9UL;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_168[i][j] = 0x13D15831L;
        }
        for (i = 0; i < 3; i++)
            l_190[i] = 0x0EAD6AADL;
        if ((safe_mul_func_uint8_t_u_u((func_12(g_9, ((l_5 > g_8[0]) >= (g_82[0][0] = (safe_div_func_uint16_t_u_u(func_18(l_21, l_21), g_9)))), g_9) , l_21), g_108[0].f3)))
        { 
            g_139 = g_109.f4;
        }
        else
        { 
            uint64_t l_142 = 5UL;
            for (g_109.f3 = 0; (g_109.f3 >= 51); g_109.f3 = safe_add_func_uint32_t_u_u(g_109.f3, 1))
            { 
                l_142 = 1L;
            }
        }
        if (g_82[0][2])
        { 
            uint16_t l_148 = 0x2515L;
            int16_t l_154 = 0x0A34L;
            l_156 = (g_155 |= ((+(l_21 == ((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s(l_148, (safe_unary_minus_func_uint32_t_u((0UL < ((g_104 &= (safe_sub_func_int64_t_s_s((safe_add_func_uint32_t_u_u((g_138.f0 != l_21), l_148)), l_148))) ^ l_5)))))), l_154)) , 0x3A5A0644L))) < l_21));
        }
        else
        { 
            uint64_t l_165 = 0x5DF624FECDA2E417LL;
            int32_t l_167[2][2][4] = {{{0L,1L,0L,1L},{0L,1L,0L,1L}},{{0L,1L,0L,1L},{0L,1L,0L,1L}}};
            int i, j, k;
            for (g_138.f3 = 0; (g_138.f3 >= 13); ++g_138.f3)
            { 
                uint32_t l_161[3][5] = {{0x8DE09C51L,0x25807DEDL,0x25807DEDL,0x8DE09C51L,0x62409C12L},{0x8DE09C51L,0x25807DEDL,0x25807DEDL,0x8DE09C51L,0x62409C12L},{0x8DE09C51L,0x25807DEDL,0x25807DEDL,0x8DE09C51L,0x62409C12L}};
                int32_t l_166 = (-4L);
                int i, j;
                g_8[0] = (0x53B33C55L | ((safe_sub_func_int64_t_s_s((l_161[0][1] > (safe_mod_func_uint16_t_u_u(((((+(l_165 | g_139.f0)) ^ 65527UL) >= g_109.f1) == 0xAC91L), l_165))), l_161[0][1])) == l_156));
                --l_168[1][0];
            }
            g_8[0] = (safe_lshift_func_uint16_t_u_u((((g_176 |= (safe_lshift_func_int16_t_s_u(((g_175 = l_21) >= (-1L)), 4))) ^ (safe_lshift_func_int16_t_s_u((((safe_div_func_int64_t_s_s(l_156, (g_108[0].f0 | l_168[3][0]))) < 0x4AL) > l_5), 9))) && 1L), g_82[0][1]));
            if (g_9)
                goto lbl_203;
        }
        for (g_33 = 0; (g_33 <= 50); g_33 = safe_add_func_uint32_t_u_u(g_33, 1))
        { 
            uint64_t l_183 = 3UL;
            int32_t l_187 = 0xA2BAD3F7L;
            int32_t l_188[1][3][2] = {{{0x78D85D20L,0x78D85D20L},{0x78D85D20L,0x78D85D20L},{0x78D85D20L,0x78D85D20L}}};
            int64_t l_196 = 1L;
            int i, j, k;
            l_183--;
            ++l_200;
        }
    }
    else
    { 
        return g_82[0][2];
    }
    l_198[1][0] = l_193;
    return g_82[0][0];
}



static struct S1  func_12(const uint32_t  p_13, uint64_t  p_14, uint8_t  p_15)
{ 
    int8_t l_98 = 0x67L;
    int32_t l_99[2][2];
    int64_t l_100 = 0L;
    uint32_t l_101[4][3];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_99[i][j] = 0xB6559726L;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_101[i][j] = 0xACCADAFAL;
    }
    l_101[2][0]--;
    g_104 = p_15;
    for (g_33 = 0; (g_33 <= 2); g_33 += 1)
    { 
        uint32_t l_105 = 0UL;
        uint16_t l_118[2];
        int i;
        for (i = 0; i < 2; i++)
            l_118[i] = 65535UL;
        ++l_105;
        g_109 = g_108[0];
        l_118[0] = (safe_div_func_int32_t_s_s((((((safe_mul_func_uint16_t_u_u(0x76D8L, (((safe_rshift_func_uint16_t_u_s((g_109.f2 = (l_105 >= 0xA2L)), 4)) , (safe_add_func_int8_t_s_s((0x77719BA6681F6C30LL && p_13), l_99[1][1]))) | p_14))) >= l_99[0][1]) & l_99[1][0]) == g_82[0][1]) >= 6L), p_13));
        for (g_9 = 0; (g_9 <= 2); g_9 += 1)
        { 
            int32_t l_121 = 0x6ACBD7FBL;
            int32_t l_136 = 0xE692E2E7L;
            l_136 = (((safe_sub_func_int16_t_s_s((l_121 = l_121), (safe_add_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((safe_add_func_int16_t_s_s((((g_104 = (g_130[0][2][1] , ((safe_div_func_uint8_t_u_u((--p_15), (l_105 ^ (g_109.f2 & g_133)))) || p_14))) , p_15) <= l_136), p_13)) <= 1UL), 0x5C66F32F13A919A5LL)), g_108[0].f1)) , l_136), 0UL)))) , l_101[1][2]) >= l_105);
            g_130[0][2][1] = g_137;
            for (l_98 = 2; (l_98 >= 0); l_98 -= 1)
            { 
                g_8[2] = 0x47C474B7L;
            }
        }
    }
    return g_138;
}



static uint16_t  func_18(uint64_t  p_19, uint16_t  p_20)
{ 
    union U2 l_54 = {0x88CE324E8160A871LL};
    int32_t l_55 = 0xAE9C7D4EL;
    uint32_t l_56 = 1UL;
    int32_t l_57[3][2][4] = {{{(-2L),(-2L),4L,(-2L)},{(-2L),0x1AFC438FL,0x1AFC438FL,(-2L)}},{{0x1AFC438FL,(-2L),0x1AFC438FL,0x1AFC438FL},{(-2L),(-2L),4L,(-2L)}},{{(-2L),0x1AFC438FL,0x1AFC438FL,(-2L)},{0x1AFC438FL,(-2L),0x1AFC438FL,0x1AFC438FL}}};
    int32_t l_92 = 0xA621C2DFL;
    int i, j, k;
lbl_85:
    for (p_19 = 0; (p_19 == 7); p_19 = safe_add_func_int16_t_s_s(p_19, 2))
    { 
        for (p_20 = 0; (p_20 != 19); ++p_20)
        { 
            g_33 = (~((safe_div_func_uint16_t_u_u(p_19, (safe_add_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s(p_20, 3)), (-5L))))) >= 4UL));
        }
        if (g_9)
            continue;
    }
    if ((safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((((func_38((0xB085L <= (safe_div_func_int32_t_s_s((((((safe_add_func_uint16_t_u_u((l_57[0][1][2] = (safe_div_func_uint8_t_u_u((g_33 || ((l_55 |= (safe_sub_func_int32_t_s_s((safe_mul_func_int8_t_s_s((l_54 , (0x0689BB5CL > p_20)), g_33)), 0xBAB91EE3L))) , 0x8A77F2A5CF69BAD9LL)), l_56))), g_33)) != 0x29A01EEDL) != l_54.f0) & p_20) != 3UL), l_56))), p_19, l_54.f0, p_19, p_19) == (-1L)) != p_19) ^ p_20) == l_56), p_19)), g_9)))
    { 
        if (l_55)
            goto lbl_85;
    }
    else
    { 
        uint16_t l_88[4];
        int32_t l_91 = 0xB78E619AL;
        int32_t l_93[4][4][2];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_88[i] = 3UL;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 2; k++)
                    l_93[i][j][k] = 0xDE27ED8AL;
            }
        }
        l_93[0][3][0] ^= (l_92 |= (4UL != (((safe_mul_func_int8_t_s_s((l_55 = (g_9 != (++l_88[2]))), (((l_91 || 3UL) >= l_57[0][1][2]) & 0x4556L))) ^ p_19) != g_82[0][1])));
    }
    l_57[0][1][1] = ((safe_sub_func_int32_t_s_s(g_82[0][1], (g_82[0][1] , (l_92 = (((safe_lshift_func_uint8_t_u_u((2UL < l_56), 1)) | g_82[0][2]) ^ l_57[0][1][1]))))) ^ g_82[0][0]);
    return p_19;
}



static uint8_t  func_38(uint64_t  p_39, uint64_t  p_40, int16_t  p_41, uint64_t  p_42, int64_t  p_43)
{ 
    uint64_t l_60 = 1UL;
    for (p_42 = 22; (p_42 != 59); p_42 = safe_add_func_int32_t_s_s(p_42, 1))
    { 
        int32_t l_79[2][2] = {{0x86A60883L,0x86A60883L},{0x86A60883L,0x86A60883L}};
        int32_t l_80 = 0L;
        int i, j;
        l_60 = g_33;
        for (g_33 = 0; (g_33 >= 58); ++g_33)
        { 
            const int64_t l_78 = (-10L);
            int32_t l_81 = 0xD12CBED4L;
            l_81 = (safe_mul_func_int16_t_s_s((((p_41 || p_43) | (safe_mod_func_int16_t_s_s(((((l_80 &= (((((safe_mod_func_uint8_t_u_u((l_79[1][0] ^= (safe_rshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u(g_9)), 7)), (safe_rshift_func_int8_t_s_s(((g_33 != l_78) , (-1L)), 2)))), 2))), l_78)) && 0x240A493BL) >= (-4L)) <= 0xDD1A6511L) | 0xE03A8461A3ECB10BLL)) ^ p_41) > p_43) | g_33), 1L))) | l_60), g_9));
            if (g_9)
                break;
        }
        g_82[0][1]--;
    }
    return g_9;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_8[i], "g_8[i]", print_hash_value);

    }
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_82[i][j], "g_82[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_104, "g_104", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_108[i].f0, "g_108[i].f0", print_hash_value);
        transparent_crc(g_108[i].f1, "g_108[i].f1", print_hash_value);
        transparent_crc(g_108[i].f2, "g_108[i].f2", print_hash_value);
        transparent_crc(g_108[i].f3, "g_108[i].f3", print_hash_value);
        transparent_crc(g_108[i].f4.f0, "g_108[i].f4.f0", print_hash_value);

    }
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_109.f2, "g_109.f2", print_hash_value);
    transparent_crc(g_109.f3, "g_109.f3", print_hash_value);
    transparent_crc(g_109.f4.f0, "g_109.f4.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_130[i][j][k].f0, "g_130[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_138.f0, "g_138.f0", print_hash_value);
    transparent_crc(g_138.f1, "g_138.f1", print_hash_value);
    transparent_crc(g_138.f2, "g_138.f2", print_hash_value);
    transparent_crc(g_138.f3, "g_138.f3", print_hash_value);
    transparent_crc(g_138.f4.f0, "g_138.f4.f0", print_hash_value);
    transparent_crc(g_139.f0, "g_139.f0", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
