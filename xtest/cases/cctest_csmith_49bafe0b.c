// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_49bafe0b.c --- cctest case csmith_49bafe0b (csmith seed 1236991499)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x68e12ca4 */
/* @exp_ticks 0x2360 */
/* @sim_err 4904 */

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

// Options:   -s 1236991499 -o /tmp/csmith_gen_1512nfxe/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
};
#pragma pack(pop)

struct S1 {
   uint64_t  f0;
   uint8_t  f1;
   const uint16_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
   struct S0  f1;
};
#pragma pack(pop)

union U3 {
   const uint8_t  f0;
   int16_t  f1;
   const uint32_t  f2;
   uint8_t  f3;
};


static int32_t g_2 = 0x72A8358BL;
static int32_t g_5 = 0L;
static struct S0 g_25[3] = {{0xB3L},{0xB3L},{0xB3L}};
static uint64_t g_27 = 0xF0A0CD95FF79FACDLL;
static struct S2 g_44 = {0UL,{0x77L}};
static int64_t g_45[4] = {0x7E99E855C71DA89ALL,0x7E99E855C71DA89ALL,0x7E99E855C71DA89ALL,0x7E99E855C71DA89ALL};
static int8_t g_54 = 0x4BL;
static uint32_t g_97 = 0x42CBA375L;
static uint16_t g_103[2][1] = {{0UL},{0UL}};
static uint32_t g_126 = 0x8BC82935L;
static uint32_t g_131 = 0xDB32916DL;
static int64_t g_137 = 0L;
static uint32_t g_148 = 0UL;
static uint64_t g_196[4] = {0UL,0UL,0UL,0UL};
static int32_t g_197 = 0x8A5466BBL;
static union U3 g_198[4][5] = {{{0x5FL},{0x5FL},{0x5FL},{0x5FL},{0x5FL}},{{0x2AL},{0x2AL},{0x2AL},{0x2AL},{0x2AL}},{{0x5FL},{0x5FL},{0x5FL},{0x5FL},{0x5FL}},{{0x2AL},{0x2AL},{0x2AL},{0x2AL},{0x2AL}}};
static uint64_t g_224 = 0xCEEBA0433F7C1FE8LL;
static int64_t g_225[3] = {(-1L),(-1L),(-1L)};
static uint32_t g_233 = 0xDF3864CDL;
static uint8_t g_254 = 0x8AL;
static const struct S1 g_261 = {0x126E95B7E0EDF683LL,255UL,65535UL};
static int32_t g_264 = 5L;
static uint8_t g_266 = 0UL;
static int32_t g_267 = 0L;
static int32_t g_269 = 0L;
static int8_t g_271 = 0x72L;
static int32_t g_272 = 0x1DBAD59FL;
static uint32_t g_273 = 0xCE92AE7EL;
static uint16_t g_300 = 0x574EL;



static struct S2  func_1(void);
static int32_t  func_8(int16_t  p_9, union U3  p_10, int16_t  p_11, int32_t  p_12, const int16_t  p_13);
static union U3  func_14(uint32_t  p_15);
static int32_t  func_17(int32_t  p_18, int32_t  p_19, uint8_t  p_20, uint32_t  p_21, uint64_t  p_22);




