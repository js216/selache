// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_116a2033.c --- cctest case csmith_116a2033 (csmith seed 292167731)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x39197b68 */
/* @exp_ticks 0x1266 */
/* @sim_err 3070 */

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

// Options:   -s 292167731 -o /tmp/csmith_gen_6atnad3g/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
   int64_t  f1;
   const volatile int32_t  f2;
};

union U2 {
   const uint64_t  f0;
   int32_t  f1;
};


static uint64_t g_8 = 1UL;
static uint8_t g_49 = 0xDDL;
static uint64_t g_69[5][4][2] = {{{0xE360852B186EC4F4LL,1UL},{8UL,0xA6E4C1C17FA6FBAALL},{8UL,1UL},{0xE360852B186EC4F4LL,8UL}},{{1UL,0xA6E4C1C17FA6FBAALL},{8UL,8UL},{0xE360852B186EC4F4LL,8UL},{8UL,0xA6E4C1C17FA6FBAALL}},{{1UL,8UL},{0xE360852B186EC4F4LL,1UL},{8UL,0xA6E4C1C17FA6FBAALL},{8UL,1UL}},{{0xE360852B186EC4F4LL,8UL},{1UL,0xA6E4C1C17FA6FBAALL},{8UL,8UL},{0xE360852B186EC4F4LL,8UL}},{{8UL,0xA6E4C1C17FA6FBAALL},{1UL,8UL},{0xE360852B186EC4F4LL,1UL},{8UL,0xA6E4C1C17FA6FBAALL}}};
static int32_t g_70 = 0xD61797E2L;
static uint8_t g_78 = 9UL;
static uint32_t g_86 = 4294967295UL;
static int32_t g_95[2][4][4] = {{{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L},{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L},{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L},{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L}},{{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L},{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L},{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L},{0xC814B4F5L,0xC814B4F5L,0xC814B4F5L,0xC814B4F5L}}};
static uint8_t g_100[1] = {255UL};
static union U1 g_129 = {4294967295UL};
static uint32_t g_131 = 0x3FEF3BFEL;
static struct S0 g_135 = {0x2E8FA5C3L};
static uint64_t g_170 = 18446744073709551610UL;
static uint32_t g_194 = 8UL;
static volatile union U1 g_208 = {0x26A7B979L};
static uint16_t g_215 = 0xA7B7L;
static uint16_t g_226 = 0x93F6L;



static int8_t  func_1(void);
static int32_t  func_2(uint64_t  p_3, int32_t  p_4, uint32_t  p_5, int8_t  p_6);
static uint64_t  func_10(int64_t  p_11, uint64_t  p_12, int32_t  p_13, int32_t  p_14);
static int32_t  func_15(int16_t  p_16, const uint8_t  p_17, int8_t  p_18);




static int8_t  func_1(void)
{ 
    uint32_t l_7 = 0x61AB6EC7L;
    uint8_t l_273 = 0x59L;
    l_273 = func_2(l_7, g_8, ((~(0x92C5EB2006887E08LL > func_10(l_7, g_8, l_7, g_8))) , g_226), g_95[0][0][2]);
    return l_7;
}



static int32_t  func_2(uint64_t  p_3, int32_t  p_4, uint32_t  p_5, int8_t  p_6)
{ 
    uint64_t l_253 = 0xC8B667AFD751FE19LL;
    int32_t l_271 = 0L;
    int32_t l_272 = 0xC4747A78L;
    for (g_49 = 0; (g_49 <= 1); g_49 += 1)
    { 
        uint32_t l_260 = 0UL;
        uint32_t l_261 = 0x0AF4F798L;
        p_4 &= (((safe_unary_minus_func_uint16_t_u(((~l_253) != (p_5 <= ((safe_mul_func_uint16_t_u_u(l_253, ((l_261 ^= (safe_rshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_s((((p_6 , g_86) == 18446744073709551615UL) && p_5), 5)) == l_260), 4))) , g_86))) & l_253))))) > l_253) >= g_226);
        if (g_226)
            continue;
        for (g_226 = 0; (g_226 <= 1); g_226 += 1)
        { 
            return p_4;
        }
    }
    l_272 &= ((p_5 = 5UL) != (safe_sub_func_int64_t_s_s((l_271 |= (safe_mul_func_uint16_t_u_u((++g_226), ((!(0x8E6694AFL > (safe_mul_func_uint16_t_u_u(l_253, (g_95[1][1][0] >= p_6))))) == g_215)))), 2UL)));
    return g_69[1][2][1];
}



