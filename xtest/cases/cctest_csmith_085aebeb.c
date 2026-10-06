// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_085aebeb.c --- cctest case csmith_085aebeb (csmith seed 140176363)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd284bb26 */
/* @exp_ticks 0xe41 */
/* @sim_err 9.16 */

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

// Options:   -s 140176363 -o /tmp/csmith_gen__pmigk6h/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   const uint32_t  f1;
   uint64_t  f2;
};

struct S1 {
   volatile uint8_t  f0;
   volatile uint32_t  f1;
};

union U2 {
   volatile uint64_t  f0;
   const uint32_t  f1;
   struct S0  f2;
   int8_t  f3;
};


static uint8_t g_15 = 0x4BL;
static int32_t g_16 = (-4L);
static int32_t g_17 = 0x6753F3ACL;
static volatile uint32_t g_23 = 8UL;
static uint32_t g_39 = 0x90D790F9L;
static volatile int32_t g_53 = 0xE7C4BD4AL;
static volatile int16_t g_58 = 0x5603L;
static int32_t g_59 = 0x76A90D26L;
static int32_t g_63 = 0x48BDD0C5L;
static struct S1 g_65 = {1UL,4294967293UL};
static struct S1 g_66 = {0x69L,1UL};
static volatile struct S1 g_67 = {0x2FL,4294967295UL};
static volatile struct S1 g_68 = {0xB3L,4294967295UL};
static volatile struct S1 g_69 = {0UL,1UL};
static volatile struct S1 g_92 = {0UL,0x7CA884A1L};
static volatile struct S1 g_93[2][5] = {{{0xF7L,0x953CD9AAL},{251UL,4294967294UL},{0xBCL,1UL},{0xBCL,1UL},{251UL,4294967294UL}},{{0xF7L,0x953CD9AAL},{251UL,4294967294UL},{0xBCL,1UL},{0xBCL,1UL},{251UL,4294967294UL}}};
static struct S1 g_98[5] = {{0x72L,1UL},{0x72L,1UL},{0x72L,1UL},{0x72L,1UL},{0x72L,1UL}};
static struct S1 g_99[2][1] = {{{0x02L,0UL}},{{0x02L,0UL}}};
static volatile uint32_t g_101 = 0xA0B71950L;
static volatile uint64_t g_107 = 0x232A7A6E09213F04LL;
static volatile uint16_t g_110 = 65535UL;
static int8_t g_139 = 0x47L;
static union U2 g_158 = {1UL};
static uint32_t g_175 = 4294967295UL;



static uint16_t  func_1(void);
static int8_t  func_11(uint32_t  p_12, uint16_t  p_13);
static struct S1  func_26(int32_t  p_27);
static uint16_t  func_37(uint16_t  p_38);




static uint16_t  func_1(void)
{ 
    uint8_t l_14 = 9UL;
    g_175 = ((safe_rshift_func_uint16_t_u_s(0UL, ((safe_mod_func_int64_t_s_s((safe_unary_minus_func_uint32_t_u(((0x44L <= (safe_add_func_int8_t_s_s((safe_div_func_int8_t_s_s((((0x56L != func_11((g_16 = ((g_15 = l_14) || (-3L))), g_17)) , g_93[0][0].f1) == l_14), l_14)), l_14))) || 0x24827770L))), g_59)) || g_158.f3))) != l_14);
    return g_158.f0;
}



