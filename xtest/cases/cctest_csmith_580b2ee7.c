// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_580b2ee7.c --- cctest case csmith_580b2ee7 (csmith seed 1477127911)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb29112c0 */
/* @exp_ticks 0x45fb */
/* @sim_err 5.20 */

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

// Options:   -s 1477127911 -o /tmp/csmith_gen_wglslf52/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint16_t  f0;
   const volatile uint32_t  f1;
   const int64_t  f2;
   uint64_t  f3;
};
#pragma pack(pop)


static uint32_t g_2[5][1] = {{1UL},{1UL},{1UL},{1UL},{1UL}};
static volatile int32_t g_3 = 2L;
static int32_t g_4[4] = {0x51C76D7BL,0x51C76D7BL,0x51C76D7BL,0x51C76D7BL};
static int32_t g_5[6] = {(-2L),0x215E1ABEL,(-2L),(-2L),0x215E1ABEL,(-2L)};
static int32_t g_6 = (-3L);
static int32_t g_8 = 1L;
static volatile int16_t g_14 = 0xBB75L;
static volatile int16_t g_15[4][3] = {{0xDD75L,0x95E0L,0xDD75L},{0x2C92L,0x2C92L,0x2C92L},{0xDD75L,0x95E0L,0xDD75L},{0x2C92L,0x2C92L,0x2C92L}};
static uint32_t g_16 = 18446744073709551611UL;
static int32_t g_51 = 0L;
static uint64_t g_52[7][6] = {{0UL,1UL,18446744073709551615UL,1UL,0UL,1UL},{0xDFA37A4C6684E8D7LL,1UL,0xDFA37A4C6684E8D7LL,1UL,0xDFA37A4C6684E8D7LL,1UL},{0UL,1UL,18446744073709551615UL,1UL,0UL,1UL},{0xDFA37A4C6684E8D7LL,1UL,0xDFA37A4C6684E8D7LL,1UL,0xDFA37A4C6684E8D7LL,1UL},{0UL,1UL,18446744073709551615UL,1UL,0UL,1UL},{0xDFA37A4C6684E8D7LL,1UL,0xDFA37A4C6684E8D7LL,1UL,0xDFA37A4C6684E8D7LL,1UL},{0UL,1UL,18446744073709551615UL,1UL,0UL,1UL}};
static uint16_t g_68 = 0x6EDAL;
static volatile int8_t g_74 = 0xD0L;
static volatile uint16_t g_75 = 0x57CFL;
static volatile int32_t g_85 = 1L;
static volatile uint16_t g_87 = 2UL;
static struct S0 g_94 = {0x6A73L};
static struct S1 g_107[5] = {{{0xB9A3L}},{{0xB9A3L}},{{0xB9A3L}},{{0xB9A3L}},{{0xB9A3L}}};
static const int32_t g_122 = 0x6FE3A54AL;
static const int32_t *g_127 = &g_5[4];
static struct S1 g_145 = {{0xC58DL}};
static struct S1 *g_144 = &g_145;
static struct S1 g_164 = {{0x093CL}};
static int32_t * const  volatile g_165 = &g_51;
static volatile struct S2 g_170 = {65535UL,0xBD31FF75L,-1L,0x7B2A022FCF300BC8LL};
static uint8_t g_180[7] = {255UL,0x59L,0x59L,255UL,0x59L,0x59L,255UL};
static int32_t * volatile g_181 = &g_5[3];
static uint16_t g_188 = 65535UL;
static int64_t g_191 = 0L;
static int64_t g_247 = (-2L);
static int64_t g_248 = 0x70AAFDF0422285EFLL;
static int64_t g_250 = 0xFA9741CF09D96FA8LL;
static int32_t * volatile g_256 = &g_51;
static volatile struct S2 g_257 = {1UL,4294967292UL,0xE9E94926380F9459LL,18446744073709551615UL};
static volatile struct S1 *g_272 = (void*)0;
static volatile struct S1 * volatile *g_271 = &g_272;
static volatile struct S1 * volatile * const *g_270[5][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
static int8_t g_291 = (-7L);
static uint32_t g_331[1][7] = {{0x1A45CF1CL,0x1A45CF1CL,0x89336ADBL,0x1A45CF1CL,0x1A45CF1CL,0x89336ADBL,0x1A45CF1CL}};
static int32_t *g_348 = &g_4[2];
static int32_t ** volatile g_347 = &g_348;
static uint8_t g_372[3] = {0x06L,0x06L,0x06L};
static volatile uint8_t g_386[6][5][7] = {{{0UL,0x7BL,247UL,0x7BL,0UL,255UL,0x66L},{1UL,0UL,0x7BL,255UL,0x23L,255UL,0x7BL},{0x66L,0x66L,0xF4L,247UL,0UL,0x7CL,1UL},{1UL,255UL,0xF4L,0xF4L,255UL,1UL,0x23L},{0UL,0xF4L,0x7BL,0x23L,0UL,0UL,0x23L}},{{247UL,255UL,247UL,0x7CL,0x23L,0UL,1UL},{0x7BL,0xF4L,0UL,0x7CL,0UL,0xF4L,0x7BL},{0xF4L,255UL,1UL,0x23L,0x66L,0UL,0x66L},{0xF4L,0x66L,0x66L,0xF4L,247UL,0UL,0x7CL},{0x7BL,0UL,1UL,247UL,247UL,1UL,0UL}},{{247UL,0x7BL,0UL,255UL,0x66L,0x7CL,0x7CL},{0UL,0x7BL,247UL,0x7BL,0UL,255UL,0x66L},{1UL,0UL,0x7BL,255UL,0x23L,255UL,0x7BL},{0x66L,0x66L,0xF4L,247UL,0UL,0x7CL,1UL},{1UL,255UL,0xF4L,0xF4L,255UL,1UL,0x23L}},{{0UL,0xF4L,0x7BL,0x23L,0UL,0UL,0x23L},{247UL,255UL,247UL,0x7CL,0x23L,0UL,1UL},{0x7BL,0xF4L,0UL,0x7CL,0UL,0xF4L,0x7BL},{0xF4L,255UL,1UL,0x23L,0x66L,0UL,0x66L},{0xF4L,0x66L,0x66L,0x66L,255UL,0UL,0x7BL}},{{255UL,0UL,247UL,255UL,255UL,247UL,0UL},{255UL,255UL,1UL,0xF4L,0x7CL,0x7BL,0x7BL},{1UL,255UL,255UL,255UL,1UL,0xF4L,0x7CL},{247UL,0UL,255UL,0xF4L,0UL,0xF4L,255UL},{0x7CL,0x7CL,0x66L,255UL,0UL,0x7BL,247UL}},{{247UL,0xF4L,0x66L,0x66L,0xF4L,247UL,0UL},{1UL,0x66L,255UL,0UL,0UL,0UL,0UL},{255UL,0x23L,255UL,0x7BL,0UL,1UL,247UL},{255UL,0x66L,1UL,0x7BL,1UL,0x66L,255UL},{0x66L,0xF4L,247UL,0UL,0x7CL,1UL,0x7CL}}};
static volatile uint8_t *g_385 = &g_386[4][3][4];
static volatile uint8_t **g_384[5][1][7] = {{{&g_385,&g_385,(void*)0,(void*)0,(void*)0,&g_385,&g_385}},{{&g_385,(void*)0,&g_385,&g_385,(void*)0,&g_385,&g_385}},{{&g_385,(void*)0,&g_385,(void*)0,&g_385,&g_385,&g_385}},{{(void*)0,&g_385,&g_385,(void*)0,&g_385,&g_385,(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_385,&g_385,&g_385,(void*)0}}};
static volatile uint8_t *** volatile g_383 = &g_384[1][0][3];
static volatile int8_t g_390 = 0xECL;
static volatile int8_t *g_389 = &g_390;
static volatile int8_t * volatile * const g_388 = &g_389;
static struct S2 g_401 = {0x39CCL,1UL,0xBC05D2A4662EF9F7LL,0x214D37D37DEEA2B2LL};
static int16_t g_416 = 0xE238L;
static struct S2 g_419 = {0xBE78L,4294967295UL,2L,0UL};
static struct S2 g_471 = {1UL,1UL,-8L,0x5E85285A8CE73DE4LL};
static int32_t ** volatile g_534 = &g_348;
static int32_t ** volatile g_549 = (void*)0;
static volatile int64_t g_615 = (-8L);
static volatile int64_t g_616 = 0x8BA1437696097817LL;
static volatile int64_t * volatile g_614[1][3][4] = {{{&g_615,&g_615,&g_615,&g_615},{&g_615,&g_615,&g_615,&g_615},{&g_615,&g_615,&g_615,&g_615}}};
static volatile int64_t * volatile *g_613 = &g_614[0][0][2];
static int32_t ** volatile g_676 = &g_348;
static volatile uint32_t g_740 = 0UL;
static volatile uint32_t * const g_739 = &g_740;
static int32_t g_742 = 1L;
static const uint8_t * const *g_752 = (void*)0;
static const uint8_t * const **g_751 = &g_752;
static const uint8_t * const ***g_750 = &g_751;
static const uint8_t * const ****g_749 = &g_750;
static struct S0 g_756 = {4L};
static struct S1 **g_816 = &g_144;
static struct S2 g_871 = {0x9266L,0xE2764FD9L,0xCF6429711C838F96LL,4UL};
static struct S2 *g_870 = &g_871;
static volatile uint32_t *g_909 = (void*)0;
static volatile uint32_t ** volatile g_908[3][5][7] = {{{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909}},{{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909,&g_909}},{{(void*)0,&g_909,(void*)0,&g_909,&g_909,&g_909,&g_909},{(void*)0,&g_909,(void*)0,&g_909,&g_909,&g_909,&g_909},{(void*)0,&g_909,(void*)0,&g_909,&g_909,&g_909,&g_909},{(void*)0,&g_909,(void*)0,&g_909,&g_909,&g_909,&g_909},{(void*)0,&g_909,(void*)0,&g_909,&g_909,&g_909,&g_909}}};
static volatile uint32_t ** volatile * volatile g_910 = &g_908[1][1][1];
static int16_t g_915 = (-1L);
static uint8_t *g_938 = &g_180[2];
static uint8_t **g_937[5][1][6] = {{{&g_938,&g_938,&g_938,(void*)0,&g_938,&g_938}},{{&g_938,&g_938,&g_938,&g_938,&g_938,&g_938}},{{(void*)0,&g_938,&g_938,&g_938,&g_938,&g_938}},{{&g_938,&g_938,(void*)0,&g_938,(void*)0,&g_938}},{{&g_938,&g_938,&g_938,&g_938,&g_938,&g_938}}};
static struct S1 ****g_952 = (void*)0;
static uint32_t g_967 = 4294967290UL;
static int32_t ** volatile g_973 = &g_348;
static volatile struct S2 g_974 = {0UL,4294967287UL,1L,0UL};
static volatile int64_t * volatile **g_1023 = &g_613;
static volatile int64_t * volatile *** volatile g_1022 = &g_1023;
static int32_t ** volatile g_1028 = &g_348;
static struct S0 g_1141 = {0xDDE2L};
static struct S0 *g_1145 = &g_145.f0;
static struct S0 ** volatile g_1144 = &g_1145;
static int64_t g_1154 = 0x72D85F0746C21685LL;
static uint32_t *g_1174 = &g_16;
static uint32_t **g_1173 = &g_1174;
static struct S2 g_1196[1] = {{1UL,0xE808B0FFL,0x02A1119175643F70LL,18446744073709551615UL}};
static volatile int16_t * volatile g_1213 = &g_14;
static volatile int16_t * volatile * const g_1212 = &g_1213;
static int16_t *g_1233[5][2][3] = {{{&g_915,&g_915,&g_416},{&g_416,&g_416,&g_416}},{{&g_416,&g_915,&g_915},{&g_416,&g_915,&g_416}},{{&g_915,&g_416,&g_915},{&g_915,&g_915,&g_416}},{{&g_416,&g_416,&g_416},{&g_416,&g_915,&g_915}},{{&g_416,&g_915,&g_416},{&g_915,&g_416,&g_915}}};
static int16_t **g_1232 = &g_1233[3][0][1];
static int16_t ***g_1231 = &g_1232;
static int16_t **** volatile g_1230[5] = {&g_1231,&g_1231,&g_1231,&g_1231,&g_1231};
static int64_t *g_1259 = &g_248;
static int64_t **g_1258 = &g_1259;
static int8_t g_1263[6][5] = {{0xD0L,0x25L,0xD0L,0x25L,0xD0L},{0x23L,0x23L,0x23L,0x23L,0x23L},{0xD0L,0x25L,0xD0L,0x25L,0xD0L},{0x23L,0x23L,0x23L,0x23L,0x23L},{0xD0L,0x25L,0xD0L,0x25L,0xD0L},{0x23L,0x23L,0x23L,0x23L,0x23L}};
static int32_t ** volatile g_1264 = &g_348;
static volatile struct S2 *g_1276 = &g_170;
static volatile struct S2 ** volatile g_1275 = &g_1276;
static struct S0 **g_1328 = (void*)0;
static struct S0 ***g_1327[7][6] = {{&g_1328,&g_1328,&g_1328,&g_1328,&g_1328,&g_1328},{&g_1328,&g_1328,&g_1328,&g_1328,&g_1328,&g_1328},{&g_1328,&g_1328,&g_1328,&g_1328,&g_1328,&g_1328},{&g_1328,&g_1328,&g_1328,&g_1328,&g_1328,&g_1328},{&g_1328,&g_1328,&g_1328,&g_1328,&g_1328,&g_1328},{&g_1328,&g_1328,&g_1328,&g_1328,&g_1328,&g_1328},{&g_1328,&g_1328,&g_1328,&g_1328,&g_1328,&g_1328}};



static uint32_t  func_1(void);
static uint8_t  func_19(int32_t * p_20, int32_t * p_21, uint32_t  p_22, int32_t * p_23);
static int32_t * func_24(uint32_t  p_25, uint64_t  p_26, int64_t  p_27, int32_t  p_28, uint16_t  p_29);
static struct S0  func_90(struct S0  p_91, int32_t * p_92, int32_t * p_93);
static int32_t * func_97(int64_t  p_98, int32_t ** const  p_99, uint64_t  p_100);
static int32_t * func_111(int32_t * const * p_112);
static int32_t ** func_113(int32_t ** p_114, int64_t  p_115);
static struct S0  func_116(const int32_t * p_117, uint32_t  p_118, struct S1  p_119, const int32_t * const * p_120);




static uint32_t  func_1(void)
{ 
    int32_t l_10[7][3][5];
    int32_t l_12 = 0x51162F63L;
    int32_t l_13 = 0L;
    int32_t l_774 = 0L;
    int32_t l_775 = 1L;
    int32_t l_776 = 0L;
    int32_t l_777 = 0x06282F4EL;
    int32_t l_778[1];
    int8_t *l_794 = (void*)0;
    struct S1 **l_817 = &g_144;
    int64_t *l_828 = &g_191;
    int64_t **l_827[1];
    struct S1 l_829[5][2] = {{{{7L}},{{7L}}},{{{0x7BB5L}},{{7L}}},{{{7L}},{{0x7BB5L}}},{{{7L}},{{7L}}},{{{0x7BB5L}},{{7L}}}};
    struct S1 **l_836 = (void*)0;
    int16_t l_913 = 0x961BL;
    int16_t *l_943 = (void*)0;
    uint8_t l_945 = 3UL;
    int32_t l_1090 = 0x23FCBED2L;
    int16_t l_1093 = 0x63A8L;
    int16_t l_1094 = 0xC3E2L;
    uint32_t l_1098[5][4] = {{0xE69EE046L,0xC6FD47F9L,0xE69EE046L,0xC6FD47F9L},{0xE69EE046L,0xC6FD47F9L,0xE69EE046L,0xC6FD47F9L},{0xE69EE046L,0xC6FD47F9L,0xE69EE046L,0xC6FD47F9L},{0xE69EE046L,0xC6FD47F9L,0xE69EE046L,0xC6FD47F9L},{0xE69EE046L,0xC6FD47F9L,0xE69EE046L,0xC6FD47F9L}};
    int16_t l_1113[2];
    uint32_t l_1118[2];
    struct S2 * const l_1194 = &g_401;
    int64_t l_1203 = 0xE92F637620C55FC0LL;
    struct S1 ***l_1220 = &g_816;
    struct S1 **l_1290 = &g_144;
    struct S0 **l_1326 = &g_1145;
    struct S0 ***l_1325 = &l_1326;
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
                l_10[i][j][k] = (-1L);
        }
    }
    for (i = 0; i < 1; i++)
        l_778[i] = 0x1449FE42L;
    for (i = 0; i < 1; i++)
        l_827[i] = &l_828;
    for (i = 0; i < 2; i++)
        l_1113[i] = 0xE04AL;
    for (i = 0; i < 2; i++)
        l_1118[i] = 18446744073709551615UL;
lbl_1193:
    for (g_4[1] = 0; (g_4[1] >= 0); g_4[1] -= 1)
    { 
        int32_t l_55 = 1L;
        int32_t l_86 = 0xA3708275L;
        int32_t *l_96 = &l_12;
        int32_t **l_95 = &l_96;
        const int32_t *l_121[7][7] = {{&g_122,&g_122,&g_122,&g_122,&g_122,&g_122,&g_122},{&g_122,&g_122,&g_122,&g_122,&g_122,&g_122,&g_122},{&g_122,&g_122,&g_122,&g_122,&g_122,&g_122,&g_122},{&g_122,&g_122,&g_122,&g_122,&g_122,&g_122,&g_122},{&g_122,&g_122,&g_122,&g_122,&g_122,&g_122,&g_122},{&g_122,&g_122,&g_122,&g_122,&g_122,&g_122,&g_122},{&g_122,&g_122,&g_122,&g_122,&g_122,&g_122,&g_122}};
        const int32_t * const l_124 = &g_4[1];
        const int32_t * const *l_123 = &l_124;
        struct S1 l_398 = {{-7L}};
        int8_t *l_766 = &g_291;
        int32_t l_772 = 0xA111640BL;
        int32_t l_773[4];
        uint64_t l_779[4][3][4] = {{{18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL},{0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL},{18446744073709551615UL,18446744073709551615UL,0x17B65701E4675678LL,18446744073709551615UL}},{{18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL},{0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL},{18446744073709551615UL,18446744073709551615UL,0x17B65701E4675678LL,18446744073709551615UL}},{{18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL},{0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL},{18446744073709551615UL,18446744073709551615UL,0x17B65701E4675678LL,18446744073709551615UL}},{{18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL},{0x8FDFBC8E7DBE5D9FLL,18446744073709551615UL,0x8FDFBC8E7DBE5D9FLL,0x8FDFBC8E7DBE5D9FLL},{18446744073709551615UL,18446744073709551615UL,0x17B65701E4675678LL,18446744073709551615UL}}};
        int32_t l_798 = (-4L);
        int64_t l_856 = (-1L);
        int16_t l_862 = 0xC31AL;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_773[i] = (-2L);
        for (g_5[3] = 0; (g_5[3] >= 0); g_5[3] -= 1)
        { 
            int32_t l_11 = (-8L);
            int32_t *l_32 = &l_13;
            int32_t *l_59 = &g_51;
            int32_t l_84[1];
            int i;
            for (i = 0; i < 1; i++)
                l_84[i] = 0x6A2EEAF0L;
            for (g_6 = 0; (g_6 <= 0); g_6 += 1)
            { 
                int32_t *l_7 = &g_8;
                int32_t *l_9[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_9[i] = &g_8;
                --g_16;
            }
            for (l_11 = 0; (l_11 >= 0); l_11 -= 1)
            { 
                int32_t *l_56 = &g_4[1];
                int32_t l_60 = 0L;
                int32_t l_67 = 5L;
                int i, j;
                if ((func_19(&g_4[2], func_24(g_2[(l_11 + 4)][l_11], g_15[3][0], g_5[3], g_6, (g_4[1] , (safe_sub_func_int32_t_s_s((&g_6 == l_32), 1UL)))), l_55, l_56) >= 0x3EL))
                { 
                    int32_t *l_61 = (void*)0;
                    int32_t *l_62 = (void*)0;
                    int32_t *l_63 = &l_12;
                    int32_t *l_64 = (void*)0;
                    int32_t *l_65 = &g_6;
                    int32_t *l_66[4] = {&l_60,&l_60,&l_60,&l_60};
                    int i;
                    (*l_32) = (safe_rshift_func_int16_t_s_u((l_59 != (void*)0), 9));
                    g_68++;
                }
                else
                { 
                    int32_t *l_71 = &l_55;
                    int32_t *l_72 = &l_67;
                    int32_t *l_73 = &l_55;
                    int32_t *l_78 = &l_12;
                    int32_t *l_79 = (void*)0;
                    int32_t *l_80 = &l_60;
                    int32_t *l_81 = &l_12;
                    int32_t *l_82 = (void*)0;
                    int32_t *l_83[6][2];
                    int i, j;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_83[i][j] = &g_8;
                    }
                    (*l_59) ^= ((*l_32) = (-5L));
                    g_75--;
                    g_87--;
                }
            }
            if (g_51)
                continue;
            if (g_74)
                break;
        }
        (*l_95) = ((func_90(g_94, ((*l_95) = (void*)0), func_97((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((l_55 = (g_107[4] , ((safe_sub_func_uint8_t_u_u((~0x35B57BD3F66FFE49LL), (func_19(func_24(((func_19(func_111(func_113(((func_116((l_121[6][1] = &g_8), g_85, g_107[4], l_123) , l_398) , (void*)0), g_2[4][0])), &g_4[2], g_756.f0, &g_4[1]) >= g_164.f0.f0) , l_12), g_401.f3, g_471.f2, g_471.f0, (**l_123)), &g_4[1], g_471.f0, &g_4[1]) | g_4[1]))) > (*l_124)))) & (**l_123)), l_10[1][0][0])), l_13)), g_419.f3)), l_95, g_756.f0)) , g_471.f1) , (void*)0);
        if ((0xCDL && (safe_rshift_func_int8_t_s_s((((*l_766) = (*g_389)) | l_10[1][0][0]), (safe_add_func_uint64_t_u_u(g_401.f0, ((safe_sub_func_int8_t_s_s(((*g_348) == g_471.f3), (l_13 || 3L))) , 0xF1EB79CBA3357FC0LL)))))))
        { 
            int32_t *l_771[6][3] = {{&l_86,&l_86,&l_86},{&l_12,&l_12,&l_12},{&l_86,&l_86,&l_86},{&l_12,&l_12,&l_12},{&l_86,&l_86,&l_86},{&l_12,&l_12,&l_12}};
            int8_t **l_795 = &l_794;
            uint8_t *l_796[6] = {&g_372[2],&g_372[2],&g_372[2],&g_372[2],&g_372[2],&g_372[2]};
            int16_t *l_797[5][7];
            const uint64_t l_826 = 0xFD0130E1837E613ALL;
            int64_t **l_830[3];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 7; j++)
                    l_797[i][j] = &g_416;
            }
            for (i = 0; i < 3; i++)
                l_830[i] = (void*)0;
            ++l_779[0][2][1];
            if ((safe_div_func_int8_t_s_s(((l_777 & ((safe_mod_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(0UL, (safe_add_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u(0xF186L, (g_416 = (((g_372[2] = ((safe_div_func_int16_t_s_s(((-7L) ^ (((*l_795) = l_794) == (void*)0)), g_4[3])) ^ (*g_739))) <= 0UL) <= g_250)))) ^ g_250), 0xB1381959B73911C3LL)))), l_798)) ^ 1UL)) | l_778[0]), 0xEFL)))
            { 
                for (g_247 = 0; (g_247 <= 0); g_247 += 1)
                { 
                    return g_756.f0;
                }
            }
            else
            { 
                struct S1 **l_815 = &g_144;
                int32_t l_818 = 0x30F026EAL;
                uint16_t *l_819 = &g_68;
                int32_t l_820 = 0xAA667F3EL;
                uint8_t l_821 = 2UL;
                g_6 |= (safe_lshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s(((((0UL & ((*l_819) = ((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(((-1L) | ((**g_613) < (safe_div_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((*g_127), (*g_127))), g_180[2])))), 6)) || (l_818 = ((safe_div_func_uint32_t_u_u((((g_816 = l_815) == l_817) || l_818), (**g_347))) >= 5UL))), g_145.f0.f0)) >= (**l_123)))) && 2L) || (**g_676)) ^ (*g_348)), 11)) < l_10[1][0][0]), 0));
                ++l_821;
                (*g_348) |= ((g_756 , (((g_180[5] = ((l_826 | (l_827[0] == (l_829[0][1] , l_830[1]))) , (safe_sub_func_int64_t_s_s(0x7357D956EB4B5232LL, ((*g_389) > l_820))))) , 0x69ABL) | g_416)) & g_248);
            }
            return g_740;
        }
        else
        { 
            struct S1 ***l_835 = &l_817;
            int32_t **l_837[4];
            int16_t *l_838 = (void*)0;
            int32_t * const l_840 = (void*)0;
            int32_t * const *l_839 = &l_840;
            uint8_t *l_843 = (void*)0;
            int64_t l_854[3][2] = {{0x767DD98502569676LL,0x767DD98502569676LL},{0x767DD98502569676LL,0x767DD98502569676LL},{0x767DD98502569676LL,0x767DD98502569676LL}};
            uint32_t l_883 = 4294967290UL;
            int16_t l_895 = 0x118AL;
            uint32_t l_897 = 18446744073709551612UL;
            const uint32_t *l_907 = &g_331[0][6];
            int i, j;
            for (i = 0; i < 4; i++)
                l_837[i] = (void*)0;
            (*l_95) = func_111((l_839 = func_113(&g_348, (safe_lshift_func_int8_t_s_s((((l_12 = (2UL <= ((*l_766) = ((((((*l_835) = l_817) == l_836) > l_829[0][1].f0.f0) == g_94.f0) > ((l_837[1] == l_837[2]) || g_52[1][1]))))) >= g_4[2]) != g_756.f0), (*g_389))))));
            if ((safe_add_func_int32_t_s_s((**g_676), (g_250 >= (l_843 == l_794)))))
            { 
                uint32_t l_845 = 4294967289UL;
                uint8_t **l_851 = &l_843;
                uint8_t ***l_850 = &l_851;
                int32_t l_859 = 0L;
                int32_t l_863 = (-1L);
                int32_t l_864 = 9L;
                int32_t l_866 = (-1L);
                if ((**g_534))
                { 
                    int16_t l_844 = (-1L);
                    int32_t *l_852 = &g_742;
                    uint16_t *l_853 = &g_419.f0;
                    int32_t l_855 = (-1L);
                    int32_t l_857 = 1L;
                    int32_t l_858 = 4L;
                    int32_t l_860 = 1L;
                    int32_t l_861 = 0x6F57FBF8L;
                    int32_t l_865 = 0x826CEC52L;
                    uint64_t l_867 = 0x27371334AC4B367CLL;
                    l_845++;
                    (*g_348) = (safe_div_func_int16_t_s_s((((*l_852) |= ((l_845 , l_850) != (void*)0)) , (-5L)), ((*l_853) = 0xE2E1L)));
                    l_867--;
                    g_870 = &g_471;
                }
                else
                { 
                    if (l_845)
                        break;
                }
            }
            else
            { 
                uint32_t l_872 = 6UL;
                struct S1 l_888[7] = {{{-6L}},{{0xE19FL}},{{-6L}},{{-6L}},{{0xE19FL}},{{-6L}},{{-6L}}};
                int32_t l_905 = 0x7901EE6FL;
                uint32_t *l_906 = &g_331[0][6];
                int32_t l_916 = (-5L);
                int i;
                (*g_676) = &l_777;
                for (l_776 = 0; l_776 < 7; l_776 += 1)
                {
                    for (g_68 = 0; g_68 < 3; g_68 += 1)
                    {
                        for (g_6 = 0; g_6 < 5; g_6 += 1)
                        {
                            l_10[l_776][g_68][g_6] = 0x6B0BF7E0L;
                        }
                    }
                }
                g_5[5] &= (**g_534);
                if (l_872)
                { 
                    const uint32_t l_893[5][2] = {{1UL,0x38587343L},{1UL,0x38587343L},{1UL,0x38587343L},{1UL,0x38587343L},{1UL,0x38587343L}};
                    int16_t *l_894 = &l_862;
                    uint8_t *l_896 = &g_372[1];
                    int i, j;
                    (**g_676) = (safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((**g_388), ((*l_896) = ((safe_add_func_int8_t_s_s(((((l_872 || ((((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((l_883 > (((0xF6L || (safe_div_func_uint64_t_u_u(g_871.f3, (safe_mod_func_int64_t_s_s(((l_888[3] , ((safe_sub_func_uint16_t_u_u((((*l_894) = (((safe_mul_func_int16_t_s_s((g_416 , 0x2AEDL), l_893[1][0])) , 0x4D096D15L) == l_893[0][1])) , 0x3C82L), 0L)) && 0x3C1CL)) & g_331[0][1]), l_10[1][0][0]))))) , l_888[3].f0.f0) == 0x5DL)), l_872)), g_416)) , l_895) , g_107[4].f0.f0) != 1UL)) || 1L) , 4UL) < g_2[4][0]), l_12)) < 0xE3C495ABL)))), g_401.f0));
                    if ((**g_347))
                        break;
                    l_897--;
                }
                else
                { 
                    int64_t l_902[4][1] = {{0x933F41587CF77829LL},{0x4E3941AFB5B9C316LL},{0x933F41587CF77829LL},{0x4E3941AFB5B9C316LL}};
                    int i, j;
                    (*g_348) ^= (safe_mod_func_uint8_t_u_u((l_902[0][0] <= 0x8029L), (safe_div_func_uint32_t_u_u(((((1UL & g_51) || (0xB2L <= (l_905 && 1UL))) ^ 0xB6L) && (*g_385)), (*g_127)))));
                    l_905 = (g_386[5][4][2] & (l_906 == (g_756 , l_907)));
                }
                for (l_883 = 0; (l_883 <= 0); l_883 += 1)
                { 
                    int16_t l_911[6][2][4] = {{{0xBC96L,0xBC96L,0xBC96L,0xBC96L},{0xBC96L,0xBC96L,0xBC96L,0xBC96L}},{{0xBC96L,0xBC96L,0xBC96L,0xBC96L},{0xBC96L,0xBC96L,0xBC96L,0xBC96L}},{{0xBC96L,0xBC96L,0xBC96L,0xBC96L},{0xBC96L,0xBC96L,0xBC96L,0xBC96L}},{{0xBC96L,0xBC96L,0xBC96L,0xBC96L},{0xBC96L,0xBC96L,0xBC96L,0xBC96L}},{{0xBC96L,0xBC96L,0xBC96L,0xBC96L},{0xBC96L,0xBC96L,0xBC96L,0xBC96L}},{{0xBC96L,0xBC96L,0xBC96L,0xBC96L},{0xBC96L,0xBC96L,0xBC96L,0xBC96L}}};
                    int32_t l_912 = 0xC7B86BABL;
                    int32_t l_914 = 0x205BF62AL;
                    uint8_t l_917 = 4UL;
                    int i, j, k;
                    (*g_910) = g_908[2][3][4];
                    ++l_917;
                }
            }
        }
        return (*l_124);
    }
    if (((~(safe_sub_func_uint8_t_u_u(l_829[0][1].f0.f0, ((safe_lshift_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((**g_388), 255UL)) , l_778[0]), ((((l_913 || (-7L)) <= g_4[1]) <= g_52[1][1]) & l_10[1][0][0]))) & g_188)))) != 0xC17809DFL))
    { 
        int16_t *l_944 = &g_416;
        int32_t l_946 = (-1L);
        int16_t l_947 = 0xEEEBL;
        uint8_t ** const l_975 = &g_938;
        int8_t l_982 = 1L;
        uint32_t *l_990[1][4];
        struct S1 l_1041[2] = {{{1L}},{{1L}}};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_990[i][j] = &g_16;
        }
        for (g_871.f0 = 0; (g_871.f0 != 9); g_871.f0 = safe_add_func_uint32_t_u_u(g_871.f0, 1))
        { 
            struct S1 ***l_950 = &g_816;
            struct S1 ****l_949[6][4][7] = {{{&l_950,&l_950,&l_950,(void*)0,(void*)0,&l_950,&l_950},{(void*)0,&l_950,&l_950,&l_950,&l_950,(void*)0,&l_950},{&l_950,(void*)0,(void*)0,&l_950,&l_950,&l_950,(void*)0},{(void*)0,(void*)0,(void*)0,&l_950,(void*)0,(void*)0,(void*)0}},{{&l_950,(void*)0,&l_950,(void*)0,&l_950,&l_950,(void*)0},{&l_950,&l_950,&l_950,(void*)0,(void*)0,&l_950,&l_950},{(void*)0,&l_950,&l_950,&l_950,&l_950,(void*)0,&l_950},{&l_950,(void*)0,(void*)0,&l_950,&l_950,&l_950,(void*)0}},{{&l_950,&l_950,(void*)0,&l_950,(void*)0,&l_950,&l_950},{(void*)0,(void*)0,&l_950,(void*)0,(void*)0,(void*)0,(void*)0},{&l_950,&l_950,&l_950,(void*)0,(void*)0,&l_950,&l_950},{(void*)0,&l_950,&l_950,&l_950,&l_950,(void*)0,&l_950}},{{&l_950,(void*)0,(void*)0,&l_950,&l_950,&l_950,(void*)0},{(void*)0,(void*)0,(void*)0,&l_950,(void*)0,(void*)0,(void*)0},{&l_950,(void*)0,&l_950,(void*)0,&l_950,&l_950,(void*)0},{&l_950,&l_950,&l_950,(void*)0,(void*)0,&l_950,&l_950}},{{(void*)0,&l_950,&l_950,&l_950,&l_950,(void*)0,&l_950},{&l_950,(void*)0,(void*)0,&l_950,&l_950,&l_950,(void*)0},{&l_950,&l_950,(void*)0,&l_950,(void*)0,&l_950,&l_950},{(void*)0,(void*)0,&l_950,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_950,&l_950,&l_950,(void*)0,(void*)0,&l_950,&l_950},{(void*)0,&l_950,&l_950,&l_950,&l_950,(void*)0,&l_950},{&l_950,(void*)0,(void*)0,&l_950,&l_950,&l_950,(void*)0},{(void*)0,(void*)0,(void*)0,&l_950,(void*)0,(void*)0,(void*)0}}};
            int32_t *l_955 = &g_5[0];
            int32_t l_1018 = 5L;
            int64_t l_1029 = 0L;
            int i, j, k;
        }
    }
    else
    { 
        volatile int8_t **l_1069 = &g_389;
        volatile int8_t ***l_1068 = &l_1069;
        int32_t l_1078 = 0xF37B641CL;
        struct S1 ****l_1083 = (void*)0;
        int32_t l_1086 = 0x07CC505AL;
        int16_t *l_1087 = (void*)0;
        int16_t *l_1088 = &g_915;
        int8_t l_1092 = 0xD2L;
        int32_t l_1095[5];
        int16_t l_1096 = 0x9CB6L;
        int32_t l_1097 = 0x3CBCB7D8L;
        int16_t l_1116 = 0xF586L;
        uint16_t l_1129 = 0UL;
        struct S0 *l_1143[1];
        uint64_t l_1155 = 0x533FADAB4F46602DLL;
        struct S1 *****l_1177 = &l_1083;
        const uint32_t l_1192 = 6UL;
        int16_t **l_1229[5] = {&l_1087,&l_1087,&l_1087,&l_1087,&l_1087};
        int16_t ***l_1228 = &l_1229[0];
        int i;
        for (i = 0; i < 5; i++)
            l_1095[i] = 0L;
        for (i = 0; i < 1; i++)
            l_1143[i] = &g_145.f0;
        (*l_1068) = &g_389;
        if ((safe_mul_func_int16_t_s_s(((*l_1088) = (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u((*g_739), l_1078)) > ((((safe_mod_func_uint64_t_u_u(0xEDA314F0F8A6F7E9LL, (safe_sub_func_uint16_t_u_u((l_1083 != &g_270[1][1]), (l_1086 ^= (safe_mul_func_uint16_t_u_u(0UL, (l_829[0][1].f0.f0 , g_191)))))))) && g_756.f0) , g_871.f3) < g_51)), l_945)), l_1078))), g_5[3])))
        { 
            int32_t *l_1089[5];
            int32_t l_1091 = 0x4DFE8146L;
            int i;
            for (i = 0; i < 5; i++)
                l_1089[i] = &l_1086;
            l_1098[3][2]++;
            for (g_68 = 0; (g_68 == 37); g_68 = safe_add_func_uint16_t_u_u(g_68, 8))
            { 
                int32_t l_1103 = 0xC373786FL;
                return l_1103;
            }
            return l_945;
        }
        else
        { 
            int8_t l_1110[7];
            int32_t l_1111 = 6L;
            int32_t l_1115[5][3] = {{0xE1BA0CAFL,5L,0xA9DB2849L},{0L,0x1E99968AL,0L},{0L,0xE1BA0CAFL,0x1E99968AL},{0xE1BA0CAFL,0L,0L},{0x1E99968AL,0L,0xA9DB2849L}};
            int16_t l_1117 = 0xDA9EL;
            int i, j;
            for (i = 0; i < 7; i++)
                l_1110[i] = 0xB7L;
            if (l_1098[3][1])
            { 
                uint16_t l_1106[5][1];
                uint8_t *l_1109[4] = {&g_372[0],&g_372[0],&g_372[0],&g_372[0]};
                int32_t l_1112 = (-1L);
                int32_t l_1114[4] = {0x0CD24D20L,0x0CD24D20L,0x0CD24D20L,0x0CD24D20L};
                int16_t *l_1121 = (void*)0;
                uint64_t l_1128 = 18446744073709551615UL;
                int32_t *l_1130 = &g_51;
                uint32_t *l_1158[7] = {(void*)0,&l_1098[3][0],(void*)0,(void*)0,&l_1098[3][0],(void*)0,(void*)0};
                struct S1 ** const *l_1166 = (void*)0;
                int16_t l_1167[2];
                uint64_t *l_1168 = (void*)0;
                uint64_t *l_1169 = (void*)0;
                uint64_t *l_1170[5];
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1106[i][j] = 65535UL;
                }
                for (i = 0; i < 2; i++)
                    l_1167[i] = 0x5C04L;
                for (i = 0; i < 5; i++)
                    l_1170[i] = &g_871.f3;
                (*g_348) = l_1097;
                (*l_1130) &= ((1L < ((safe_rshift_func_uint16_t_u_u(g_740, ((((l_1114[1] = ((*l_1088) &= (((*g_938) = (l_1106[1][0] , 1UL)) & (safe_sub_func_uint8_t_u_u((l_1118[0]--), l_1114[0]))))) != ((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(((g_164.f0.f0 <= (g_419.f3 <= g_331[0][1])) < g_4[2]), l_1112)), g_419.f3)), 5)) & l_1128)) , 0xAFE0B10CL) != l_1129))) ^ g_16)) | 0x1CDE69136B64EC7BLL);
                for (l_777 = 4; (l_777 == (-13)); l_777 = safe_sub_func_uint32_t_u_u(l_777, 1))
                { 
                    uint32_t *l_1142 = &g_331[0][1];
                    (*l_1130) = ((0xC970FBE7L ^ 6L) && (((void*)0 != &l_1117) || (safe_lshift_func_int16_t_s_u(((-7L) != (safe_add_func_uint8_t_u_u((+(safe_mul_func_int8_t_s_s((safe_unary_minus_func_int32_t_s((((((*g_938) & (((*l_1142) = (g_145.f0 , (*g_739))) , 0L)) & g_52[1][1]) != g_419.f2) > g_94.f0))), 0x79L))), l_1111))), g_871.f3))));
                }
                for (l_1078 = 0; (l_1078 >= 0); l_1078 -= 1)
                { 
                    int32_t *l_1146 = &l_1115[4][0];
                    int32_t *l_1147 = &l_1115[4][0];
                    int32_t *l_1148 = (void*)0;
                    int32_t *l_1149 = &g_4[1];
                    int32_t *l_1150 = (void*)0;
                    int32_t *l_1151 = &l_1114[0];
                    int32_t *l_1152 = &l_1095[1];
                    int32_t *l_1153[5] = {&l_1111,&l_1111,&l_1111,&l_1111,&l_1111};
                    int i;
                    (*l_1130) = ((*g_348) &= 0x73319ED1L);
                    (*g_1144) = l_1143[0];
                    l_1155--;
                }
                (*g_348) ^= (((g_331[0][0]--) , (safe_div_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_unary_minus_func_int64_t_s(0x6F382A1F29681017LL)), (((void*)0 == l_1166) < l_1113[0]))), l_1167[0]))) , ((*g_256) == ((g_471.f3 = g_6) , l_1118[1])));
            }
            else
            { 
                uint32_t **l_1176 = &g_1174;
                for (l_1090 = 0; (l_1090 <= (-4)); --l_1090)
                { 
                    uint32_t ***l_1175 = &g_1173;
                    (*g_348) &= (((*l_1175) = g_1173) == l_1176);
                }
            }
        }
        if (((((((0x339C8F71F7C66575LL < (1L || ((((((l_1177 = &l_1083) != &g_952) >= ((safe_mod_func_int8_t_s_s((*g_389), ((g_419.f2 <= (((safe_mod_func_int32_t_s_s((safe_sub_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s(((safe_sub_func_int32_t_s_s(0L, g_250)) ^ l_1086), 9)) < l_10[3][0][1]), l_945)) && l_1155), l_1095[3])), 0x4E492FB7L)) >= 0x55L) > l_1192)) , 0x44L))) == g_372[0])) & g_291) , (**g_1144)) , g_974.f3))) , 1UL) > g_401.f0) , (*g_1145)) , g_145.f0.f0) , (*g_181)))
        { 
            if (g_756.f0)
                goto lbl_1193;
        }
        else
        { 
            struct S2 *l_1195 = &g_1196[0];
            int32_t **l_1201[2][7] = {{(void*)0,&g_348,(void*)0,&g_348,(void*)0,&g_348,(void*)0},{&g_348,&g_348,&g_348,&g_348,&g_348,&g_348,&g_348}};
            int32_t *l_1202 = &g_5[3];
            int8_t **l_1205[6] = {&l_794,(void*)0,(void*)0,&l_794,(void*)0,(void*)0};
            uint16_t l_1215 = 0x6BCAL;
            int i, j;
            l_1195 = l_1194;
            for (g_871.f3 = 19; (g_871.f3 != 54); g_871.f3 = safe_add_func_uint64_t_u_u(g_871.f3, 7))
            { 
                for (g_419.f3 = 0; (g_419.f3 < 26); g_419.f3 = safe_add_func_uint32_t_u_u(g_419.f3, 3))
                { 
                    if ((**g_676))
                        break;
                    (*g_348) = (*g_127);
                }
                return (**g_1173);
            }
            l_1202 = ((*g_676) = (void*)0);
            if (l_1203)
            { 
                int16_t l_1214 = 3L;
                int32_t l_1216[1];
                struct S1 ***l_1221 = &l_836;
                int32_t l_1226 = 0x37C682E9L;
                int i;
                for (i = 0; i < 1; i++)
                    l_1216[i] = (-1L);
                l_1078 = (l_1216[0] = (((~2UL) < (g_331[0][6] = ((l_1205[3] != (void*)0) | 8UL))) != ((*g_938) |= ((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(0x84L, ((((safe_add_func_int32_t_s_s((g_1212 != (l_1098[3][2] , &g_1213)), (*g_165))) == l_1214) != 4L) | l_1215))), g_188)) < g_145.f0.f0))));
                for (g_742 = 0; (g_742 <= 2); g_742 += 1)
                { 
                    struct S1 ***l_1219 = (void*)0;
                    uint32_t *l_1227 = &g_967;
                    int i;
                    (*g_181) = (safe_sub_func_uint16_t_u_u((g_372[g_742] < (((l_1220 = l_1219) != l_1221) > (((((safe_div_func_uint16_t_u_u(((((l_1216[0] = 0xE9DCA39D8C12D2E6LL) > ((safe_lshift_func_int8_t_s_u((l_1226 = l_829[0][1].f0.f0), 1)) > (*g_739))) , ((g_291 = (((*l_1227) = (1UL >= 0x658DD0467AD23F06LL)) != l_1216[0])) , 0x3DL)) > 255UL), g_419.f0)) , (-7L)) > 18446744073709551615UL) == g_756.f0) ^ 0xA3DDL))), g_250));
                }
                g_6 &= (*g_165);
            }
            else
            { 
                int16_t ****l_1234 = &g_1231;
                (*l_1234) = l_1228;
            }
            return (**g_1173);
        }
    }
    for (l_1094 = 2; (l_1094 >= 0); l_1094 -= 1)
    { 
        uint32_t **l_1237 = &g_1174;
        int8_t l_1245 = 0x3FL;
        uint16_t l_1256 = 0x04CCL;
        int16_t ****l_1302[3];
        int64_t *l_1305[2];
        int32_t l_1315 = 0xB804C6E9L;
        int32_t *l_1317 = &l_778[0];
        int i;
        for (i = 0; i < 3; i++)
            l_1302[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_1305[i] = &g_250;
        l_775 |= (safe_mod_func_uint32_t_u_u(((void*)0 != l_1237), 0x86551978L));
        for (g_291 = 0; (g_291 <= 2); g_291 += 1)
        { 
            uint8_t l_1246[6][3] = {{0xFBL,0x43L,0xD1L},{0x43L,0xFBL,0xFBL},{0xD1L,0xFBL,0xBAL},{0x72L,0x43L,0x65L},{0xD1L,0xD1L,0x65L},{0x43L,0x72L,0xBAL}};
            struct S1 **l_1292 = &g_144;
            int32_t l_1297 = (-2L);
            int64_t *l_1306 = &g_248;
            int32_t l_1320 = 0x53F69FA0L;
            int i, j;
            for (g_419.f0 = 0; (g_419.f0 <= 2); g_419.f0 += 1)
            { 
                int32_t l_1239 = 0xECDF209AL;
                uint8_t ***l_1265 = &g_937[2][0][0];
                uint32_t l_1269 = 4294967295UL;
                const int64_t **l_1273[1];
                const int64_t ***l_1272[3][3] = {{(void*)0,(void*)0,(void*)0},{&l_1273[0],&l_1273[0],&l_1273[0]},{(void*)0,(void*)0,(void*)0}};
                uint16_t *l_1285 = &g_68;
                struct S1 **l_1291 = &g_144;
                uint64_t *l_1293 = &g_1196[0].f3;
                int32_t *l_1296[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1273[i] = (void*)0;
            }
            if (g_372[l_1094])
                break;
        }
        for (g_191 = 0; (g_191 <= 2); g_191 += 1)
        { 
            g_1327[5][5] = l_1325;
        }
    }
    return (*g_1174);
}



static uint8_t  func_19(int32_t * p_20, int32_t * p_21, uint32_t  p_22, int32_t * p_23)
{ 
    return g_14;
}



static int32_t * func_24(uint32_t  p_25, uint64_t  p_26, int64_t  p_27, int32_t  p_28, uint16_t  p_29)
{ 
    const int32_t *l_33 = &g_6;
    int32_t *l_34 = &g_8;
    int32_t *l_35 = (void*)0;
    int32_t l_36 = 0x777BAB6EL;
    int32_t l_37 = 0x46E4944CL;
    int32_t *l_38 = &g_8;
    int32_t *l_39 = &g_6;
    int32_t *l_40 = &g_6;
    int32_t *l_41 = &g_6;
    int32_t l_42 = 7L;
    int32_t *l_43[5] = {&l_37,&l_37,&l_37,&l_37,&l_37};
    uint32_t l_44[3][1];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_44[i][j] = 0xC66B3191L;
    }
    l_33 = (void*)0;
    ++l_44[2][0];
    for (p_26 = 9; (p_26 > 37); p_26++)
    { 
        int8_t l_49[3][6] = {{0x70L,2L,2L,0x70L,1L,0x70L},{0x70L,1L,0x70L,2L,2L,0x70L},{0xCEL,0xCEL,2L,0x9EL,2L,0xCEL}};
        int32_t l_50[5];
        int i, j;
        for (i = 0; i < 5; i++)
            l_50[i] = 0L;
        g_52[1][1]++;
    }
    return &g_5[3];
}