static struct S2  func_1(void)
{ 
    uint16_t l_227 = 0x35F4L;
    struct S2 l_318 = {0UL,{1L}};
    for (g_2 = 0; (g_2 >= (-10)); --g_2)
    { 
        int64_t l_16[2];
        int32_t l_276 = 0x7C271D09L;
        int32_t l_304 = 1L;
        int i;
        for (i = 0; i < 2; i++)
            l_16[i] = 0xB534DE6F885EA6EDLL;
        for (g_5 = 8; (g_5 != 21); g_5++)
        { 
            uint8_t l_299 = 0x9FL;
            struct S0 l_303 = {0L};
            l_276 = func_8(g_2, func_14(l_16[0]), g_25[2].f0, l_227, g_2);
            if ((safe_add_func_int16_t_s_s((g_300 &= (((safe_add_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(g_233, 0)), ((safe_add_func_uint64_t_u_u((safe_div_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((l_16[0] < l_299), g_254)), g_103[0][0])), l_227)), g_131)), l_276)) && l_16[1]))), 0x2C4EL)), l_16[0])), g_196[1])) , g_273) != l_227)), 0xF698L)))
            { 
                uint16_t l_301 = 1UL;
                struct S0 l_302 = {9L};
                if (l_301)
                    break;
                l_303 = l_302;
            }
            else
            { 
                uint16_t l_305 = 0xD0C3L;
                l_305++;
            }
            if (l_227)
                continue;
        }
        g_5 &= (safe_sub_func_uint32_t_u_u((g_137 != 0xA14317B7L), (safe_unary_minus_func_int8_t_s((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((!(g_103[0][0] & (((((-10L) ^ 0x10A9L) > g_197) == 18446744073709551606UL) , l_227))) ^ 0x042340A125447356LL), g_271)), g_54)) && 0L), l_276))))));
    }
    return l_318;
}



static int32_t  func_8(int16_t  p_9, union U3  p_10, int16_t  p_11, int32_t  p_12, const int16_t  p_13)
{ 
    uint8_t l_228 = 0x50L;
    int32_t l_231 = 0x541F3222L;
    uint32_t l_232[4] = {0xA945B4DFL,0xA945B4DFL,0xA945B4DFL,0xA945B4DFL};
    struct S0 l_251 = {-1L};
    int32_t l_252 = 0x50E8BA25L;
    int32_t l_260 = 0x76ACA0D5L;
    int i;
    l_231 = ((((l_228 >= (g_54 || (((safe_mul_func_int16_t_s_s(l_228, (g_25[2] , 0xE591L))) > p_10.f3) > 0L))) , p_10.f3) != p_9) >= 0x7F7E7448L);
    if ((l_232[0] = p_11))
    { 
        uint64_t l_250 = 3UL;
        int16_t l_253 = 1L;
lbl_265:
        g_233 |= g_137;
        if (g_137)
            goto lbl_255;
lbl_255:
        p_12 = (((g_254 ^= (safe_mul_func_int8_t_s_s((((l_252 = ((safe_add_func_uint64_t_u_u((((((safe_lshift_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s((g_45[2] && (safe_lshift_func_int8_t_s_s(((((((((safe_mul_func_int8_t_s_s(p_10.f0, ((((g_103[0][0] &= (safe_sub_func_uint16_t_u_u((g_54 || (l_231 = ((g_198[1][3].f0 , p_12) && 0UL))), g_126))) == l_250) <= l_228) > p_11))) != l_250) , 0xE6BBL) != g_137) | l_232[0]) <= l_232[0]) != l_250) & 0x7BB412D541C5C58DLL), 1))), l_232[0])) | 0L), p_10.f3)) <= 0xB7ED4FC6649FB201LL) , l_251) , 0x57L) != 255UL), p_10.f0)) , 5UL)) & p_13) < 1L), l_253))) == g_196[1]) & p_9);
        if ((safe_mod_func_int8_t_s_s((safe_add_func_int16_t_s_s((((l_260 ^= (l_252 = (g_196[1] && 0x8FL))) <= (g_224 |= (((g_261 , (safe_lshift_func_int8_t_s_u(l_253, 0))) || 0x8DCBL) ^ g_264))) ^ p_13), 0x987EL)), l_228)))
        { 
            p_12 = (g_44.f1.f0 == p_11);
            return g_44.f1.f0;
        }
        else
        { 
            if (p_9)
                goto lbl_265;
        }
    }
    else
    { 
        int8_t l_268 = 0xBDL;
        int32_t l_270 = 0x8F6A0003L;
        g_266 = p_10.f3;
        --g_273;
        l_231 ^= l_270;
    }
    return l_228;
}



