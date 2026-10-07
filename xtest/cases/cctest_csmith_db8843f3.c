// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_db8843f3.c --- cctest case csmith_db8843f3 (csmith seed 3683140595)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc349e242 */
/* @exp_ticks 0x203b */
/* @sim_err 4442 */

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

// Options:   -s 3683140595 -o /tmp/csmith_gen_i9yjwycf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   const uint16_t  f1;
   const uint32_t  f2;
};


static int16_t g_4 = 0L;
static uint8_t g_5[4][4][5] = {{{0x79L,0x2CL,1UL,1UL,0x2CL},{0x50L,255UL,0x32L,0x32L,255UL},{0x79L,0x2CL,1UL,1UL,0x2CL},{0x50L,255UL,0x32L,0x32L,255UL}},{{0x79L,0x2CL,1UL,1UL,0x2CL},{0x50L,255UL,0x32L,0x32L,255UL},{0x79L,0x2CL,1UL,1UL,0x2CL},{0x50L,255UL,0x32L,0x32L,255UL}},{{0x79L,0x2CL,1UL,1UL,0x2CL},{0x50L,1UL,255UL,255UL,1UL},{248UL,0x94L,0x2CL,0x2CL,0x94L},{3UL,1UL,255UL,255UL,1UL}},{{248UL,0x94L,0x2CL,0x2CL,0x94L},{3UL,1UL,255UL,255UL,1UL},{248UL,0x94L,0x2CL,0x2CL,0x94L},{3UL,1UL,255UL,255UL,1UL}}};
static uint32_t g_30[1][3][2] = {{{4294967295UL,0x018EBDB8L},{4294967295UL,4294967295UL},{0x018EBDB8L,4294967295UL}}};
static int32_t g_31[3][2] = {{0x765E4BC7L,0x765E4BC7L},{0x765E4BC7L,0x765E4BC7L},{0x765E4BC7L,0x765E4BC7L}};
static int8_t g_32[2][2][4] = {{{0L,0L,0L,0L},{0L,0L,0L,0L}},{{0L,0L,0L,0L},{0L,0L,0L,0L}}};
static int16_t g_33 = 1L;
static int32_t g_37 = 0xDD3610CBL;
static int32_t g_39 = 6L;
static uint32_t g_41 = 0UL;
static int8_t g_54[3] = {0L,0L,0L};
static uint16_t g_59[2][3][3] = {{{0xC0D2L,0UL,65530UL},{0xC0D2L,65535UL,2UL},{0xC0D2L,0x3DBEL,0xC0D2L}},{{0xC0D2L,0UL,65530UL},{0xC0D2L,65535UL,2UL},{0xC0D2L,0x3DBEL,0xC0D2L}}};
static uint32_t g_60 = 0x2088C4B5L;
static union U1 g_69 = {{0x126829A6E4C1C17FLL}};
static uint16_t g_140 = 65527UL;
static uint64_t g_144 = 0x1BDAACF22293C579LL;
static int8_t g_185[5][4][1] = {{{0x4AL},{0x55L},{1L},{9L}},{{1L},{0x55L},{0x4AL},{0x55L}},{{1L},{9L},{1L},{0x55L}},{{0x4AL},{0x55L},{1L},{9L}},{{1L},{0x55L},{0x4AL},{0x55L}}};



static uint32_t  func_1(void);
static int64_t  func_8(uint32_t  p_9, union U1  p_10);
static union U1  func_11(uint32_t  p_12, uint64_t  p_13, int32_t  p_14, const int32_t  p_15, int8_t  p_16);
static int8_t  func_20(uint32_t  p_21);




static uint32_t  func_1(void)
{ 
    int8_t l_2 = 1L;
    int32_t l_3 = 0xCBD94543L;
    struct S0 l_17 = {1UL};
    int32_t l_186 = 0x988608D2L;
    l_186 = ((g_5[2][0][3]--) != (l_3 = func_8(l_2, func_11(g_4, (l_17 , (g_60 = (safe_mod_func_int8_t_s_s(func_20(l_3), g_33)))), l_17.f0, g_54[2], l_3))));
    l_17 = g_69.f0;
    return g_69.f0.f0;
}