static struct S0  func_90(struct S0  p_91, int32_t * p_92, int32_t * p_93)
{ 
    const int64_t *l_759 = &g_419.f2;
    const int64_t **l_758 = &l_759;
    int64_t *l_760[1][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    int64_t **l_761 = &l_760[0][2];
    int32_t **l_762 = (void*)0;
    int32_t **l_763 = &g_348;
    int i, j;
    (*p_93) |= ((*g_348) = ((((*l_758) = &g_248) != ((*l_761) = l_760[0][1])) & p_91.f0));
    (*l_763) = (*g_676);
    return g_145.f0;
}



static int32_t * func_97(int64_t  p_98, int32_t ** const  p_99, uint64_t  p_100)
{ 
    int32_t *l_757[5][1] = {{&g_6},{&g_6},{&g_6},{&g_6},{&g_6}};
    int i, j;
    return l_757[3][0];
}



static int32_t * func_111(int32_t * const * p_112)
{ 
    int32_t *l_458 = &g_8;
    int32_t *l_459 = &g_5[3];
    int32_t *l_460 = &g_8;
    int32_t *l_461 = &g_6;
    int32_t *l_462 = &g_8;
    int32_t l_463 = 0x05E2EA9BL;
    int16_t l_464 = 0xA09AL;
    int32_t *l_465[7][3] = {{&g_5[1],&g_5[3],&g_5[1]},{&g_5[1],&g_5[3],&g_5[1]},{&g_5[1],&g_5[3],&g_5[1]},{&g_5[1],&g_5[3],&g_5[1]},{&g_5[1],&g_5[3],&g_5[1]},{&g_5[1],&g_5[3],&g_5[1]},{&g_5[1],&g_5[3],&g_5[1]}};
    uint32_t l_466 = 0xF53F555FL;
    const uint16_t *l_477 = &g_401.f0;
    uint32_t l_482 = 0UL;
    uint32_t l_573 = 0xAB3CDEB0L;
    uint16_t *l_574[4][3] = {{&g_419.f0,&g_419.f0,(void*)0},{&g_419.f0,&g_419.f0,&g_419.f0},{&g_471.f0,&g_419.f0,&g_419.f0},{&g_419.f0,&g_401.f0,(void*)0}};
    uint8_t l_583 = 0UL;
    int8_t *l_650 = &g_291;
    int8_t * const *l_649 = &l_650;
    uint8_t l_651 = 0UL;
    struct S1 *l_680 = &g_107[4];
    uint8_t l_687 = 4UL;
    int64_t l_725 = 0L;
    uint32_t *l_738 = &g_331[0][5];
    struct S0 *l_754[1][3][6] = {{{&g_145.f0,(void*)0,&g_145.f0,&g_145.f0,&g_145.f0,&g_145.f0},{&g_107[4].f0,&g_107[4].f0,&g_145.f0,&g_94,&g_145.f0,&g_107[4].f0},{&g_145.f0,(void*)0,&g_94,&g_94,(void*)0,&g_145.f0}}};
    struct S0 *l_755 = &g_756;
    int i, j, k;
    ++l_466;
lbl_753:
    for (g_247 = 0; (g_247 < (-5)); --g_247)
    { 
        uint8_t *l_480[1][1][5];
        int32_t l_481 = 0x2C1A5422L;
        int32_t l_487 = 0xD1B4A8BBL;
        int32_t l_489[7][1][6] = {{{0x9611A5F4L,0xBA929C35L,0xDDC52274L,0xAE20F753L,1L,5L}},{{0xDDC52274L,8L,(-9L),0xBA929C35L,0x1643609BL,5L}},{{(-1L),0xA9A22EE2L,1L,1L,4L,0x82FA7F8FL}},{{0xAE20F753L,8L,(-7L),0xDDC52274L,5L,4L}},{{8L,(-8L),5L,(-9L),0xD17A9329L,(-1L)}},{{8L,0x3717AF0AL,(-9L),0xDDC52274L,(-9L),0x3717AF0AL}},{{0xAE20F753L,5L,0x9611A5F4L,1L,0x3717AF0AL,(-7L)}}};
        uint32_t l_493 = 0xE6D4DE31L;
        int64_t *l_502 = &g_248;
        uint8_t l_515 = 246UL;
        int64_t l_531 = 0L;
        struct S0 l_547[3][3] = {{{0x1F0FL},{0x1F0FL},{0x1F0FL}},{{0x24CCL},{0L},{0x24CCL}},{{0x1F0FL},{0x1F0FL},{0x1F0FL}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_480[i][j][k] = &g_372[2];
            }
        }
    }
    (*g_348) &= (*l_458);
    if (((safe_lshift_func_uint16_t_u_u(g_257.f0, (g_419.f0 = (safe_lshift_func_uint8_t_u_s((+(safe_lshift_func_uint16_t_u_u(0x2BA0L, ((((((*g_348) , g_68) < 0xF6L) || ((((*l_461) == (~(l_573 || 0x778FD29784A2C315LL))) == 0UL) , g_471.f3)) || (*l_458)) < (*l_460))))), 1))))) == (*l_461)))
    { 
        uint32_t l_586 = 0xF0CE73A0L;
        int8_t ***l_632[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint8_t *l_660 = &g_180[3];
        uint8_t * const *l_659 = &l_660;
        struct S1 l_663[3] = {{{-1L}},{{-1L}},{{-1L}}};
        int32_t *l_674 = &g_5[3];
        int32_t l_679 = 0L;
        int i;
        for (l_463 = 28; (l_463 >= (-10)); l_463 = safe_sub_func_int16_t_s_s(l_463, 8))
        { 
            uint32_t l_580 = 0UL;
            int64_t *l_581[6][2][1] = {{{&g_250},{&g_250}},{{&g_250},{&g_250}},{{&g_250},{&g_250}},{{&g_250},{&g_250}},{{&g_250},{&g_250}},{{&g_250},{&g_250}}};
            int16_t *l_582 = &l_464;
            int8_t *l_608[2];
            int8_t ** const l_607 = &l_608[1];
            int8_t ** const *l_606 = &l_607;
            int32_t l_617 = 0x66CA3048L;
            int32_t l_618 = 0x20D5FCBFL;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_608[i] = &g_291;
            (*l_461) |= (((safe_sub_func_uint64_t_u_u((!(((l_580 , (void*)0) == (*g_383)) ^ l_580)), (g_191 = ((*l_458) = (l_477 == l_477))))) >= ((*l_582) = l_580)) || (-1L));
            l_583++;
            ++l_586;
            (*l_459) = ((safe_rshift_func_uint16_t_u_u((safe_add_func_int16_t_s_s(((*l_582) &= g_390), g_419.f0)), 9)) && ((safe_mul_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((**g_388), (((((*l_459) < (g_248 = (9L != (((safe_mod_func_int64_t_s_s((((safe_mul_func_int16_t_s_s((~((safe_mod_func_uint64_t_u_u((((l_618 = ((safe_mod_func_uint16_t_u_u(((l_606 != ((((safe_div_func_int64_t_s_s((safe_add_func_int32_t_s_s((((((l_617 |= ((void*)0 != g_613)) > l_586) & g_4[3]) & l_586) & l_586), l_580)), g_68)) > (*l_458)) ^ g_68) , (void*)0)) >= l_586), 1L)) < 1UL)) != 0xC55AD3C0127614AALL) == g_401.f2), l_580)) >= l_580)), l_586)) < 254UL) , l_580), g_180[2])) > l_586) , (*l_459))))) < (*g_127)) & l_580) , l_586))), l_586)) >= g_180[2]));
        }
        for (g_68 = 0; (g_68 != 50); ++g_68)
        { 
            int8_t *l_635 = &g_291;
            int32_t l_636 = 0x3D37425BL;
            uint64_t *l_640 = (void*)0;
            const int8_t *l_647 = &g_291;
            const int8_t **l_646 = &l_647;
            int32_t l_665 = 0x9985CE88L;
            uint8_t **l_685 = &l_660;
            uint8_t *** const l_684[5][4][7] = {{{&l_685,&l_685,&l_685,&l_685,(void*)0,(void*)0,(void*)0},{&l_685,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&l_685},{&l_685,&l_685,(void*)0,(void*)0,&l_685,&l_685,(void*)0},{&l_685,&l_685,(void*)0,&l_685,(void*)0,&l_685,&l_685}},{{(void*)0,&l_685,&l_685,&l_685,&l_685,(void*)0,&l_685},{(void*)0,&l_685,(void*)0,&l_685,&l_685,&l_685,(void*)0},{(void*)0,&l_685,&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,&l_685,(void*)0,&l_685,(void*)0,&l_685,&l_685}},{{&l_685,&l_685,&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,(void*)0,(void*)0,(void*)0,&l_685,&l_685,(void*)0},{(void*)0,&l_685,&l_685,(void*)0,&l_685,&l_685,(void*)0},{&l_685,(void*)0,&l_685,&l_685,(void*)0,&l_685,&l_685}},{{&l_685,(void*)0,&l_685,&l_685,(void*)0,(void*)0,(void*)0},{&l_685,&l_685,(void*)0,(void*)0,&l_685,(void*)0,(void*)0},{(void*)0,&l_685,&l_685,&l_685,&l_685,&l_685,&l_685},{(void*)0,(void*)0,&l_685,&l_685,(void*)0,&l_685,&l_685}},{{(void*)0,(void*)0,&l_685,&l_685,(void*)0,(void*)0,&l_685},{&l_685,&l_685,(void*)0,&l_685,&l_685,&l_685,(void*)0},{&l_685,(void*)0,&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,&l_685,(void*)0,&l_685,(void*)0,(void*)0,&l_685}}};
            uint8_t *** const *l_683 = &l_684[0][1][6];
            uint8_t *** const **l_682 = &l_683;
            int i, j, k;
        }
    }
    else
    { 
        int64_t l_686 = 0L;
        int32_t l_702 = (-3L);
        const uint8_t *l_748 = &g_180[2];
        const uint8_t * const *l_747[4];
        const uint8_t * const **l_746 = &l_747[0];
        const uint8_t * const ***l_745 = &l_746;
        const uint8_t * const **** const l_744 = &l_745;
        int i;
        for (i = 0; i < 4; i++)
            l_747[i] = &l_748;
        l_687++;
lbl_707:
        (*l_459) = ((((1UL != 0x1902L) , (safe_add_func_uint64_t_u_u(((((g_164.f0 , ((*l_462) < ((safe_lshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((l_702 = (safe_mul_func_int16_t_s_s(g_257.f3, 0x47A9L))), 0xC394L)), 2L)), (*l_460))), g_331[0][3])) ^ l_686))) >= 0x0CD4D97DC0550379LL) > g_419.f3) ^ l_686), 4UL))) || 18446744073709551615UL) & g_331[0][1]);
        for (l_466 = 0; (l_466 <= 56); ++l_466)
        { 
            int64_t l_709[2];
            struct S1 l_737 = {{0x6E74L}};
            const int32_t l_743 = 0xFD43E08BL;
            int i;
            for (i = 0; i < 2; i++)
                l_709[i] = 1L;
            for (l_687 = 29; (l_687 < 34); l_687 = safe_add_func_int64_t_s_s(l_687, 5))
            { 
                int32_t *l_708[3];
                struct S1 **l_719 = &l_680;
                int i;
                for (i = 0; i < 3; i++)
                    l_708[i] = (void*)0;
                if (l_686)
                { 
                    if (l_464)
                        goto lbl_707;
                }
                else
                { 
                    return l_708[2];
                }
                if (l_709[1])
                    break;
                for (g_471.f3 = 0; (g_471.f3 <= 51); g_471.f3 = safe_add_func_uint8_t_u_u(g_471.f3, 3))
                { 
                    int16_t l_718 = 0x7B74L;
                    int32_t l_722 = 3L;
                    int64_t *l_723 = (void*)0;
                    int64_t *l_724[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_724[i] = &g_248;
                    l_725 = (safe_add_func_int32_t_s_s((l_702 < (((((((*l_650) &= (safe_sub_func_int32_t_s_s((safe_mul_func_int8_t_s_s(l_718, ((&l_680 != l_719) > (g_247 , (g_247 ^= (safe_mul_func_int8_t_s_s((l_722 = ((((0UL && (*g_256)) , 0x0011L) ^ l_718) != l_709[1])), 0x1FL))))))), (*g_127)))) > g_180[5]) , l_709[1]) | g_419.f3) , (*g_181)) == g_51)), l_686));
                }
                if ((0L | (safe_unary_minus_func_int16_t_s(l_686))))
                { 
                    int8_t l_736 = 0L;
                    int32_t *l_741 = &g_742;
                    (*g_348) = (*g_181);
                    (*g_256) = ((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u(((~g_419.f3) >= (((((l_736 = l_709[0]) || ((l_737 , (*g_613)) != &l_686)) ^ (-7L)) , ((((*l_741) = (((g_180[3] ^ g_257.f3) , l_738) == g_739)) , (-10L)) ^ l_709[0])) | 0x8B38DFB0L)), 0xDA13L)) , l_709[1]) != g_372[0]), (*l_460))), l_743)), l_709[0])) >= g_372[0]);
                }
                else
                { 
                    (*l_458) &= 3L;
                    g_749 = l_744;
                    if (g_419.f0)
                        goto lbl_753;
                    if (l_709[1])
                        continue;
                }
            }
            (*l_462) |= 2L;
        }
        return (*g_347);
    }
    l_755 = l_754[0][0][4];
    return (*g_347);
}