static uint64_t  func_10(int64_t  p_11, uint64_t  p_12, int32_t  p_13, int32_t  p_14)
{ 
    uint32_t l_19 = 0x0C863CC1L;
    int32_t l_108 = 0xE546F8AAL;
    int32_t l_109 = 0L;
    struct S0 l_134 = {0xED6F0B37L};
    uint32_t l_169 = 9UL;
    int32_t l_247 = 0x080F592FL;
    uint64_t l_250[5] = {18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL};
    int i;
    if ((func_15((((l_19 <= (((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(l_19, 1)), ((g_8 < (safe_sub_func_uint32_t_u_u(g_8, 0UL))) ^ g_8))), p_13)) , 0x401D933BD3E018EBLL) | 0xCFD8F27142B622B6LL)) < l_19) <= g_8), p_12, l_19) , (-1L)))
    { 
        uint64_t l_133 = 0x987919BB5C082398LL;
        for (g_78 = 0; (g_78 <= 0); g_78 += 1)
        { 
            uint16_t l_110 = 65528UL;
            int32_t l_132 = 9L;
            if (((safe_mul_func_int16_t_s_s((g_86 == p_12), (!0x5F2429B40CD912EBLL))) <= p_12))
            { 
                uint64_t l_130 = 1UL;
                ++l_110;
                l_109 |= (safe_add_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((l_132 = (safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s((((0x3D93L && (g_131 = (safe_mul_func_int16_t_s_s((g_86 ^ (safe_mod_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u(((l_108 = (safe_mul_func_int16_t_s_s(p_13, ((g_129 , p_14) > 0L)))) , p_13), 0x7AB3ED4C648ED342LL)) && g_95[0][0][2]), l_130))), 0xC114L)))) & 18446744073709551615UL) >= l_130), p_11)), 0x93C57988L))), l_110)), p_11));
            }
            else
            { 
                if (l_133)
                    break;
                return l_110;
            }
            g_135 = (g_100[0] , l_134);
            for (p_14 = 0; (p_14 >= 0); p_14 -= 1)
            { 
                uint32_t l_153 = 4294967295UL;
                union U2 l_180 = {18446744073709551613UL};
                int i;
                g_70 = (((safe_lshift_func_int16_t_s_s((safe_add_func_int32_t_s_s(((safe_div_func_int64_t_s_s((safe_add_func_uint8_t_u_u((p_12 < ((--g_100[g_78]) <= (~((p_13 , (((0x54D8CAD7L != (safe_mod_func_uint8_t_u_u((safe_div_func_int32_t_s_s((g_129.f0 ^ g_135.f0), p_14)), 0x54L))) < 0L) | g_49)) ^ l_133)))), p_12)), p_14)) || g_129.f2), 0UL)), 1)) & g_131) || l_19);
                g_170 &= ((safe_mod_func_uint16_t_u_u((l_132 ^= l_153), (((g_129.f2 | ((safe_lshift_func_uint8_t_u_s((safe_unary_minus_func_uint16_t_u((safe_mod_func_uint64_t_u_u(g_70, (safe_sub_func_uint64_t_u_u((((safe_sub_func_uint32_t_u_u(((((safe_sub_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((l_109 , p_14), l_169)), 18446744073709551615UL)), g_8)) > 4L) || p_14) , p_13), (-5L))) < p_13) >= 0x4C18L), l_153)))))), p_14)) | 1L)) & g_100[0]) & 2UL))) & g_100[g_78]);
                p_13 = (safe_add_func_int8_t_s_s(((l_19 , g_100[0]) | (((g_129 , (safe_mul_func_uint16_t_u_u(((((l_109 = (((!((((safe_lshift_func_int8_t_s_u((l_19 , l_110), g_129.f0)) & 0UL) & 0UL) < g_95[0][0][2])) | l_133) , p_12)) , l_180) , g_100[g_78]) >= g_100[g_78]), 65535UL))) == 0xF7L) == p_12)), l_19));
            }
        }
    }
    else
    { 
        int8_t l_187[5][3][5] = {{{1L,0x2EL,1L,1L,0x2EL},{0x6BL,0L,0L,0x6BL,0L},{0x2EL,0x2EL,(-1L),0x2EL,0x2EL}},{{0L,0x6BL,0L,0L,0x6BL},{0x2EL,1L,1L,0x2EL,1L},{0x6BL,0x6BL,0x8EL,0x6BL,0x6BL}},{{1L,0x2EL,1L,1L,0x2EL},{0x6BL,0L,0L,0x6BL,0L},{0x2EL,0x2EL,(-1L),0x2EL,0x2EL}},{{0L,0x6BL,0L,0L,0x6BL},{0x2EL,1L,1L,0x2EL,1L},{0x6BL,0x6BL,0x8EL,0x6BL,0x6BL}},{{1L,0x2EL,1L,1L,0x2EL},{0x6BL,0L,0L,0x6BL,0L},{0x2EL,0x2EL,(-1L),0x2EL,0x2EL}}};
        struct S0 l_191 = {0xDF2AD296L};
        int32_t l_209[3];
        union U2 l_219 = {0UL};
        int32_t l_236 = 0xE4A86E02L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_209[i] = (-6L);
        if (p_12)
        { 
            int64_t l_185 = 0xFF98C6906F4486B9LL;
            int32_t l_210[5];
            int i;
            for (i = 0; i < 5; i++)
                l_210[i] = 0x6FD115CAL;
            if (((l_108 & ((safe_sub_func_uint8_t_u_u(g_69[1][2][1], (safe_add_func_int8_t_s_s(0xB0L, (((g_170 = (l_134.f0 ^ (-10L))) , l_185) >= 0xBFC7E325L))))) || p_13)) < g_69[4][0][0]))
            { 
                return l_169;
            }
            else
            { 
                uint8_t l_190 = 0UL;
                l_190 = ((!(l_108 ^= ((0x68L == ((l_187[4][2][1] || ((l_109 &= (safe_lshift_func_uint16_t_u_u(g_69[4][0][0], 1))) == p_14)) & l_187[1][2][1])) , p_12))) , l_185);
                g_70 ^= (g_95[0][0][2] != ((l_191 , (safe_sub_func_uint8_t_u_u(g_49, (p_13 != 0x2A7893A053FBE9BALL)))) > g_135.f0));
                g_194++;
            }
            if ((safe_sub_func_int64_t_s_s((-1L), (!((((safe_mod_func_int32_t_s_s(((((g_69[4][0][0] , (safe_lshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u(((((safe_div_func_uint64_t_u_u(((g_69[1][3][0] <= (l_210[3] = (l_209[0] = (g_208 , g_135.f0)))) >= g_129.f0), p_11)) ^ 8UL) , g_208.f0) ^ 0x250EA038L), g_78)), 4))) , p_13) <= l_187[4][2][1]) & 0x049AD98C0EBE4DD1LL), l_187[4][2][1])) == (-3L)) >= 9UL) && g_95[0][0][2])))))
            { 
                uint16_t l_216 = 65532UL;
                int32_t l_224 = 1L;
                p_13 = 0L;
                l_216 ^= (safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((p_14 > l_210[2]), (((((((g_129.f0 & (((g_100[0] = (((g_215 ^= (((7UL <= g_194) && p_12) == 0x29L)) < l_210[0]) | 0xB3L)) , l_169) >= l_210[2])) ^ 1L) >= 0xEDL) , 4294967290UL) , l_191) , g_69[4][0][0]) < 0xF40C7B2332137CA8LL))), g_78));
                g_70 = ((0xCBB6L >= (p_12 , (l_224 = (((safe_add_func_uint8_t_u_u((l_219 , (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((0x5B1DA0A612E5C0E3LL <= p_11), 0x4418L)), p_14))), l_169)) || p_14) == g_49)))) , p_14);
            }
            else
            { 
                return g_86;
            }
            for (p_13 = 0; (p_13 <= 2); p_13 += 1)
            { 
                struct S0 l_225 = {4294967291UL};
                int i;
                l_209[p_13] ^= (l_191 , g_194);
                l_134 = l_225;
                ++g_226;
            }
        }
        else
        { 
            int32_t l_229 = (-1L);
            if (l_219.f1)
            { 
                l_229 |= (-3L);
                p_13 = (+l_219.f1);
                p_13 = g_135.f0;
            }
            else
            { 
                uint64_t l_237 = 0x02CE18DB7C9ED2D3LL;
                g_70 = (((((l_209[0] < (safe_add_func_int16_t_s_s((p_14 != ((safe_div_func_uint64_t_u_u((+(p_12 > (l_237 = (l_236 = (((l_109 = (((p_13 != p_13) & 0x3DL) ^ p_13)) && 1L) & g_69[0][1][0]))))), 4UL)) , 0xDCL)), 0xF541L))) && g_100[0]) , 0x38L) <= 0x37L) ^ g_95[0][0][2]);
            }
        }
    }
    for (g_215 = (-25); (g_215 == 50); ++g_215)
    { 
        int32_t l_242[1];
        int i;
        for (i = 0; i < 1; i++)
            l_242[i] = (-7L);
        l_242[0] = (safe_rshift_func_uint8_t_u_s(g_69[2][2][0], 5));
    }
    l_250[2] = ((safe_div_func_uint32_t_u_u((p_12 | (l_247 = (l_109 = (g_49 , (~(~(l_108 ^= g_100[0]))))))), (safe_sub_func_int32_t_s_s(p_14, 7L)))) && g_100[0]);
    return p_12;
}