static union U3  func_14(uint32_t  p_15)
{ 
    int32_t l_26 = 1L;
    struct S2 l_152 = {4294967295UL,{0x26L}};
    union U3 l_154 = {7UL};
    int32_t l_173 = (-1L);
    int16_t l_193[5][4] = {{0x445CL,0x445CL,0x9BE6L,0x445CL},{0x445CL,(-1L),0x9BE6L,(-1L)},{0x9BE6L,(-1L),0x9BE6L,0x9BE6L},{(-1L),(-1L),0x445CL,(-1L)},{(-1L),0x9BE6L,0x9BE6L,(-1L)}};
    int i, j;
    if (func_17(p_15, (safe_lshift_func_int16_t_s_s((0xDF2EL <= (g_25[2] , (g_2 == p_15))), 13)), p_15, l_26, l_26))
    { 
        union U3 l_134 = {0xC1L};
        for (p_15 = 20; (p_15 < 1); p_15 = safe_sub_func_int16_t_s_s(p_15, 9))
        { 
            uint32_t l_132 = 0x3E2EA94DL;
            int32_t l_133[4] = {0x8EC91527L,0x8EC91527L,0x8EC91527L,0x8EC91527L};
            int i;
            g_131 = ((0x4869L < (safe_div_func_int8_t_s_s(g_44.f0, 0xFBL))) & p_15);
            l_133[1] |= l_132;
        }
        return l_134;
    }
    else
    { 
        uint32_t l_138 = 1UL;
        int32_t l_146 = (-8L);
        int64_t l_147 = 0x939B73AA9519D3F8LL;
        g_148 = (((safe_rshift_func_int16_t_s_s(((g_137 ^= p_15) & (l_138--)), (g_131 ^ (l_26 = (safe_mul_func_int16_t_s_s((((g_54 = ((safe_rshift_func_int8_t_s_s(((0L && (!(0L >= l_26))) == l_146), 4)) == g_25[2].f0)) <= l_147) & 1L), p_15)))))) && g_97) > 0x74BA5FEAL);
        for (g_97 = 0; (g_97 > 35); g_97 = safe_add_func_uint32_t_u_u(g_97, 1))
        { 
            struct S2 l_151[2][5] = {{{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}}},{{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}},{0xBED5E3EDL,{0x03L}}}};
            int i, j;
            for (p_15 = 0; (p_15 <= 0); p_15 += 1)
            { 
                int32_t l_153 = 0x7FD1935DL;
                int i, j;
                l_152 = l_151[1][3];
                l_153 = (g_103[(p_15 + 1)][p_15] <= g_45[2]);
            }
            return l_154;
        }
        l_173 |= (safe_div_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((l_26 = (safe_add_func_int64_t_s_s(l_147, (safe_lshift_func_int8_t_s_u((0x2AB80D10L || (safe_rshift_func_int8_t_s_s((l_152.f1.f0 != ((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((((p_15 , 3L) , 0x5BL) < 0xFBL) >= 0xC49E95A25E2A794ELL), l_154.f0)), p_15)), l_152.f1.f0)) ^ 254UL)), l_138))), 0))))), l_146)), p_15)), (-6L)));
    }
    if (p_15)
    { 
lbl_226:
        for (g_27 = 0; (g_27 >= 1); ++g_27)
        { 
            uint8_t l_176 = 255UL;
            l_176 = (l_173 ^ g_44.f0);
        }
    }
    else
    { 
        struct S0 l_177[5] = {{0x91L},{0x91L},{0x91L},{0x91L},{0x91L}};
        int16_t l_194 = 5L;
        int32_t l_195 = (-1L);
        uint32_t l_223 = 7UL;
        int i;
        l_177[4] = l_177[4];
        for (g_137 = 0; (g_137 > (-29)); g_137 = safe_sub_func_uint16_t_u_u(g_137, 2))
        { 
            g_197 = (0x0297L && (((safe_div_func_int64_t_s_s(((!(safe_rshift_func_int16_t_s_u((-1L), (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u((g_196[1] &= (l_195 = (((safe_div_func_uint16_t_u_u((0L > (safe_rshift_func_uint16_t_u_s(l_193[1][2], p_15))), l_194)) >= 1L) == p_15))), 6)), 2))))) >= p_15), g_103[0][0])) <= g_44.f0) < g_45[0]));
            return g_198[1][3];
        }
        for (g_197 = 17; (g_197 > 17); g_197 = safe_add_func_int32_t_s_s(g_197, 7))
        { 
            for (l_173 = 0; (l_173 >= (-7)); l_173 = safe_sub_func_int16_t_s_s(l_173, 1))
            { 
                uint8_t l_203 = 0xEAL;
                --l_203;
                g_225[1] = ((0x04CAD57F617D5C18LL && (safe_sub_func_int16_t_s_s((g_224 &= ((safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((+(safe_sub_func_uint16_t_u_u((safe_add_func_int32_t_s_s(0xB9DD186FL, (l_195 = (safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u((g_198[1][3].f3 = (safe_add_func_int32_t_s_s(0x57E1CA6CL, l_223))), 0x0AL)), g_126))))), g_131))), 0x99D88FCDL)) & g_45[3]), l_194)) && (-1L))), p_15))) || g_131);
            }
        }
    }
    if (g_224)
        goto lbl_226;
    return l_154;
}