static int32_t ** func_113(int32_t ** p_114, int64_t  p_115)
{ 
    int8_t *l_400 = &g_291;
    int8_t **l_399[2];
    int32_t *l_402 = &g_5[1];
    int16_t *l_415 = &g_416;
    uint8_t ***l_418 = (void*)0;
    uint8_t ****l_417 = &l_418;
    int32_t l_420 = 0L;
    uint16_t l_421 = 0x25A3L;
    int32_t **l_422 = &g_348;
    int i;
    for (i = 0; i < 2; i++)
        l_399[i] = &l_400;
    (*l_402) ^= (l_399[0] == (g_401 , (void*)0));
    (*l_422) = func_24((safe_div_func_int16_t_s_s(((((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s(((*l_402) = ((((safe_sub_func_int16_t_s_s(0x0C4BL, ((safe_lshift_func_int16_t_s_u(0x018AL, (((g_51 && ((*l_415) = (*l_402))) ^ (&g_383 == l_417)) > ((g_419 , g_401) , 0xB7233AEBL)))) != g_191))) , (void*)0) == &g_331[0][1]) != (*l_402))), l_420)), 0x3CL)), 8)) > p_115) < g_4[1]) <= l_421), p_115)), g_191, g_247, l_420, p_115);
    if ((*l_402))
    { 
        int64_t *l_431 = &g_191;
        int64_t *l_432 = &g_247;
        int32_t l_441[7];
        int32_t **l_442 = &l_402;
        int i;
        for (i = 0; i < 7; i++)
            l_441[i] = 0x486EED4DL;
        (*l_442) = ((*l_422) = func_24(p_115, ((void*)0 != &g_75), (safe_div_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u(((safe_add_func_int64_t_s_s((l_431 == (l_432 = &p_115)), (((((safe_div_func_int64_t_s_s(((*l_431) = ((safe_add_func_uint16_t_u_u((*l_402), (safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u((((*l_417) == (*l_417)) == 4294967295UL), l_441[2])) , 0xAB8D9AD0FB63536DLL), 1UL)))) , p_115)), 7L)) >= 0xCEC3L) || (*g_181)) && l_441[2]) <= p_115))) != 0x834784428FE6D46FLL), p_115)) < 3L), 0xACL)), l_441[5])), (*g_348), p_115));
    }
    else
    { 
        int8_t l_452 = 1L;
        uint64_t *l_457 = &g_52[4][5];
        (*g_165) &= (!65527UL);
        (**l_422) = ((safe_mod_func_int64_t_s_s(((safe_mod_func_int32_t_s_s((safe_div_func_int32_t_s_s(p_115, (safe_lshift_func_int16_t_s_s(l_452, ((*l_415) |= (l_452 <= ((*l_402) > (5L == ((*l_457) |= (safe_add_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_u((g_3 | (((g_107[4].f0.f0 ^ 0x30854CD4L) <= p_115) , 0xD49BB3FBA1990895LL)), g_4[2])) && p_115), l_452))))))))))), g_248)) ^ 0x8497870D4AC13DE2LL), g_68)) != l_452);
    }
    return p_114;
}