static int8_t  func_11(uint32_t  p_12, uint16_t  p_13)
{ 
    uint8_t l_18 = 0xE9L;
    int32_t l_19 = 1L;
    int32_t l_21 = (-1L);
    int32_t l_22 = (-1L);
    if (l_18)
    { 
        int16_t l_20 = (-1L);
        g_23++;
    }
    else
    { 
        uint32_t l_30 = 0xEE72C34CL;
        g_99[0][0] = func_26(((((safe_add_func_int8_t_s_s(l_30, (safe_mul_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(((l_30 , (safe_div_func_int8_t_s_s(((func_37(((g_39--) > (safe_add_func_int32_t_s_s((~18446744073709551612UL), (g_16 = 0xE3199F2DL))))) == 0x2581L) || 0x57B4C73BE97B5C16LL), 255UL))) | l_30), l_22)) <= 0x04L) || p_13), 0xE9L)))) , p_13) , 8UL) && 0x11E7L));
    }
    if ((l_22 |= (!0x48C7375AL)))
    { 
        int32_t l_106 = 0xE5FF039CL;
        --g_101;
        for (g_16 = 17; (g_16 <= (-21)); g_16 = safe_sub_func_uint64_t_u_u(g_16, 1))
        { 
            if (g_58)
                break;
            if ((g_53 >= 0xD3L))
            { 
                g_107--;
                ++g_110;
            }
            else
            { 
                volatile int16_t l_113 = 0x0820L;
                l_113 = g_69.f1;
                return l_113;
            }
        }
    }
    else
    { 
        int16_t l_117 = 0xDD06L;
        g_63 |= (safe_mod_func_uint32_t_u_u(g_58, (p_12 , (~l_117))));
    }
    for (p_13 = 0; (p_13 >= 23); p_13++)
    { 
        uint64_t l_136 = 18446744073709551615UL;
        int32_t l_138 = 1L;
        for (g_17 = (-10); (g_17 >= (-4)); g_17++)
        { 
            int32_t l_137[1][1][4];
            int16_t l_174 = 0xD9B1L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_137[i][j][k] = 0xE914D0EFL;
                }
            }
            if ((safe_unary_minus_func_uint16_t_u((safe_rshift_func_int8_t_s_s(((g_67.f0 <= (safe_div_func_uint16_t_u_u(((safe_add_func_int64_t_s_s(g_59, ((safe_mul_func_int8_t_s_s((g_139 ^= ((safe_div_func_int64_t_s_s(((~(0xA3E983FE56077E59LL == (l_19 = (l_138 = (l_136 >= l_137[0][0][3]))))) >= l_137[0][0][1]), g_39)) == g_15)), g_63)) | g_16))) >= 0x7277C3F9E4261410LL), l_136))) ^ (-1L)), 1)))))
            { 
                g_63 = (~(((g_39++) | ((((l_137[0][0][3] |= 2UL) == p_13) , (l_137[0][0][3] ^= (safe_add_func_uint64_t_u_u(g_92.f0, p_12)))) & p_13)) | g_15));
            }
            else
            { 
                g_63 = (safe_sub_func_int32_t_s_s(g_107, (~(5UL < (safe_mod_func_uint16_t_u_u(0xECE2L, ((safe_lshift_func_int8_t_s_s((((((safe_sub_func_int64_t_s_s((((safe_div_func_uint16_t_u_u((250UL != 0UL), (-1L))) >= g_15) == p_12), g_17)) >= g_63) , g_15) && g_17) | g_16), g_139)) & g_16)))))));
                if (p_12)
                    break;
                g_16 = 0xF92E9319L;
            }
            if ((0L <= p_13))
            { 
                uint8_t l_172 = 252UL;
                uint64_t l_173 = 0x741FB0B43543006BLL;
                g_63 = (safe_rshift_func_int8_t_s_u(((g_158 , ((g_17 , ((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((((((((safe_lshift_func_uint8_t_u_u((!l_21), 5)) && ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u((p_13 , p_12), 4L)) && g_158.f1) == l_172), l_173)), g_110)) < 0L)) > l_138) >= g_139) , p_13) || p_13) , 0x49E95A25E2A794E2LL) && 4L), g_17)), l_173)) > 0xEFABF27EL)) ^ p_12)) != 0x663C647CL), l_174));
            }
            else
            { 
                if (p_13)
                    break;
                if (l_22)
                    break;
                l_138 = p_13;
            }
            return g_58;
        }
    }
    return p_12;
}



static struct S1  func_26(int32_t  p_27)
{ 
    int64_t l_72 = 0xFA3C451EDC629925LL;
    for (g_16 = 0; (g_16 < (-22)); g_16 = safe_sub_func_uint64_t_u_u(g_16, 6))
    { 
        uint32_t l_73 = 4294967288UL;
        l_73 = l_72;
        g_63 &= p_27;
    }
    if ((~0UL))
    { 
        uint32_t l_75 = 0UL;
        int32_t l_80 = 0xCCF5D461L;
        uint8_t l_88 = 249UL;
        l_75++;
        if (((safe_lshift_func_int8_t_s_s(((l_80 = g_53) && (p_27 < (((safe_unary_minus_func_int16_t_s((safe_rshift_func_int8_t_s_u(g_66.f1, 0)))) && ((safe_mul_func_int16_t_s_s(((((safe_div_func_int64_t_s_s((l_72 || 249UL), p_27)) <= g_67.f0) == g_59) , 1L), g_15)) || g_23)) | l_88))), 6)) > g_17))
        { 
            uint8_t l_89 = 250UL;
            ++l_89;
            return g_69;
        }
        else
        { 
            g_93[0][0] = g_92;
        }
    }
    else
    { 
        uint8_t l_96 = 0UL;
        for (g_15 = (-9); (g_15 > 40); g_15 = safe_add_func_uint64_t_u_u(g_15, 7))
        { 
            uint16_t l_97 = 1UL;
            l_97 = l_96;
        }
    }
    return g_98[1];
}



