// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a5231baf.c --- cctest case csmith_a5231baf (csmith seed 2770541487)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd62c31fe */
/* @exp_ticks 0xf70 */
/* @sim_err 9.37 */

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

// Options:   -s 2770541487 -o /tmp/csmith_gen_8c_vhbtq/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int32_t  f0;
};
#pragma pack(pop)

union U1 {
   uint64_t  f0;
};


static volatile int32_t g_11[5][1] = {{0x06EC6E54L},{0x6FB807CFL},{0x06EC6E54L},{0x6FB807CFL},{0x06EC6E54L}};
static int8_t g_12 = 0x99L;
static int64_t g_35 = 0xB5A7DD9AE65C3421LL;
static int32_t g_50[4][4][1] = {{{0x046BAC60L},{0x046BAC60L},{0x046BAC60L},{0x046BAC60L}},{{0x046BAC60L},{0x046BAC60L},{0x046BAC60L},{0x046BAC60L}},{{0x046BAC60L},{0x046BAC60L},{0x046BAC60L},{0x046BAC60L}},{{0x046BAC60L},{0x046BAC60L},{0x046BAC60L},{0x046BAC60L}}};
static uint32_t g_80 = 0x4F57033CL;
static volatile struct S0 g_81 = {0xD104A743L};
static uint32_t g_148[3] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static struct S0 g_202 = {1L};
static struct S0 g_203 = {-1L};
static volatile struct S0 g_206 = {0L};
static struct S0 g_210 = {0x9C83895BL};
static union U1 g_213 = {0x51713180A2A8B54CLL};
static struct S0 g_215 = {-8L};
static struct S0 g_216[4] = {{1L},{1L},{1L},{1L}};
static struct S0 g_217 = {-6L};
static volatile struct S0 g_218 = {-1L};
static uint32_t g_243 = 0xC8EBC3BCL;
static uint16_t g_246[5][2] = {{0x3DB8L,0x3DB8L},{0x3DB8L,0x3DB8L},{0x3DB8L,0x3DB8L},{0x3DB8L,0x3DB8L},{0x3DB8L,0x3DB8L}};
static int32_t g_271 = 0x4CA03A09L;
static struct S0 g_276 = {0xCCD3D93CL};
static int32_t g_291 = 0x4D75D991L;
static int16_t g_313[2] = {(-6L),(-6L)};
static uint8_t g_315 = 0x60L;



static uint8_t  func_1(void);
static struct S0  func_15(int32_t  p_16, union U1  p_17, int16_t  p_18, union U1  p_19);
static int32_t  func_29(uint8_t  p_30, int64_t  p_31, uint8_t  p_32, int32_t  p_33, int16_t  p_34);
static uint8_t  func_39(int16_t  p_40, const uint16_t  p_41, int32_t  p_42);