static struct S0  func_116(const int32_t * p_117, uint32_t  p_118, struct S1  p_119, const int32_t * const * p_120)
{ 
    const int16_t l_140[2][6] = {{0x59D1L,0x8774L,0x8774L,0x59D1L,0x5299L,0x59D1L},{0x59D1L,0x5299L,0x59D1L,0x8774L,0x8774L,0x59D1L}};
    int32_t l_147[1][1][2];
    struct S1 *l_159 = &g_107[4];
    struct S1 *l_163[1][3];
    int32_t l_189 = 2L;
    struct S0 l_251[3] = {{0xF4C8L},{0xF4C8L},{0xF4C8L}};
    int8_t *l_290 = &g_291;
    int8_t **l_289 = &l_290;
    int64_t * const l_312[2][5][5] = {{{&g_248,&g_248,&g_248,&g_248,&g_248},{&g_191,&g_250,&g_191,&g_250,&g_191},{&g_248,&g_248,&g_248,&g_248,&g_248},{(void*)0,&g_250,(void*)0,&g_250,(void*)0},{&g_248,&g_248,&g_248,&g_248,&g_248}},{{&g_191,&g_250,&g_191,&g_250,&g_191},{&g_248,&g_248,&g_248,&g_248,&g_248},{(void*)0,&g_250,(void*)0,&g_250,(void*)0},{&g_248,&g_248,&g_248,&g_248,&g_248},{&g_191,&g_250,&g_191,&g_250,&g_191}}};
    uint8_t l_365 = 0xDCL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_147[i][j][k] = 2L;
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_163[i][j] = &g_164;
    }