static int64_t  func_8(uint32_t  p_9, union U1  p_10)
{ 
    uint8_t l_72 = 0UL;
    int32_t l_75[1];
    int32_t l_152 = 0L;
    int32_t l_167 = (-4L);
    int64_t l_184 = 0x12690506A2FBD8CALL;
    int i;
    for (i = 0; i < 1; i++)
        l_75[i] = 0L;
    if ((safe_add_func_uint32_t_u_u(l_72, ((((safe_rshift_func_uint8_t_u_u((l_75[0] = l_72), 3)) == ((((((safe_mod_func_int8_t_s_s(((g_33 ^= (safe_add_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((-3L), 0)), (safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u((((safe_div_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(((0xA6DD691DL || 7UL) & 6UL), g_37)) <= g_54[2]), 8UL)), p_10.f0.f0)) == g_54[2]) , l_72), 65535UL)) || l_72), p_9)), 4L)), l_72)) > l_72), p_10.f2)), g_69.f1))))) | p_10.f0.f0), l_72)) < g_54[2]) , p_10) , l_72) >= 2UL) , 1UL)) || l_75[0]) | 1UL))))
    { 
        uint8_t l_132 = 0x4EL;
        int32_t l_133[1];
        struct S0 l_143 = {1UL};
        int i;
        for (i = 0; i < 1; i++)
            l_133[i] = 0L;
        for (p_9 = 0; (p_9 == 45); p_9++)
        { 
            int64_t l_108 = (-1L);
            int32_t l_134 = 0x459313D9L;
            uint16_t l_135 = 0xAA94L;
            int32_t l_139 = 0x8F88A645L;
            l_133[0] = (safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u((safe_add_func_int64_t_s_s((l_108 ^= g_32[0][0][0]), ((safe_lshift_func_uint8_t_u_u(g_37, ((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((safe_add_func_int8_t_s_s((((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_add_func_int32_t_s_s((safe_div_func_uint32_t_u_u((((l_75[0] ^= (g_54[2] &= (g_31[1][0] != (l_132 = g_30[0][2][0])))) < 3L) , p_10.f1), 0x11D6B667L)), 0x9B40CD91L)), 0x71CA78AC094E546FLL)), 2)))), p_10.f0.f0)) >= 0xBC6E4F41L) , 0xA6L), l_133[0])), 0x8FL)), l_134)), l_135)), g_30[0][2][1])) ^ l_135))) != p_10.f0.f0))), g_37)), p_10.f0.f0));
            for (g_41 = (-8); (g_41 != 40); g_41 = safe_add_func_int8_t_s_s(g_41, 6))
            { 
                int32_t l_138 = 0xD4C648EDL;
                --g_140;
                l_143 = g_69.f0;
                if (g_54[0])
                    continue;
            }
            ++g_144;
        }
    }
    else
    { 
        g_69.f0 = p_10.f0;
    }
    for (g_41 = 0; (g_41 <= 1); g_41 += 1)
    { 
        int32_t l_151 = 0x2D581423L;
        l_151 = ((func_11((g_60 |= (l_75[0] <= (p_9 > (0x92E8FA5C3DAF87FBLL | ((safe_add_func_int32_t_s_s(((safe_add_func_int16_t_s_s((g_33 = p_10.f0.f0), l_151)) <= g_30[0][1][0]), l_72)) > p_9))))), l_151, g_140, p_10.f1, g_54[0]) , 65535UL) ^ (-2L));
        for (g_60 = 0; (g_60 <= 2); g_60 += 1)
        { 
            l_152 ^= l_75[0];
            for (g_33 = 1; (g_33 >= 0); g_33 -= 1)
            { 
                uint8_t l_153[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_153[i] = 0UL;
                l_153[1]++;
                g_37 = (safe_div_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((((g_59[g_41][(g_33 + 1)][g_33] , (0x2A8B94E1185E692DLL != (safe_add_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u(((g_69.f1 > (safe_unary_minus_func_int16_t_s(g_41))) > l_167), 0x76L)) > l_153[1]), g_30[0][1][0])))) , p_10.f0.f0) >= p_9), l_151)) != 0x08EF4738C5593A3FLL), 0x705AL)), 0xE966L));
                l_151 = ((g_39 != (safe_div_func_uint64_t_u_u(l_151, l_153[1]))) | p_10.f2);
            }
        }
    }
    g_185[1][3][0] |= ((safe_rshift_func_uint8_t_u_s((((((safe_lshift_func_int8_t_s_s((l_152 &= ((((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((l_75[0] > l_72) && (l_167 = (safe_sub_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u(((~(p_10.f2 || (!p_10.f1))) < g_4), l_184)) ^ 1UL), g_54[2])))), 8)), p_10.f1)) | 0xACD6L) < l_75[0]) && l_75[0])), 4)) >= p_10.f0.f0) != g_37) , 0x17L) >= g_4), g_31[1][0])) && l_72);
    return p_10.f1;
}