static uint8_t  func_1(void)
{ 
    uint32_t l_10 = 0x2C36544DL;
    int32_t l_13 = 0L;
    uint32_t l_14 = 0x8A9017CAL;
    uint8_t l_230 = 0xB8L;
    uint8_t l_247[5] = {0x61L,0x61L,0x61L,0x61L,0x61L};
    int32_t l_253[1][2];
    uint32_t l_256 = 0UL;
    union U1 l_314 = {0xB65698CE9402247DLL};
    int64_t l_323 = 0x8E2816CC08418323LL;
    const uint16_t l_324 = 6UL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_253[i][j] = 0xDAF0493CL;
    }
    if ((safe_div_func_int8_t_s_s((l_13 |= ((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(0xA1BFL, ((safe_sub_func_uint8_t_u_u(((l_10 > g_11[3][0]) != g_12), 0x37L)) , l_10))), 2)) || g_11[3][0])), 0x01L)))
    { 
        int16_t l_212 = 1L;
        int16_t l_231 = 0x252AL;
        int32_t l_232 = 0x9DC5B5BAL;
        int32_t l_254[2];
        int64_t l_255[3];
        const int8_t l_292 = 0L;
        int32_t l_302[1];
        union U1 l_310 = {2UL};
        int i;
        for (i = 0; i < 2; i++)
            l_254[i] = (-5L);
        for (i = 0; i < 3; i++)
            l_255[i] = 1L;
        for (i = 0; i < 1; i++)
            l_302[i] = 0xEE12775CL;
        if (l_14)
        { 
            uint32_t l_211 = 4294967295UL;
            int32_t l_229[1][4] = {{(-1L),(-1L),(-1L),(-1L)}};
            int i, j;
            for (g_12 = 0; (g_12 <= 0); g_12 += 1)
            { 
                uint64_t l_36[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_36[i] = 0UL;
                g_216[1] = func_15((safe_lshift_func_int8_t_s_u(l_10, (safe_rshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s((!(safe_mul_func_int16_t_s_s((((((func_29((g_35 = 249UL), l_36[1], (safe_rshift_func_uint8_t_u_s(func_39(l_14, g_11[4][0], g_12), 7)), g_12, g_12) & 0L) != g_12) >= l_211) == l_212) | 0xEBL), 0UL))), l_211)), 15)))), g_213, g_12, g_213);
                g_217 = g_216[0];
                g_218 = g_206;
            }
            if (((((l_211 > (l_14 <= (l_232 = ((safe_mod_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((safe_sub_func_int32_t_s_s((g_50[3][1][0] = (g_203.f0 ^ (safe_rshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(((l_230 = (l_229[0][2] > 0xA696E1A1L)) || g_50[3][0][0]), 0x69CED32FL)), g_50[2][3][0])))), l_10)) >= g_80), 0L)), l_231)) && 4294967286UL)))) | g_80) ^ g_148[0]) > (-5L)))
            { 
                uint32_t l_237[3];
                uint16_t l_242 = 0xCF2CL;
                int i;
                for (i = 0; i < 3; i++)
                    l_237[i] = 0x477E3676L;
                g_243 &= (((safe_sub_func_int16_t_s_s(((safe_add_func_int32_t_s_s((l_13 = (l_242 = (((((l_237[0] != (0UL < ((safe_div_func_uint16_t_u_u(((g_12 = g_213.f0) ^ (safe_add_func_uint64_t_u_u(1UL, 0L))), g_216[1].f0)) , g_206.f0))) < 0x41282EE7L) ^ g_50[3][0][0]) != g_50[0][1][0]) , 0x15E18F19L))), 0UL)) <= g_213.f0), 1UL)) , l_237[1]) != g_80);
                g_246[1][0] ^= ((safe_add_func_int8_t_s_s(g_50[2][3][0], l_231)) <= l_229[0][2]);
                l_247[0]--;
            }
            else
            { 
                int64_t l_250 = 7L;
                int32_t l_251[5] = {0L,0L,0L,0L,0L};
                int32_t l_252 = 0x54730C7DL;
                int32_t l_290 = 0x9D269989L;
                int32_t l_293 = 0L;
                int i;
                l_256--;
                l_253[0][0] ^= ((safe_rshift_func_uint16_t_u_s((safe_mod_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u((-4L), 1)) , (l_255[1] & 0x9690L)), (safe_rshift_func_uint8_t_u_u((g_271 = (0x9015B96B6CEE01EBLL | 0UL)), 6)))), 5)) , g_35), 0x6EL)), l_252)) >= g_217.f0);
                l_293 ^= (safe_sub_func_uint32_t_u_u((((safe_div_func_int64_t_s_s((g_276 , 1L), (g_291 = (safe_mod_func_int8_t_s_s((l_255[0] ^ ((safe_sub_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_u((((~(((((safe_div_func_uint64_t_u_u((l_290 ^= (g_213.f0 = ((safe_add_func_int16_t_s_s((l_229[0][1] = ((((safe_rshift_func_uint8_t_u_s((l_251[3] , g_246[3][1]), 4)) , l_229[0][2]) > g_243) | l_211)), 0UL)) >= 1L))), l_232)) & l_256) & g_50[3][1][0]) | l_232) , l_211)) ^ g_148[0]) && g_50[0][2][0]), l_211)) | l_247[2]), l_251[1])) & g_148[0])), g_80))))) , g_148[0]) & l_292), g_271));
            }
        }
        else
        { 
            int64_t l_296[4];
            int32_t l_297 = 0x95958FE5L;
            int i;
            for (i = 0; i < 4; i++)
                l_296[i] = 0xE76953BF83E07017LL;
            l_297 &= (safe_div_func_uint16_t_u_u(l_296[1], g_246[1][0]));
            for (l_14 = 11; (l_14 == 53); l_14 = safe_add_func_uint32_t_u_u(l_14, 2))
            { 
                int32_t l_307[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_307[i] = (-1L);
                g_271 = (g_50[3][1][0] = (((safe_lshift_func_uint16_t_u_s((((0x81D4L < l_302[0]) >= (safe_lshift_func_uint16_t_u_u((g_11[4][0] , (safe_sub_func_uint64_t_u_u((g_213.f0 |= 8UL), l_230))), g_80))) , l_253[0][1]), l_307[1])) >= g_148[1]) < 0x4AL));
                g_50[3][1][0] = l_247[0];
                if (l_307[1])
                    continue;
            }
            if (((l_255[1] != (func_15(((safe_mod_func_int8_t_s_s(((l_310 , ((safe_mod_func_uint8_t_u_u(((((0x0FL != (g_313[0] &= 250UL)) , 4294967295UL) > 0x8ED122D1L) >= 0xE3F8BE54L), l_253[0][1])) == l_296[0])) ^ g_203.f0), g_80)) , (-1L)), l_314, g_213.f0, l_310) , g_315)) != 5L))
            { 
                l_297 &= g_35;
            }
            else
            { 
                int8_t l_316 = 0x99L;
                return l_316;
            }
        }
    }
    else
    { 
        const uint64_t l_325 = 0x1C86657033876E53LL;
        uint64_t l_326 = 18446744073709551615UL;
        l_326 = (g_80 <= (safe_mul_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s(((g_81.f0 ^ (((l_323 &= (g_246[3][1] | (safe_div_func_int64_t_s_s(((l_14 , l_10) || l_14), g_213.f0)))) , 1UL) , l_230)) != l_324), g_213.f0)) & g_148[0]), l_325)));
    }
    return g_50[1][2][0];
}