lbl_197:
    for (g_16 = (-12); (g_16 >= 13); g_16 = safe_add_func_int8_t_s_s(g_16, 1))
    { 
        int8_t l_134 = 0x43L;
        int32_t l_146 = (-9L);
        struct S1 **l_162[2];
        int32_t *l_178 = &g_5[3];
        int32_t **l_177 = &l_178;
        uint8_t *l_179 = &g_180[2];
        int i;
        for (i = 0; i < 2; i++)
            l_162[i] = &g_144;
        g_127 = &g_122;
        for (g_51 = 0; (g_51 < (-20)); g_51 = safe_sub_func_uint32_t_u_u(g_51, 9))
        { 
            int32_t *l_135[1][1][6] = {{{&g_51,&g_51,&g_51,&g_51,&g_51,&g_51}}};
            struct S1 *l_143 = (void*)0;
            int i, j, k;
            if ((safe_lshift_func_int16_t_s_s(7L, ((safe_sub_func_uint8_t_u_u(l_134, (((((g_94 , l_135[0][0][5]) != &g_8) , ((((safe_sub_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(5UL, (g_74 <= 0xB3FF46EBA213425BLL))), 18446744073709551615UL)) == 0x3478L) , 0xE5L) != 7L)) >= g_6) ^ 6UL))) , l_140[0][3]))))
            { 
                uint16_t l_141 = 9UL;
                int32_t l_142 = 0xD6469784L;
                l_142 = (l_141 = (*g_127));
                g_144 = l_143;
            }
            else
            { 
                uint32_t l_148 = 0xF6EE4579L;
                for (g_8 = 4; (g_8 >= 1); g_8 -= 1)
                { 
                    return p_119.f0;
                }
                ++l_148;
            }
        }
        (*g_165) = ((safe_sub_func_uint8_t_u_u((l_147[0][0][0] & (safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((void*)0 != l_159), (((safe_rshift_func_uint8_t_u_s(g_51, (l_146 >= ((((l_163[0][0] = &p_119) == (void*)0) && 0x7A84L) <= 0x7AL)))) , (**p_120)) , 0UL))), p_118))), g_107[4].f0.f0)) != (*g_127));
        (*g_181) = (p_119.f0.f0 ^ ((safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s(g_122, ((*l_179) |= (l_147[0][0][0] | (((((g_170 , (safe_mul_func_uint8_t_u_u((((*l_177) = func_24(p_118, (((safe_add_func_uint64_t_u_u((!((!(((void*)0 != &l_163[0][0]) && g_14)) | (*g_127))), g_5[0])) || 0xED782E0D5DEA3377LL) < l_146), p_118, (**p_120), p_119.f0.f0)) == (*p_120)), p_119.f0.f0))) || (**l_177)) | g_145.f0.f0) > (*g_127)) || (*l_178)))))), 0x9ED3BE867F314E3BLL)) == 0xB2CF5B4EL));
    }
    for (p_118 = 0; (p_118 >= 52); p_118++)
    { 
        uint64_t l_186[5];
        uint16_t *l_187 = &g_188;
        int8_t *l_190 = (void*)0;
        int32_t l_221 = 0xDBF4248BL;
        int32_t l_224 = 0x53CF96F6L;
        int32_t l_227[3];
        struct S0 l_279 = {0x16F3L};
        uint64_t l_309 = 0x5C34AAEEB242C2FBLL;
        int8_t l_356 = (-4L);
        volatile uint8_t *** volatile *l_387 = &g_383;
        int32_t *l_392[3][2] = {{&l_147[0][0][1],&g_4[2]},{&g_4[2],&l_147[0][0][1]},{&g_4[2],&g_4[2]}};
        uint32_t l_395 = 0x88854FB9L;
        int i, j;
        for (i = 0; i < 5; i++)
            l_186[i] = 0UL;
        for (i = 0; i < 3; i++)
            l_227[i] = (-9L);
        if ((((g_191 = ((g_5[0] < (l_189 &= (((l_147[0][0][0] &= g_170.f1) > 18446744073709551609UL) , (((*l_187) &= (((*g_165) & (251UL & (((safe_div_func_int32_t_s_s(l_186[0], 4294967292UL)) , l_186[0]) | 0xA4L))) < g_68)) < 0xF023L)))) || p_118)) ^ l_140[0][3]) >= 1UL))
        { 
            uint32_t l_194 = 0x75332FEFL;
            int32_t *l_195 = &l_147[0][0][0];
            int32_t l_225 = 0xCC915F4FL;
            int32_t l_228 = (-1L);
            if (((*l_195) = (safe_mul_func_int8_t_s_s((0UL != l_194), ((void*)0 != &p_119)))))
            { 
                int32_t **l_196 = &l_195;
                (*l_196) = (void*)0;
            }
            else
            { 
                uint8_t *l_217[3][1][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}}};
                int32_t l_222 = (-1L);
                int32_t l_223 = (-1L);
                int32_t l_226 = 0x8D912703L;
                int32_t l_229 = 0L;
                int32_t l_230 = 0x472D96CCL;
                int32_t l_231 = 0x63C327B0L;
                const struct S1 *l_253[3];
                const struct S1 **l_252 = &l_253[0];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_253[i] = &g_107[2];
                if (g_94.f0)
                    goto lbl_197;
                if ((((safe_div_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((g_180[2] &= (((safe_mul_func_uint16_t_u_u((0xA0L == (g_6 != (l_190 != &g_180[3]))), ((safe_lshift_func_uint16_t_u_s((((*l_187) = (((safe_rshift_func_int16_t_s_s(((((((safe_sub_func_int16_t_s_s((safe_add_func_int8_t_s_s(((1L > ((((g_68 >= ((~(safe_rshift_func_int16_t_s_s(p_119.f0.f0, 9))) > 0L)) || l_189) ^ 255UL) == l_189)) <= p_119.f0.f0), g_51)), (*l_195))) , g_3) <= p_119.f0.f0) ^ (**p_120)) , p_118) || p_119.f0.f0), 10)) && (*p_117)) >= g_68)) >= 0x50A5L), g_51)) || (*g_127)))) >= g_191) == p_118)), 6)), g_8)) || 1UL) || l_140[1][2]))
                { 
                    int32_t *l_218 = &g_5[3];
                    int32_t *l_219 = &g_6;
                    int32_t *l_220[2];
                    uint32_t l_232 = 1UL;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_220[i] = &g_8;
                    --l_232;
                }
                else
                { 
                    uint8_t **l_236 = &l_217[1][0][2];
                    uint8_t ***l_235 = &l_236;
                    const int32_t *l_239 = &l_230;
                    const int32_t **l_240 = &l_239;
                    (*l_235) = &l_217[0][0][2];
                    (*l_240) = (((l_186[1] , (l_140[0][3] != (safe_mod_func_uint64_t_u_u(((1L & 0x0CE8L) ^ 0x7BEDC86E61B7FCE2LL), p_118)))) , g_170) , l_239);
                }
                for (l_222 = 0; (l_222 > 5); l_222 = safe_add_func_uint32_t_u_u(l_222, 6))
                { 
                    int64_t *l_245 = &g_191;
                    int64_t *l_246 = &g_247;
                    int64_t *l_249[3][1];
                    struct S1 **l_255 = &l_163[0][1];
                    struct S1 ***l_254 = &l_255;
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_249[i][j] = &g_250;
                    }
                    (*g_181) = (1L == (g_6 < g_4[2]));
                    (*g_256) &= ((((*l_245) = (p_119.f0.f0 != (safe_mul_func_int8_t_s_s(7L, l_147[0][0][0])))) >= (g_250 = (g_248 = ((*l_246) = g_52[4][5])))) , ((l_251[1] , l_252) != ((*l_254) = &g_144)));
                    if (l_147[0][0][0])
                        continue;
                }
            }
        }
        else
        { 
            struct S1 **l_269[6][7][3] = {{{&l_163[0][0],&g_144,&l_163[0][0]},{&l_163[0][1],&l_163[0][0],&g_144},{&g_144,&g_144,(void*)0},{&l_163[0][0],&g_144,&l_163[0][0]},{&g_144,(void*)0,&g_144},{&l_163[0][0],&g_144,&g_144},{&g_144,&l_163[0][0],&l_163[0][0]}},{{&l_163[0][1],&l_163[0][0],&l_159},{&l_163[0][0],&g_144,&l_163[0][0]},{&l_163[0][0],&g_144,&g_144},{&l_159,&l_159,&l_163[0][1]},{&l_159,&g_144,&l_159},{&l_159,&g_144,&g_144},{&l_163[0][0],&l_163[0][0],&g_144}},{{&l_163[0][1],&l_163[0][0],&l_163[0][0]},{&g_144,&g_144,(void*)0},{&l_163[0][0],(void*)0,&l_159},{&l_163[0][0],&g_144,(void*)0},{&l_163[0][2],&g_144,&l_163[0][0]},{&g_144,&l_163[0][0],&g_144},{&g_144,&g_144,&g_144}},{{&g_144,&l_163[0][0],&l_159},{&g_144,&l_159,&l_163[0][1]},{&l_163[0][0],&l_159,&g_144},{&g_144,&l_163[0][0],&l_163[0][0]},{&g_144,&l_159,&l_159},{&g_144,&l_163[0][1],&l_163[0][0]},{&g_144,&l_163[0][0],&g_144}},{{&l_163[0][2],&l_163[0][0],&g_144},{&l_163[0][0],&l_159,&l_163[0][0]},{&l_163[0][0],&l_163[0][0],(void*)0},{&g_144,&l_163[0][0],&g_144},{&l_159,&l_159,&g_144},{&l_163[0][0],&l_163[0][0],&g_144},{&g_144,&l_163[0][0],&g_144}},{{&g_144,&l_163[0][0],&l_163[0][0]},{&g_144,&g_144,&g_144},{&g_144,&l_159,&g_144},{&g_144,(void*)0,&g_144},{&g_144,&l_159,&g_144},{&l_163[0][0],&l_159,&l_163[0][2]},{&l_159,&l_163[0][0],&l_163[0][0]}}};
            struct S1 ***l_268 = &l_269[3][1][2];
            int32_t *l_273 = &g_5[3];
            int32_t l_301 = 0xF4A9DEE9L;
            const int64_t l_332[3][3][2] = {{{(-9L),(-9L)},{(-9L),(-9L)},{(-9L),(-9L)}},{{(-9L),(-9L)},{(-9L),(-9L)},{(-9L),(-9L)}},{{(-9L),(-9L)},{(-9L),(-9L)},{(-9L),(-9L)}}};
            uint16_t *l_341 = &g_68;
            uint8_t l_351 = 250UL;
            int i, j, k;
            (*l_273) = (g_257 , (safe_lshift_func_int8_t_s_u((safe_add_func_int16_t_s_s((-5L), ((safe_sub_func_int8_t_s_s(0L, (p_119.f0 , (safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((3UL ^ (8UL && ((((((g_5[3] && l_227[1]) , g_170.f0) | (-9L)) , l_268) == g_270[2][0]) ^ 0x1466L))), 0xF28B8FE84E1DFFD3LL)), l_140[0][3]))))) != g_8))), 2)));
            for (g_51 = 0; (g_51 > 6); g_51 = safe_add_func_uint16_t_u_u(g_51, 4))
            { 
                int8_t ** const l_276 = &l_190;
                int8_t **l_278 = &l_190;
                int8_t ***l_277 = &l_278;
                (*l_277) = l_276;
                return l_279;
            }
            for (g_8 = 0; (g_8 >= (-24)); --g_8)
            { 
                int32_t **l_282 = &l_273;
                int32_t *l_302 = &l_227[2];
                int32_t *l_303 = &l_224;
                int32_t *l_304 = &l_221;
                int32_t *l_305 = &g_5[3];
                int32_t *l_306 = &g_5[2];
                int32_t *l_307 = &g_5[3];
                int32_t *l_308[4][7][2] = {{{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189}},{{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189}},{{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189}},{{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189},{&l_189,&l_189}}};
                uint8_t *l_318[5][5] = {{&g_180[2],&g_180[2],&g_180[2],&g_180[0],&g_180[2]},{&g_180[2],&g_180[3],&g_180[2],&g_180[1],&g_180[2]},{&g_180[1],&g_180[4],&g_180[4],&g_180[1],&g_180[2]},{(void*)0,&g_180[1],&g_180[2],&g_180[2],&g_180[3]},{(void*)0,&g_180[2],&g_180[2],&g_180[2],(void*)0}};
                uint32_t *l_330 = &g_331[0][1];
                int i, j, k;
                (*l_282) = (void*)0;
                for (g_248 = (-8); (g_248 > (-5)); g_248 = safe_add_func_uint16_t_u_u(g_248, 1))
                { 
                    int32_t *l_286 = (void*)0;
                    int32_t **l_285[2];
                    int8_t l_292 = 0x77L;
                    uint32_t *l_296 = &g_16;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_285[i] = &l_286;
                    p_117 = ((*l_282) = &g_5[3]);
                    l_227[2] ^= (p_119.f0.f0 & (--g_188));
                    (*l_273) &= ((l_289 != ((l_292 , ((*l_187) &= g_257.f2)) , &l_190)) && p_118);
                    (*l_282) = (void*)0;
                    (*g_256) = (safe_lshift_func_uint8_t_u_u(((+p_119.f0.f0) || (((((*l_296) &= (p_118 && 0xBA7CL)) , (*g_256)) | (p_119 , ((((safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(0xB1L, ((**l_289) &= (-4L)))), (-9L))) <= p_118) > (*p_117)) , (-9L)))) || l_227[2])), g_5[3]));
                }
                l_309++;
                (*l_302) = (((void*)0 == l_312[1][4][4]) | (((l_189 = ((safe_mul_func_uint16_t_u_u(1UL, 1L)) > ((**l_289) = (safe_lshift_func_int8_t_s_u((!0L), 3))))) && ((safe_mul_func_uint16_t_u_u((((*l_330) = (((safe_div_func_uint64_t_u_u((((((!(((*l_187) ^= (l_251[1].f0 && ((safe_lshift_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(p_119.f0.f0, p_119.f0.f0)), (-1L))) , g_170.f1), p_119.f0.f0)) ^ g_180[6]))) >= 1UL)) & (*g_127)) >= 7UL) , g_170.f0) , 0UL), 0x2920B567D36AB618LL)) , &g_271) == (void*)0)) != p_118), g_6)) & g_94.f0)) & l_332[1][2][1]));
                for (l_221 = 0; (l_221 <= 12); l_221 = safe_add_func_uint8_t_u_u(l_221, 9))
                { 
                    (*l_307) ^= ((g_170 , (*g_165)) , (**p_120));
                }
            }
            if (g_188)
                goto lbl_197;
            for (g_6 = 0; (g_6 <= 17); ++g_6)
            { 
                int16_t l_344 = 0x07A0L;
                int32_t l_350[2];
                int32_t *l_359 = &l_350[0];
                int16_t *l_370 = (void*)0;
                int16_t *l_371[6][7][5] = {{{&l_344,(void*)0,&l_344,&l_344,(void*)0},{&l_344,&l_344,&l_344,&l_344,&l_344},{(void*)0,(void*)0,&l_344,(void*)0,(void*)0},{&l_344,&l_344,&l_344,&l_344,&l_344},{(void*)0,&l_344,&l_344,(void*)0,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,(void*)0,&l_344,&l_344,(void*)0}},{{&l_344,&l_344,&l_344,&l_344,&l_344},{(void*)0,(void*)0,&l_344,(void*)0,(void*)0},{&l_344,&l_344,&l_344,&l_344,&l_344},{(void*)0,&l_344,&l_344,(void*)0,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344}},{{&l_344,&l_344,(void*)0,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,(void*)0,&l_344,&l_344}},{{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,(void*)0,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344}},{{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,(void*)0,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344}},{{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,(void*)0,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344},{&l_344,&l_344,&l_344,&l_344,&l_344}}};
                uint8_t **l_376 = (void*)0;
                uint8_t *l_378 = &l_351;
                uint8_t **l_377 = &l_378;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_350[i] = 0x0CB1AC7DL;
                for (g_16 = 0; (g_16 <= 0); g_16 += 1)
                { 
                    uint32_t l_345 = 0x2BD48582L;
                    uint32_t *l_346 = &g_331[0][2];
                    int32_t *l_349[2][4][5] = {{{&g_51,&l_147[0][0][1],&g_51,&g_51,&l_147[0][0][1]},{&l_301,(void*)0,(void*)0,&l_301,(void*)0},{&l_147[0][0][1],&l_147[0][0][1],(void*)0,&l_147[0][0][1],&l_147[0][0][1]},{(void*)0,&l_301,(void*)0,(void*)0,&l_301}},{{&l_147[0][0][1],&g_51,&g_51,&l_147[0][0][1],&g_51},{&l_301,&l_301,&g_51,&l_301,&l_301},{&g_51,&l_147[0][0][1],&g_51,&g_51,&l_147[0][0][1]},{&l_301,(void*)0,(void*)0,&l_301,(void*)0}}};
                    int i, j, k;
                    (*g_347) = func_24((((g_15[g_16][(g_16 + 1)] >= (safe_sub_func_uint32_t_u_u((((g_247 >= ((((*l_346) = (safe_add_func_int64_t_s_s((((l_341 == (void*)0) & ((p_119.f0.f0 & ((((safe_add_func_int16_t_s_s(((((0x8C589242L > 0x26546E4CL) >= 0xD30E57B9D552DC8CLL) && g_52[1][2]) != g_6), 1UL)) , (*l_289)) == &g_291) && l_189)) == l_344)) > l_345), 18446744073709551614UL))) < (*g_127)) && l_186[0])) != 18446744073709551611UL) , p_118), l_309))) != p_119.f0.f0) > l_345), g_4[0], g_68, (**p_120), p_119.f0.f0);
                    --l_351;
                }
                l_224 &= ((((safe_sub_func_uint32_t_u_u(((l_356 != ((((safe_add_func_uint8_t_u_u(p_119.f0.f0, (((*l_359) = l_227[0]) && p_118))) | (((~(l_140[0][3] >= (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(g_94.f0, g_170.f3)), 3)))) != g_8) != g_107[4].f0.f0)) || l_140[0][0]) < l_365)) | 0x1543B7BEL), 1L)) < p_119.f0.f0) && p_118) && l_186[0]);
                if ((*g_165))
                    break;
                for (g_250 = 0; (g_250 != (-19)); --g_250)
                { 
                    int32_t *l_368 = &g_51;
                    int32_t **l_369 = &g_348;
                    (*l_359) = ((0L < (-1L)) , (*p_117));
                    (*l_369) = l_368;
                    return l_251[1];
                }
                l_147[0][0][0] ^= (((l_221 &= (g_372[2] = 4L)) && ((*l_341) &= (~(l_356 > (((*l_377) = l_190) == (((l_301 = 0L) , p_119) , &g_180[2])))))) || (safe_mod_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(p_118, (*l_359))), l_279.f0)));
            }
        }
        (*l_387) = (p_119 , g_383);
        l_147[0][0][0] |= ((((g_257.f0 > p_119.f0.f0) <= (((g_388 == &g_389) | l_189) == p_118)) & (~p_118)) != p_118);
        for (g_8 = 3; (g_8 > (-2)); g_8 = safe_sub_func_int64_t_s_s(g_8, 1))
        { 
            if ((**p_120))
                break;
        }
        l_395++;
    }
    return l_251[2];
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
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_15[i][j], "g_15[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_52[i][j], "g_52[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_107[i].f0.f0, "g_107[i].f0.f0", print_hash_value);

    }
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_145.f0.f0, "g_145.f0.f0", print_hash_value);
    transparent_crc(g_164.f0.f0, "g_164.f0.f0", print_hash_value);
    transparent_crc(g_170.f0, "g_170.f0", print_hash_value);
    transparent_crc(g_170.f1, "g_170.f1", print_hash_value);
    transparent_crc(g_170.f2, "g_170.f2", print_hash_value);
    transparent_crc(g_170.f3, "g_170.f3", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_180[i], "g_180[i]", print_hash_value);

    }
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_248, "g_248", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    transparent_crc(g_257.f0, "g_257.f0", print_hash_value);
    transparent_crc(g_257.f1, "g_257.f1", print_hash_value);
    transparent_crc(g_257.f2, "g_257.f2", print_hash_value);
    transparent_crc(g_257.f3, "g_257.f3", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_331[i][j], "g_331[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_372[i], "g_372[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_386[i][j][k], "g_386[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_390, "g_390", print_hash_value);
    transparent_crc(g_401.f0, "g_401.f0", print_hash_value);
    transparent_crc(g_401.f1, "g_401.f1", print_hash_value);
    transparent_crc(g_401.f2, "g_401.f2", print_hash_value);
    transparent_crc(g_401.f3, "g_401.f3", print_hash_value);
    transparent_crc(g_416, "g_416", print_hash_value);
    transparent_crc(g_419.f0, "g_419.f0", print_hash_value);
    transparent_crc(g_419.f1, "g_419.f1", print_hash_value);
    transparent_crc(g_419.f2, "g_419.f2", print_hash_value);
    transparent_crc(g_419.f3, "g_419.f3", print_hash_value);
    transparent_crc(g_471.f0, "g_471.f0", print_hash_value);
    transparent_crc(g_471.f1, "g_471.f1", print_hash_value);
    transparent_crc(g_471.f2, "g_471.f2", print_hash_value);
    transparent_crc(g_471.f3, "g_471.f3", print_hash_value);
    transparent_crc(g_615, "g_615", print_hash_value);
    transparent_crc(g_616, "g_616", print_hash_value);
    transparent_crc(g_740, "g_740", print_hash_value);
    transparent_crc(g_742, "g_742", print_hash_value);
    transparent_crc(g_756.f0, "g_756.f0", print_hash_value);
    transparent_crc(g_871.f0, "g_871.f0", print_hash_value);
    transparent_crc(g_871.f1, "g_871.f1", print_hash_value);
    transparent_crc(g_871.f2, "g_871.f2", print_hash_value);
    transparent_crc(g_871.f3, "g_871.f3", print_hash_value);
    transparent_crc(g_915, "g_915", print_hash_value);
    transparent_crc(g_967, "g_967", print_hash_value);
    transparent_crc(g_974.f0, "g_974.f0", print_hash_value);
    transparent_crc(g_974.f1, "g_974.f1", print_hash_value);
    transparent_crc(g_974.f2, "g_974.f2", print_hash_value);
    transparent_crc(g_974.f3, "g_974.f3", print_hash_value);
    transparent_crc(g_1141.f0, "g_1141.f0", print_hash_value);
    transparent_crc(g_1154, "g_1154", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1196[i].f0, "g_1196[i].f0", print_hash_value);
        transparent_crc(g_1196[i].f1, "g_1196[i].f1", print_hash_value);
        transparent_crc(g_1196[i].f2, "g_1196[i].f2", print_hash_value);
        transparent_crc(g_1196[i].f3, "g_1196[i].f3", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1263[i][j], "g_1263[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