static union U1  func_11(uint32_t  p_12, uint64_t  p_13, int32_t  p_14, const int32_t  p_15, int8_t  p_16)
{ 
    int32_t l_63 = 0x140913DBL;
    int32_t l_64 = (-10L);
    int32_t l_65 = 0xA03C9D26L;
    for (g_4 = (-23); (g_4 == (-10)); g_4 = safe_add_func_uint64_t_u_u(g_4, 9))
    { 
        uint16_t l_66[3][2][4] = {{{65531UL,65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL,65531UL}},{{65531UL,65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL,65531UL}},{{65531UL,65531UL,65531UL,65531UL},{65531UL,65531UL,65531UL,65531UL}}};
        int i, j, k;
        l_63 = p_14;
        --l_66[0][0][2];
    }
    return g_69;
}



static int8_t  func_20(uint32_t  p_21)
{ 
    uint16_t l_24 = 0xAF78L;
    int32_t l_34 = 0x2EF314D4L;
    int16_t l_35 = 0x8C74L;
    int32_t l_36 = 0x3F5CFEB4L;
    int32_t l_38 = (-1L);
    int32_t l_40[2][1][4];
    union U1 l_48[2] = {{{18446744073709551615UL}},{{18446744073709551615UL}}};
    uint64_t l_55 = 18446744073709551615UL;
    int8_t l_58 = 0xB5L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_40[i][j][k] = 0xABA8D6E8L;
        }
    }
    g_31[1][0] = (((safe_add_func_uint32_t_u_u((l_24 && ((safe_div_func_uint32_t_u_u(l_24, (safe_unary_minus_func_uint16_t_u((safe_mul_func_uint16_t_u_u((g_4 , (g_30[0][1][0] = p_21)), g_4)))))) <= 18446744073709551608UL)), l_24)) ^ g_4) == l_24);
    g_41--;
    l_36 = (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((l_48[0] , (((safe_lshift_func_uint8_t_u_u((l_40[0][0][0] = (((~g_31[1][0]) | ((g_59[0][1][0] = (g_31[1][0] <= (((((((g_30[0][1][0] = ((l_55--) == l_34)) < g_31[0][0]) < l_58) || g_41) > l_40[0][0][0]) && l_24) | 0x1EL))) > 0xD0676DFA536CA9A4LL)) , l_40[1][0][1])), 3)) != p_21) ^ p_21)), l_48[0].f2)), g_4));
    return p_21;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_30[i][j][k], "g_30[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_31[i][j], "g_31[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_32[i][j][k], "g_32[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_54[i], "g_54[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_59[i][j][k], "g_59[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_69.f0.f0, "g_69.f0.f0", print_hash_value);
    transparent_crc(g_69.f1, "g_69.f1", print_hash_value);
    transparent_crc(g_69.f2, "g_69.f2", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_185[i][j][k], "g_185[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