static struct S0  func_15(int32_t  p_16, union U1  p_17, int16_t  p_18, union U1  p_19)
{ 
    int16_t l_214 = 0xFDEEL;
    p_16 |= (1L ^ l_214);
    return g_215;
}



static int32_t  func_29(uint8_t  p_30, int64_t  p_31, uint8_t  p_32, int32_t  p_33, int16_t  p_34)
{ 
    uint16_t l_181 = 3UL;
    int32_t l_182 = 0L;
    int32_t l_196[5][2];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_196[i][j] = (-1L);
    }
    for (p_31 = 11; (p_31 < 29); p_31 = safe_add_func_int64_t_s_s(p_31, 3))
    { 
        int8_t l_183 = 0x0BL;
        uint32_t l_184 = 1UL;
        l_184 |= (((18446744073709551615UL >= ((safe_lshift_func_int16_t_s_u((((safe_mod_func_uint16_t_u_u((((g_35 &= 9L) >= p_34) | ((safe_div_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((!(safe_mul_func_uint16_t_u_u(((l_182 = l_181) != l_183), p_34))) ^ 0x21BC6241L), 1)) || 0x77BBAC150E4BAD84LL), g_12)) ^ l_181), l_181)), l_183)), g_80)) , l_183), g_148[1])), g_11[3][0])) || l_183)), p_33)) < p_30) | p_31), p_32)) == 0x39L)) < (-1L)) < l_183);
        if (g_11[3][0])
            break;
    }
    for (p_32 = 0; (p_32 == 4); p_32 = safe_add_func_uint16_t_u_u(p_32, 1))
    { 
        int16_t l_187 = 0xCC5EL;
        int32_t l_188 = 0x5AF2B12CL;
        int32_t l_189 = 0L;
        int32_t l_190 = (-1L);
        int32_t l_191 = 3L;
        int32_t l_192 = 0x81418936L;
        int32_t l_193 = 0xB1594718L;
        int32_t l_194 = 0x5BE4EFEDL;
        int32_t l_195 = (-1L);
        uint32_t l_197 = 1UL;
        ++l_197;
        for (g_35 = 0; (g_35 > (-20)); g_35--)
        { 
            int32_t l_209 = 0x423B7A21L;
            g_203 = g_202;
            l_209 = (~((~(((l_196[3][1] |= (l_195 |= (g_206 , ((1UL == (safe_lshift_func_uint8_t_u_s(((p_32 == (g_35 , 0xE451L)) | 255UL), 6))) != (-1L))))) || g_81.f0) , l_196[4][0])) || 1L));
            g_210 = g_202;
        }
    }
    return g_148[0];
}