static uint16_t  func_37(uint16_t  p_38)
{ 
    uint16_t l_45[4];
    int i;
    for (i = 0; i < 4; i++)
        l_45[i] = 0x1804L;
    for (g_17 = 0; (g_17 <= 3); g_17 += 1)
    { 
        uint32_t l_64[2][4][5] = {{{0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL},{0UL,0UL,0UL,0UL,0UL},{0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL},{0UL,0UL,0UL,0UL,0UL}},{{0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL},{0UL,0UL,0UL,0UL,0UL},{0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL,0xA059E615L,0x7C8CEAAFL},{0UL,0UL,0UL,0UL,0UL}}};
        int i, j, k;
        for (g_16 = 3; (g_16 >= 0); g_16 -= 1)
        { 
            struct S0 l_46 = {0x8246L,0UL,0xE576DBD8D46C64E7LL};
            int32_t l_52 = 0x26471B2AL;
            int32_t l_54 = 0xDA978833L;
            int32_t l_57[4] = {0x6F9C2329L,0x6F9C2329L,0x6F9C2329L,0x6F9C2329L};
            int i;
            if (l_45[g_17])
            { 
                int32_t l_47 = 0xBACD6BCEL;
                int i;
                l_47 ^= (l_45[g_16] & (p_38 | (l_46 , g_16)));
            }
            else
            { 
                int32_t l_55[3];
                int32_t l_56 = 0L;
                uint64_t l_60 = 0x382FD97811D020A5LL;
                int i;
                for (i = 0; i < 3; i++)
                    l_55[i] = 0x8C9E433CL;
                l_52 = ((4UL >= ((((((safe_div_func_uint32_t_u_u(g_15, (safe_mod_func_int16_t_s_s((-6L), g_15)))) == p_38) , p_38) == 0L) < p_38) && l_45[g_17])) ^ g_16);
                l_60--;
                l_56 = p_38;
            }
            for (l_52 = 3; (l_52 >= 0); l_52 -= 1)
            { 
                if (p_38)
                    break;
            }
            for (g_39 = 0; (g_39 <= 3); g_39 += 1)
            { 
                l_64[0][0][0] = (g_63 = l_45[1]);
            }
        }
        g_66 = g_65;
    }
    g_65 = g_67;
    g_69 = g_68;
    return l_45[2];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_65.f0, "g_65.f0", print_hash_value);
    transparent_crc(g_65.f1, "g_65.f1", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_67.f0, "g_67.f0", print_hash_value);
    transparent_crc(g_67.f1, "g_67.f1", print_hash_value);
    transparent_crc(g_68.f0, "g_68.f0", print_hash_value);
    transparent_crc(g_68.f1, "g_68.f1", print_hash_value);
    transparent_crc(g_69.f0, "g_69.f0", print_hash_value);
    transparent_crc(g_69.f1, "g_69.f1", print_hash_value);
    transparent_crc(g_92.f0, "g_92.f0", print_hash_value);
    transparent_crc(g_92.f1, "g_92.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_93[i][j].f0, "g_93[i][j].f0", print_hash_value);
            transparent_crc(g_93[i][j].f1, "g_93[i][j].f1", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_98[i].f0, "g_98[i].f0", print_hash_value);
        transparent_crc(g_98[i].f1, "g_98[i].f1", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_99[i][j].f0, "g_99[i][j].f0", print_hash_value);
            transparent_crc(g_99[i][j].f1, "g_99[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_158.f0, "g_158.f0", print_hash_value);
    transparent_crc(g_158.f1, "g_158.f1", print_hash_value);
    transparent_crc(g_158.f3, "g_158.f3", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