static int32_t  func_17(int32_t  p_18, int32_t  p_19, uint8_t  p_20, uint32_t  p_21, uint64_t  p_22)
{ 
    struct S1 l_32 = {0UL,0x5AL,65535UL};
    int16_t l_40 = 0xA418L;
    struct S2 l_43 = {0x1837DEF5L,{-3L}};
    int64_t l_57 = 0xFEA059E6156CF859LL;
    int32_t l_68 = 6L;
    int32_t l_72 = (-1L);
    int32_t l_75 = 0xEDC62992L;
    g_27--;
    if (((((safe_div_func_uint32_t_u_u(((l_32 , (safe_mul_func_uint8_t_u_u((!(l_40 = ((((((safe_div_func_int8_t_s_s((l_32.f1 != ((g_27 = p_19) != (((safe_rshift_func_int8_t_s_s(0xA9L, 1)) | 0x524BE18A1676492ALL) , p_21))), (-1L))) > 7L) <= l_32.f1) >= l_32.f2) | g_5) || g_2))), 0x46L))) | p_19), g_5)) <= g_25[2].f0) , l_32.f0) , g_2))
    { 
        uint8_t l_46 = 0x51L;
        for (p_18 = (-15); (p_18 <= 23); ++p_18)
        { 
            g_44 = l_43;
            g_45[0] = ((g_44.f1.f0 ^ 0x830AF36EL) , l_40);
        }
        p_19 = (l_46 , (l_43.f0 & ((p_20 > (p_18 == g_25[2].f0)) & 0x4CCF97A2L)));
        g_54 = (safe_rshift_func_uint16_t_u_s((~l_46), ((p_21 || l_40) ^ (g_45[3] = (safe_rshift_func_int8_t_s_s((((l_43.f0 || 0UL) , (-5L)) | p_22), 0))))));
    }
    else
    { 
        for (p_22 = (-2); (p_22 <= 60); p_22 = safe_add_func_uint8_t_u_u(p_22, 1))
        { 
            if (g_2)
                break;
        }
lbl_71:
        l_57 = 0L;
    }
    if ((g_44 , (p_19 , (((safe_mod_func_uint8_t_u_u((p_20 |= (((safe_mul_func_uint16_t_u_u(g_5, p_18)) < p_22) != 1UL)), p_21)) , 0x97L) , 0x51CEE082L))))
    { 
        int8_t l_66 = 0x42L;
        int32_t l_67 = 0xB4C73BE9L;
        int32_t l_76 = 1L;
        int32_t l_77 = 8L;
        int32_t l_79[5];
        uint32_t l_83 = 4294967294UL;
        int i;
        for (i = 0; i < 5; i++)
            l_79[i] = 0L;
        if ((l_68 ^= ((safe_lshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((l_66 ^= g_2), 1)) ^ (l_67 ^= 0xEEL)), (0xF0D5L > 65535UL))) , l_32.f0)))
        { 
            int8_t l_74 = 5L;
            for (l_43.f0 = (-18); (l_43.f0 < 46); l_43.f0 = safe_add_func_uint16_t_u_u(l_43.f0, 8))
            { 
                int16_t l_73 = (-9L);
                int32_t l_78[1][1];
                uint16_t l_80 = 1UL;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_78[i][j] = 0xD007C168L;
                }
                if (p_21)
                    goto lbl_71;
                --l_80;
            }
        }
        else
        { 
            return l_75;
        }
        if (g_5)
        { 
            p_19 &= g_45[0];
        }
        else
        { 
            union U3 l_92 = {1UL};
            int16_t l_106 = (-10L);
            int32_t l_108[1];
            int i;
            for (i = 0; i < 1; i++)
                l_108[i] = (-4L);
            l_83--;
            for (p_22 = 0; (p_22 <= 4); p_22 += 1)
            { 
                int i;
                return l_79[p_22];
            }
            if ((safe_mod_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((((safe_rshift_func_uint16_t_u_s(0x9B40L, (((l_92 , (safe_mul_func_int8_t_s_s(l_92.f3, (safe_mul_func_int8_t_s_s((0x3453D9EB36BD20CCLL != 0x926BDC2D20EAE736LL), 0xA8L))))) && p_18) || p_20))) && 0x37L) ^ g_2) >= g_54), 4)), p_22)))
            { 
                int32_t l_102[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_102[i] = (-8L);
                g_97++;
                g_103[0][0] = (p_20 & (l_102[2] = (--p_21)));
            }
            else
            { 
                l_75 |= (l_108[0] |= (((g_44.f0 , ((g_54 = (p_19 >= (safe_mod_func_int8_t_s_s(l_106, (~g_2))))) >= 255UL)) == g_25[2].f0) == g_45[0]));
            }
        }
    }
    else
    { 
        uint32_t l_118 = 0UL;
        for (p_21 = 24; (p_21 < 1); p_21 = safe_sub_func_uint16_t_u_u(p_21, 1))
        { 
            uint64_t l_117 = 0x2D43064C2CD367FALL;
            for (l_75 = 2; (l_75 >= 0); l_75 -= 1)
            { 
                p_19 |= (safe_lshift_func_int8_t_s_s((l_32.f1 == ((~((3L && (((safe_mod_func_int16_t_s_s((+(l_117 != (l_68 <= 4294967294UL))), g_2)) == 1UL) | l_118)) , p_18)) && g_45[0])), g_103[0][0]));
            }
        }
        for (g_44.f1.f0 = 2; (g_44.f1.f0 >= 0); g_44.f1.f0 -= 1)
        { 
            int32_t l_125 = 0x9FF3D11BL;
            for (l_32.f1 = 0; (l_32.f1 <= 0); l_32.f1 += 1)
            { 
                return g_45[1];
            }
            g_126 &= (((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(l_57, (l_125 = (((safe_div_func_int64_t_s_s((0x8F96B43B7A3E983FLL <= l_118), (-8L))) == 0x26L) != 0x24D4L)))), p_18)) , l_125) ^ g_103[1][0]);
            for (l_40 = 0; (l_40 >= 0); l_40 -= 1)
            { 
                if (l_125)
                    break;
            }
        }
    }
    return p_22;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_25[i].f0, "g_25[i].f0", print_hash_value);

    }
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_44.f1.f0, "g_44.f1.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_45[i], "g_45[i]", print_hash_value);

    }
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_103[i][j], "g_103[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    transparent_crc(g_197, "g_197", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_198[i][j].f0, "g_198[i][j].f0", print_hash_value);
            transparent_crc(g_198[i][j].f3, "g_198[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_224, "g_224", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_225[i], "g_225[i]", print_hash_value);

    }
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_261.f0, "g_261.f0", print_hash_value);
    transparent_crc(g_261.f1, "g_261.f1", print_hash_value);
    transparent_crc(g_261.f2, "g_261.f2", print_hash_value);
    transparent_crc(g_264, "g_264", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_267, "g_267", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_300, "g_300", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