static uint8_t  func_39(int16_t  p_40, const uint16_t  p_41, int32_t  p_42)
{ 
    const int32_t l_45 = 0x59DBA5C1L;
    int32_t l_51 = (-1L);
    int32_t l_57 = (-1L);
    int32_t l_60[4][3][5] = {{{6L,1L,(-6L),0x027FE137L,0x027FE137L},{0x027FE137L,1L,0x027FE137L,0x573C098BL,0x2B42D225L},{(-6L),1L,6L,(-1L),0x2B42D225L}},{{(-2L),1L,1L,(-2L),0x027FE137L},{1L,(-2L),6L,0x2B42D225L,1L},{1L,6L,0x027FE137L,6L,1L}},{{(-2L),(-1L),(-6L),0x2B42D225L,1L},{(-6L),(-1L),(-2L),(-2L),(-1L)},{0x027FE137L,6L,1L,(-1L),1L}},{{6L,(-2L),1L,0x573C098BL,1L},{1L,1L,(-2L),0x027FE137L,1L},{6L,1L,(-6L),0x027FE137L,0x027FE137L}}};
    union U1 l_126[5][5][3] = {{{{8UL},{3UL},{0x3856DD1CD03AD187LL}},{{8UL},{0x15C511D401126FE5LL},{2UL}},{{2UL},{0x5461A87E759864ECLL},{0UL}},{{8UL},{0xE63684A2D252A4F9LL},{0xA2FE657869F8A89CLL}},{{8UL},{5UL},{8UL}}},{{{2UL},{8UL},{0x0DCC659033EFA093LL}},{{8UL},{0x40E94E8F9E78BCBBLL},{0UL}},{{8UL},{18446744073709551608UL},{0xFFF9132EE097E4B8LL}},{{2UL},{0xD4C676C230793195LL},{4UL}},{{8UL},{3UL},{0x3856DD1CD03AD187LL}}},{{{8UL},{0x15C511D401126FE5LL},{2UL}},{{2UL},{0x5461A87E759864ECLL},{0UL}},{{8UL},{0xE63684A2D252A4F9LL},{0xA2FE657869F8A89CLL}},{{8UL},{5UL},{8UL}},{{2UL},{8UL},{0x0DCC659033EFA093LL}}},{{{8UL},{0x40E94E8F9E78BCBBLL},{0UL}},{{8UL},{18446744073709551608UL},{0xFFF9132EE097E4B8LL}},{{2UL},{0xD4C676C230793195LL},{4UL}},{{8UL},{3UL},{0x3856DD1CD03AD187LL}},{{8UL},{0x15C511D401126FE5LL},{2UL}}},{{{2UL},{0x5461A87E759864ECLL},{0UL}},{{8UL},{0xE63684A2D252A4F9LL},{0xA2FE657869F8A89CLL}},{{8UL},{5UL},{8UL}},{{2UL},{8UL},{0x0DCC659033EFA093LL}},{{8UL},{0x40E94E8F9E78BCBBLL},{0UL}}}};
    uint16_t l_155 = 0x155EL;
    int i, j, k;
    if (((safe_add_func_int64_t_s_s(l_45, 0x380D33B947E29AC9LL)) > (l_51 |= ((safe_lshift_func_uint8_t_u_u(2UL, 3)) >= ((safe_lshift_func_uint16_t_u_s((g_50[3][1][0] = (0UL > 0x5769E8A28D8805E5LL)), 5)) == g_12)))))
    { 
        int64_t l_52 = (-1L);
        int32_t l_53 = 0x31966BA0L;
        int32_t l_54 = 0L;
        int32_t l_55 = 0xFF7A2D47L;
        int32_t l_56 = 0xF81F13D4L;
        int32_t l_58[4];
        int32_t l_59 = 3L;
        uint32_t l_61 = 7UL;
        uint32_t l_75 = 0UL;
        uint16_t l_76 = 0x969CL;
        int i;
        for (i = 0; i < 4; i++)
            l_58[i] = 0L;
        l_61--;
        if ((((safe_mod_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int16_t_s_s(((0xB260EC62D7FAEFF9LL | (safe_sub_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(((((g_11[3][0] == g_50[2][3][0]) & (!g_50[2][2][0])) & l_56) || g_11[2][0]), l_75)) , p_42), l_76))) > g_50[2][3][0]), 8)) && l_45), l_54)) < p_41) || 0xE5592ED994868B20LL), l_56)) ^ 0xB7L) , 0x666C839CL))
        { 
            uint32_t l_82 = 0UL;
            if ((safe_mod_func_uint64_t_u_u(0UL, ((~((p_40 ^ (p_42 || (g_80 |= 1UL))) || l_57)) || g_50[2][2][0]))))
            { 
                g_81 = g_81;
            }
            else
            { 
                ++l_82;
            }
        }
        else
        { 
            uint32_t l_98 = 4294967290UL;
            int64_t l_99 = (-1L);
            for (l_75 = (-23); (l_75 <= 40); l_75 = safe_add_func_uint64_t_u_u(l_75, 8))
            { 
                l_60[2][0][4] = ((safe_lshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((((l_98 = (safe_div_func_int32_t_s_s(((((safe_mul_func_int8_t_s_s(p_42, ((safe_mul_func_uint16_t_u_u(((g_50[1][0][0] = g_80) | (~(-1L))), (g_81 , p_42))) | 0xE0AB02DA2EA94A57LL))) , g_50[3][1][0]) & l_52) > l_45), (-1L)))) && l_99) || 0x22E340D7ECFC28C8LL) & 251UL), 1L)), 2)) & 0x4E4D2D99L);
            }
            for (l_98 = 0; (l_98 <= 0); l_98 += 1)
            { 
                int16_t l_117 = 0x7924L;
                l_51 = (safe_div_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s((safe_unary_minus_func_int32_t_s((safe_add_func_uint64_t_u_u((0xD1FAEF758CFF8D1ELL > (safe_add_func_uint64_t_u_u(((--g_80) ^ ((((-4L) >= (((safe_mod_func_int32_t_s_s((-3L), (safe_rshift_func_uint8_t_u_s(l_117, g_50[3][1][0])))) , 0xEEL) | l_52)) || l_57) != g_81.f0)), l_98))), 18446744073709551611UL)))), 7)), g_50[3][1][0]));
                g_50[3][1][0] = p_41;
            }
        }
    }
    else
    { 
        int32_t l_128 = 1L;
        int32_t l_152 = 0L;
        int32_t l_153 = (-1L);
        int32_t l_154 = 0xED191173L;
        if (((((safe_lshift_func_uint16_t_u_u(((((((safe_mul_func_uint8_t_u_u(((g_11[3][0] ^ ((p_40 , (p_42 ^= ((safe_div_func_int16_t_s_s(((l_126[0][1][1] , ((~((g_50[2][2][0] == g_50[1][1][0]) || (-1L))) & l_128)) < l_128), p_40)) < 1UL))) >= g_50[3][1][0])) >= p_41), g_12)) >= g_50[2][0][0]) | g_12) != 0L) >= g_80) < g_50[3][1][0]), 6)) & g_12) , 0xE67F6E1AL) , l_128))
        { 
            int32_t l_137 = 3L;
lbl_149:
            g_81 = g_81;
            for (l_128 = 20; (l_128 != 2); l_128 = safe_sub_func_uint32_t_u_u(l_128, 9))
            { 
                g_148[0] = (safe_mod_func_int16_t_s_s(g_11[3][0], ((((safe_add_func_uint8_t_u_u((safe_add_func_int64_t_s_s(l_137, (safe_sub_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((safe_sub_func_int16_t_s_s(1L, (((+(safe_add_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(g_50[3][1][0], l_60[3][1][3])), l_128))) , p_41) == g_80))))), l_137)))), p_41)) == l_126[0][1][1].f0) > l_128) , 0xA713L)));
            }
            if (l_57)
                goto lbl_149;
        }
        else
        { 
            int16_t l_150 = 0L;
            int32_t l_151[5] = {0x98E21F57L,0x98E21F57L,0x98E21F57L,0x98E21F57L,0x98E21F57L};
            int i;
            --l_155;
        }
    }
    return p_42;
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
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_11[i][j], "g_11[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_50[i][j][k], "g_50[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_81.f0, "g_81.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_148[i], "g_148[i]", print_hash_value);

    }
    transparent_crc(g_202.f0, "g_202.f0", print_hash_value);
    transparent_crc(g_203.f0, "g_203.f0", print_hash_value);
    transparent_crc(g_206.f0, "g_206.f0", print_hash_value);
    transparent_crc(g_210.f0, "g_210.f0", print_hash_value);
    transparent_crc(g_213.f0, "g_213.f0", print_hash_value);
    transparent_crc(g_215.f0, "g_215.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_216[i].f0, "g_216[i].f0", print_hash_value);

    }
    transparent_crc(g_217.f0, "g_217.f0", print_hash_value);
    transparent_crc(g_218.f0, "g_218.f0", print_hash_value);
    transparent_crc(g_243, "g_243", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_246[i][j], "g_246[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_276.f0, "g_276.f0", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_313[i], "g_313[i]", print_hash_value);

    }
    transparent_crc(g_315, "g_315", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