static int32_t  func_15(int16_t  p_16, const uint8_t  p_17, int8_t  p_18)
{ 
    struct S0 l_35 = {1UL};
    int64_t l_36[3][4][4];
    int32_t l_37 = 0x8AB8AC29L;
    int32_t l_97 = 0x5190AC52L;
    int32_t l_98 = 1L;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
                l_36[i][j][k] = 0x68F25CE5ABA8D6E8LL;
        }
    }
    l_37 = (safe_div_func_int8_t_s_s((~(((((safe_add_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s(((l_35 , p_16) == ((1UL == l_35.f0) < g_8)), g_8)) , l_36[0][0][1]), p_17)) <= 2UL) > 0L) || g_8) & 4L)), p_17));
    l_35 = (g_8 , l_35);
    for (l_35.f0 = 0; (l_35.f0 <= 2); l_35.f0 += 1)
    { 
        int64_t l_48 = 0xE4D7D9C74E37A2E3LL;
        int32_t l_50 = (-1L);
        int32_t l_51 = 0x56995E14L;
        int32_t l_77 = 0x73CE5076L;
        l_51 = (safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_add_func_int32_t_s_s(0L, (~(g_8 || (safe_lshift_func_int8_t_s_s(g_8, (!((l_50 = (g_49 |= ((l_48 = p_17) | p_16))) ^ l_36[0][0][1])))))))), l_35.f0)), p_17));
        for (p_16 = 2; (p_16 >= 0); p_16 -= 1)
        { 
            struct S0 l_52 = {0x0FB9C0D2L};
            l_52 = l_52;
            g_69[4][0][0] |= ((safe_rshift_func_int8_t_s_s((safe_add_func_int32_t_s_s((g_49 <= (safe_add_func_uint8_t_u_u(p_16, (safe_div_func_int32_t_s_s(((safe_add_func_uint64_t_u_u(p_18, (safe_mod_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s(l_36[0][3][3], p_18)), l_52.f0)) & 0xC207L), g_49)))) || l_51), g_49))))), l_48)), 4)) > 0xE49D2A59L);
            if ((g_70 = p_17))
            { 
                const int64_t l_76 = 1L;
                l_51 = (~(safe_sub_func_int32_t_s_s((l_51 <= ((0x0A54AE8BCD06DB25LL < (p_18 >= (l_77 = (safe_rshift_func_uint8_t_u_s((l_50 = (l_76 == l_76)), 0))))) ^ l_36[0][0][3])), g_78)));
            }
            else
            { 
                int32_t l_79[2][4];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_79[i][j] = 0x39552BC0L;
                }
                return l_79[0][0];
            }
            for (g_70 = 0; (g_70 <= 2); g_70 += 1)
            { 
                int32_t l_96 = (-2L);
                int32_t l_99 = 0xDBFDF841L;
                int i, j, k;
                l_50 = (safe_mod_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((g_86 = 0UL), (safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s((l_36[g_70][l_35.f0][l_35.f0] = (safe_mod_func_uint32_t_u_u((l_97 = ((safe_mod_func_int16_t_s_s((l_36[g_70][g_70][p_16] , ((-3L) <= ((((--g_100[0]) > (((safe_rshift_func_int8_t_s_u(0x01L, p_17)) | p_17) | 0UL)) & l_36[1][0][0]) == 7L))), l_52.f0)) && 1L)), p_17))), 0x47B33B2D9701DEE0LL)) , (-7L)), g_8)))), p_16)) > p_16), g_69[2][0][0]));
                return g_86;
            }
        }
    }
    return l_36[2][1][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_69[i][j][k], "g_69[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_95[i][j][k], "g_95[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_100[i], "g_100[i]", print_hash_value);

    }
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_129.f2, "g_129.f2", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_208.f0, "g_208.f0", print_hash_value);
    transparent_crc(g_208.f2, "g_208.f2", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
