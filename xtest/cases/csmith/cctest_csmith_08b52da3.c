// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_08b52da3.c --- cctest case csmith_08b52da3 (csmith seed 146091427)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5d9068b */
/* @exp_ticks 0xa6fd */
/* @sim_err 16 */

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

/* csmith emits this instead of transparent_crc for a checksummed
   global whose type is not an integer -- a float global, where the
   value-converting form would be a float-to-uint64 conversion that is
   undefined for a negative or out-of-range value.  Hashing the object
   representation is defined for every value.  csmith's own declaration
   takes char *; `const volatile void *` takes the `&g_n` it passes
   without the qualifier-dropping conversion that would be a
   constraint violation -- cc21k rejects it outright, and the global
   csmith hashes here is often volatile. */
static void transparent_crc_bytes(const volatile void *ptr, int nbytes,
                                  const char *vname, int flag)
{
   const volatile unsigned char *p = (const volatile unsigned char *)ptr;
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < nbytes; i++)
      crc32_byte(p[i]);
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
static int32_t
safe_convert_func_float_to_int32_t(float sf1 )
{
 
  return
    ((sf1 <= (-2147483647-1)) || (sf1 >= (2147483647))) ?
    ((2147483647)) :
    ((int32_t)(sf1));
}

// Options:   -s 146091427 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 46 -o /tmp/csmith_gen_pefw7x3x/csmith.c

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile int64_t  f0;
   volatile int8_t  f1;
   volatile uint32_t  f2;
   uint8_t  f3;
   volatile int16_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile struct S0  f0;
   uint64_t  f1;
};
#pragma pack(pop)


static int32_t g_2 = 0x45F1DBECL;
static int32_t g_5 = 0xDCB363F9L;
static int64_t g_65[5] = {0L,0L,0L,0L,0L};
static uint64_t g_151 = 0x7B4D734B0E876F31LL;
static uint32_t g_174 = 4294967295UL;
static volatile int32_t g_181 = 0x35BBF9DDL;
static int32_t g_192 = 0xD8DEE130L;
static int8_t g_201 = 0xC3L;
static uint32_t g_216 = 0x3F6651D5L;
static uint32_t g_262 = 0x72411E09L;
static volatile struct S1 g_271 = {{0x27C6EF0018B1378FLL,0x94L,0x3CEA57A2L,1UL,7L},0xF92D8F591B348779LL};
static int8_t g_290[1][4] = {{0x7FL,0x7FL,0x7FL,0x7FL}};
static int16_t g_310 = 0L;
static volatile int32_t g_315 = 0x75F4AB85L;
static uint16_t g_317 = 0x7352L;
static struct S0 g_323 = {0x05B7ECD135445221LL,0x50L,1UL,254UL,0x57E9L};
static volatile uint8_t g_324 = 0x32L;
static int64_t g_342 = 0L;
static uint16_t g_411 = 65527UL;
static int64_t g_459 = 0xA19C42E012E58955LL;
static int32_t g_498 = 0xE16EAFACL;
static int64_t g_500[3][2][2] = {{{0L,0L},{0L,0L}},{{0L,0L},{0L,0L}},{{0L,0L},{0L,0L}}};
static int64_t g_501 = (-1L);
static volatile int64_t g_502 = (-1L);
static int32_t g_505[4] = {(-1L),(-1L),(-1L),(-1L)};
static uint64_t g_567 = 0x0D9F8D9338E65466LL;
static uint8_t g_574[1] = {0xB8L};
static uint64_t g_584 = 2UL;
static int32_t g_655[5][3][1] = {{{0x2C0CD190L},{0xA91ADDB1L},{0xA91ADDB1L}},{{0x2C0CD190L},{0xF16E59A8L},{0x2C0CD190L}},{{0xA91ADDB1L},{0xA91ADDB1L},{0x2C0CD190L}},{{0xF16E59A8L},{0x2C0CD190L},{0xA91ADDB1L}},{{0xA91ADDB1L},{0x2C0CD190L},{0xF16E59A8L}}};
static uint8_t g_668 = 248UL;
static struct S0 g_676 = {-1L,0xECL,0UL,0xADL,0xEC21L};
static volatile struct S0 g_685 = {8L,0L,0x9C907872L,0xB7L,0xCB7CL};
static volatile struct S0 g_686 = {0x3E33AA8436AF0B54LL,8L,0xAC87BC36L,0x1EL,-1L};
static int32_t g_687[2] = {0x9DED98A7L,0x9DED98A7L};
static struct S1 g_732 = {{-10L,0xB5L,8UL,0x95L,0x434BL},9UL};
static struct S1 g_769 = {{0x3DD0186EF0742477LL,1L,2UL,0x48L,0x436AL},0xA28B6EB9E78294A2LL};
static int16_t g_770 = 0x2695L;
static struct S1 g_771 = {{0x10D856CE7C87F85ALL,0xFDL,0UL,0xA6L,-1L},3UL};
static struct S0 g_789 = {-1L,0xBEL,1UL,0x07L,0x9D66L};
static volatile struct S0 g_800[5] = {{0xEF5EFD074F4AE030LL,0xCAL,0x162EB62DL,0xE1L,-1L},{0xEF5EFD074F4AE030LL,0xCAL,0x162EB62DL,0xE1L,-1L},{0xEF5EFD074F4AE030LL,0xCAL,0x162EB62DL,0xE1L,-1L},{0xEF5EFD074F4AE030LL,0xCAL,0x162EB62DL,0xE1L,-1L},{0xEF5EFD074F4AE030LL,0xCAL,0x162EB62DL,0xE1L,-1L}};
static volatile struct S0 g_801 = {0xBD8DAB23A53F8282LL,0x06L,0xBD295F02L,248UL,0x23B8L};
static int8_t g_812 = (-1L);
static struct S1 g_883 = {{0L,-4L,4294967295UL,248UL,0L},0x207D69B2170F9BFFLL};
static struct S1 g_884 = {{0x1218BFEE1D036D66LL,0L,1UL,1UL,-2L},0xD3337B369E414E50LL};
static volatile struct S1 g_942 = {{0x8C6D39BA8C431FEBLL,0x1AL,1UL,0x09L,0x69A1L},0xF8446E5308E50A09LL};
static volatile struct S1 g_943[5] = {{{0x66D094840D16ACF2LL,-1L,4294967295UL,1UL,0x6E65L},0xA00D1105E231BECALL},{{0x66D094840D16ACF2LL,-1L,4294967295UL,1UL,0x6E65L},0xA00D1105E231BECALL},{{0x66D094840D16ACF2LL,-1L,4294967295UL,1UL,0x6E65L},0xA00D1105E231BECALL},{{0x66D094840D16ACF2LL,-1L,4294967295UL,1UL,0x6E65L},0xA00D1105E231BECALL},{{0x66D094840D16ACF2LL,-1L,4294967295UL,1UL,0x6E65L},0xA00D1105E231BECALL}};
static uint16_t g_957 = 0x9BC8L;
static volatile struct S1 g_966 = {{1L,0L,0xFEAB65E9L,0x54L,4L},1UL};
static volatile struct S1 g_967[2][4] = {{{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL},{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL},{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL},{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL}},{{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL},{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL},{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL},{{0x96E2EB74A626AE76LL,0x65L,2UL,0UL,-1L},0UL}}};
static volatile struct S1 g_1015 = {{0xE2D3E6CDD8DA1124LL,0xD0L,0xDB66E0B3L,255UL,0L},0xE086AB15F3243EF9LL};
static struct S0 g_1033 = {-1L,0xC0L,0xE1032BAEL,0UL,-10L};
static uint16_t g_1081 = 8UL;
static struct S0 g_1098 = {0x27CC4D72859C6750LL,-1L,0x0BAB854CL,251UL,-9L};
static struct S0 g_1102 = {0x4CB9B2351B7EC969LL,0xE3L,9UL,1UL,-5L};
static struct S0 g_1103 = {-2L,0L,0x8850FC57L,0UL,-2L};
static const volatile struct S0 g_1106[1][5] = {{{0x61EE9859571920AALL,0x94L,3UL,0xB8L,0xF31CL},{0x61EE9859571920AALL,0x94L,3UL,0xB8L,0xF31CL},{0x61EE9859571920AALL,0x94L,3UL,0xB8L,0xF31CL},{0x61EE9859571920AALL,0x94L,3UL,0xB8L,0xF31CL},{0x61EE9859571920AALL,0x94L,3UL,0xB8L,0xF31CL}}};
static volatile struct S0 g_1107 = {0xB6A84C218DC699C2LL,-1L,4294967287UL,0x54L,0L};
static volatile struct S0 g_1114 = {1L,0L,0xC143AC57L,0UL,2L};
static volatile struct S0 g_1159 = {0x23357B2C12655C44LL,-1L,0UL,0xEDL,0xF323L};
static struct S1 g_1172 = {{0xEB814D572D14A709LL,8L,0UL,0xADL,0x7CB2L},0x4AAE1EB78148E038LL};
static uint32_t g_1173 = 0x6F0DA0EBL;
static int16_t g_1213 = (-1L);
static struct S0 g_1223 = {-1L,1L,0xF042FDFEL,0x17L,0L};
static struct S1 g_1231[3] = {{{1L,-10L,0UL,253UL,8L},18446744073709551612UL},{{1L,-10L,0UL,253UL,8L},18446744073709551612UL},{{1L,-10L,0UL,253UL,8L},18446744073709551612UL}};
static struct S1 g_1234 = {{-9L,1L,5UL,0xF1L,1L},0x52B46D2199B0A44BLL};
static struct S0 g_1246 = {0xC529882621DA74AALL,0x8DL,0x9C476708L,4UL,-9L};
static struct S1 g_1252 = {{0x45C4DD9EE9FD8B33LL,0x8BL,1UL,251UL,0x4D26L},0xE58F972F5E22271DLL};
static struct S1 g_1253 = {{0x0F443E775CCE5C21LL,0L,0x5BD6D4FFL,1UL,0L},0xC055DFD69A6BB5E0LL};
static const volatile struct S1 g_1269 = {{0xAE13AF584205A092LL,-1L,1UL,246UL,0xA29EL},9UL};
static struct S1 g_1270 = {{-2L,0L,0x2E76EA7CL,0x03L,0xCC88L},2UL};
static struct S1 g_1302 = {{-1L,-7L,0xA923E1E3L,0xB8L,0x11DCL},18446744073709551615UL};
static struct S1 g_1303 = {{-1L,-5L,4294967293UL,0UL,0x85ABL},0xE93F6C5DAEEF3D27LL};
static volatile struct S0 g_1319 = {0x49AE6B5BC8C1F219LL,-2L,0x0E94E851L,251UL,0xDDB8L};
static struct S1 g_1334 = {{-8L,4L,4294967295UL,255UL,0xBEF7L},18446744073709551615UL};
static uint8_t g_1405 = 255UL;
static volatile struct S0 g_1449 = {5L,0xDAL,0xC9802032L,0xD6L,0x1C20L};
static const struct S1 g_1454[5][2][3] = {{{{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL}},{{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL}}},{{{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL}},{{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL}}},{{{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL}},{{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL}}},{{{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL}},{{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL}}},{{{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL},{{0x3024BAC6AAFE27EELL,0L,4294967295UL,0x1DL,7L},18446744073709551611UL}},{{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL},{{0x11838293460D119ELL,-1L,0x88147908L,0xC6L,-1L},0x5A078C7FE3DC8E66LL}}}};
static struct S0 g_1455 = {0xD7A1B1BEAF83B400LL,0x40L,0x107C1025L,0UL,0xC6DAL};
static struct S0 g_1464 = {0x26ABAD76D5948D81LL,-1L,4294967290UL,0UL,0x0FD3L};
static struct S0 g_1491 = {0L,0x38L,0UL,0x3BL,-1L};
static struct S0 g_1492 = {0x3AE70E8568C14AE8LL,0xBFL,1UL,3UL,0L};
static struct S0 g_1533 = {1L,-4L,2UL,0x14L,0x6BACL};
static uint32_t g_1539 = 6UL;
static struct S1 g_1549 = {{1L,1L,4294967287UL,3UL,0xC99DL},1UL};
static volatile struct S0 g_1585[5][1] = {{{0x62FE7EA0C8FA29E9LL,-6L,4294967291UL,0x0AL,0x55A5L}},{{0x62FE7EA0C8FA29E9LL,-6L,4294967291UL,0x0AL,0x55A5L}},{{0x62FE7EA0C8FA29E9LL,-6L,4294967291UL,0x0AL,0x55A5L}},{{0x62FE7EA0C8FA29E9LL,-6L,4294967291UL,0x0AL,0x55A5L}},{{0x62FE7EA0C8FA29E9LL,-6L,4294967291UL,0x0AL,0x55A5L}}};
static volatile uint64_t g_1592 = 0UL;
static struct S0 g_1605 = {0L,0xFDL,0x9CFCF2AEL,0x1AL,0x1AC3L};
static struct S1 g_1606 = {{0x337C6B1A265BB28DLL,2L,3UL,0UL,0x840DL},9UL};
static uint8_t g_1673[2] = {0UL,0UL};
static struct S0 g_1686 = {0xE21C983E2C5D6C33LL,0x89L,4294967295UL,0UL,0x8977L};
static struct S0 g_1687[2][3] = {{{0xBF096CD0D7349686LL,0x94L,5UL,0xA5L,0xD17BL},{0xBF096CD0D7349686LL,0x94L,5UL,0xA5L,0xD17BL},{0xBF096CD0D7349686LL,0x94L,5UL,0xA5L,0xD17BL}},{{0xBF096CD0D7349686LL,0x94L,5UL,0xA5L,0xD17BL},{0xBF096CD0D7349686LL,0x94L,5UL,0xA5L,0xD17BL},{0xBF096CD0D7349686LL,0x94L,5UL,0xA5L,0xD17BL}}};
static int64_t g_1699 = 0xF66AC3F8C86FFE50LL;
static struct S0 g_1711 = {0xA4F9C98B6A83414DLL,0L,4294967289UL,0xF0L,-10L};
static int64_t g_1712 = 0x479E711D3B5CEE22LL;
static uint8_t g_1713 = 255UL;
static uint8_t g_1731 = 0x50L;
static volatile struct S1 g_1747 = {{0xD48DFB287238A050LL,0L,0xB7965956L,255UL,0x4BE7L},18446744073709551615UL};
static volatile struct S1 g_1748[1] = {{{-8L,1L,4294967287UL,8UL,-7L},0xB90A71F60E972DCDLL}};
static struct S0 g_1756 = {-7L,0x38L,0xB39813E7L,0x0EL,0xC3D9L};
static struct S0 g_1778 = {0x3FD0598965670A15LL,0xE9L,1UL,252UL,-1L};
static struct S1 g_1779 = {{-1L,0L,0x410C2E43L,0x43L,-9L},18446744073709551615UL};
static struct S1 g_1780 = {{1L,0x64L,0xD950AD59L,1UL,0x0D37L},0x151D7C8436D3F794LL};
static volatile struct S0 g_1802 = {0L,-6L,4294967290UL,0x6FL,0L};
static struct S0 g_1804 = {0x47CE3B437B130E33LL,0x57L,0xD0DE6D80L,0xEFL,-8L};
static const volatile struct S1 g_1805 = {{1L,-1L,0xBEE42DD1L,0xC1L,0x8B66L},18446744073709551615UL};
static struct S0 g_1858 = {1L,0L,4294967287UL,0x3AL,0x23E2L};
static int64_t g_1862 = 0x22A0835C988F147FLL;
static volatile struct S1 g_1875 = {{9L,0x91L,6UL,255UL,0x2A92L},0x141B8881EF7F79BCLL};
static volatile struct S1 g_1876 = {{0xCEFD4EF55F40A172LL,0xA4L,0x2B7AC25BL,1UL,0xABA0L},18446744073709551608UL};
static struct S0 g_1883 = {0xA50746B748FFC681LL,-9L,0x5D43C5B7L,1UL,1L};
static struct S0 g_1900 = {0xB20F277861D1DB2ALL,0xA4L,1UL,0UL,0x40E3L};
static struct S1 g_2011 = {{-1L,3L,0x8F281AEFL,0xD0L,6L},0x468E4811B06CF091LL};
static const struct S1 g_2026 = {{0xF613143EC93D3D7DLL,0xABL,0x506D0597L,0xD0L,0x01BAL},0xF623E3A1CAAB7724LL};
static uint8_t g_2031 = 0UL;
static uint32_t g_2033 = 4294967293UL;
static uint64_t g_2035 = 1UL;
static volatile struct S1 g_2036 = {{0x67B8324355A34C8CLL,0x36L,0xA9FAC49BL,0x13L,0x46D9L},1UL};
static volatile struct S1 g_2037[4][1] = {{{{1L,3L,0xF0B477FEL,253UL,2L},0UL}},{{{1L,3L,0xF0B477FEL,253UL,2L},0UL}},{{{1L,3L,0xF0B477FEL,253UL,2L},0UL}},{{{1L,3L,0xF0B477FEL,253UL,2L},0UL}}};
static int32_t g_2124 = (-1L);
static struct S0 g_2153[5] = {{0x55D6BAA2F4A7652BLL,1L,0xE92FB537L,246UL,-1L},{0x55D6BAA2F4A7652BLL,1L,0xE92FB537L,246UL,-1L},{0x55D6BAA2F4A7652BLL,1L,0xE92FB537L,246UL,-1L},{0x55D6BAA2F4A7652BLL,1L,0xE92FB537L,246UL,-1L},{0x55D6BAA2F4A7652BLL,1L,0xE92FB537L,246UL,-1L}};
static struct S1 g_2179 = {{0xEE5F1A768A3C4D63LL,5L,0x0A012369L,0x3AL,-10L},1UL};
static int64_t g_2268 = 0x90B7132B53E9EC2ALL;
static struct S0 g_2271 = {-1L,0x88L,0xB8369ED1L,0x87L,0xEA9BL};
static volatile struct S0 g_2285 = {-8L,1L,4294967288UL,255UL,0L};
static volatile struct S1 g_2294 = {{0x32F404E92218C03ALL,0x0AL,1UL,0UL,0x1C19L},0x05F418FDCBDEF7CFLL};
static volatile struct S0 g_2295[1] = {{1L,0xD3L,0x1CE56881L,246UL,5L}};
static struct S0 g_2303 = {0xC6954159FFC5411ELL,-7L,6UL,0x65L,0xAC6CL};
static volatile struct S1 g_2315 = {{0xF7193FC0E4DDEA43LL,0xA4L,4294967287UL,0xE3L,0L},18446744073709551615UL};
static struct S0 g_2318 = {-1L,0xECL,4294967295UL,0x3BL,0x636DL};
static struct S1 g_2352 = {{0x605F017C79DDE245LL,0x05L,0x63153CAAL,255UL,5L},0x7B878CEA2D4607F5LL};
static struct S1 g_2406 = {{1L,0x21L,0x5106E6C0L,0UL,0x19B3L},0xDE3483C7333370FBLL};
static const struct S1 g_2419 = {{0x47A735E950F95BC8LL,0L,0x5A517CAEL,8UL,0x7312L},0UL};
static volatile struct S1 g_2481 = {{1L,0x4AL,4294967289UL,0UL,-1L},0x120DD983817BF3C5LL};
static struct S1 g_2509[3][4] = {{{{0x5A2613B5239B3E53LL,0x00L,0UL,0x30L,0x9C6BL},5UL},{{7L,0xDEL,0x062EE48BL,0x12L,0xB747L},0x2B2C1A995365CF2ALL},{{0x5A2613B5239B3E53LL,0x00L,0UL,0x30L,0x9C6BL},5UL},{{7L,0xDEL,0x062EE48BL,0x12L,0xB747L},0x2B2C1A995365CF2ALL}},{{{0x5A2613B5239B3E53LL,0x00L,0UL,0x30L,0x9C6BL},5UL},{{7L,0xDEL,0x062EE48BL,0x12L,0xB747L},0x2B2C1A995365CF2ALL},{{0x5A2613B5239B3E53LL,0x00L,0UL,0x30L,0x9C6BL},5UL},{{7L,0xDEL,0x062EE48BL,0x12L,0xB747L},0x2B2C1A995365CF2ALL}},{{{0x5A2613B5239B3E53LL,0x00L,0UL,0x30L,0x9C6BL},5UL},{{7L,0xDEL,0x062EE48BL,0x12L,0xB747L},0x2B2C1A995365CF2ALL},{{0x5A2613B5239B3E53LL,0x00L,0UL,0x30L,0x9C6BL},5UL},{{7L,0xDEL,0x062EE48BL,0x12L,0xB747L},0x2B2C1A995365CF2ALL}}};
static uint64_t g_2550 = 0xCD3C6FE1CFFE5C8ALL;
static struct S0 g_2582[3] = {{0xE77C03FD88B70511LL,0x84L,4294967295UL,0x4BL,0xE61CL},{0xE77C03FD88B70511LL,0x84L,4294967295UL,0x4BL,0xE61CL},{0xE77C03FD88B70511LL,0x84L,4294967295UL,0x4BL,0xE61CL}};
static volatile uint32_t g_2600 = 0x4052655FL;
static uint32_t g_2614 = 0x33D0EF43L;
static uint8_t g_2726 = 0UL;
static struct S0 g_2807[1] = {{1L,0xC8L,0x13894E4EL,255UL,0xCB07L}};
static struct S0 g_2808 = {2L,9L,4294967292UL,247UL,-4L};
static struct S1 g_2838 = {{0L,0x12L,5UL,253UL,0L},1UL};
static struct S0 g_2912 = {1L,-6L,7UL,247UL,0L};
static struct S0 g_2913[1] = {{0x306FE6DE7077AC41LL,0xCEL,1UL,0x27L,1L}};
static volatile struct S0 g_2914 = {0x3C7E3D7335D5AC17LL,-1L,0x17DF942EL,0x72L,0x0BC6L};
static volatile struct S0 g_2915 = {-7L,0x66L,0x928D3322L,1UL,-7L};



static int16_t  func_1(void);
static uint8_t  func_14(const uint32_t  p_15, uint32_t  p_16, int16_t  p_17, int64_t  p_18);
static const uint32_t  func_19(uint32_t  p_20, uint8_t  p_21);
static uint8_t  func_22(int16_t  p_23, uint32_t  p_24, const uint32_t  p_25, uint64_t  p_26);
static uint64_t  func_34(int64_t  p_35, uint8_t  p_36, int16_t  p_37, uint32_t  p_38);
static struct S1  func_46(uint16_t  p_47, uint32_t  p_48, uint32_t  p_49);
static int64_t  func_54(int64_t  p_55, int16_t  p_56);
static struct S0  func_58(uint8_t  p_59, const int64_t  p_60);
static struct S0  func_61(uint16_t  p_62, int8_t  p_63, uint16_t  p_64);
static int8_t  func_73(uint32_t  p_74, uint64_t  p_75, uint32_t  p_76, uint32_t  p_77, uint64_t  p_78);
static struct S1  func_79(int64_t  p_80, int16_t  p_81, const uint16_t  p_82, int64_t  p_83);
static uint16_t  func_84(int32_t  p_85, int8_t  p_86, const int32_t  p_87);
static int32_t  func_88(int16_t  p_89, uint16_t  p_90);
static struct S0  func_106(int32_t  p_107);
static int16_t  func_120(uint32_t  p_121, const int32_t  p_122, const uint16_t  p_123);
static uint16_t  func_129(uint32_t  p_130, int32_t  p_131, int32_t  p_132);
static int32_t  func_135(uint64_t  p_136, uint64_t  p_137, int16_t  p_138);
static int32_t  func_144(int16_t  p_145, uint32_t  p_146, int32_t  p_147, int64_t  p_148, int32_t  p_149);
static int8_t  func_197(int64_t  p_198, uint16_t  p_199);
static uint32_t  func_210(int32_t  p_211, uint32_t  p_212, uint32_t  p_213, uint32_t  p_214, int16_t  p_215);
static struct S0  func_218(uint32_t  p_219);
static int8_t  func_240(int32_t  p_241, int8_t  p_242);
static struct S0  func_255(int16_t  p_256, uint16_t  p_257, int32_t  p_258, int32_t  p_259, int32_t  p_260);
static int64_t  func_265(int16_t  p_266, int32_t  p_267, uint16_t  p_268, int32_t  p_269, uint32_t  p_270);
static int32_t  func_277(uint32_t  p_278, uint32_t  p_279, uint32_t  p_280, int16_t  p_281);
static const int32_t  func_320(uint8_t  p_321);
static const int32_t  func_326(uint8_t  p_327, int64_t  p_328);
static uint16_t  func_331(int16_t  p_332, uint8_t  p_333, int64_t  p_334, uint8_t  p_335, int32_t  p_336);
static struct S0  func_359(int16_t  p_360, uint8_t  p_361, const uint16_t  p_362, uint32_t  p_363, int64_t  p_364);
static uint8_t  func_365(int32_t  p_366);
static struct S0  func_373(const uint16_t  p_374);
static int64_t  func_389(const uint32_t  p_390, const uint16_t  p_391, uint16_t  p_392, int32_t  p_393, uint32_t  p_394);
static struct S1  func_407(uint8_t  p_408);
static struct S1  func_417(int32_t  p_418, uint32_t  p_419, uint32_t  p_420);
static const int32_t  func_425(uint32_t  p_426, uint32_t  p_427);
static uint64_t  func_430(int64_t  p_431, int32_t  p_432, uint8_t  p_433, uint16_t  p_434, uint16_t  p_435);
static int32_t  func_448(int32_t  p_449);
static uint32_t  func_451(uint64_t  p_452, uint8_t  p_453, const int32_t  p_454, uint32_t  p_455);
static int8_t  func_460(uint16_t  p_461, const int32_t  p_462);
static int32_t  func_463(const int32_t  p_464, uint32_t  p_465);
static int16_t  func_485(int64_t  p_486, int32_t  p_487);
static uint32_t  func_489(uint32_t  p_490, const uint16_t  p_491, uint64_t  p_492, uint32_t  p_493, int16_t  p_494);
static uint32_t  func_552(int8_t  p_553, int32_t  p_554);
static uint32_t  func_556(int16_t  p_557, uint64_t  p_558, uint32_t  p_559);
static const struct S0  func_621(int8_t  p_622, uint8_t  p_623, int16_t  p_624);
static int8_t  func_628(int32_t  p_629);




static int16_t  func_1(void)
{ 
    int8_t l_10[5][1];
    int32_t l_2886 = 0x295488FEL;
    int32_t l_2908 = 0xEF3309CFL;
    int16_t l_2911 = 3L;
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_10[i][j] = (-4L);
    }
    for (g_2 = (-18); (g_2 != (-20)); --g_2)
    { 
        int16_t l_11 = 3L;
        volatile int32_t l_2883[1][5][1];
        uint8_t l_2909 = 1UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 1; k++)
                    l_2883[i][j][k] = 0xB9407594L;
            }
        }
        for (g_5 = 0; (g_5 > (-9)); --g_5)
        { 
            uint16_t l_27 = 3UL;
            const int8_t l_28 = (-1L);
            uint64_t l_2882 = 18446744073709551611UL;
            uint8_t l_2884 = 254UL;
            uint32_t l_2885 = 0x8A6652ADL;
            uint64_t l_2910[3][2][3] = {{{1UL,0x2C83E1B38000AFE9LL,0x2C83E1B38000AFE9LL},{18446744073709551615UL,0x338C4C559378FDBDLL,0x338C4C559378FDBDLL}},{{1UL,0x2C83E1B38000AFE9LL,0x2C83E1B38000AFE9LL},{18446744073709551615UL,0x338C4C559378FDBDLL,0x338C4C559378FDBDLL}},{{1UL,0x2C83E1B38000AFE9LL,0x2C83E1B38000AFE9LL},{18446744073709551615UL,0x338C4C559378FDBDLL,0x338C4C559378FDBDLL}}};
            int i, j, k;
            if (((((safe_add_func_int8_t_s_s(l_10[1][0], ((l_11 & (safe_sub_func_uint32_t_u_u(((func_14(func_19(l_10[2][0], func_22(l_11, l_27, l_28, l_11)), l_11, g_2026.f1, l_10[1][0]) == l_2882) >= g_2509[1][1].f1), 0xF08AE8C0L))) >= 0x56L))) & 248UL) <= l_10[1][0]) < l_27))
            { 
                uint16_t l_2907 = 3UL;
                l_2883[0][4][0] = g_1234.f0.f4;
                l_2886 = ((l_2884 < g_1686.f4) == l_2885);
                l_2886 ^= (g_505[1] != ((((safe_mod_func_int8_t_s_s((((g_1780.f0.f4 < ((g_655[2][2][0] = (safe_rshift_func_int8_t_s_u((((l_2911 = (safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(((((safe_add_func_int32_t_s_s(((safe_sub_func_int8_t_s_s(((-10L) == ((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(l_2882, l_2907)), 6)) , g_5)), l_2908)) , g_1756.f3), g_2011.f1)) , l_2909) | l_2909) , 0x38D1L), 5UL)), g_2179.f1)), 6)) , l_2910[0][0][2]), g_732.f1))) == l_10[3][0]) > l_2882), l_2907))) , l_28)) == g_2509[1][1].f1) >= l_2908), g_1173)) != l_2907) == l_11) || 65535UL));
            }
            else
            { 
                g_2913[0] = g_2912;
            }
            return g_1107.f1;
        }
        g_2915 = g_2914;
    }
    g_655[2][2][0] = (safe_rshift_func_int16_t_s_s((+g_584), (0x370236A9C968D003LL != (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(g_800[3].f4, l_10[1][0])), g_732.f1)))));
    l_2908 = 0x11F7A52AL;
    return l_2908;
}



static uint8_t  func_14(const uint32_t  p_15, uint32_t  p_16, int16_t  p_17, int64_t  p_18)
{ 
    uint32_t l_2880[2][1];
    int32_t l_2881[5][1] = {{4L},{(-10L)},{4L},{(-10L)},{4L}};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_2880[i][j] = 4294967288UL;
    }
    g_655[0][0][0] |= (safe_sub_func_int8_t_s_s((l_2881[0][0] = (p_17 | (safe_div_func_uint16_t_u_u(l_2880[1][0], g_1103.f4)))), g_1303.f1));
    return g_732.f0.f4;
}



static const uint32_t  func_19(uint32_t  p_20, uint8_t  p_21)
{ 
    int32_t l_2702 = 0x6B85673CL;
    int16_t l_2725 = 0x9965L;
    int32_t l_2743[5][2][4] = {{{0xFB9E1D6DL,0xFB9E1D6DL,(-1L),0xFB9E1D6DL},{0xFB9E1D6DL,0x79781B63L,0x79781B63L,0xFB9E1D6DL}},{{0x79781B63L,0xFB9E1D6DL,0x79781B63L,0x79781B63L},{0xFB9E1D6DL,0xFB9E1D6DL,(-1L),0xFB9E1D6DL}},{{0xFB9E1D6DL,0x79781B63L,0x79781B63L,0xFB9E1D6DL},{0x79781B63L,0xFB9E1D6DL,0x79781B63L,0x79781B63L}},{{0xFB9E1D6DL,0xFB9E1D6DL,(-1L),0xFB9E1D6DL},{0xFB9E1D6DL,0x79781B63L,0x79781B63L,0xFB9E1D6DL}},{{0x79781B63L,0xFB9E1D6DL,0x79781B63L,0x79781B63L},{0xFB9E1D6DL,0xFB9E1D6DL,(-1L),0xFB9E1D6DL}}};
    uint64_t l_2759[1];
    uint32_t l_2760[1];
    int32_t l_2762 = (-1L);
    uint32_t l_2772 = 0xA3BDEF7EL;
    int32_t l_2874 = (-1L);
    const uint64_t l_2875[1] = {0xD29E8CA59CEF6CFALL};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_2759[i] = 18446744073709551615UL;
    for (i = 0; i < 1; i++)
        l_2760[i] = 0x2D5225ECL;
lbl_2809:
    for (g_151 = 0; (g_151 <= 0); g_151 += 1)
    { 
        int16_t l_2710 = 0L;
        int32_t l_2711 = 7L;
        int32_t l_2712 = 1L;
        l_2712 &= (((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((l_2702 = (-9L)), 9)), ((safe_add_func_int16_t_s_s((((g_1103.f2 <= (!18446744073709551607UL)) != (safe_div_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((l_2711 = ((255UL && g_151) , l_2710)) && g_498), g_2031)), p_21))) ^ g_1213), 0UL)) | l_2710))) ^ l_2710) ^ 0xD176A4911548BCCFLL);
        for (g_2318.f3 = 0; (g_2318.f3 <= 0); g_2318.f3 += 1)
        { 
            uint64_t l_2741 = 9UL;
            int32_t l_2742 = 0x10BD508FL;
            const int32_t l_2744[5][4][4] = {{{0xE2649B75L,0L,0x8FFA55DDL,(-1L)},{(-2L),4L,1L,3L},{(-8L),0L,0x4DE28396L,0x231AA402L},{0L,0L,0x0840E163L,(-4L)}},{{0x04B36B60L,3L,(-1L),0L},{0x3DE96F18L,0L,0L,0x3DE96F18L},{(-4L),0x231AA402L,0x0840E163L,0x4DE28396L},{4L,(-10L),0xD353DC8FL,2L}},{{(-8L),0x004001C3L,(-1L),0L},{0x5384C6E6L,0x0840E163L,0xF07C7E40L,4L},{0x4DE28396L,1L,4L,0x8FFA55DDL},{0x9D0D3132L,0x5384C6E6L,(-1L),0L}},{{0xF07C7E40L,0x9D0D3132L,0x004001C3L,(-1L)},{0x4DE28396L,0L,2L,1L},{0x94DACE3FL,0x20035546L,(-1L),0x9D0D3132L},{4L,(-4L),4L,(-1L)}},{{(-4L),0L,0x4372A045L,(-1L)},{(-1L),0xF07C7E40L,0x5384C6E6L,0L},{(-1L),0x94DACE3FL,0x5384C6E6L,(-1L)},{(-1L),1L,0x4372A045L,(-1L)}}};
            int i, j, k;
            for (g_1302.f1 = 0; (g_1302.f1 <= 0); g_1302.f1 += 1)
            { 
                uint32_t l_2724 = 0x18F07752L;
                int32_t l_2733 = (-6L);
                g_505[0] = (!((safe_lshift_func_int16_t_s_u((+((safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((!((g_2726 = (l_2724 >= l_2725)) <= ((g_271.f0.f1 == g_687[1]) != p_21))), l_2724)), l_2724)) && l_2702)), p_20)) | g_687[0]));
                l_2733 &= ((safe_unary_minus_func_int64_t_s((safe_rshift_func_int8_t_s_s(0x75L, 2)))) | (safe_add_func_int8_t_s_s((safe_unary_minus_func_int16_t_s(0L)), g_271.f0.f4)));
            }
            g_192 = g_801.f4;
            g_2295[g_151] = func_58((((safe_mod_func_uint16_t_u_u(((safe_unary_minus_func_uint16_t_u((l_2743[4][0][1] = ((safe_rshift_func_uint8_t_u_s(((p_21 == (safe_div_func_int64_t_s_s(8L, 0xC52B367BA6CFB4F6LL))) & (l_2741 = g_65[2])), l_2702)) & l_2742)))) < p_21), 0xDD88L)) <= 0x6E1FB5EB11157EE1LL) | 0xB9FEBCE9L), l_2744[0][3][3]);
        }
    }
    if ((g_655[3][1][0] &= ((safe_lshift_func_uint16_t_u_s(g_686.f0, ((safe_add_func_int32_t_s_s(g_2035, (safe_sub_func_int32_t_s_s((safe_div_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(((g_1081 = ((safe_lshift_func_int8_t_s_s((0xEBD43278L & (l_2759[0] = (safe_rshift_func_int16_t_s_s(1L, l_2743[3][0][1])))), l_2743[2][0][2])) != p_21)) | 0xC51AL), g_1756.f3)) || g_1779.f1), g_567)), 0x8D669F3AL)))) && l_2760[0]))) != p_21)))
    { 
        int32_t l_2761 = 0L;
        int32_t l_2763 = (-1L);
        int32_t l_2764 = 0xC1CA289EL;
        int32_t l_2765 = 0xCB3F66F9L;
        int32_t l_2766 = 0xA0CD17D5L;
        int32_t l_2767 = 0L;
        int32_t l_2768 = 0x77652859L;
        int32_t l_2769 = 0x147D0799L;
        int32_t l_2770 = 0x3594FAF9L;
        int32_t l_2771[5];
        uint16_t l_2837 = 0x5AAFL;
        int i;
        for (i = 0; i < 5; i++)
            l_2771[i] = 0x0068FEF0L;
lbl_2836:
        --l_2772;
        if ((safe_sub_func_int16_t_s_s((g_2271.f2 || (((g_2036.f0.f2 != ((l_2762 = ((g_2614 ^= 4294967294UL) == (((p_20 & l_2725) || 0xE681L) && g_1213))) < g_1454[4][0][1].f1)) >= l_2760[0]) & p_20)), p_20)))
        { 
            int64_t l_2789 = 0L;
            int32_t l_2790[4] = {(-1L),(-1L),(-1L),(-1L)};
            uint32_t l_2791 = 1UL;
            int i;
            for (g_1102.f3 = 0; (g_1102.f3 <= 32); g_1102.f3++)
            { 
                g_192 = p_20;
                l_2743[4][0][1] = ((safe_lshift_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((g_883.f0.f0 ^ p_21), 0x4259L)), ((0xD7L <= p_21) ^ 0x1C75L))) ^ 7UL);
                g_505[2] = (-1L);
            }
            g_192 = ((((((g_771.f1 , l_2769) <= (safe_add_func_int64_t_s_s((safe_sub_func_int64_t_s_s(((0x1FL >= (((++l_2791) , ((g_770 &= ((safe_lshift_func_int16_t_s_s(l_2771[0], p_20)) && 0x3FL)) >= g_2303.f0)) , p_20)) >= p_21), l_2789)), p_20))) | g_1731) != p_20) , p_21) ^ 0x2BF4B0ED57FA1825LL);
            return l_2759[0];
        }
        else
        { 
            int16_t l_2829 = 0x426DL;
            int32_t l_2851 = 0x1F22D2A7L;
            if ((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u(p_20, l_2760[0])) || (((safe_rshift_func_uint8_t_u_u(0xAFL, (safe_sub_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(g_2419.f0.f0, 1L)), 1UL)))) && 65535UL) <= 0x696AL)), p_21)))
            { 
                int8_t l_2806 = 0xAFL;
                l_2806 = 0x856859D8L;
                g_2808 = g_2807[0];
            }
            else
            { 
                uint64_t l_2810 = 18446744073709551611UL;
                uint64_t l_2819 = 0x7CB10D84BF0D7BABLL;
                int8_t l_2820 = 0xA2L;
                int32_t l_2821 = 1L;
                int32_t l_2822[4][3] = {{0x6F9FD054L,0x28B7CB63L,0x6F9FD054L},{(-6L),(-7L),8L},{(-6L),(-6L),(-7L)},{0x6F9FD054L,(-7L),(-7L)}};
                int i, j;
                if (g_2318.f3)
                    goto lbl_2809;
                l_2822[3][0] = ((l_2810 < (l_2821 = (l_2820 = ((safe_add_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(l_2760[0], (safe_lshift_func_int16_t_s_u((g_1107.f1 || g_1686.f4), g_2303.f3)))), l_2819)) != 0x3266L), 18446744073709551615UL)) , 0xAF3A5CD567C86FBCLL)))) != g_1270.f1);
                g_192 |= ((((safe_div_func_uint32_t_u_u(p_21, (g_505[3] = (safe_lshift_func_uint8_t_u_s((0x523EL == ((safe_mod_func_int64_t_s_s((l_2829 != (safe_mod_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((g_1253.f0.f3 && g_2582[0].f0), g_1492.f3)) , g_1334.f0.f0), l_2702))), p_20)) > g_1699)), l_2771[4]))))) | 0xBA34L) | g_501) <= g_2026.f1);
            }
            for (g_676.f3 = (-8); (g_676.f3 != 46); g_676.f3 = safe_add_func_uint32_t_u_u(g_676.f3, 2))
            { 
                if (g_1213)
                    goto lbl_2836;
                if (l_2837)
                    continue;
                g_2838 = func_407(g_1712);
            }
            for (l_2837 = 0; (l_2837 <= 4); l_2837 += 1)
            { 
                int i;
                l_2851 |= (safe_add_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(1UL, p_21)), g_943[2].f0.f2)), ((safe_div_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((g_65[l_2837] = (((((safe_add_func_int8_t_s_s(g_2406.f1, 255UL)) & g_411) , p_20) || p_20) && l_2764)), 0UL)) && g_65[3]), 0xB1BBL)) >= 4294967292UL)));
            }
        }
        for (g_732.f1 = (-15); (g_732.f1 == 58); g_732.f1++)
        { 
            for (g_883.f1 = 0; (g_883.f1 >= 27); g_883.f1 = safe_add_func_uint64_t_u_u(g_883.f1, 5))
            { 
                return l_2761;
            }
            return g_1103.f1;
        }
    }
    else
    { 
        for (g_216 = (-19); (g_216 > 38); g_216++)
        { 
            for (g_1858.f3 = 0; (g_1858.f3 > 6); ++g_1858.f3)
            { 
                l_2874 = ((safe_mul_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((0xFA7FL < g_2406.f0.f2), (safe_rshift_func_int8_t_s_s((((safe_rshift_func_int8_t_s_s((p_21 , (safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s(g_2582[0].f3, g_1539)), g_2838.f1))), 5)) == g_2550) && g_498), p_20)))), p_21)) & g_2035), g_1804.f3)) ^ p_21);
                return l_2875[0];
            }
        }
    }
    return g_769.f0.f1;
}



static uint8_t  func_22(int16_t  p_23, uint32_t  p_24, const uint32_t  p_25, uint64_t  p_26)
{ 
    int16_t l_29 = 0x1932L;
    int16_t l_57 = (-10L);
    int8_t l_2397 = 0x82L;
    int32_t l_2405 = 1L;
    int32_t l_2549 = 1L;
    int32_t l_2575 = 0x8B1C2C3FL;
    int32_t l_2576[3];
    int8_t l_2590 = (-1L);
    int i;
    for (i = 0; i < 3; i++)
        l_2576[i] = 0x88920FBFL;
lbl_2657:
    if (l_29)
    { 
        uint16_t l_45[1];
        int i;
        for (i = 0; i < 1; i++)
            l_45[i] = 65535UL;
        g_2550 |= (((l_2549 ^= (safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s((func_34(((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((l_2405 |= (safe_div_func_int8_t_s_s(l_45[0], (func_46((safe_sub_func_int64_t_s_s((safe_div_func_int64_t_s_s(func_54((0xE60D1F28L > (l_57 || (func_58((func_61(l_57, g_5, l_45[0]) , 0UL), g_2026.f1) , 0xF6L))), g_2124), p_25)), l_2397)), p_26, g_5) , p_26)))), l_45[0])), g_1686.f3)) ^ g_2179.f1), p_25, g_5, l_45[0]) & l_2397), g_2026.f1)), g_2318.f3))) , l_45[0]) == 0x696E84323F91B134LL);
    }
    else
    { 
        int32_t l_2560 = 0xADF619C3L;
        int32_t l_2562 = 1L;
        int16_t l_2570 = 0x0838L;
        int32_t l_2571 = 0x16979772L;
        int32_t l_2572 = 0x18C69C3DL;
        int32_t l_2573 = 1L;
        int32_t l_2574 = (-1L);
        int32_t l_2606 = 0xEC9DDB72L;
        int32_t l_2607 = 1L;
        int32_t l_2608 = (-3L);
        int32_t l_2609 = 6L;
        int32_t l_2610[4] = {0xDE0D7965L,0xDE0D7965L,0xDE0D7965L,0xDE0D7965L};
        uint8_t l_2611 = 0xBDL;
        int i;
        if ((((g_290[0][3] |= (1UL ^ (safe_mod_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(0x23L, g_2303.f3)) != (l_2549 |= (~((safe_rshift_func_uint16_t_u_s(0x512FL, 14)) , g_2509[1][1].f0.f0)))), 0xD4L)))) , 0xFE1C4A2EL) & p_25))
        { 
            const int8_t l_2559 = (-5L);
            int32_t l_2569[2][3] = {{1L,1L,4L},{1L,1L,4L}};
            uint32_t l_2577 = 0UL;
            int i, j;
            for (g_770 = 0; (g_770 <= 1); g_770 += 1)
            { 
                int32_t l_2561 = 0L;
                int i;
                l_2562 = (((g_174 = (g_1673[g_770] >= (!(((l_2561 = (p_26 = (((((g_1098.f3 , (l_2560 = ((l_2559 < ((g_769.f0.f2 != 18446744073709551615UL) , 255UL)) != g_2419.f1))) == g_1491.f3) & g_1673[g_770]) , 0xD7L) || p_26))) <= 0x3D00DF72BC7BBB27LL) > p_23)))) < g_1673[g_770]) && g_1875.f0.f2);
                l_2569[1][0] &= ((((l_2405 = 1L) == ((safe_add_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(g_942.f0.f4, 3)) , (safe_mod_func_int16_t_s_s((0x75390E8F965B581CLL == (l_2397 , p_23)), p_25))), g_290[0][2])) & 1UL)) & g_1223.f3) > 0L);
                l_2577++;
            }
            for (g_498 = 0; (g_498 <= 19); g_498 = safe_add_func_int64_t_s_s(g_498, 8))
            { 
                uint32_t l_2583 = 0x2ACAD826L;
                g_2582[0] = g_1033;
                l_2583 |= g_2550;
            }
            for (l_2574 = (-8); (l_2574 == (-13)); l_2574 = safe_sub_func_uint32_t_u_u(l_2574, 4))
            { 
                uint16_t l_2591 = 65529UL;
                l_2576[2] = (safe_div_func_uint64_t_u_u(g_1223.f4, ((g_574[0] , ((safe_sub_func_uint16_t_u_u(p_26, 0x59A6L)) ^ l_2576[0])) & l_2397)));
                l_2591--;
            }
        }
        else
        { 
            uint64_t l_2605 = 0xB89046D8913A67C7LL;
            l_2575 = (safe_div_func_uint32_t_u_u(((((safe_mul_func_int16_t_s_s((l_2572 = ((safe_mul_func_int16_t_s_s((g_2600 | ((safe_rshift_func_int8_t_s_u(g_501, 4)) , (((safe_sub_func_uint32_t_u_u((g_2035 < (p_26 , p_24)), l_2605)) | g_2406.f1) , g_769.f1))), 1L)) | p_24)), 0x94AEL)) || g_1319.f4) , 0xE979L) < 0x800CL), l_2570));
        }
        --l_2611;
    }
    g_2614--;
    if ((((((0L & (safe_add_func_int64_t_s_s((p_25 ^ (0x8EA7L != ((safe_div_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(((((4L | p_26) & p_24) , 1UL) > (-1L)), g_966.f0.f0)), 0x450D357D243A3836LL)) < 0x18A9L))), l_2397))) & (-1L)) != p_23) <= l_2576[2]) | p_24))
    { 
        int32_t l_2627 = (-1L);
        int64_t l_2645 = 1L;
        l_2549 &= (safe_rshift_func_uint16_t_u_s((g_323.f4 <= (safe_mod_func_uint64_t_u_u((0xFDC59538ADA84C8BLL == l_2576[2]), l_2627))), g_1778.f3));
        if ((g_1756.f1 != ((safe_sub_func_int64_t_s_s((safe_mod_func_int32_t_s_s(((safe_sub_func_int32_t_s_s((((l_2627 | (safe_mul_func_int8_t_s_s(0x5AL, ((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_uint16_t_u((l_2575 ^= ((l_2645 = (safe_mod_func_int16_t_s_s(((((((g_310 &= (safe_mod_func_uint32_t_u_u((0L < g_2419.f1), p_24))) , l_2590) ^ 0x033BL) || l_2627) < l_2576[0]) >= 1UL), g_1539))) >= 0xC9D1E5C06A629918LL)))), 6)), p_24)) & (-1L))))) , 0x48L) <= (-1L)), 0UL)) , g_65[3]), 4294967286UL)), l_2627)) || 4294967286UL)))
        { 
            uint64_t l_2648 = 18446744073709551607UL;
            for (g_2033 = 0; (g_2033 < 38); g_2033 = safe_add_func_uint32_t_u_u(g_2033, 6))
            { 
                if (g_2406.f1)
                    break;
                g_192 |= 1L;
                l_2648 = (-1L);
            }
        }
        else
        { 
            uint32_t l_2653 = 0x99863C6CL;
            g_2124 = (safe_add_func_uint64_t_u_u(l_2627, (((((g_655[4][0][0] = 0xF1D1B561L) | 4294967290UL) , ((safe_mod_func_int64_t_s_s(g_1858.f1, 1L)) < 0x27L)) != l_2653) > g_1253.f1)));
        }
    }
    else
    { 
        int8_t l_2656 = (-9L);
        int32_t l_2669[5];
        int32_t l_2670[5] = {0x42F567EFL,0x42F567EFL,0x42F567EFL,0x42F567EFL,0x42F567EFL};
        int32_t l_2687[1];
        int i;
        for (i = 0; i < 5; i++)
            l_2669[i] = (-10L);
        for (i = 0; i < 1; i++)
            l_2687[i] = 0x77667F2AL;
        for (g_771.f1 = 28; (g_771.f1 >= 32); g_771.f1 = safe_add_func_int32_t_s_s(g_771.f1, 8))
        { 
            int64_t l_2668 = 0x9283CB01A71C645DLL;
            if ((p_26 == ((func_46(l_2656, p_24, (g_2614 || p_25)) , g_2352.f1) | l_2405)))
            { 
                if (g_1302.f1)
                    goto lbl_2657;
            }
            else
            { 
                const uint64_t l_2667 = 1UL;
                const uint32_t l_2688 = 0x314C96E6L;
                int32_t l_2689[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_2689[i] = 0x9988025CL;
                l_2670[2] = (safe_mul_func_int8_t_s_s(0L, (((l_2669[0] = (((((safe_div_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((((safe_lshift_func_int16_t_s_s(((l_2667 < l_2668) , 0x6169L), 12)) , g_2285.f4) < l_2590) < l_2667))), 0x5B56L)) == 8UL), g_1533.f3)) == l_2668) , 8UL) == p_26) || p_25)) & p_26) && 0x2E5AL)));
                l_2689[0] = (g_655[0][1][0] = (safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u((l_2668 , ((~(safe_div_func_int64_t_s_s(((g_2033 = (l_2667 , (!(safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((((safe_add_func_uint64_t_u_u(l_2667, ((((l_2687[0] && g_966.f0.f4) != p_25) , l_2688) == 0x83L))) || p_23) < l_2688), p_24)), l_2667)), 4))))) | l_2688), 18446744073709551615UL))) < l_2576[0])), p_26)), p_23)));
                g_2124 = (g_1549.f0.f4 & (safe_sub_func_uint8_t_u_u((++g_2153[4].f3), ((g_1213 |= (g_770 ^= 4L)) ^ (+l_57)))));
            }
            return l_2656;
        }
        l_2576[2] = (-1L);
        for (l_2590 = (-10); (l_2590 > (-21)); l_2590 = safe_sub_func_uint8_t_u_u(l_2590, 6))
        { 
            int32_t l_2697 = 0x2783958AL;
            l_2669[0] = l_2697;
        }
    }
    return p_26;
}



static uint64_t  func_34(int64_t  p_35, uint8_t  p_36, int16_t  p_37, uint32_t  p_38)
{ 
    int32_t l_2413 = 0x0E735323L;
    uint64_t l_2435[1];
    uint64_t l_2451 = 0xA4FD943F2B59EECCLL;
    int32_t l_2469 = 0x9DF7FA20L;
    int32_t l_2470 = 0x500B9664L;
    int32_t l_2471 = 1L;
    int32_t l_2472 = (-2L);
    int32_t l_2473 = 9L;
    int32_t l_2474 = 0x9DA64C43L;
    int32_t l_2475[4][1];
    int i, j;
    for (i = 0; i < 1; i++)
        l_2435[i] = 18446744073709551615UL;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_2475[i][j] = 1L;
    }
    g_1234 = g_2406;
    for (g_1713 = 28; (g_1713 <= 54); g_1713 = safe_add_func_uint64_t_u_u(g_1713, 6))
    { 
        uint16_t l_2409[1][4][4] = {{{0x2A23L,0xB00CL,0xBCB4L,0xBCB4L},{5UL,5UL,0x2A23L,0xBCB4L},{1UL,0xB00CL,1UL,0x2A23L},{1UL,0x2A23L,0x2A23L,1UL}}};
        int32_t l_2410 = 0L;
        int8_t l_2416 = 0x99L;
        uint64_t l_2424 = 0x88E53217D7644AFALL;
        int i, j, k;
        l_2410 |= l_2409[0][1][3];
        for (g_310 = (-19); (g_310 < (-1)); g_310 = safe_add_func_uint16_t_u_u(g_310, 1))
        { 
            uint64_t l_2417 = 0x4980CF0FEDFDD713LL;
            int32_t l_2425 = 0L;
            l_2417 &= ((p_38 >= l_2413) | (g_1673[0] || (safe_add_func_uint16_t_u_u((((-1L) || l_2416) | 0x1506D12C06BE6D30LL), g_1015.f0.f3))));
            for (g_459 = 1; (g_459 >= 0); g_459 -= 1)
            { 
                int32_t l_2426 = 8L;
                int i, j, k;
                l_2425 |= ((+(((g_2419 , (l_2410 = (((safe_rshift_func_int8_t_s_u((g_500[(g_459 + 1)][g_459][g_459] , (safe_lshift_func_int16_t_s_s(((((1L ^ ((((l_2424 & (-5L)) <= 0x0BL) == g_1780.f0.f2) != 0UL)) ^ l_2410) && g_769.f0.f0) == 1UL), p_38))), g_2026.f1)) >= l_2417) < 8L))) == 0xD23833E8A9A1A59CLL) >= (-1L))) > 0x14971E2EL);
                l_2426 ^= g_1223.f3;
            }
        }
    }
    if ((safe_sub_func_uint8_t_u_u((((g_1606.f0.f1 && l_2413) > (safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((~0xC8740131L), 0)) | l_2413), 0x89L))) , g_732.f0.f0), l_2413)))
    { 
        int64_t l_2434 = (-1L);
        int32_t l_2438[4] = {0xA627A382L,0xA627A382L,0xA627A382L,0xA627A382L};
        int i;
        ++l_2435[0];
        for (g_1033.f3 = 0; (g_1033.f3 <= 0); g_1033.f3 += 1)
        { 
            uint8_t l_2439 = 255UL;
            int32_t l_2463 = 0x683F6093L;
            int32_t l_2468 = (-1L);
            int32_t l_2477 = 9L;
            uint16_t l_2478 = 1UL;
            ++l_2439;
            if ((((safe_div_func_int64_t_s_s(((((!1UL) & (safe_rshift_func_int8_t_s_s((l_2413 ^= (g_942.f1 ^ ((((safe_sub_func_int64_t_s_s(p_35, ((safe_mul_func_uint16_t_u_u((g_957 ^= ((p_38 <= g_574[0]) > g_2)), 1UL)) && l_2438[2]))) && l_2439) & l_2434) > 0xA8L))), 3))) && l_2451) < l_2435[0]), p_38)) , g_2011.f1) != 65535UL))
            { 
                int32_t l_2456 = 0xCA281C5FL;
                int i;
                g_1748[g_1033.f3] = func_407(((((safe_lshift_func_uint16_t_u_u((l_2438[3] = l_2413), 0)) >= ((g_505[1] = (0x7FL >= (safe_rshift_func_uint8_t_u_s(l_2456, (g_812 = (safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u((g_151++), p_36)), g_323.f2))))))) < 0xA18D0CFEL)) || 0xD3FE56B5BD0DFAC3LL) <= g_323.f3));
                if (g_1253.f0.f1)
                    continue;
            }
            else
            { 
                uint32_t l_2464[3][1][5] = {{{0xDCFBDBD2L,0x405E630FL,0x567E249EL,0x405E630FL,0xDCFBDBD2L}},{{1UL,0x405E630FL,9UL,0xDCFBDBD2L,9UL}},{{9UL,9UL,0x567E249EL,0xDCFBDBD2L,0x682858ACL}}};
                int32_t l_2467 = 0xF68D87EAL;
                int32_t l_2476 = (-3L);
                int i, j, k;
                g_505[3] = 0xEFA9EF3FL;
                l_2464[2][0][4]++;
                ++l_2478;
            }
            for (g_1858.f3 = 0; (g_1858.f3 <= 0); g_1858.f3 += 1)
            { 
                int i;
                g_801 = g_1334.f0;
                if (g_966.f0.f0)
                    break;
                g_2481 = g_1748[g_1858.f3];
            }
        }
        for (l_2451 = 0; (l_2451 < 46); ++l_2451)
        { 
            if ((safe_sub_func_int8_t_s_s(0xBFL, (~(((0x2FCF05FC0E5A0752LL > ((safe_mul_func_int8_t_s_s(((l_2438[1] >= (((safe_mul_func_uint8_t_u_u(((0xE5B67150L == 0xD0344F36L) >= g_323.f3), g_1270.f0.f3)) == 0x71F0L) == g_1539)) | l_2471), p_36)) & g_1606.f1)) || g_1748[0].f0.f1) ^ g_174)))))
            { 
                const uint16_t l_2493 = 4UL;
                g_655[2][2][0] = ((((p_35 = (((g_411 & 3UL) | (p_38 != (safe_mul_func_uint8_t_u_u(0x27L, l_2493)))) > 1UL)) < 0xF9039903E75A60EELL) ^ g_801.f0) , 0xFA6151D5L);
                g_2124 = ((1UL > (p_35 , l_2475[1][0])) || (safe_lshift_func_int8_t_s_s(p_37, 0)));
            }
            else
            { 
                const int8_t l_2499[5] = {0xFAL,0xFAL,0xFAL,0xFAL,0xFAL};
                int i;
                l_2438[1] |= (0x8521L > ((((~g_1172.f0.f1) ^ (g_500[1][0][0] >= (safe_rshift_func_uint16_t_u_u((l_2499[0] ^ g_1033.f3), 12)))) <= g_574[0]) == l_2499[4]));
            }
            g_655[2][2][0] = (~(safe_rshift_func_int16_t_s_u((((safe_add_func_int8_t_s_s(p_35, (safe_lshift_func_uint16_t_u_s(0xC7A1L, (((safe_rshift_func_uint16_t_u_u((g_2509[1][1] , ((g_1802.f1 == g_1081) || l_2438[2])), 11)) != p_35) >= g_290[0][0]))))) != l_2475[1][0]) > 0x24993DB23AE9C8A7LL), 3)));
        }
    }
    else
    { 
        uint64_t l_2514 = 0xE7843C654889817FLL;
        int32_t l_2520 = 0x52819D67L;
        int32_t l_2523[3];
        uint64_t l_2527 = 18446744073709551612UL;
        int i;
        for (i = 0; i < 3; i++)
            l_2523[i] = 0x62D98AEDL;
        for (l_2471 = 0; (l_2471 >= (-1)); l_2471 = safe_sub_func_int8_t_s_s(l_2471, 4))
        { 
            uint8_t l_2513[3];
            int32_t l_2524 = 6L;
            int32_t l_2525 = 0x3B8E1C95L;
            int32_t l_2526 = 0L;
            int i;
            for (i = 0; i < 3; i++)
                l_2513[i] = 0x1AL;
            if (((+((p_38 == l_2435[0]) ^ g_323.f3)) >= l_2513[1]))
            { 
                return l_2472;
            }
            else
            { 
                --l_2514;
            }
            for (g_1731 = 0; (g_1731 <= 0); g_1731 += 1)
            { 
                int32_t l_2517 = (-1L);
                int32_t l_2518 = 0xECAA3728L;
                int32_t l_2519 = 0x608C3A4AL;
                int32_t l_2521 = 0xD8AB13D1L;
                int32_t l_2522[5][5][2] = {{{0x4E54CD84L,(-5L)},{6L,0L},{0x72811D55L,(-3L)},{0L,0x4E54CD84L},{(-1L),0x4E54CD84L}},{{0L,(-3L)},{0x72811D55L,0L},{6L,(-5L)},{0x4E54CD84L,0x8EE1F7D2L},{0x72811D55L,0x72811D55L}},{{0x8EE1F7D2L,0x4E54CD84L},{(-5L),6L},{0L,0x72811D55L},{(-3L),0L},{0x4E54CD84L,(-1L)}},{{0x4E54CD84L,0L},{(-3L),0x72811D55L},{0L,6L},{(-5L),0x4E54CD84L},{0x8EE1F7D2L,0x72811D55L}},{{0x72811D55L,0x8EE1F7D2L},{0x4E54CD84L,(-5L)},{6L,0L},{0x72811D55L,(-3L)},{0L,0x4E54CD84L}}};
                int i, j, k;
                if (g_505[(g_1731 + 2)])
                    break;
                l_2527--;
                g_2124 &= (((safe_rshift_func_int8_t_s_u(g_883.f0.f3, (safe_div_func_uint8_t_u_u((p_36 > ((safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((~(safe_mul_func_int8_t_s_s((g_812 = l_2513[1]), ((safe_sub_func_int64_t_s_s((p_35 = (safe_add_func_int64_t_s_s(p_35, l_2519))), g_687[1])) , g_505[(g_1731 + 2)])))), p_36)), 0x031E5788B16EA43FLL)), 0UL)), g_1699)) != 0UL)), p_38)))) != 0x69L) >= p_37);
            }
        }
    }
    return p_37;
}



static struct S1  func_46(uint16_t  p_47, uint32_t  p_48, uint32_t  p_49)
{ 
    uint32_t l_2402 = 0xABE9CC22L;
    uint32_t l_2403[3];
    int32_t l_2404 = (-10L);
    int i;
    for (i = 0; i < 3; i++)
        l_2403[i] = 0x037097F2L;
    l_2404 = ((g_1549.f0.f4 | ((safe_mul_func_int8_t_s_s(g_1858.f3, (l_2402 = 0x0FL))) <= p_48)) < l_2403[0]);
    g_505[3] = 0x68139ADBL;
    return g_1454[0][1][0];
}



static int64_t  func_54(int64_t  p_55, int16_t  p_56)
{ 
    int64_t l_2327 = (-1L);
    int32_t l_2328 = 9L;
    int16_t l_2333 = 0x4146L;
    if ((safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(g_771.f0.f0, p_56)), (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s(g_1533.f3, ((l_2328 = ((((g_1303.f1 != p_56) < (-3L)) , l_2327) , g_1858.f3)) ^ l_2327))), l_2327)))))
    { 
        int8_t l_2331 = 0x8FL;
        int32_t l_2332 = 0L;
        int32_t l_2344 = (-1L);
        int32_t l_2345 = 0xA217FBC1L;
        l_2345 &= (((((((safe_mod_func_uint8_t_u_u((l_2344 = (0UL || ((--g_1883.f3) && (safe_lshift_func_uint8_t_u_s((p_55 > ((safe_mul_func_int8_t_s_s((l_2332 = (safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u(((p_55 == ((g_1876.f0.f0 || 2L) <= 1L)) , p_55), p_55)), p_55))), 6L)) & l_2331)), p_56))))), g_500[1][0][0])) == l_2333) < g_584) || 0xF114L) || p_55) >= p_55) | (-1L));
    }
    else
    { 
        int32_t l_2355 = 0x64558CA3L;
        int32_t l_2381 = 7L;
        int32_t l_2385[1][1][3];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 3; k++)
                    l_2385[i][j][k] = 0x27C2CF9FL;
            }
        }
        for (g_2033 = 0; (g_2033 < 25); g_2033++)
        { 
            int64_t l_2356 = 0x9B73B7DEC7A1CAC5LL;
            int32_t l_2394 = 4L;
            g_505[3] = ((safe_div_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((((((((g_2352 , (safe_div_func_uint32_t_u_u(p_55, (((g_1234.f0.f2 , g_2285.f2) < l_2355) ^ l_2328)))) <= 249UL) && g_942.f1) & l_2356) && g_2315.f0.f2) || p_55) <= g_65[3]), 0x0357L)), p_55)) , g_1883.f1);
            g_2124 &= (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s(g_1269.f0.f1, 3)) < ((l_2356 & (((((l_2385[0][0][1] ^= (safe_rshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(((((safe_add_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((g_1605.f3++), 1)), ((+(((p_56 , p_55) ^ l_2381) != g_317)) & 0x6055L))) , g_290[0][2]) , 0x20CBL) | p_56), p_55)), 0x3B0CL)), l_2381)) <= p_55), g_174)), 15))) , g_1858.f3) == 8UL) != g_668) >= g_317)) >= g_789.f3)) | g_2318.f3), l_2381)), 12));
            l_2394 ^= ((safe_add_func_int32_t_s_s((-1L), (((g_574[0] = (0UL ^ (safe_div_func_int64_t_s_s(((g_501 = (safe_mul_func_uint16_t_u_u(l_2356, ((safe_mul_func_uint8_t_u_u((p_56 || p_56), g_1172.f1)) && l_2328)))) > l_2356), g_2352.f0.f3)))) != 248UL) | l_2385[0][0][1]))) > g_1686.f3);
        }
        l_2381 = (safe_mod_func_uint64_t_u_u(l_2333, p_55));
    }
    return l_2333;
}



static struct S0  func_58(uint8_t  p_59, const int64_t  p_60)
{ 
    uint32_t l_2316 = 0UL;
    int32_t l_2317 = (-1L);
    g_655[2][2][0] |= (safe_unary_minus_func_int32_t_s((safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s((((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((((func_407((l_2317 = (safe_mul_func_int8_t_s_s((g_2315 , ((((g_2315.f0.f0 || 0L) || ((l_2316 == g_1253.f1) == g_2153[4].f4)) == 1UL) == l_2316)), 0L)))) , l_2317) == 0xBF96C961AE424694LL) >= p_59), 9)), 0x7C1E8DC0L)) ^ l_2316) >= g_1454[4][0][1].f1), 0L)), 0x58L))));
    return g_2318;
}



static struct S0  func_61(uint16_t  p_62, int8_t  p_63, uint16_t  p_64)
{ 
    uint64_t l_66 = 5UL;
    int32_t l_2296 = 0L;
    int32_t l_2297 = 0x0B3F3C44L;
    int32_t l_2298 = 0xA6E98604L;
    int32_t l_2299[3];
    uint16_t l_2300 = 0UL;
    int i;
    for (i = 0; i < 3; i++)
        l_2299[i] = 0x902D124AL;
    ++l_66;
    l_2297 ^= ((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((l_2296 &= func_73((((g_5 , func_79(g_65[4], g_65[1], func_84(func_88(l_66, l_66), g_1231[0].f1, g_1231[0].f1), l_66)) , g_1778.f4) < 0xDF037278L), g_5, l_66, p_63, p_62)), 0x54L)), g_65[3])) , g_1114.f2);
    ++l_2300;
    return g_2303;
}



static int8_t  func_73(uint32_t  p_74, uint64_t  p_75, uint32_t  p_76, uint32_t  p_77, uint64_t  p_78)
{ 
    g_2294 = g_1747;
    g_2295[0] = g_1015.f0;
    return g_1779.f0.f1;
}



static struct S1  func_79(int64_t  p_80, int16_t  p_81, const uint16_t  p_82, int64_t  p_83)
{ 
    int64_t l_2066 = 0x1B0C5FA92F127E0ELL;
    int32_t l_2072 = 2L;
    int8_t l_2188 = 1L;
    int32_t l_2189[3];
    int i;
    for (i = 0; i < 3; i++)
        l_2189[i] = 0x59CE6B6BL;
lbl_2289:
    if ((safe_rshift_func_uint8_t_u_s(0x96L, (l_2066 | g_769.f0.f3))))
    { 
        uint32_t l_2074[5][1][2] = {{{18446744073709551609UL,0x5AA3DBDDL}},{{0xCD49B05BL,18446744073709551609UL}},{{0x763739D1L,0x763739D1L}},{{0x763739D1L,18446744073709551609UL}},{{0xCD49B05BL,0x5AA3DBDDL}}};
        int32_t l_2095[3];
        uint8_t l_2127 = 0x72L;
        uint64_t l_2152 = 1UL;
        uint32_t l_2158 = 0x8333C0B8L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2095[i] = (-6L);
        for (g_732.f1 = 0; (g_732.f1 <= 34); g_732.f1++)
        { 
            uint16_t l_2071[2];
            int32_t l_2073 = 0x8261F34AL;
            int i;
            for (i = 0; i < 2; i++)
                l_2071[i] = 1UL;
            g_505[3] = g_1334.f0.f2;
            l_2074[0][0][0] |= (p_83 & ((safe_rshift_func_int16_t_s_s((l_2071[1] <= (l_2073 = (func_407((l_2072 = l_2071[1])) , 0x4FL))), p_83)) && l_2071[1]));
        }
        if ((((((l_2072 = (safe_lshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((safe_mod_func_uint8_t_u_u((((safe_div_func_int32_t_s_s((g_505[0] = ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(l_2072, (safe_mod_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u(((0x33A493FAL | 0x6C3D3579L) & (g_1748[0].f0.f0 | 3L)), 0xBDA87B23L)) , 0xCEL), g_323.f3)))), 1UL)) > p_81)), g_1033.f3)) | l_2074[0][0][0]) & p_83), 0xF3L)), 0)), 0xD55DL)), 6))) && 18446744073709551611UL) > g_1711.f3) || g_1231[0].f0.f2) < g_574[0]))
        { 
            uint64_t l_2096 = 4UL;
            for (g_1858.f3 = 0; (g_1858.f3 > 58); g_1858.f3 = safe_add_func_uint16_t_u_u(g_1858.f3, 4))
            { 
                ++l_2096;
            }
        }
        else
        { 
            uint8_t l_2121[1];
            const uint8_t l_2123 = 0xD9L;
            int32_t l_2125 = 0xC65603F1L;
            int32_t l_2126[5];
            int i;
            for (i = 0; i < 1; i++)
                l_2121[i] = 255UL;
            for (i = 0; i < 5; i++)
                l_2126[i] = (-5L);
            for (g_201 = 0; (g_201 != 8); g_201++)
            { 
                int16_t l_2122 = (-8L);
                g_655[3][2][0] = (g_505[0] ^= (safe_add_func_int32_t_s_s((p_83 , (safe_lshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s((((l_2072 = l_2072) > ((18446744073709551612UL || (0L | g_801.f3)) & g_771.f1)) , p_80), l_2095[2])), l_2066)) , 0x21L), 6))), p_83)));
                l_2072 &= (((safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((p_83 > (l_2122 = (safe_sub_func_int64_t_s_s(0x99A72A02066CC35ELL, ((safe_rshift_func_int8_t_s_s((((safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(18446744073709551613UL, (((((g_310 &= ((p_83 ^ 0x943CCDDC24311060LL) < p_83)) & g_1172.f1) | 0x8E3EL) & l_2121[0]) ^ l_2074[0][0][0]))), g_2037[3][0].f0.f0)) <= p_81) <= l_2121[0]), l_2121[0])) >= 9UL))))), l_2123)), l_2095[0])) , g_1270.f0.f1) , 0x8650A3E9L);
                if (g_1159.f4)
                    break;
            }
            --l_2127;
        }
        if ((((safe_rshift_func_uint16_t_u_s(g_1780.f0.f4, 2)) < 0x448DFB4EL) <= (safe_div_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u(4294967295UL, ((safe_lshift_func_int8_t_s_s(((safe_mod_func_int64_t_s_s(g_1098.f3, p_80)) != l_2066), 4)) == p_83))) == l_2127), g_584))))
        { 
            uint32_t l_2150[4][3];
            int32_t l_2151 = 0xDF233888L;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2150[i][j] = 0xDEB0295EL;
            }
            g_2153[4] = func_106((l_2072 &= (safe_sub_func_uint64_t_u_u(g_317, ((g_1033.f3 > (l_2127 < (l_2151 = (safe_mul_func_int16_t_s_s(((l_2152 = (g_789.f3 = (safe_add_func_int16_t_s_s((((safe_div_func_int64_t_s_s(((l_2150[0][2] = g_943[2].f0.f0) >= g_1172.f1), 0x39926F00E6A405D8LL)) && 0x8B5B3B85L) & p_81), l_2151)))) >= p_83), l_2095[2]))))) , g_1802.f3)))));
            return g_1253;
        }
        else
        { 
            int16_t l_2174 = (-8L);
            int32_t l_2175 = 0xFABD4192L;
            for (g_1778.f3 = 0; (g_1778.f3 <= 0); g_1778.f3 += 1)
            { 
                uint64_t l_2157 = 0x31BE01A6E46C0925LL;
                g_505[3] = (p_81 , (safe_unary_minus_func_int8_t_s(((-1L) | (safe_mul_func_int8_t_s_s(p_81, l_2157))))));
                ++l_2158;
            }
            for (g_883.f1 = 27; (g_883.f1 == 49); g_883.f1++)
            { 
                l_2175 = ((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((safe_rshift_func_uint8_t_u_s(247UL, (g_771.f0.f0 == (safe_div_func_uint32_t_u_u(p_82, (safe_mod_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u(l_2066, p_82)) , 252UL), l_2174))))))))), g_676.f3)) | (-4L));
            }
        }
    }
    else
    { 
        uint64_t l_2176 = 18446744073709551615UL;
        l_2176++;
        g_655[0][0][0] = l_2066;
        return g_2179;
    }
lbl_2290:
    l_2189[1] = (safe_rshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s(p_82, g_1900.f0)) <= ((((l_2072 = 0x4450905CL) , ((l_2072 = (l_2188 & 65530UL)) > p_81)) < 0x41E4L) == 0x152D87210EACC684LL)), l_2188)), p_83)) != 0x4B868A4E9DDDFAB4LL), 3));
    for (g_770 = (-8); (g_770 <= (-19)); g_770 = safe_sub_func_uint32_t_u_u(g_770, 9))
    { 
        uint8_t l_2204 = 253UL;
        uint8_t l_2205 = 0x72L;
        int32_t l_2208 = 0L;
        int32_t l_2234 = 0x108804B2L;
        int32_t l_2235 = (-1L);
        int32_t l_2236 = 1L;
        int32_t l_2237 = 3L;
        int32_t l_2239 = 1L;
        int32_t l_2241 = 0xA20252FEL;
        int32_t l_2242 = 0xDE5B8D18L;
        int32_t l_2245 = 0L;
        int32_t l_2246 = 0x5EA6671DL;
        int32_t l_2247 = 1L;
        uint8_t l_2249 = 0xC2L;
        if ((safe_div_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((1L == (func_407((safe_lshift_func_int8_t_s_s(p_82, 3))) , (safe_add_func_int32_t_s_s(l_2204, g_1015.f1)))) && 4UL), 5)), l_2204)) ^ l_2205), 1L)) != 4294967288UL) | 0x94146892L), g_1103.f3)))
        { 
            int64_t l_2223 = 0x955379EE20D337C3LL;
            int32_t l_2238 = 0x8CDBC93CL;
            int32_t l_2240 = 0xDF4AADFEL;
            int32_t l_2243 = 0xDE26DE4DL;
            int64_t l_2244 = (-7L);
            int32_t l_2248[5] = {0L,0L,0L,0L,0L};
            int i;
            if ((safe_add_func_int32_t_s_s(l_2208, (g_174 = (safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u(((l_2223 &= ((safe_sub_func_int64_t_s_s((0xE1L == (safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s((l_2188 != g_2011.f0.f3), 5)), p_82)), 1UL))), p_82)) , g_1549.f0.f3)) , 0L), 0)), 1UL)) | 0L), 7))))))
            { 
                int16_t l_2224 = 0L;
                int32_t l_2231 = 0x6CE376CAL;
                g_883.f0 = func_359(g_1711.f2, (l_2224 ^= 255UL), (g_317 = ((safe_sub_func_int64_t_s_s(p_83, (g_1699 = ((((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(p_81, l_2231)), l_2066)) != p_80) < l_2189[1]) ^ p_82)))) > p_82)), g_1605.f3, p_83);
            }
            else
            { 
                int16_t l_2232 = (-1L);
                int32_t l_2233[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_2233[i] = (-1L);
                --l_2249;
                return g_1780;
            }
            g_769 = func_407(p_81);
            if (l_2237)
            { 
                return g_2026;
            }
            else
            { 
                uint64_t l_2267[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_2267[i] = 18446744073709551608UL;
                l_2072 ^= ((g_732.f1 = p_80) < ((((+((safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s((g_685.f4 , ((((safe_mul_func_uint8_t_u_u(p_83, p_81)) >= p_80) <= 0x12C20983L) | 0x75532242L)), p_81)) , g_1756.f2), p_81)) <= 0xE76AL)) , g_310) , g_1606.f0.f1) != p_80));
                l_2243 ^= (safe_mod_func_int32_t_s_s(0x51958538L, (g_2268 = (((safe_div_func_int16_t_s_s(p_82, l_2189[1])) && ((safe_mod_func_int64_t_s_s((safe_sub_func_int8_t_s_s((0x0677L ^ 0x508DL), 0xD8L)), l_2240)) == l_2267[0])) ^ 0x21L))));
            }
        }
        else
        { 
            uint64_t l_2273 = 18446744073709551606UL;
            if ((safe_add_func_int64_t_s_s((-7L), ((g_2271 , l_2245) ^ (((safe_unary_minus_func_int64_t_s(g_1780.f1)) || g_498) , l_2273)))))
            { 
                uint16_t l_2282 = 0x0DB9L;
                if (g_1319.f1)
                    break;
                g_505[0] = (safe_lshift_func_int8_t_s_u(((safe_div_func_uint64_t_u_u(((1UL | (((l_2189[1] = (p_83 && (safe_div_func_int64_t_s_s((0xABL || (((safe_div_func_uint64_t_u_u(18446744073709551615UL, 0xCED99C01C4B35922LL)) <= l_2282) || g_1900.f1)), 0x9DBCAB01A649D96FLL)))) != g_1334.f1) | l_2282)) <= g_1103.f3), g_2124)) && 0x79L), 1));
                l_2208 ^= (p_81 ^ ((safe_mod_func_uint16_t_u_u(((p_80 , (-1L)) & (((l_2282 , g_2285) , l_2282) , g_732.f0.f2)), l_2282)) >= 0x6F86L));
            }
            else
            { 
                uint32_t l_2286 = 0x7895C237L;
                ++l_2286;
                if (g_957)
                    goto lbl_2289;
            }
            if (l_2066)
                continue;
        }
        if (g_676.f3)
            goto lbl_2290;
        for (g_1549.f1 = (-26); (g_1549.f1 == 3); g_1549.f1++)
        { 
            int8_t l_2293 = 0x8CL;
            g_655[2][2][0] = (1L & l_2293);
        }
    }
    return g_1549;
}



static uint16_t  func_84(int32_t  p_85, int8_t  p_86, const int32_t  p_87)
{ 
    uint32_t l_2063 = 0UL;
    for (g_1252.f1 = (-11); (g_1252.f1 < 22); g_1252.f1 = safe_add_func_uint16_t_u_u(g_1252.f1, 6))
    { 
        g_655[2][0][0] = (-1L);
        for (g_1234.f0.f4 = 0; g_1234.f0.f4 < 5; g_1234.f0.f4 += 1)
        {
            for (g_2011.f1 = 0; g_2011.f1 < 1; g_2011.f1 += 1)
            {
                struct S0 tmp = {-9L,-1L,0x3282B2D4L,253UL,-4L};
                g_1585[g_1234.f0.f4][g_2011.f1] = tmp;
            }
        }
    }
    return l_2063;
}



static int32_t  func_88(int16_t  p_89, uint16_t  p_90)
{ 
    uint32_t l_93 = 0x38A8004CL;
    int32_t l_103 = (-6L);
    int32_t l_104 = 0xADD1EB10L;
    int32_t l_105[5] = {0x3E14DAAEL,0x3E14DAAEL,0x3E14DAAEL,0x3E14DAAEL,0x3E14DAAEL};
    int i;
    l_105[3] &= (safe_sub_func_int8_t_s_s(l_93, (l_104 = ((p_90 >= ((p_90 <= ((+(safe_sub_func_uint8_t_u_u((((safe_add_func_int32_t_s_s((safe_add_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_u(((l_103 = (l_93 == p_90)) <= 0xA25EL), 7)) , 0UL) < g_65[3]), 0UL)), l_93)) ^ 0xD6L) ^ g_65[3]), 0xFBL))) < g_2)) , l_93)) <= 0x34L))));
    l_105[1] = ((l_93 ^ p_90) || (func_106(g_2) , g_2037[3][0].f0.f3));
    return g_1900.f4;
}



static struct S0  func_106(int32_t  p_107)
{ 
    uint32_t l_114 = 18446744073709551615UL;
    int32_t l_128 = 0x09C3C7D9L;
    for (p_107 = 18; (p_107 < 6); p_107--)
    { 
        int32_t l_117 = 0x344E0D2CL;
        uint32_t l_2059[2][4][2] = {{{0xB9CD3734L,2UL},{7UL,2UL},{1UL,1UL},{2UL,7UL}},{{0xB6CACF05L,7UL},{2UL,1UL},{1UL,2UL},{7UL,0xB6CACF05L}}};
        int i, j, k;
        l_128 = ((safe_rshift_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(((++l_114) & (l_117 , ((safe_lshift_func_int16_t_s_u(func_120((safe_mul_func_int8_t_s_s(p_107, ((safe_div_func_int16_t_s_s(l_128, func_129(g_2, g_2, l_117))) , l_2059[0][3][1]))), g_2026.f1, p_107), g_2026.f1)) , g_2036.f0.f2))), p_107)) <= (-6L)), g_1231[0].f1)) ^ l_2059[0][3][1]);
        if (g_1114.f1)
            break;
    }
    return g_1107;
}



static int16_t  func_120(uint32_t  p_121, const int32_t  p_122, const uint16_t  p_123)
{ 
    uint32_t l_2060 = 0xB4BEDFE8L;
    g_192 ^= (g_1253.f0.f2 , (-1L));
    return l_2060;
}



static uint16_t  func_129(uint32_t  p_130, int32_t  p_131, int32_t  p_132)
{ 
    uint32_t l_139 = 0xE4160578L;
    int32_t l_2054 = 7L;
    int32_t l_2055[2][5] = {{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L}};
    uint32_t l_2056[3];
    int i, j;
    for (i = 0; i < 3; i++)
        l_2056[i] = 0x16E7CAADL;
    for (p_130 = 0; (p_130 > 11); p_130 = safe_add_func_int8_t_s_s(p_130, 1))
    { 
        uint32_t l_150 = 0x51F89566L;
        const int32_t l_157[5] = {0xFDF942F0L,0xFDF942F0L,0xFDF942F0L,0xFDF942F0L,0xFDF942F0L};
        int i;
        g_655[0][1][0] = func_135(l_139, g_5, ((safe_div_func_uint8_t_u_u((safe_add_func_int32_t_s_s(func_144(((g_151 |= (l_150 ^= l_139)) , (safe_rshift_func_int8_t_s_u(((l_150 != g_65[1]) ^ p_130), 7))), p_132, g_2, g_2, p_131), p_132)), l_157[1])) & p_132));
    }
    for (g_1900.f3 = (-13); (g_1900.f3 > 14); g_1900.f3 = safe_add_func_uint32_t_u_u(g_1900.f3, 5))
    { 
        volatile uint16_t l_2053 = 65535UL;
        for (g_1533.f3 = 0; (g_1533.f3 > 32); g_1533.f3++)
        { 
            return g_769.f0.f2;
        }
        l_2053 = g_884.f0.f2;
    }
    ++l_2056[1];
    return p_131;
}



static int32_t  func_135(uint64_t  p_136, uint64_t  p_137, int16_t  p_138)
{ 
    uint8_t l_169 = 249UL;
    const uint64_t l_171[2] = {0xD7FECAEFE6362AC5LL,0xD7FECAEFE6362AC5LL};
    uint64_t l_175[5];
    int32_t l_177 = (-3L);
    int32_t l_179 = 8L;
    int i;
    for (i = 0; i < 5; i++)
        l_175[i] = 0x0AECCFC7CCE13564LL;
lbl_176:
    g_174 = (g_5 >= (!(safe_rshift_func_uint8_t_u_s((((((safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((((safe_sub_func_uint8_t_u_u((l_169 = p_136), (~l_171[1]))) < (safe_mul_func_uint16_t_u_u((g_65[3] , l_171[1]), l_171[1]))) <= 0xECL) | l_171[0]), p_136)), l_171[0])), g_65[3])) , 0x5499L) == 0x90BBL) < 0xB376L) & p_138), g_65[1]))));
    for (p_136 = 1; (p_136 <= 4); p_136 += 1)
    { 
        if (p_138)
            goto lbl_176;
    }
    for (p_136 = 0; (p_136 <= 4); p_136 += 1)
    { 
        uint32_t l_183 = 18446744073709551615UL;
        for (g_174 = 0; (g_174 <= 4); g_174 += 1)
        { 
            int32_t l_186 = 1L;
            for (p_137 = 0; (p_137 <= 4); p_137 += 1)
            { 
                int32_t l_178 = 0L;
                int32_t l_180 = 0xE26FEE09L;
                int32_t l_182 = 0xFBA5D09CL;
                int i;
                --l_183;
                if (l_175[g_174])
                    break;
                if (g_174)
                    continue;
            }
            if (((l_186 = (l_183 != p_138)) , l_179))
            { 
                uint64_t l_187 = 0xB5A0E2D0DC50425FLL;
                int16_t l_2032 = 0xC854L;
                int32_t l_2034 = 0xD21896EEL;
                g_2035 &= (l_2034 |= func_144(l_187, ((safe_rshift_func_int8_t_s_s((l_183 | (func_144(((((safe_sub_func_int32_t_s_s((g_192 ^= (-1L)), func_144((g_2031 &= (safe_mul_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(func_197((g_201 ^= ((!l_183) , p_136)), l_183), p_136)) ^ 0L), l_187))), g_1172.f1, l_187, p_138, l_183))) == p_137) , 9L) > l_187), l_187, l_187, p_136, g_1779.f1) && p_138)), l_187)) , l_183), l_2032, g_2033, g_65[3]));
            }
            else
            { 
                g_2037[3][0] = g_2036;
            }
            g_192 = (safe_div_func_uint32_t_u_u(((g_1464.f3 = g_1454[4][0][1].f0.f1) , ((safe_rshift_func_int16_t_s_s((g_310 = ((safe_sub_func_uint16_t_u_u((l_177 = (0xAE65L || (safe_div_func_uint16_t_u_u(g_676.f3, (safe_unary_minus_func_int16_t_s((safe_div_func_int16_t_s_s(l_183, g_1454[4][0][1].f0.f1)))))))), p_136)) > 1UL)), g_1687[0][0].f3)) < l_186)), 0x4FE14AE9L));
        }
    }
    return g_1805.f0.f1;
}



static int32_t  func_144(int16_t  p_145, uint32_t  p_146, int32_t  p_147, int64_t  p_148, int32_t  p_149)
{ 
    uint16_t l_154 = 1UL;
    ++l_154;
    return g_65[3];
}



static int8_t  func_197(int64_t  p_198, uint16_t  p_199)
{ 
    const int16_t l_1869[1][3] = {{0x6A13L,0x6A13L,0x6A13L}};
    int32_t l_1874 = 0xF50FCF70L;
    uint64_t l_1891[4];
    int16_t l_1932[4];
    int64_t l_1945 = 0x2DFCFF1AE7BDF5B9LL;
    int32_t l_1947[2][4] = {{(-7L),(-7L),(-7L),(-7L)},{(-7L),(-7L),(-7L),(-7L)}};
    int32_t l_2009 = 0xCB26D72BL;
    uint32_t l_2025[3];
    uint32_t l_2028[5][4] = {{0xD608B867L,4294967289UL,0xD608B867L,4294967289UL},{0xD608B867L,4294967289UL,0xD608B867L,4294967289UL},{0xD608B867L,4294967289UL,0xD608B867L,4294967289UL},{0xD608B867L,4294967289UL,0xD608B867L,4294967289UL},{0xD608B867L,4294967289UL,0xD608B867L,4294967289UL}};
    int i, j;
    for (i = 0; i < 4; i++)
        l_1891[i] = 0xF429D0EFCB083FE5LL;
    for (i = 0; i < 4; i++)
        l_1932[i] = (-1L);
    for (i = 0; i < 3; i++)
        l_2025[i] = 4294967295UL;
    for (p_198 = 8; (p_198 > 17); p_198 = safe_add_func_int32_t_s_s(p_198, 5))
    { 
        uint64_t l_217[4] = {1UL,1UL,1UL,1UL};
        int32_t l_1872 = (-3L);
        int32_t l_1873 = 4L;
        int i;
        g_655[4][1][0] = (safe_rshift_func_int8_t_s_s((((safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((func_210(((g_216 = p_198) , 2L), p_198, l_217[0], p_199, g_181) , p_199), p_199)), l_1869[0][1])) ^ 3L) >= l_1869[0][0]), g_1533.f3));
        if ((l_1874 = (l_1873 = (safe_add_func_uint16_t_u_u(p_198, (l_1872 &= p_199))))))
        { 
            uint8_t l_1882 = 0UL;
            if (((g_310 = 0x5D07L) && (p_199 , g_1711.f4)))
            { 
                l_1873 = g_262;
                g_1876 = g_1875;
            }
            else
            { 
                l_1872 |= ((g_1106[0][0].f4 != 0x666809FC6F4F8DF9LL) == (((safe_sub_func_uint64_t_u_u((l_1882 = ((((safe_unary_minus_func_int8_t_s((((safe_mul_func_int8_t_s_s(l_1873, (((-8L) & p_199) > 0x48L))) >= 0xDFA96CFE467281A9LL) == 0xCA0AL))) < 0UL) | 65534UL) == l_1874)), l_1869[0][1])) > p_198) >= g_1756.f3));
            }
            g_1883 = func_373(l_1872);
            g_505[1] ^= (safe_mod_func_int16_t_s_s(((((safe_unary_minus_func_uint16_t_u(((l_1874 = (-9L)) <= ((safe_div_func_int32_t_s_s(((safe_mod_func_int16_t_s_s(g_1159.f0, ((g_770 |= ((p_198 | 0xC8AA4963L) , 0xE19AL)) , l_1869[0][1]))) > l_1873), l_1872)) > 255UL)))) <= 0xCD2256A4L) <= l_1869[0][1]) <= l_1869[0][1]), g_1405));
        }
        else
        { 
            int32_t l_1899 = (-6L);
            uint16_t l_1922 = 0x9298L;
            for (g_1862 = 2; (g_1862 >= 0); g_1862 -= 1)
            { 
                int8_t l_1898 = 0xDEL;
                g_1900 = func_359(((l_1891[1] || (-10L)) > (l_1899 ^= (safe_lshift_func_int16_t_s_s(((g_1779.f0.f4 <= ((l_1873 = (safe_lshift_func_int8_t_s_s((l_1872 &= (safe_mul_func_uint8_t_u_u(p_199, l_1898))), 6))) & 0x08E3663EL)) >= 4294967288UL), 1)))), g_655[2][2][0], l_1891[1], p_199, g_769.f1);
                l_1922 = (safe_rshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u((~(safe_add_func_uint32_t_u_u((((safe_sub_func_int16_t_s_s((-1L), (safe_mod_func_int16_t_s_s(((0xBC9E6D7EL == (((safe_rshift_func_int16_t_s_s(g_1033.f2, 0)) >= ((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((((g_1173 = (((((((((safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((g_1711.f3 & l_1898), 14)), l_1869[0][1])) , g_1252.f1) || 18446744073709551608UL) , g_1172.f1) & p_199) <= p_198) , 1UL) <= p_198) > g_1858.f3)) < g_1713) <= 0x3121283F22FAD498LL), p_198)), 5)) | (-8L))) > p_199)) | 0L), l_217[0])))) && g_1711.f1) > 0xB266L), 0UL))), p_198)), g_1492.f3));
                l_1932[3] = ((((safe_mul_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((~0xFCC39C19L), (-9L))) == (safe_mul_func_uint8_t_u_u(g_1549.f0.f2, (safe_add_func_uint16_t_u_u(0xE73FL, l_1872))))), g_1231[0].f1)) != p_198) ^ p_198) <= l_1898);
            }
        }
    }
    g_655[1][1][0] &= (p_198 | (safe_mul_func_uint16_t_u_u(g_883.f1, p_199)));
    for (g_1756.f3 = (-17); (g_1756.f3 <= 5); g_1756.f3++)
    { 
        int16_t l_1946[2][2] = {{(-4L),(-4L)},{(-4L),(-4L)}};
        int64_t l_1964 = (-1L);
        int32_t l_1996 = (-6L);
        int32_t l_2027[4] = {0x604FB2CEL,0x604FB2CEL,0x604FB2CEL,0x604FB2CEL};
        int i, j;
        if (((l_1947[1][1] |= (l_1946[1][1] &= (safe_lshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s(((g_1302.f0.f2 <= l_1874) >= (safe_mod_func_uint32_t_u_u(p_198, l_1891[3]))), l_1945)), p_199)))) >= 0L))
        { 
            for (g_1533.f3 = (-12); (g_1533.f3 > 56); g_1533.f3++)
            { 
                uint32_t l_1950 = 9UL;
                if (l_1946[1][1])
                    break;
                l_1950 &= 6L;
                if (g_1172.f1)
                    continue;
            }
        }
        else
        { 
            int8_t l_1955[5][4] = {{0xD2L,0xA5L,0xAEL,(-3L)},{0xD2L,0xAEL,0xD2L,0x0BL},{0xA5L,(-3L),0x0BL,0x0BL},{0xAEL,0xAEL,0xC1L,(-3L)},{(-3L),0xA5L,0xC1L,0xA5L}};
            int32_t l_1956 = 0x774C56D9L;
            int32_t l_1963 = 0x0EFAC29CL;
            int32_t l_2008[4];
            uint32_t l_2010 = 18446744073709551615UL;
            int i, j;
            for (i = 0; i < 4; i++)
                l_2008[i] = 0x3380534DL;
            if ((safe_mul_func_int16_t_s_s((l_1964 &= (((l_1956 |= (safe_rshift_func_int8_t_s_s(0x83L, (l_1955[3][1] = p_198)))) < ((-7L) ^ (safe_mod_func_uint64_t_u_u((l_1963 &= ((safe_sub_func_int32_t_s_s(((safe_div_func_uint64_t_u_u((0xD3F9L > g_1875.f0.f3), 0xED6874DA3568052FLL)) & (-1L)), p_198)) == p_199)), p_199)))) > p_199)), g_65[3])))
            { 
                uint16_t l_1965 = 2UL;
                return l_1965;
            }
            else
            { 
                int8_t l_1966 = (-4L);
                int32_t l_1967[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_1967[i] = 0x8480BB09L;
                l_1966 = (-1L);
                if (g_1592)
                    continue;
                l_1967[0] ^= 0x9065DF5DL;
            }
            if ((4294967295UL <= (safe_sub_func_int32_t_s_s(((++g_668) & ((((safe_unary_minus_func_int16_t_s(((safe_rshift_func_uint8_t_u_u((((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u((++g_1098.f3), p_198)), (safe_lshift_func_int16_t_s_s(((((safe_sub_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(((g_1269.f0.f3 >= ((safe_mul_func_int8_t_s_s(((((((safe_lshift_func_uint8_t_u_s(((((((((l_1964 , g_687[0]) <= l_1891[3]) && p_199) >= l_1869[0][1]) < 0x63L) >= 0x7BL) != p_199) , g_1253.f1), g_687[1])) != 247UL) ^ l_1932[3]) & g_732.f1) , l_1891[1]) != 0x7C597C89FB002B93LL), 0x54L)) & g_769.f1)) <= p_198), 4294967291UL)), 0UL)) || p_199) , g_1711.f4) > g_1883.f3), p_199)))) && 0x8EE9FBC3D758CAB7LL) | 6UL), p_199)) | 0xBD2A2D714D858BB6LL))) < 6UL) | g_1699) && 1UL)), 0x0D7B4CFEL))))
            { 
                uint64_t l_1991 = 0x087F483EC42C5039LL;
                g_505[1] = (l_1991 <= (safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((((((l_1991 <= (g_1405 |= (g_1098.f2 || (g_1213 = (l_1996 = (0UL != 0UL)))))) | l_1964) | g_1234.f1) && l_1955[3][1]) > l_1946[1][1]) ^ 0xBD5733ECEAA3E695LL) | l_1955[4][0]), l_1869[0][0])), p_199)));
            }
            else
            { 
                uint64_t l_1997 = 0xDAC3CDC9E74F3BD9LL;
                if (l_1997)
                    break;
            }
            l_1956 |= (((((func_218(((safe_mul_func_uint8_t_u_u(((((safe_add_func_int32_t_s_s((safe_mod_func_int32_t_s_s(l_1891[1], (safe_mul_func_uint16_t_u_u(((((safe_unary_minus_func_int32_t_s((((l_1946[0][1] & (l_2008[3] ^= ((((~(l_1947[1][3] = (0xAF65F5C2L >= g_884.f1))) < p_198) && p_198) || l_1996))) | 0UL) && g_151))) > p_199) , p_198) | g_789.f4), l_2009)))), g_1252.f1)) , g_1883.f2) <= g_1464.f3) , g_1712), p_199)) , 0x60625074L)) , g_1748[0].f0.f3) & 0L) | 1L) >= l_2010) , 0L);
        }
        g_1747 = (g_2011 , ((safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((safe_div_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(0x48L, (safe_add_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(((l_1996 = g_1270.f0.f2) , (+(p_199 | 0x97L))), 3)) >= g_1253.f1), l_2025[2])))) <= l_1964), p_198)) || l_1946[1][1]), p_198)), g_501)) , g_2026));
        --l_2028[1][3];
    }
    return l_2028[0][1];
}



static uint32_t  func_210(int32_t  p_211, uint32_t  p_212, uint32_t  p_213, uint32_t  p_214, int16_t  p_215)
{ 
    int64_t l_228 = 0x8E2A735042E9F280LL;
    int8_t l_1798 = 0x60L;
    int32_t l_1807 = 0x151B2FF0L;
    if ((func_218((((~((safe_lshift_func_int16_t_s_s((((safe_add_func_uint32_t_u_u(0x238D5DD7L, (0L <= (~(0x8E4DAEF1L == (safe_mul_func_uint16_t_u_u(func_144(g_151, l_228, l_228, p_215, g_201), 3L))))))) >= p_213) < 4294967294UL), p_212)) != 2UL)) < l_228) , l_228)) , p_213))
    { 
        uint8_t l_1757 = 0x0FL;
        int32_t l_1758 = 6L;
lbl_1781:
        l_1757 = 0x574E9BE8L;
        if (((((l_1758 = g_1686.f2) && p_214) | (p_212 | (safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u(((g_1213 = (((((safe_mod_func_uint32_t_u_u(l_228, p_214)) & l_228) || g_1712) == 0x034AL) & 0UL)) && g_668), 1UL)), l_228)))) == (-9L)))
        { 
            const uint32_t l_1772 = 0xB86C0782L;
            for (g_884.f1 = 0; (g_884.f1 <= 0); g_884.f1 += 1)
            { 
                int8_t l_1765 = 0x12L;
                if (l_1765)
                    break;
                g_505[0] = (safe_add_func_uint8_t_u_u(g_1159.f1, ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((g_1103.f3 != 1L), 6)), g_883.f1)) , p_215)));
                g_1778 = func_359(p_215, g_884.f0.f2, l_1772, (safe_div_func_uint32_t_u_u((safe_unary_minus_func_int16_t_s((safe_mod_func_uint32_t_u_u(((((g_812 = 0x12L) < p_211) != p_214) || p_215), l_1772)))), l_228)), l_228);
            }
            g_1780 = g_1779;
            if (g_1098.f3)
                goto lbl_1781;
        }
        else
        { 
            int64_t l_1795 = 1L;
            int32_t l_1799 = 0xABB36AE7L;
            g_655[0][2][0] = 0x57916BB1L;
            l_1799 = (safe_lshift_func_int16_t_s_u((p_215 , ((safe_div_func_uint32_t_u_u((!((safe_div_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s((l_1795 <= l_228), 6)) ^ (safe_rshift_func_int16_t_s_s(g_1106[0][0].f2, 5))), p_212)), 8)) || l_228), g_201)) || l_1798)), l_1795)) != 9UL)), l_1798));
        }
    }
    else
    { 
        uint64_t l_1803 = 0x062E1BE5986402CELL;
        g_1804 = func_621((safe_sub_func_uint16_t_u_u((g_1802 , g_1780.f0.f4), (p_213 != (((-1L) ^ g_1213) <= l_1803)))), l_1803, p_211);
    }
    for (g_262 = 0; (g_262 <= 0); g_262 += 1)
    { 
        int32_t l_1806 = 4L;
        int32_t l_1808 = 0L;
        int32_t l_1809 = (-1L);
        int16_t l_1849[4][3][3] = {{{0x44CCL,3L,(-1L)},{0x44CCL,0x44CCL,3L},{0xB5E6L,3L,3L}},{{3L,1L,(-1L)},{0xB5E6L,1L,0xB5E6L},{0x44CCL,3L,(-1L)}},{{0x44CCL,0x44CCL,3L},{0xB5E6L,3L,3L},{3L,1L,(-1L)}},{{0xB5E6L,1L,0xB5E6L},{0x44CCL,3L,(-1L)},{0x44CCL,0x44CCL,3L}}};
        uint16_t l_1851 = 0x42E9L;
        int i, j, k;
        if ((g_1805 , 0x4DE1A8EDL))
        { 
            uint8_t l_1810 = 1UL;
            int32_t l_1850 = 1L;
            int i;
            l_1810--;
            l_1809 = (g_574[g_262] | (safe_unary_minus_func_int8_t_s(0x3FL)));
            for (g_1464.f3 = (-10); (g_1464.f3 != 13); g_1464.f3 = safe_add_func_uint32_t_u_u(g_1464.f3, 1))
            { 
                uint32_t l_1827[2];
                int32_t l_1830 = 0x04C94400L;
                int i;
                for (i = 0; i < 2; i++)
                    l_1827[i] = 4294967289UL;
                l_1807 = (safe_lshift_func_int8_t_s_s(((g_310 = (safe_rshift_func_uint8_t_u_u((l_1808 = (safe_lshift_func_uint8_t_u_s(((g_1492.f1 , ((safe_mul_func_int8_t_s_s((~(l_1809 = (safe_mul_func_uint8_t_u_u((l_1827[1]++), l_1830)))), 0xD2L)) | 4294967295UL)) < g_290[0][2]), p_212))), p_214))) & (-1L)), 0));
                l_1851 ^= (((safe_sub_func_uint8_t_u_u(((l_1850 = ((0x9F3AL == g_1270.f0.f1) & (((safe_rshift_func_uint16_t_u_s(((safe_div_func_uint32_t_u_u((g_216 |= (((p_213 |= (safe_lshift_func_int16_t_s_s((((safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s(l_1827[1], ((safe_lshift_func_uint8_t_u_u(253UL, g_1779.f1)) && p_214))), p_214)), l_1849[0][2][0])), g_732.f1)) , p_212) == l_1810), l_1827[1]))) <= 1L) != l_1798)), l_1807)) | l_1849[0][2][0]), g_574[g_262])) || 0x4220L) ^ l_228))) < l_1798), l_1806)) , 246UL) & l_1807);
                g_1858 = func_621((l_1807 = (safe_rshift_func_int16_t_s_s(g_574[g_262], (0L | ((((((safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((((0UL & 1UL) ^ g_1033.f0) > g_574[g_262]) , 0xB2549B96L), l_1850)), g_1102.f3)) <= 0x410EL) == g_1778.f3) == g_1302.f1) != p_214) > p_213))))), g_1405, g_574[0]);
            }
        }
        else
        { 
            uint16_t l_1859 = 65535UL;
            if (g_1172.f0.f1)
            { 
                g_655[2][2][0] &= ((g_1711.f1 >= 0x4ED1FB4CL) || l_1859);
                l_1808 |= g_1687[0][0].f1;
            }
            else
            { 
                g_655[2][0][0] = (l_1807 = (g_1802.f0 | (((l_1859 >= (safe_lshift_func_uint8_t_u_u((g_1862 ^ (safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((-1L), p_213)), g_574[0]))), 5))) > g_1778.f3) <= g_770)));
                l_1807 = (p_215 ^ (safe_sub_func_int16_t_s_s(g_1804.f2, (p_213 <= (((0xBE15L > 65526UL) ^ 1L) | p_214)))));
            }
        }
    }
    return p_211;
}



static struct S0  func_218(uint32_t  p_219)
{ 
    int32_t l_231 = 0x1BF4DDFBL;
    int32_t l_1752 = 0x6C71EC41L;
    int32_t l_1753 = 0xB190084DL;
    uint64_t l_1754 = 18446744073709551615UL;
    int32_t l_1755[1];
    int i;
    for (i = 0; i < 1; i++)
        l_1755[i] = 0x81933CE6L;
    l_1755[0] = (safe_mod_func_uint8_t_u_u(l_231, (safe_lshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s((l_1753 = (((safe_lshift_func_uint16_t_u_s(func_144(l_231, ((func_144((g_5 > ((l_1752 = ((safe_rshift_func_int8_t_s_s(func_240(p_219, l_231), 2)) >= g_1302.f1)) < 0xB3L)), l_1753, l_231, l_231, l_1753) && l_1754) , 0x1D84D360L), p_219, l_231, p_219), l_231)) < 0x08L) == 1UL)), g_65[3])), 7))));
    return g_1756;
}



static int8_t  func_240(int32_t  p_241, int8_t  p_242)
{ 
    int32_t l_254 = (-5L);
    int32_t l_261[1];
    int16_t l_276[4] = {9L,9L,9L,9L};
    uint16_t l_1714 = 1UL;
    int i;
    for (i = 0; i < 1; i++)
        l_261[i] = 0xC07EA974L;
    g_1713 ^= (p_241 = (safe_div_func_uint8_t_u_u((!(safe_mul_func_int32_t_s_s((g_1712 &= (((safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s(((safe_div_func_int16_t_s_s(l_254, ((func_255(p_242, (++g_262), (l_261[0] = (func_265(((g_271 , ((safe_sub_func_uint32_t_u_u((((func_144((safe_sub_func_int16_t_s_s(0L, 6UL)), g_181, p_241, l_276[2], p_242) && p_241) < p_241) >= 0L), l_276[2])) , l_261[0])) , g_181), p_242, g_2, l_276[2], p_242) <= p_242)), l_276[3], g_65[0]) , 0x8034L) , 0x921BL))) >= p_242), 1L)), 0x48L)) == l_276[1]) > 4UL)), 0UL))), p_242)));
    ++l_1714;
    if (g_1303.f0.f3)
    { 
        int32_t l_1739[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1739[i] = 0x3E74A1F2L;
        if (g_1159.f0)
        { 
            uint32_t l_1729 = 18446744073709551615UL;
            for (g_957 = 0; (g_957 != 8); g_957 = safe_add_func_uint16_t_u_u(g_957, 2))
            { 
                uint64_t l_1730 = 0x0E29C85AB477654DLL;
                g_655[3][2][0] ^= (p_241 = (safe_add_func_uint32_t_u_u((((safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(((0x179471794E521A13LL > g_1319.f0) , ((g_574[0] || (g_1712 |= (((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u(p_242, l_1729)) || 18446744073709551606UL), g_1234.f1)) == 0UL) ^ l_1730))) | 0xD5L)), 7)), p_242)) > 0xE9EBDEA6L) < g_1731), p_242)));
                g_505[2] = (safe_sub_func_uint64_t_u_u(g_498, 18446744073709551608UL));
            }
        }
        else
        { 
            g_967[1][3] = g_943[2];
        }
        l_254 |= (safe_div_func_int16_t_s_s((((((safe_add_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u((l_1739[1] = 0x91L))), (safe_unary_minus_func_int16_t_s((l_261[0] = (-1L)))))) , (((safe_div_func_int32_t_s_s((safe_sub_func_int64_t_s_s(((((g_290[0][1] = l_1739[2]) >= (safe_add_func_int32_t_s_s((4L && 6UL), 1UL))) != g_1454[4][0][1].f0.f1) , l_1739[2]), l_1739[1])), p_242)) && 1L) & p_242)) == 0x9F689C7B231C61EBLL) != 0x94E7L) >= 0x73D72F10L), l_1714));
        g_1748[0] = g_1747;
    }
    else
    { 
        uint32_t l_1749 = 0xC56F71F6L;
        p_241 = ((p_242 ^ l_1749) && (l_276[3] == ((((safe_sub_func_int64_t_s_s((p_242 != 0xCCC2B4E130D38624LL), g_1269.f0.f4)) != l_1749) , l_1749) && 0x10L)));
    }
    return l_1714;
}



static struct S0  func_255(int16_t  p_256, uint16_t  p_257, int32_t  p_258, int32_t  p_259, int32_t  p_260)
{ 
    uint64_t l_309 = 0x097CFB3ED8970B62LL;
    int32_t l_312 = 1L;
    int32_t l_1701 = 0x3A10C6B4L;
    int32_t l_1702 = 0L;
    int32_t l_1703 = 0xDA590CBCL;
    int32_t l_1704[3];
    int16_t l_1705 = (-10L);
    int64_t l_1706 = 8L;
    int64_t l_1707 = 0x712CE7DFFF88EA7CLL;
    uint64_t l_1708 = 18446744073709551608UL;
    int i;
    for (i = 0; i < 3; i++)
        l_1704[i] = 0xE1CF2231L;
    for (p_256 = 28; (p_256 != (-2)); p_256 = safe_sub_func_uint32_t_u_u(p_256, 1))
    { 
        uint64_t l_298 = 18446744073709551610UL;
        int32_t l_311[2][5] = {{0x07CDC40BL,(-3L),0x388343CCL,(-3L),0x07CDC40BL},{0x07CDC40BL,(-3L),0x388343CCL,(-3L),0x07CDC40BL}};
        int32_t l_313 = 0x5445FD2DL;
        int64_t l_316 = 7L;
        int i, j;
        p_260 = p_257;
        if ((p_260 |= l_298))
        { 
            uint64_t l_314 = 18446744073709551610UL;
            if ((g_216 & (safe_sub_func_int64_t_s_s(((((l_313 = (safe_mul_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(((l_312 &= ((l_311[1][4] = (safe_lshift_func_uint8_t_u_s((g_262 , (safe_lshift_func_int16_t_s_u((g_310 ^= func_277((g_271.f0.f1 == p_257), l_309, l_309, g_65[3])), 14))), l_298))) == p_258)) ^ l_309), l_309)), 5UL))) , p_260) | l_298) | p_259), 18446744073709551615UL))))
            { 
                l_314 = (p_257 , 0x445000E2L);
                if (g_271.f0.f4)
                    continue;
                ++g_317;
            }
            else
            { 
                p_260 ^= func_320(g_201);
                if (l_314)
                    break;
            }
        }
        else
        { 
            return g_323;
        }
        g_324 |= 4L;
    }
    for (g_262 = 0; (g_262 <= 0); g_262 += 1)
    { 
        uint32_t l_325 = 0xC8A46905L;
        int32_t l_1694 = 0x97C8901CL;
        int32_t l_1697 = (-1L);
        int32_t l_1698 = 5L;
        l_312 |= (l_325 = 0L);
        for (p_260 = 0; (p_260 >= 0); p_260 -= 1)
        { 
            uint32_t l_1700 = 4294967295UL;
            for (p_256 = 0; (p_256 >= 0); p_256 -= 1)
            { 
                int32_t l_1685 = 0x370F50DFL;
                int i, j;
                l_1685 &= func_326(g_290[p_260][(p_260 + 2)], g_290[p_260][p_260]);
                if (g_290[g_262][(g_262 + 3)])
                    break;
                g_1687[0][0] = g_1686;
            }
            for (g_1252.f1 = 0; (g_1252.f1 <= 0); g_1252.f1 += 1)
            { 
                g_655[2][1][0] |= p_256;
                if (l_325)
                    continue;
            }
            l_1701 |= (safe_sub_func_int32_t_s_s((safe_sub_func_int32_t_s_s((g_1699 ^= ((g_505[1] = (l_312 = 1L)) > (((l_1698 = ((safe_mod_func_int32_t_s_s((l_1697 = ((g_655[2][2][0] &= (l_1694 = g_1269.f0.f3)) && ((l_1694 > (safe_mul_func_int16_t_s_s(g_1334.f0.f4, 1UL))) >= l_1694))), p_257)) , g_1686.f2)) && g_181) > g_883.f1))), l_309)), l_1700));
        }
    }
    l_1708++;
    return g_1711;
}



static int64_t  func_265(int16_t  p_266, int32_t  p_267, uint16_t  p_268, int32_t  p_269, uint32_t  p_270)
{ 
    int32_t l_284 = 0xB0E1DEEFL;
    int32_t l_289 = 0x25104863L;
    uint32_t l_291 = 0x04E518A1L;
    int32_t l_295 = 0x7FD118F9L;
    l_295 ^= func_277(g_271.f0.f3, (g_216 || (((l_284 || (g_290[0][2] = (safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((g_201 = l_289), g_151)), p_269)))) ^ l_291) != 0xCCF313D3L)), g_2, l_284);
    return l_284;
}



static int32_t  func_277(uint32_t  p_278, uint32_t  p_279, uint32_t  p_280, int16_t  p_281)
{ 
    uint32_t l_292 = 3UL;
    l_292--;
    return p_281;
}



static const int32_t  func_320(uint8_t  p_321)
{ 
    const uint8_t l_322[5] = {1UL,1UL,1UL,1UL,1UL};
    int i;
    for (p_321 = 0; (p_321 <= 0); p_321 += 1)
    { 
        return l_322[1];
    }
    return g_181;
}



static const int32_t  func_326(uint8_t  p_327, int64_t  p_328)
{ 
    int32_t l_337 = 0xF1F73366L;
    int32_t l_343 = 0x52F0B0B8L;
    int32_t l_1684 = (-5L);
    if ((safe_mul_func_uint16_t_u_u(func_331(p_328, (l_337 , (l_337 | (safe_rshift_func_uint16_t_u_s((l_343 = (((g_342 = ((((safe_add_func_int64_t_s_s(0L, 0x218E09BA9FC39425LL)) ^ 0xE9L) > 0x0201L) > p_328)) & l_337) > 0x3DL)), 6)))), g_201, l_337, p_327), g_1454[4][0][1].f1)))
    { 
        uint8_t l_1602 = 2UL;
        uint32_t l_1603 = 4294967291UL;
        int32_t l_1604 = 0xDE787526L;
        l_1604 = (g_1159.f3 | ((((safe_add_func_int16_t_s_s((-3L), (l_1602 = (l_337 = (((safe_lshift_func_int16_t_s_u((l_337 == g_1549.f1), 0)) | g_687[1]) && g_1464.f3))))) , l_1603) <= g_1464.f3) ^ 1L));
    }
    else
    { 
        if (l_343)
        { 
            g_1605 = g_676;
            g_1334 = g_1606;
        }
        else
        { 
            int16_t l_1607 = 0x785FL;
            l_337 |= (((l_343 = (l_1607 = p_328)) && (safe_mul_func_int16_t_s_s(g_1102.f4, p_328))) ^ (0xD8L != p_328));
            return p_327;
        }
    }
    for (g_1173 = 0; (g_1173 == 49); ++g_1173)
    { 
        uint32_t l_1624 = 0x768EC777L;
        int32_t l_1672 = 6L;
        for (g_216 = (-25); (g_216 < 48); ++g_216)
        { 
            uint32_t l_1625[3];
            int32_t l_1632 = (-7L);
            int i;
            for (i = 0; i < 3; i++)
                l_1625[i] = 1UL;
            if (g_1081)
                break;
            g_505[0] = ((((g_1270.f1 || (((safe_sub_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((l_1625[2] = l_1624) & (safe_mul_func_uint16_t_u_u((((((safe_mod_func_uint32_t_u_u(p_327, (safe_div_func_uint32_t_u_u(p_328, (-1L))))) && l_1632) & (-1L)) , (-2L)) > g_1454[4][0][1].f0.f2), g_771.f1))), 5)), g_5)) != p_327), 0x56A727CBL)) & 7L) != 0UL)) , 0x1E0FL) && 3L) & l_337);
            for (l_1624 = (-24); (l_1624 >= 37); l_1624++)
            { 
                uint32_t l_1669 = 0x9FFA59F0L;
                int32_t l_1670 = 0x88064DA9L;
                uint64_t l_1671 = 0x9DB90ECA160ABAF3LL;
                g_1673[1] |= (g_505[2] = (g_655[3][0][0] = (safe_mul_func_uint8_t_u_u(((((safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(0L, (safe_sub_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((l_1672 = (safe_rshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_div_func_int32_t_s_s((((p_328 == ((safe_sub_func_int32_t_s_s(p_328, ((safe_mod_func_uint64_t_u_u((++g_1549.f1), ((safe_mul_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u(((((l_1670 |= (l_1669 |= (safe_mul_func_uint8_t_u_u(g_498, g_884.f0.f4)))) ^ g_687[0]) == 0x99L) && 0x72L), 0xA7L)) > 0x850931C9L), 0xD230L)) , l_1671))) > g_574[0]))) & g_584)) ^ g_732.f1) <= 65535UL), g_498)) && g_1106[0][0].f3), 2)), p_328)) < 0x4D6A8213L) < 0x259AL) <= l_1625[2]), l_1624)), 6L)) , p_328), g_1405))) < p_328), l_1624)), 0x8984L)))), g_1223.f3)) | 0xE973B821L) , 0x09835286L) & 0L), g_216))));
            }
        }
    }
    l_1684 ^= (safe_add_func_uint64_t_u_u((safe_add_func_int8_t_s_s((safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((l_337 = 3L) || ((l_343 & (safe_mod_func_int8_t_s_s(((-1L) & (l_337 = 65535UL)), p_328))) <= 0x48773021L)), 6)), 0xD9L)), g_676.f1)), 0x97FE0DC41C9B848BLL));
    return l_343;
}



static uint16_t  func_331(int16_t  p_332, uint8_t  p_333, int64_t  p_334, uint8_t  p_335, int32_t  p_336)
{ 
    uint8_t l_344 = 0UL;
    int32_t l_345 = 0L;
    int32_t l_346 = 0xF8A5E6A3L;
    uint16_t l_349 = 0xD37CL;
    l_346 = (l_345 &= l_344);
    if ((((g_342 = (safe_mul_func_int16_t_s_s((0x51L == ((--l_349) > p_332)), l_346))) >= (safe_mod_func_uint64_t_u_u((l_344 && g_310), 0x7F10DE085B5EA080LL))) < 0x4DL))
    { 
        int32_t l_358[3][5][3] = {{{2L,2L,2L},{0x2F0C1EE5L,1L,0x2F0C1EE5L},{2L,2L,2L},{0x2F0C1EE5L,1L,0x2F0C1EE5L},{2L,2L,2L}},{{0x2F0C1EE5L,1L,0x2F0C1EE5L},{2L,2L,2L},{0x2F0C1EE5L,1L,0x2F0C1EE5L},{2L,2L,2L},{0x2F0C1EE5L,1L,0x2F0C1EE5L}},{{2L,2L,2L},{0x2F0C1EE5L,1L,0x2F0C1EE5L},{2L,2L,2L},{0x2F0C1EE5L,1L,0x2F0C1EE5L},{2L,2L,2L}}};
        int32_t l_372 = 0xC4095CDCL;
        uint32_t l_1517 = 4294967294UL;
        int i, j, k;
        for (l_349 = 0; (l_349 <= 0); l_349 += 1)
        { 
            int16_t l_1457 = 0xAB8EL;
            int32_t l_1515 = 0xA28B746BL;
            for (p_332 = 0; (p_332 <= 0); p_332 += 1)
            { 
                int32_t l_357 = 0x535500DBL;
                int i, j;
                l_357 &= ((0x8573F5E4L < (safe_lshift_func_uint16_t_u_s((+(0L & 0x7CL)), g_290[l_349][l_349]))) & g_290[p_332][p_332]);
                if (l_358[0][0][2])
                    break;
            }
            for (l_345 = 0; (l_345 <= 0); l_345 += 1)
            { 
                uint8_t l_371 = 0x3BL;
                int i, j;
                g_1492 = func_359(g_290[l_345][(l_349 + 2)], func_365((safe_mul_func_int8_t_s_s(1L, (safe_sub_func_uint16_t_u_u((l_372 = (func_144((g_310 = func_320(g_262)), p_336, g_290[0][1], g_290[0][3], p_332) , l_371)), 0xD88AL))))), g_789.f3, l_1457, l_371);
                g_1172.f0 = g_967[1][3].f0;
                g_505[3] = (g_655[2][2][0] = (!(g_1334.f1 , l_1457)));
            }
            for (g_1491.f3 = 0; (g_1491.f3 <= 0); g_1491.f3 += 1)
            { 
                int32_t l_1516[5] = {0x4C0EE347L,0x4C0EE347L,0x4C0EE347L,0x4C0EE347L,0x4C0EE347L};
                int i, j;
                l_1516[4] |= (safe_mul_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((g_290[g_1491.f3][g_1491.f3] &= (safe_mod_func_uint16_t_u_u((+g_574[0]), ((safe_rshift_func_uint16_t_u_s((l_346 |= g_812), (safe_add_func_int16_t_s_s(((l_1515 = (safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((l_1457 && ((((safe_sub_func_uint32_t_u_u(p_332, g_668)) , (-9L)) , l_1457) >= 0xB62AL)) && (-1L)), l_1457)), p_336)), 0xD3L))) && g_1492.f4), l_349)))) ^ 0x61877D7CL)))), 2)), l_358[2][2][2])), p_333));
                l_1515 = l_358[0][0][2];
            }
        }
        --l_1517;
    }
    else
    { 
        int32_t l_1520 = 0xEC547AC2L;
        if ((l_1520 = g_732.f1))
        { 
            int8_t l_1521 = 0x75L;
            int32_t l_1540 = 0xEC16749EL;
            l_1521 = p_335;
            for (l_346 = 0; (l_346 != (-16)); --l_346)
            { 
                int16_t l_1534 = 0xFFB2L;
                l_345 = ((safe_lshift_func_int8_t_s_s((-1L), (safe_add_func_int32_t_s_s((((p_336 > (((+(safe_mul_func_int16_t_s_s((((p_333 < ((safe_sub_func_int16_t_s_s((g_1533 , 0x9A16L), p_334)) & g_174)) >= 0x55EFC247L) && 0x01FBEA70L), 0x44F5L))) > 0x27L) > p_333)) ^ l_1520) && p_334), l_1534)))) & l_1521);
                l_1540 |= (((safe_lshift_func_uint8_t_u_s((0x062CE0D175924B63LL ^ (p_333 <= g_943[2].f0.f3)), 7)) != ((((((safe_mul_func_uint8_t_u_u(l_1520, 255UL)) >= l_346) > g_1081) ^ g_1539) < 0xC976L) < 0x871FC789L)) , l_1520);
            }
        }
        else
        { 
            int8_t l_1550[4] = {0xE1L,0xE1L,0xE1L,0xE1L};
            int32_t l_1584 = 0x7F1DD27BL;
            int i;
            l_1550[1] = (g_505[0] = ((safe_mul_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((((g_1246.f3 && (safe_sub_func_int32_t_s_s(p_333, (safe_rshift_func_uint16_t_u_s(((((g_942.f0.f4 , (g_1549 , l_349)) & l_1520) | g_505[0]) == g_1102.f3), 0))))) > 0x57L) <= p_335), 1L)) ^ g_498), g_1253.f1)) & g_1302.f1));
            for (g_1492.f3 = 0; (g_1492.f3 < 53); g_1492.f3++)
            { 
                const int8_t l_1579[3][3] = {{0x68L,0x68L,0x68L},{0x68L,0x68L,0x68L},{0x68L,0x68L,0x68L}};
                int32_t l_1580[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1580[i] = 0x31264CCDL;
                l_1580[0] = ((0x45C7L | (safe_div_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((safe_div_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_unary_minus_func_int8_t_s(((!g_771.f0.f1) > ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s(g_1231[0].f1, 7)), (safe_mul_func_int8_t_s_s((((safe_div_func_int16_t_s_s((g_732.f1 || p_332), l_345)) && l_1579[1][2]) <= g_1173), l_1579[1][2])))) > l_349)))) == g_1246.f3), 5)) ^ p_334), l_1520)), l_1550[2])), g_883.f1)) >= 0x237314C1L), g_151)), l_1579[1][2])), g_505[3])), 0x48B3A54E01B7DEBALL))) || g_1231[0].f0.f2);
                g_1585[1][0] = ((safe_unary_minus_func_int64_t_s(((l_1584 = (safe_add_func_uint64_t_u_u(p_333, g_1231[0].f0.f0))) < 18446744073709551615UL))) , g_1015.f0);
            }
            l_345 = (-1L);
        }
    }
    for (g_1213 = 3; (g_1213 >= 0); g_1213 -= 1)
    { 
        int32_t l_1588 = 0xCF2B5AD7L;
        int32_t l_1589 = 0x3771ED2FL;
        int32_t l_1590 = (-1L);
        int32_t l_1591 = 0x076596B6L;
        for (g_1449.f0 = 0; g_1449.f0 < 5; g_1449.f0 += 1)
        {
            struct S0 tmp = {0xD59D570F2D0FDECALL,0L,0xCD2AE43FL,0xF3L,0x3A14L};
            g_800[g_1449.f0] = tmp;
        }
        for (g_1246.f3 = 0; (g_1246.f3 <= 3); g_1246.f3 += 1)
        { 
            int32_t l_1586 = 0xDFEC0AD0L;
            int32_t l_1587 = 5L;
            int i;
            --g_1592;
            if (g_505[g_1213])
                break;
            for (p_332 = 3; (p_332 >= 0); p_332 -= 1)
            { 
                uint64_t l_1595 = 0xC479DE0A98A785F3LL;
                l_1595--;
            }
        }
        l_345 = l_1590;
    }
    return l_349;
}



static struct S0  func_359(int16_t  p_360, uint8_t  p_361, const uint16_t  p_362, uint32_t  p_363, int64_t  p_364)
{ 
    int8_t l_1462 = 0L;
    for (g_771.f1 = (-7); (g_771.f1 == 24); ++g_771.f1)
    { 
        const int64_t l_1476[4][5][4] = {{{0x13F58A594F91FAEDLL,3L,3L,0x13F58A594F91FAEDLL},{0x557B9287E40D956ALL,0xA14113F2A3D7F90DLL,0x13F58A594F91FAEDLL,(-1L)},{0x50F4EF6FDED0024ALL,1L,0xEA735A3E5AC2BA5BLL,(-5L)},{0xC924DA988C4FEAA0LL,0xF5524C3D34B5ADBFLL,(-3L),(-5L)},{0xA14113F2A3D7F90DLL,1L,1L,(-1L)}},{{3L,0xA14113F2A3D7F90DLL,3L,0x13F58A594F91FAEDLL},{(-3L),3L,7L,1L},{(-5L),3L,(-1L),3L},{0x4E91D29DA0EC04E7LL,0xFC5DE92332EACD3ELL,(-1L),0xF5524C3D34B5ADBFLL},{(-5L),0x1E4D7A470D64FDC3LL,7L,7L}},{{(-3L),(-3L),3L,0x4E91D29DA0EC04E7LL},{3L,0x4E91D29DA0EC04E7LL,1L,0xA14113F2A3D7F90DLL},{0xA14113F2A3D7F90DLL,0x50F4EF6FDED0024ALL,(-3L),1L},{0xC924DA988C4FEAA0LL,0x50F4EF6FDED0024ALL,0xEA735A3E5AC2BA5BLL,0xA14113F2A3D7F90DLL},{0x50F4EF6FDED0024ALL,0x4E91D29DA0EC04E7LL,0x13F58A594F91FAEDLL,0x4E91D29DA0EC04E7LL}},{{0x557B9287E40D956ALL,(-3L),3L,7L},{0x13F58A594F91FAEDLL,0x1E4D7A470D64FDC3LL,0xFC5DE92332EACD3ELL,0xF5524C3D34B5ADBFLL},{7L,0xFC5DE92332EACD3ELL,0x50F4EF6FDED0024ALL,3L},{7L,3L,0xFC5DE92332EACD3ELL,1L},{0x13F58A594F91FAEDLL,3L,3L,0x13F58A594F91FAEDLL}}};
        int i, j, k;
        for (g_1234.f1 = 0; (g_1234.f1 <= 0); g_1234.f1 += 1)
        { 
            int32_t l_1463[5][1][5] = {{{0xE94F07EBL,0xE94F07EBL,0xF8202470L,0x2C8875D2L,0xF8202470L}},{{0xE94F07EBL,0xE94F07EBL,0xF8202470L,0x2C8875D2L,0xF8202470L}},{{0xE94F07EBL,0xE94F07EBL,0xF8202470L,0x2C8875D2L,0xF8202470L}},{{0xE94F07EBL,0xE94F07EBL,0xF8202470L,0x2C8875D2L,0xF8202470L}},{{0xE94F07EBL,0xE94F07EBL,0xF8202470L,0x2C8875D2L,0xF8202470L}}};
            uint16_t l_1477 = 0x526DL;
            int32_t l_1484[3][3][3] = {{{0L,0L,0L},{5L,(-1L),5L},{0L,0L,0L}},{{5L,(-1L),5L},{0L,0L,0L},{5L,(-1L),5L}},{{0L,0L,0L},{5L,(-1L),5L},{0L,0L,0L}}};
            int i, j, k;
            if ((g_687[(g_1234.f1 + 1)] >= g_687[g_1234.f1]))
            { 
                int i, j;
                l_1463[3][0][0] &= (safe_add_func_int8_t_s_s(g_290[g_1234.f1][(g_1234.f1 + 1)], l_1462));
                return g_1464;
            }
            else
            { 
                const int32_t l_1467 = 0x240226C2L;
                l_1477 |= ((0x5A42074E3F21AA7FLL != ((safe_lshift_func_uint16_t_u_s(((l_1467 , (safe_div_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(p_360, (l_1476[0][0][1] | l_1476[0][0][1]))), 11)), g_1231[0].f0.f0)), p_361))) == g_1103.f3), p_360)) , 0UL)) <= g_1334.f1);
            }
            l_1484[2][0][1] |= (safe_rshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((l_1462 , ((safe_lshift_func_int8_t_s_u((l_1462 < (((l_1476[0][3][2] <= ((g_505[0] = p_361) || 1UL)) != g_5) || p_360)), l_1463[0][0][1])) ^ 0x29L)), 0x73E681DBL)), g_883.f1));
            for (g_883.f1 = 0; (g_883.f1 <= 1); g_883.f1 += 1)
            { 
                uint32_t l_1485 = 1UL;
                int32_t l_1488 = 0L;
                --l_1485;
                l_1488 = p_362;
                l_1463[3][0][1] &= ((g_1449.f1 && ((g_1464.f2 > (l_1488 != 0UL)) >= p_360)) != 1UL);
            }
        }
    }
    for (g_883.f1 = 0; (g_883.f1 <= 0); g_883.f1 += 1)
    { 
        return g_942.f0;
    }
    return g_1491;
}



static uint8_t  func_365(int32_t  p_366)
{ 
    const uint16_t l_383[4] = {1UL,1UL,1UL,1UL};
    uint64_t l_1456 = 2UL;
    int i;
    g_1455 = func_373(func_277(((safe_add_func_uint64_t_u_u(0x5FB740B3A3B66FB3LL, (((safe_div_func_int8_t_s_s(g_271.f0.f4, (9UL | (safe_add_func_int16_t_s_s((safe_add_func_uint64_t_u_u(3UL, g_216)), g_65[3]))))) && l_383[3]) < p_366))) , 1UL), l_383[3], l_383[2], l_383[3]));
    l_1456 |= l_383[3];
    return l_383[1];
}



static struct S0  func_373(const uint16_t  p_374)
{ 
    uint32_t l_384[2];
    int32_t l_412[2];
    int32_t l_1351 = 0x0B963FD8L;
    int i;
    for (i = 0; i < 2; i++)
        l_384[i] = 1UL;
    for (i = 0; i < 2; i++)
        l_412[i] = 1L;
lbl_1429:
    for (g_201 = 0; (g_201 <= 1); g_201 += 1)
    { 
        int32_t l_398[3][1][5] = {{{0xA146EBE6L,1L,0xA146EBE6L,1L,0xA146EBE6L}},{{5L,5L,5L,5L,5L}},{{0xA146EBE6L,1L,0xA146EBE6L,1L,0xA146EBE6L}}};
        uint64_t l_399 = 0x7DA083C917601D9BLL;
        uint8_t l_1343 = 5UL;
        int32_t l_1346 = 0x56050D14L;
        int32_t l_1347[2][2][1] = {{{1L},{0xD2ACD32DL}},{{1L},{0xD2ACD32DL}}};
        int i, j, k;
        for (g_323.f3 = 0; (g_323.f3 <= 1); g_323.f3 += 1)
        { 
            int32_t l_397 = 0x5B23408CL;
            int i;
            l_412[1] = (safe_add_func_uint64_t_u_u(l_384[g_323.f3], (safe_mul_func_uint16_t_u_u(1UL, ((func_389((safe_add_func_int32_t_s_s((((l_399++) , (l_384[g_323.f3] > ((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(0x2FL, 1)), l_384[g_323.f3])) , 0x043B2DEA6EFF20B6LL))) , p_374), p_374)), l_384[0], l_398[1][0][2], g_271.f0.f2, g_290[0][1]) & g_65[3]) , l_384[1])))));
            for (g_411 = 0; (g_411 >= 5); g_411 = safe_add_func_uint8_t_u_u(g_411, 7))
            { 
                return g_323;
            }
            for (g_317 = 0; (g_317 >= 43); ++g_317)
            { 
                uint64_t l_1342 = 0x2D257B9875C09B61LL;
                g_1334 = func_417((safe_sub_func_uint32_t_u_u(((p_374 != g_271.f0.f4) != (g_151 &= ((safe_mod_func_uint32_t_u_u((0xB8L <= (p_374 <= g_290[0][2])), 0x5A2D44B3L)) <= g_216))), 0xDD1DF32BL)), g_317, l_384[g_323.f3]);
                l_412[0] = ((safe_add_func_int8_t_s_s((l_397 && ((((safe_lshift_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((0L <= (((0xB368D5C8E8EE4DDALL & (l_1342 |= (+l_399))) < 0UL) || 0x6AL)), l_1343)) || 0x91C0L), 6)) >= l_397) >= p_374) <= 8L)), 250UL)) == p_374);
            }
        }
        l_1351 ^= ((safe_sub_func_uint32_t_u_u(((l_1346 = 255UL) ^ (((l_1347[1][1][0] |= 0xBC5EL) >= ((safe_add_func_int64_t_s_s((+((1UL && l_412[1]) && g_770)), g_942.f0.f0)) < l_399)) | 0x4DE949D8L)), l_412[1])) , p_374);
    }
    if ((safe_div_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((g_655[2][2][0] , (1UL | ((safe_mul_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u((0x3F9AL == (((65535UL ^ g_1223.f3) <= 1L) < p_374)), p_374)) , 0x200040F4L) > l_412[0]), (-7L))) && l_384[0]))), g_323.f2)) || 0UL), l_384[0])))
    { 
        uint16_t l_1364 = 0x1C42L;
        int32_t l_1370 = (-1L);
        int32_t l_1373 = 1L;
        int32_t l_1374[2];
        uint32_t l_1375 = 18446744073709551615UL;
        int i;
        for (i = 0; i < 2; i++)
            l_1374[i] = 0x9EDD469BL;
        for (g_1081 = 0; (g_1081 <= 51); g_1081 = safe_add_func_int8_t_s_s(g_1081, 7))
        { 
            int16_t l_1367 = (-5L);
            int32_t l_1372[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1372[i] = (-8L);
            for (g_769.f1 = (-14); (g_769.f1 >= 26); g_769.f1 = safe_add_func_int8_t_s_s(g_769.f1, 6))
            { 
                int32_t l_1368 = 0x9DCFF171L;
                int32_t l_1369 = 0x7F164497L;
                int32_t l_1371[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1371[i] = 0L;
                l_1364++;
                ++l_1375;
            }
            if (l_1367)
            { 
                uint32_t l_1382 = 8UL;
                l_412[1] = (g_271.f0.f4 <= ((safe_div_func_int16_t_s_s(((((((((l_1373 &= ((safe_mod_func_uint16_t_u_u(p_374, l_1382)) & (safe_lshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(l_1372[0], l_384[0])), g_1102.f3)))) >= p_374) > l_1382) || p_374) & 0x7C82L) , g_1270.f1) == 0x7FL) , 0x27BBL), (-1L))) , 0x628CL));
                g_655[2][2][0] = ((func_621(l_1364, l_1375, p_374) , p_374) & p_374);
            }
            else
            { 
                if (g_884.f1)
                    break;
            }
        }
    }
    else
    { 
        int32_t l_1402 = 0xA515A966L;
        int32_t l_1426 = 0x728E2A41L;
        for (g_1270.f1 = 0; (g_1270.f1 <= 1); g_1270.f1 += 1)
        { 
            uint32_t l_1401 = 4294967286UL;
            int i;
            l_1402 = ((safe_lshift_func_uint8_t_u_u(((g_271.f0.f2 < (g_812 == (safe_mod_func_uint32_t_u_u((~((safe_div_func_int8_t_s_s(((safe_add_func_uint64_t_u_u(((((!(g_732.f1 = (l_412[1] ^= p_374))) == (safe_mod_func_int8_t_s_s((safe_sub_func_int32_t_s_s(g_1033.f3, 1L)), l_1401))) != p_374) == l_1351), 0x851B789E192E478ELL)) & p_374), 0x4CL)) ^ 0x0A25CDA2FC354EAALL)), p_374)))) | g_498), g_883.f1)) > 0L);
            l_1426 = (safe_mod_func_uint16_t_u_u(((g_1405--) , ((safe_rshift_func_uint16_t_u_u((+(safe_mod_func_int32_t_s_s(((safe_mod_func_int8_t_s_s((!(g_789.f4 ^ (((safe_lshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s((g_342 = ((safe_div_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((l_1351 = (4294967295UL > 4294967295UL)), ((safe_lshift_func_uint16_t_u_s(((p_374 || p_374) , g_1173), l_412[0])) , p_374))), 0x54C454F5L)) || g_290[0][2])), g_687[1])), 7)) > p_374) == 0xB6381CA755C206BALL))), 1L)) & p_374), l_1402))), g_770)) & g_290[0][1])), p_374));
        }
lbl_1430:
        for (g_567 = 17; (g_567 >= 21); g_567 = safe_add_func_uint32_t_u_u(g_567, 2))
        { 
            if (g_771.f1)
                goto lbl_1429;
            if (g_1253.f1)
                goto lbl_1430;
        }
        for (g_1081 = 0; (g_1081 < 49); g_1081 = safe_add_func_uint64_t_u_u(g_1081, 4))
        { 
            int32_t l_1433 = 6L;
            l_1433 ^= 0x2E222CAFL;
            return g_271.f0;
        }
    }
    if ((safe_mul_func_uint8_t_u_u(((--g_411) < g_271.f0.f3), (g_201 = (safe_div_func_int8_t_s_s(((p_374 != (safe_mod_func_uint64_t_u_u((g_290[0][2] , (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(0x6EL, l_412[1])), 15))), p_374))) , 0xF2L), l_412[1]))))))
    { 
        for (g_1252.f1 = 0; (g_1252.f1 <= 1); g_1252.f1 += 1)
        { 
            return g_732.f0;
        }
    }
    else
    { 
        uint32_t l_1448[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1448[i] = 0x6AC9BBE8L;
        g_1449 = ((safe_rshift_func_uint16_t_u_u(0x4ECBL, l_1448[0])) , g_1234.f0);
        g_655[3][2][0] = (g_1231[0].f0 , (safe_sub_func_int8_t_s_s((p_374 >= (safe_rshift_func_int8_t_s_u(p_374, 2))), ((g_1454[4][0][1] , (-1L)) >= g_957))));
    }
    return g_942.f0;
}



static int64_t  func_389(const uint32_t  p_390, const uint16_t  p_391, uint16_t  p_392, int32_t  p_393, uint32_t  p_394)
{ 
    int8_t l_406 = 1L;
    int32_t l_409 = 1L;
    uint32_t l_410[2][3] = {{0UL,0UL,0UL},{0xB4CFB21BL,0xB4CFB21BL,0xB4CFB21BL}};
    int i, j;
    g_411 = (((((l_406 = 0xD3B1L) && 0UL) > func_277((func_407(l_409) , g_323.f3), l_409, l_409, l_410[0][2])) , 0xD87EL) , p_393);
    return l_410[0][2];
}



static struct S1  func_407(uint8_t  p_408)
{ 
    return g_271;
}



static struct S1  func_417(int32_t  p_418, uint32_t  p_419, uint32_t  p_420)
{ 
    uint32_t l_440[3][1];
    int32_t l_441 = 0x409CFE1CL;
    int32_t l_442 = (-8L);
    int32_t l_1280 = 0x45B9E856L;
    int32_t l_1286 = 2L;
    int32_t l_1287 = 1L;
    int32_t l_1292[2][3] = {{0xDE816A00L,0xDE816A00L,0xDE816A00L},{(-9L),(-9L),(-9L)}};
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_440[i][j] = 9UL;
    }
    if (func_425((safe_rshift_func_uint8_t_u_u((func_430((g_174 | (safe_unary_minus_func_uint32_t_u((safe_add_func_uint16_t_u_u((l_440[1][0] = (!(g_290[0][0] != (g_151 ^ g_271.f0.f2)))), l_441))))), g_65[3], l_442, l_442, g_290[0][0]) == g_789.f3), p_419)), g_290[0][2]))
    { 
        uint64_t l_1166 = 18446744073709551609UL;
        int64_t l_1273 = (-3L);
        int32_t l_1274 = 0x8A8D6105L;
        int32_t l_1277 = 0x21E5B58DL;
        int32_t l_1278 = (-9L);
        int32_t l_1291[1];
        int i;
        for (i = 0; i < 1; i++)
            l_1291[i] = 0xB5A0577CL;
        if ((safe_add_func_uint16_t_u_u(((4294967295UL >= (l_440[1][0] | (l_441 , (((((~(safe_add_func_int16_t_s_s(((g_967[1][3].f0.f2 == 18446744073709551615UL) | g_310), g_584))) ^ 0x3A1AE8C2L) & l_1166) == 0xA2107C71L) , p_420)))) < p_418), g_501)))
        { 
            if (((((safe_sub_func_int8_t_s_s((65531UL > (-1L)), (((~((safe_sub_func_int8_t_s_s((l_442 = 0xCDL), g_884.f0.f1)) && p_420)) ^ (-3L)) <= 0UL))) <= 0xB2L) , g_770) ^ p_419))
            { 
                return g_1172;
            }
            else
            { 
lbl_1174:
                l_442 = g_500[1][0][0];
                g_1173 = p_420;
            }
        }
        else
        { 
            int8_t l_1210 = 7L;
            uint32_t l_1214 = 0x7B627381L;
            if (g_884.f1)
                goto lbl_1174;
            for (g_957 = 0; (g_957 <= 49); g_957 = safe_add_func_int64_t_s_s(g_957, 5))
            { 
                int8_t l_1211 = 5L;
                int32_t l_1212 = (-5L);
                l_442 = ((safe_sub_func_uint16_t_u_u((g_411 = ((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((l_1212 = (safe_mul_func_uint16_t_u_u(g_1106[0][0].f4, (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(0x2272L, 7)), 0xE1A4L)), 2)) ^ ((((safe_div_func_int16_t_s_s((l_1211 &= ((((safe_lshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((!g_262), 0xDEL)), 0x19BDFE13EAAEE2AELL)), l_1210)) , 65526UL), p_420)), 3)) && 0UL) , g_459) < 1L)), l_441)) && (-2L)) == g_883.f1) >= 0UL)), p_420)), 13)), g_342))))) , g_1213) ^ g_584), p_418)), p_418)) == l_1214)), g_174)) | l_1214);
            }
        }
        if (p_420)
        { 
            int64_t l_1226 = (-2L);
            for (g_1098.f3 = (-22); (g_1098.f3 > 38); g_1098.f3++)
            { 
                if (p_418)
                    break;
                if (p_419)
                    break;
            }
            for (g_310 = (-24); (g_310 < (-15)); g_310 = safe_add_func_int16_t_s_s(g_310, 3))
            { 
                uint8_t l_1230 = 5UL;
                g_1223 = func_621(g_966.f0.f2, g_323.f3, (safe_mod_func_uint64_t_u_u(((((safe_mul_func_uint16_t_u_u((p_420 && p_419), g_290[0][2])) <= l_440[1][0]) , 1UL) & 6L), p_419)));
                g_505[1] = (((safe_rshift_func_int16_t_s_u(l_1226, ((safe_rshift_func_int8_t_s_s(((g_770 |= l_441) , (safe_unary_minus_func_int32_t_s(((l_442 = p_420) == (g_883.f1 = ((-5L) != l_1230)))))), 6)) | l_1230))) >= g_668) , g_411);
                g_505[3] = l_1230;
            }
            return g_1231[0];
        }
        else
        { 
            uint32_t l_1245[3];
            int32_t l_1251 = 0x1C11DEB3L;
            int64_t l_1254 = 0x82F1D1650CF48A1BLL;
            int i;
            for (i = 0; i < 3; i++)
                l_1245[i] = 1UL;
            for (p_418 = 19; (p_418 == (-11)); p_418 = safe_sub_func_uint8_t_u_u(p_418, 9))
            { 
                return g_1234;
            }
            if (p_418)
            { 
                l_1245[2] = (safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u(l_441, (safe_mul_func_int16_t_s_s(((((safe_rshift_func_int16_t_s_s(p_420, 11)) | (0xA7L & (6UL && g_1231[0].f0.f4))) & 0x8700A74EF77D5D7ALL) & 0UL), 0xFB98L)))) | g_687[1]), 14)), 0xC9L));
                l_1251 = (l_1166 < (g_1246 , (safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((p_419 > ((g_771.f0 , p_419) == 4UL)) >= 0x6A3DL) <= p_420) == l_1245[2]), g_655[2][2][0])), l_440[1][0]))));
                g_1253 = g_1252;
            }
            else
            { 
                g_655[2][1][0] = l_1254;
            }
            for (l_441 = 0; (l_441 != (-20)); l_441 = safe_sub_func_int16_t_s_s(l_441, 2))
            { 
                uint16_t l_1263 = 9UL;
                l_1251 = (0x38L == (safe_rshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((0x77C579B24B93F118LL != ((func_621(p_419, (l_442 = (safe_mod_func_int64_t_s_s(0xBC9AB408826D1854LL, l_1245[2]))), l_1263) , g_771.f0.f2) & l_1245[0])), p_418)), g_2)));
                if (g_966.f0.f1)
                    continue;
                g_1270 = func_407((safe_mul_func_int8_t_s_s(0x8FL, (safe_div_func_int64_t_s_s((~(g_676.f3 = (g_1269 , (0xBEL & (((p_420 , g_1269.f0.f4) == g_1234.f1) != l_440[0][0]))))), p_419)))));
            }
        }
        if ((g_1015.f0 , p_418))
        { 
            uint64_t l_1281 = 0x06AF9F6E4F194AC2LL;
            int32_t l_1284[3][5][4] = {{{0x999B8B30L,8L,0xF9570205L,1L},{0x010DA759L,0xC17AED55L,0x999B8B30L,(-3L)},{(-7L),0xBAAAE904L,0xBAAAE904L,(-7L)},{(-3L),0x999B8B30L,0xC17AED55L,0x010DA759L},{1L,0xC4E7F052L,0xE927EB50L,0xBAAAE904L}},{{0xC17AED55L,0x8E0086FBL,0x4B33D44AL,0xBAAAE904L},{0xA8AF8737L,0xC4E7F052L,2L,0x010DA759L},{0xF9570205L,0x999B8B30L,0xEE453B4EL,(-7L)},{0xA4195D67L,0xBAAAE904L,0xA4195D67L,(-3L)},{0x8DECA94DL,0xC17AED55L,6L,1L}},{{0x999B8B30L,0xE927EB50L,1L,0xC17AED55L},{2L,0x4B33D44AL,1L,0xA8AF8737L},{0x999B8B30L,2L,6L,0xF9570205L},{0x8DECA94DL,0xEE453B4EL,0xA4195D67L,0xA4195D67L},{0xA4195D67L,0xA4195D67L,0xEE453B4EL,0x8DECA94DL}}};
            int16_t l_1288 = 1L;
            int64_t l_1297 = 0xF11B93471628C9E8LL;
            uint32_t l_1298 = 0x75624F76L;
            int i, j, k;
            l_1274 = (safe_mod_func_int8_t_s_s(l_1166, l_1273));
            for (g_1102.f3 = 0; (g_1102.f3 < 7); ++g_1102.f3)
            { 
                int8_t l_1279 = 7L;
                --l_1281;
            }
            for (l_442 = 1; (l_442 >= 0); l_442 -= 1)
            { 
                int8_t l_1285 = 0x7EL;
                int32_t l_1289 = 0xF6DB6C3FL;
                int32_t l_1290 = 0x49D53291L;
                int32_t l_1293 = 0x5BBC5F9AL;
                int32_t l_1294 = 7L;
                int32_t l_1295 = 0xD41D075EL;
                int32_t l_1296 = 1L;
                l_1298--;
            }
        }
        else
        { 
            uint64_t l_1301 = 0x17A12952D32288D1LL;
            l_1301 &= g_1231[0].f0.f2;
            g_1303 = g_1302;
        }
    }
    else
    { 
        int32_t l_1304 = 0x561D8546L;
        int32_t l_1305 = (-4L);
        int32_t l_1306 = (-3L);
        int32_t l_1307 = 0xCF5E90A9L;
        int32_t l_1308 = 0xF6EE8535L;
        int32_t l_1309[5] = {0x51D9C27AL,0x51D9C27AL,0x51D9C27AL,0x51D9C27AL,0x51D9C27AL};
        uint16_t l_1310 = 0x047DL;
        int i;
        ++l_1310;
        for (l_1287 = 0; (l_1287 <= 1); l_1287 += 1)
        { 
            uint32_t l_1313 = 0x312CD591L;
            --l_1313;
            for (g_567 = 0; (g_567 <= 0); g_567 += 1)
            { 
                uint16_t l_1316[1][5][2] = {{{0xB19EL,1UL},{0xB19EL,1UL},{0xB19EL,1UL},{0xB19EL,1UL},{0xB19EL,1UL}}};
                int i, j, k;
                ++l_1316[0][1][1];
                if (g_574[g_567])
                    break;
            }
            g_1319 = g_801;
            for (l_1286 = 0; (l_1286 <= 1); l_1286 += 1)
            { 
                uint16_t l_1320 = 0UL;
                int32_t l_1323 = 0L;
                l_1323 = (((l_1320 & (((safe_lshift_func_int8_t_s_s((l_1308 = 0x1AL), 4)) | ((0xC1L & ((g_771 , p_420) || g_1253.f1)) || p_419)) < p_418)) && 0x3BL) , p_418);
                if (p_418)
                    continue;
            }
        }
        g_505[3] = (l_1286 = ((((g_812 = (safe_rshift_func_uint8_t_u_s(((safe_sub_func_uint16_t_u_u(((0xFAL > (safe_add_func_int32_t_s_s(((safe_add_func_int16_t_s_s((l_1287 = ((safe_lshift_func_uint16_t_u_u(g_883.f0.f1, g_574[0])) , (-4L))), p_418)) , p_419), l_1292[1][2]))) != g_584), l_1309[4])) ^ l_1286), g_1213))) == p_418) > p_418) || 0L));
    }
    return g_942;
}



static const int32_t  func_425(uint32_t  p_426, uint32_t  p_427)
{ 
    int32_t l_1101 = 0x9EAEF116L;
    int32_t l_1111 = 0xA5C12954L;
    int32_t l_1119 = 4L;
    int32_t l_1160[5][3] = {{0x15772B02L,2L,0x15772B02L},{0x92636AB8L,0x92636AB8L,0x92636AB8L},{0x15772B02L,2L,0x15772B02L},{0x92636AB8L,0x92636AB8L,0x92636AB8L},{0x15772B02L,2L,0x15772B02L}};
    int i, j;
    l_1101 ^= (g_505[3] , 1L);
    g_1103 = g_1102;
    if (g_1102.f3)
        goto lbl_1116;
    if ((g_505[2] = (0UL >= (p_426 | p_426))))
    { 
        for (g_770 = 0; (g_770 > 12); g_770++)
        { 
            uint16_t l_1108 = 65530UL;
            int32_t l_1115 = 0x01C25324L;
            for (g_459 = 0; (g_459 >= 0); g_459 -= 1)
            { 
                int i;
                if (g_574[g_459])
                    break;
                if (g_943[2].f0.f2)
                    break;
                g_942 = g_771;
            }
            g_1107 = g_1106[0][0];
            for (g_411 = 0; (g_411 <= 1); g_411 += 1)
            { 
                int i;
                l_1108--;
                g_1103 = func_621(g_687[g_411], (l_1111 = (g_505[(g_411 + 1)] != g_505[(g_411 + 2)])), (safe_rshift_func_int8_t_s_u((l_1115 = (g_1114 , p_426)), 5)));
                g_655[2][2][0] ^= (g_505[(g_411 + 2)] = (-1L));
            }
        }
lbl_1116:
        g_800[3] = g_771.f0;
        for (l_1101 = 0; (l_1101 >= 11); l_1101 = safe_add_func_int64_t_s_s(l_1101, 3))
        { 
            uint64_t l_1120 = 0x8884BC436F003864LL;
            l_1120++;
            l_1119 ^= p_427;
        }
    }
    else
    { 
        uint64_t l_1125 = 0xF95FD31BD0C9AE0BLL;
        int32_t l_1130 = 0L;
        int32_t l_1139 = 1L;
        l_1139 ^= ((l_1111 &= (safe_add_func_uint32_t_u_u((l_1125 = (g_216 &= 8UL)), p_427))) != ((((safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((l_1130 &= 0xFEL) | ((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s(((safe_add_func_int64_t_s_s((0x3508L & p_427), p_426)) == 0xF3L), g_1102.f0)) , p_427), p_426)) <= 7L), 5)) > 9L)), p_427)), p_426)) | 0x3C83A4B1060B2710LL) == g_789.f3) || p_427));
        l_1130 = ((safe_mod_func_uint64_t_u_u((0x7859L > ((((g_800[3].f0 < (-10L)) > (safe_mod_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((l_1111 & 0x86063D1EL), g_769.f1)) != l_1130), 5)) , l_1125), p_427))) | 5UL) , g_966.f1)), p_427)) & g_498);
        l_1160[0][1] |= (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_u((g_505[3] || (((safe_add_func_int64_t_s_s(((safe_div_func_int32_t_s_s(g_883.f1, (((safe_unary_minus_func_uint16_t_u((safe_mul_func_uint16_t_u_u((g_1159 , l_1139), g_151)))) || p_427) && g_2))) , g_1102.f4), g_65[3])) > p_426) == l_1111)), 8)) && l_1119), 15));
    }
    return p_427;
}



static uint64_t  func_430(int64_t  p_431, int32_t  p_432, uint8_t  p_433, uint16_t  p_434, uint16_t  p_435)
{ 
    int16_t l_450 = 4L;
    int32_t l_941 = 0xBDE4BF6EL;
    int64_t l_947 = (-1L);
    uint16_t l_1003 = 0x02BFL;
    uint8_t l_1028[2];
    int32_t l_1037 = 0xC75BD251L;
    int32_t l_1039 = 8L;
    int16_t l_1040[3][2];
    int32_t l_1041 = 0x1047813CL;
    int32_t l_1043[2][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)},{0x9DA82BFFL,0x31D23A3EL,0x9DA82BFFL,0x31D23A3EL,0x9DA82BFFL}};
    int16_t l_1084 = 0x635AL;
    uint64_t l_1086 = 0x0B8464C10D5B7D6FLL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_1028[i] = 0xC3L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_1040[i][j] = 0x5142L;
    }
    for (g_411 = 0; (g_411 > 42); ++g_411)
    { 
        int16_t l_445 = 4L;
        return l_445;
    }
    p_432 |= (((safe_div_func_int64_t_s_s((func_448((g_687[0] = (l_450 || ((l_941 = func_451(((!(g_216 = 0UL)) & (safe_add_func_int16_t_s_s(((g_459 = p_435) || func_460(((0x6AACL || 0x99B6L) || 0x5638F954F99866C2LL), g_342)), 0xC1D2L))), p_435, p_434, g_812)) & 0xB9BCA5D1L)))) <= p_431), l_450)) || 0x4C41EE1FE332F299LL) && l_947);
    if (g_500[1][0][0])
    { 
        uint16_t l_960 = 0xD9C3L;
        for (g_584 = 0; (g_584 == 60); g_584 = safe_add_func_int64_t_s_s(g_584, 4))
        { 
            int8_t l_965 = 0x02L;
            if (g_676.f3)
                break;
            for (g_151 = 0; (g_151 >= 16); g_151 = safe_add_func_int8_t_s_s(g_151, 5))
            { 
                uint8_t l_952 = 1UL;
                g_505[3] = (((g_685 , (p_431 = p_432)) , (l_952 >= p_431)) <= 0x0D178C10L);
                g_655[0][2][0] = (g_883.f0.f2 <= (safe_sub_func_uint8_t_u_u((g_216 && ((g_500[1][0][0] = (((g_812 = g_789.f3) > ((safe_rshift_func_int8_t_s_s((0xAC16ACE8L == 4294967287UL), 6)) , 0xBEL)) , g_957)) && p_431)), 0UL)));
                g_655[1][0][0] = ((safe_rshift_func_uint16_t_u_s(65534UL, (((g_686.f3 >= l_960) , (g_567++)) >= (safe_lshift_func_int16_t_s_u(l_941, p_432))))) == l_965);
            }
            if (g_324)
                continue;
        }
        g_967[1][3] = g_966;
    }
    else
    { 
        int32_t l_988 = 5L;
        int32_t l_1016 = 1L;
        int32_t l_1017 = 0x2524D913L;
        int32_t l_1038 = 0x903C69EEL;
        int32_t l_1042 = 4L;
        int32_t l_1044 = 0x82E86AE1L;
        int32_t l_1045 = 1L;
        int32_t l_1046 = (-1L);
        int32_t l_1047 = 0x9CF9A91CL;
        int32_t l_1048 = 0x2EECC715L;
        int8_t l_1083 = 0x60L;
        uint8_t l_1095 = 252UL;
        for (p_433 = 0; (p_433 > 18); p_433 = safe_add_func_int16_t_s_s(p_433, 1))
        { 
            uint32_t l_970 = 0x7C0C52BDL;
            p_432 &= (0xFF3F9D1FF7A9406BLL & 9UL);
            --l_970;
            p_432 = (!(safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(0xAF23L, ((safe_lshift_func_uint16_t_u_u(((((g_676.f3 = 0x96L) <= (safe_mul_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(l_970, (g_342 ^= (safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(l_988, l_988)), g_769.f0.f0))))), p_434))) <= 18446744073709551612UL) || 0L), 4)) && l_941))), l_941)));
        }
        if (((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((l_988 = ((((safe_unary_minus_func_int64_t_s((safe_mul_func_uint8_t_u_u(((((safe_sub_func_uint32_t_u_u(((g_323.f3 < (~(safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((l_1003 , (safe_sub_func_int8_t_s_s(p_431, (safe_lshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((l_1016 |= ((((safe_unary_minus_func_int32_t_s((safe_add_func_uint8_t_u_u((p_433++), (g_1015 , l_988))))) , p_431) == l_941) < p_435)), 3)), 6))))), g_957)), g_342)))) != l_988), 0x9BB24178L)) | g_505[3]) == g_323.f3) , 0x66L), 0x30L)))) ^ g_498) > p_434) <= l_947)), 15)), p_434)) < l_1017))
        { 
            int32_t l_1029 = 0x4072899CL;
            int32_t l_1036[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1036[i] = (-9L);
            for (g_498 = 3; (g_498 >= 0); g_498 -= 1)
            { 
                return p_434;
            }
            for (g_567 = 22; (g_567 < 24); g_567 = safe_add_func_uint8_t_u_u(g_567, 3))
            { 
                const uint16_t l_1030[2][3] = {{1UL,0UL,1UL},{1UL,0UL,1UL}};
                int32_t l_1034 = 1L;
                int32_t l_1035[1];
                uint32_t l_1049 = 4294967291UL;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1035[i] = 0xB210EDDAL;
                g_655[2][2][0] ^= (safe_rshift_func_int8_t_s_s(((p_433 = (g_943[2].f0.f4 && p_433)) == ((safe_div_func_uint16_t_u_u((((safe_sub_func_int64_t_s_s((((0x0A7C62EFF1E783BCLL | (safe_sub_func_uint32_t_u_u(p_432, l_1028[1]))) | p_432) , l_1029), g_65[3])) <= l_1016) != l_1030[1][2]), p_432)) ^ p_431)), 5));
                g_1033 = func_621((safe_div_func_int32_t_s_s((g_685.f4 && (l_988 = (0x712BL ^ l_1028[0]))), p_432)), p_432, p_435);
                ++l_1049;
            }
            for (p_434 = 0; (p_434 < 52); ++p_434)
            { 
                p_432 = (safe_rshift_func_int16_t_s_s((g_501 | ((safe_div_func_int16_t_s_s((g_732.f0.f1 ^ (safe_mul_func_uint8_t_u_u(0x69L, p_433))), 0x2FBFL)) , 0x7727F2479E893AE5LL)), 6));
                p_432 = g_271.f1;
            }
        }
        else
        { 
            int32_t l_1078 = 0L;
            int32_t l_1082 = (-1L);
            int32_t l_1085[3][3] = {{0xCABC36E5L,(-1L),0xCABC36E5L},{0xCABC36E5L,(-1L),0xCABC36E5L},{0xCABC36E5L,(-1L),0xCABC36E5L}};
            int i, j;
            l_1043[0][4] = (safe_add_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((++g_411), ((safe_lshift_func_int16_t_s_u((((safe_lshift_func_uint8_t_u_s(l_1028[0], 1)) <= (p_432 != (l_1082 = (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u((--p_435), (p_434 = (g_1081 &= (g_957 = ((g_342 , 0x23DBCD1935F7020ALL) > g_800[3].f4)))))), 7)) , l_1042), l_450))))) <= 2UL), 14)) && 0x96F2AAB8822EB030LL))), l_1078)), l_1083));
            l_1086++;
            g_505[0] = ((((l_1043[0][4] = (safe_rshift_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_u((8L <= g_884.f0.f0), 5)) <= l_1041) , (safe_mod_func_uint32_t_u_u(0UL, l_1082))), l_1095))) , l_947) >= p_432) == l_1042);
        }
        for (l_1048 = 0; (l_1048 >= (-12)); l_1048 = safe_sub_func_int8_t_s_s(l_1048, 3))
        { 
            for (g_812 = 0; (g_812 <= 1); g_812 += 1)
            { 
                int i, j;
                g_967[g_812][(g_812 + 1)].f0 = (g_967[g_812][(g_812 + 1)] , g_1098);
                g_505[0] = (safe_sub_func_uint16_t_u_u((7L <= (l_1043[g_812][(g_812 + 3)] != p_435)), (l_988 , 0x3BAFL)));
            }
            return g_676.f1;
        }
    }
    return p_432;
}



static int32_t  func_448(int32_t  p_449)
{ 
    int32_t l_944 = 0xC7ED2D37L;
    g_943[2] = g_942;
    l_944 |= g_883.f0.f2;
    for (g_310 = 0; (g_310 >= 16); ++g_310)
    { 
        return g_801.f4;
    }
    return l_944;
}



static uint32_t  func_451(uint64_t  p_452, uint8_t  p_453, const int32_t  p_454, uint32_t  p_455)
{ 
    uint8_t l_882[1];
    int32_t l_887 = 3L;
    int32_t l_888 = 3L;
    int32_t l_890 = 0xB668FCCDL;
    int32_t l_891 = 0L;
    int32_t l_895 = 3L;
    int32_t l_897 = 5L;
    int32_t l_902 = 0L;
    int32_t l_903 = 0x9963D1E2L;
    int32_t l_904 = 1L;
    int32_t l_905 = 0x50F21710L;
    int32_t l_906 = 1L;
    int32_t l_907[3][4][2];
    uint32_t l_929 = 4294967288UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_882[i] = 0xA9L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_907[i][j][k] = 0x176F344DL;
        }
    }
    for (g_567 = 0; (g_567 <= 48); g_567 = safe_add_func_int64_t_s_s(g_567, 9))
    { 
        int32_t l_885 = 0x2F74404EL;
        int32_t l_886 = 9L;
        int32_t l_889 = 0x07742214L;
        int32_t l_892 = 0xE09FA516L;
        int32_t l_893 = 2L;
        int32_t l_894 = (-10L);
        int32_t l_896 = 0L;
        int32_t l_898 = 1L;
        int32_t l_899 = 0x44F1A652L;
        int32_t l_900 = (-1L);
        int32_t l_901 = 0x20FFCCBAL;
        int32_t l_908 = 0x368402B0L;
        int32_t l_909 = (-1L);
        int32_t l_910 = 0xD8C40676L;
        int32_t l_911 = 0x3BC47188L;
        int32_t l_912 = 0x53C929E0L;
        int32_t l_913 = 1L;
        int32_t l_914 = 0x11100AF2L;
        int32_t l_915[4][5] = {{0x92C6B745L,0x3466C8CCL,1L,0x050978D5L,1L},{1L,1L,0xE4B315E5L,0x050978D5L,2L},{0x3466C8CCL,0x92C6B745L,0x92C6B745L,0x3466C8CCL,1L},{0x3466C8CCL,0x050978D5L,2L,2L,0x050978D5L}};
        uint32_t l_916[5][1][2] = {{{7UL,0x88FAEE93L}},{{7UL,0x88FAEE93L}},{{7UL,0x88FAEE93L}},{{7UL,0x88FAEE93L}},{{7UL,0x88FAEE93L}}};
        int i, j, k;
        for (g_769.f1 = 23; (g_769.f1 != 41); g_769.f1++)
        { 
            l_882[0] |= 0L;
            g_884 = g_883;
        }
        ++l_916[3][0][1];
        return l_913;
    }
    if ((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((((g_676.f3 = (((((((safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s(((((g_771.f1 ^= p_454) & (safe_sub_func_uint16_t_u_u(g_411, g_801.f1))) || (g_884 , l_907[0][1][1])) <= p_454), p_455)) , l_902), g_567)) || g_800[3].f4) , l_907[0][1][1]) < p_453) , l_929) && 1UL) & p_453)) >= g_500[1][0][0]) , g_883.f0.f0), p_453)), 0L)))
    { 
        uint32_t l_933 = 0xB86AF8F4L;
        int32_t l_934 = 1L;
        for (g_732.f1 = (-13); (g_732.f1 < 27); g_732.f1++)
        { 
            int16_t l_935 = 1L;
            l_934 |= (+l_933);
            g_505[3] |= (((l_935 , ((p_453 < (safe_mul_func_uint8_t_u_u(((!(safe_rshift_func_uint16_t_u_s(((g_323.f1 & g_500[1][1][1]) || g_769.f0.f1), 9))) && g_812), 0x3AL))) > l_934)) ^ 0x231FA8B6C7252E61LL) , (-9L));
        }
    }
    else
    { 
        return g_271.f1;
    }
    return p_452;
}



static int8_t  func_460(uint16_t  p_461, const int32_t  p_462)
{ 
    const uint8_t l_466 = 4UL;
    int32_t l_786 = (-5L);
    int32_t l_799[5];
    int32_t l_820[1];
    uint16_t l_822 = 65534UL;
    int32_t l_877 = 0L;
    int i;
    for (i = 0; i < 5; i++)
        l_799[i] = 0xA696B796L;
    for (i = 0; i < 1; i++)
        l_820[i] = (-1L);
    g_771 = func_407((func_407(g_5) , ((((func_463(l_466, (safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((p_461 | g_411) , g_65[3]), (-1L))), l_466))) < 0x62F2052EL) ^ l_466) <= 0x1CL) , g_769.f1)));
    for (g_567 = (-27); (g_567 != 47); ++g_567)
    { 
        int32_t l_787[3];
        int32_t l_803 = 0x5D740A9FL;
        int8_t l_841 = 0xF5L;
        int i;
        for (i = 0; i < 3; i++)
            l_787[i] = 5L;
        g_505[3] = 7L;
        if (((safe_rshift_func_uint8_t_u_s((g_668 ^= (((((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(l_466, (+(func_407((safe_mod_func_int16_t_s_s(g_290[0][1], (safe_mul_func_int16_t_s_s((!((l_786 = 0x6F82L) >= (l_787[2] != p_461))), 8L))))) , 0x83L)))), (-9L))) != l_466) >= p_462) ^ l_787[0]) <= l_787[2])), 5)) > l_787[2]))
        { 
            uint32_t l_795 = 0x929D4426L;
            int16_t l_796 = 0x8972L;
            int32_t l_802 = 0x9113A5B8L;
            int32_t l_804 = (-1L);
            int32_t l_805 = (-6L);
            int32_t l_807 = 0x5129E86CL;
            int32_t l_809[2][4] = {{0x6463645EL,0x6463645EL,0x6463645EL,0x6463645EL},{0x6463645EL,0x6463645EL,0x6463645EL,0x6463645EL}};
            int32_t l_813 = 1L;
            int16_t l_819 = 1L;
            int i, j;
            for (g_769.f1 = 0; (g_769.f1 <= 3); g_769.f1 += 1)
            { 
                int64_t l_788 = (-1L);
                int i;
                if (l_788)
                    break;
                l_795 = (g_789 , (safe_sub_func_uint8_t_u_u(0xB7L, ((safe_mul_func_uint8_t_u_u(((g_505[g_769.f1] = (0x5E1FL == (!0x4BA6L))) || 4UL), l_786)) > l_787[1]))));
            }
            if ((p_461 & (l_796 == (l_799[2] ^= ((l_786 , (safe_lshift_func_int16_t_s_u(g_655[2][2][0], g_271.f1))) & l_786)))))
            { 
                int64_t l_806 = (-1L);
                int32_t l_808 = 0xC5B1E7FCL;
                int32_t l_810 = 1L;
                int32_t l_811 = 0xECA9A292L;
                int32_t l_814 = 0x7E6CBC38L;
                int32_t l_815 = 8L;
                int32_t l_816 = 0x34113774L;
                int32_t l_817 = 0xB6983B3EL;
                int32_t l_818[1][4] = {{(-6L),(-6L),(-6L),(-6L)}};
                int32_t l_821 = (-5L);
                int i, j;
                g_801 = g_800[3];
                --l_822;
            }
            else
            { 
                uint16_t l_835 = 65529UL;
                int32_t l_836[3][3][1] = {{{(-3L)},{0x6E0888BDL},{(-3L)}},{{0x6E0888BDL},{(-3L)},{0x6E0888BDL}},{{(-3L)},{0x6E0888BDL},{(-3L)}}};
                int i, j, k;
                g_505[3] |= ((((safe_rshift_func_int16_t_s_s(((safe_add_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((safe_div_func_int32_t_s_s((((~(p_461 , g_686.f3)) | (l_836[2][1][0] ^= ((((safe_unary_minus_func_int32_t_s(g_789.f3)) <= (((0xAEL < l_835) && g_501) | 0x48D6L)) & l_803) == p_462))) <= p_462), p_461)), g_789.f3)), g_65[1])) > p_461), g_5)) == g_151) , p_461) > 0x4A6291E917E427E1LL);
                g_655[2][2][0] |= ((((safe_add_func_int32_t_s_s(g_801.f0, g_769.f1)) | (((safe_lshift_func_uint8_t_u_u((g_574[0]++), ((((p_462 < (safe_mod_func_uint16_t_u_u(0xFA06L, l_803))) | p_462) , (-1L)) , g_201))) && 5L) >= 4UL)) , l_799[2]) & g_174);
                return g_685.f0;
            }
        }
        else
        { 
            int8_t l_851[1];
            int32_t l_861[4][1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_851[i] = 0xA9L;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_861[i][j] = 0x0B5AFC45L;
            }
            l_851[0] = (g_323.f2 , (l_841 | (safe_add_func_int8_t_s_s(0x5DL, (safe_add_func_uint8_t_u_u((!(((((l_799[4] = (0xC7717E2BF9F55EF0LL & 0x70A81F96DE882459LL)) & p_461) & 1L) , 0xD1FCL) , g_567)), l_787[2]))))));
            for (g_411 = 0; (g_411 == 56); g_411 = safe_add_func_uint16_t_u_u(g_411, 5))
            { 
                uint8_t l_858 = 0x5EL;
                g_505[1] &= (-1L);
                l_787[2] &= ((safe_sub_func_int8_t_s_s((((safe_add_func_int8_t_s_s(l_858, 0xB8L)) , (g_459 & g_685.f4)) > p_461), (-1L))) ^ 0x164CD14CL);
                l_861[0][0] = ((p_462 > (l_858 || (l_851[0] | (g_770 &= (safe_lshift_func_int16_t_s_u((g_801.f3 , g_685.f4), p_461)))))) | p_462);
            }
        }
        l_803 = (18446744073709551606UL ^ (safe_add_func_int8_t_s_s((l_787[2] = l_803), ((safe_unary_minus_func_uint16_t_u(p_462)) , (1L & p_461)))));
    }
    l_877 ^= ((func_621(g_65[2], (((safe_mul_func_int16_t_s_s(((((((safe_add_func_uint64_t_u_u((((l_799[3] &= ((p_461 <= (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(((g_271.f0.f2 , ((safe_sub_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(p_461, g_800[3].f1)), 0L)) && l_786)) >= 0L), 7)), 4L))) < g_459)) && 0L) >= 0L), l_786)) && l_820[0]) <= g_501) , l_799[2]) && p_461) != 4L), l_822)) >= g_574[0]) & 0x52L), l_466) , p_462) || 0xEC3DA48DL);
    return p_462;
}



static int32_t  func_463(const int32_t  p_464, uint32_t  p_465)
{ 
    int8_t l_471 = (-7L);
    int32_t l_472 = 0L;
    uint32_t l_709 = 0x173A381EL;
    int32_t l_711 = 0L;
    uint32_t l_727 = 1UL;
    l_472 = l_471;
    for (g_459 = (-4); (g_459 <= (-16)); g_459 = safe_sub_func_int8_t_s_s(g_459, 5))
    { 
        uint32_t l_495 = 18446744073709551615UL;
        uint32_t l_512[2][4] = {{9UL,9UL,9UL,9UL},{9UL,9UL,9UL,9UL}};
        int16_t l_513 = 3L;
        int32_t l_715 = 1L;
        int i, j;
        if ((safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(0xDE8D04B6L, l_472)) != ((((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s(func_485((p_465 , (!((func_277(func_489((g_323.f4 < g_342), p_465, l_471, l_495, l_495), l_495, g_310, l_495) >= l_512[0][3]) , p_464))), l_513), p_465)), l_495)), g_5)) , p_465) , l_471) > l_512[1][1])), l_472)))
        { 
            int8_t l_714 = 0L;
            uint32_t l_749 = 18446744073709551608UL;
            if ((safe_add_func_int32_t_s_s((+(!(l_472 = 0x4285112510F6A211LL))), ((l_711 = (l_709 , (g_500[2][1][1] = (+l_709)))) < ((g_505[3] = (safe_mul_func_int16_t_s_s((l_714 & g_655[2][1][0]), g_574[0]))) == 0L)))))
            { 
                l_715 ^= 0L;
            }
            else
            { 
                int16_t l_724[1][2];
                int32_t l_725 = 0xFE35AFADL;
                int32_t l_726 = (-1L);
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_724[i][j] = (-5L);
                }
                l_726 &= ((((g_342 = g_676.f2) >= (safe_mod_func_int8_t_s_s(p_464, (((safe_div_func_uint8_t_u_u(((l_724[0][1] ^= (safe_div_func_uint32_t_u_u(3UL, (safe_lshift_func_uint8_t_u_s((0x01ACL > g_2), 6))))) > l_709), 0x90L)) >= 8L) , p_465)))) & p_464) > l_725);
                l_727++;
                l_711 = 4L;
            }
            for (l_711 = 12; (l_711 <= (-11)); --l_711)
            { 
                g_732 = func_407(p_465);
            }
            g_271.f0 = func_621(l_714, (safe_rshift_func_int16_t_s_s((l_749 = (l_709 == (((l_472 = (safe_mod_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s((safe_add_func_int8_t_s_s((((safe_div_func_uint16_t_u_u(0xA189L, (safe_sub_func_int64_t_s_s((((safe_lshift_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((g_687[1] | 0x10L), p_465)) >= 0L), 2)) , g_500[1][0][0]) > 0x5C3C91A626D77E6ALL), g_411)))) ^ 0x44456E1EL) || g_732.f0.f2), l_714)), l_714)) > p_464), 0xCD8531A137D6D087LL))) , l_711) <= g_574[0]))), g_655[2][2][0])), g_310);
        }
        else
        { 
            const int16_t l_767 = 0L;
            int32_t l_768 = 7L;
            g_769 = func_407((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((((p_465 >= (l_715 |= ((l_768 = (safe_mul_func_uint8_t_u_u(((g_151 = 0x2440CCF3DA308131LL) != ((+g_342) < ((safe_rshift_func_uint8_t_u_u((g_668 &= (g_574[0] = ((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((l_472 = ((((safe_mod_func_int8_t_s_s(((safe_add_func_int8_t_s_s((((p_464 , 9L) >= g_323.f0) == 253UL), g_505[3])) , 0L), l_767)) != (-1L)) > 0x0476008AL) & 0x60L)), 1L)), 6)) >= g_655[3][0][0]))), 4)) < l_767))), 6L))) >= g_290[0][1]))) && g_174) != l_471), 15)), 0x8E2A2C89L)));
        }
        g_770 = (l_472 = ((1L | 0xDBL) >= g_323.f1));
    }
    return g_687[1];
}



static int16_t  func_485(int64_t  p_486, int32_t  p_487)
{ 
    int8_t l_516 = (-7L);
    int32_t l_525 = 3L;
    const int32_t l_526[2] = {0L,0L};
    int32_t l_527 = 0x2758BBC1L;
    int32_t l_531 = 0L;
    int32_t l_533 = 0x1710C868L;
    int32_t l_537 = 0x04924E5FL;
    int32_t l_539 = 0x99ECC58AL;
    int32_t l_540 = (-1L);
    int32_t l_541 = 0x311C0FABL;
    int32_t l_542[5][5][4] = {{{(-7L),0x18913119L,0L,(-7L)},{1L,0L,0x5DDC7E60L,0x18913119L},{0L,0x4026ABD1L,0x5DDC7E60L,0x5DDC7E60L},{1L,1L,0L,2L},{(-7L),1L,0x8263FFD7L,0L}},{{0x8263FFD7L,0L,0L,0x8263FFD7L},{0L,0L,0x4026ABD1L,0L},{0L,0x94BBEAA5L,0x54EABB47L,1L},{0L,0L,0L,0x54EABB47L},{0x5DDC7E60L,0xBEEB7112L,2L,0L}},{{0x5DDC7E60L,0L,0L,0x5DDC7E60L},{0L,0L,0x54EABB47L,0L},{0L,0xBEEB7112L,0x4026ABD1L,1L},{0L,0L,0L,1L},{0x8263FFD7L,0xBEEB7112L,0x8263FFD7L,0L}},{{0x5DDC7E60L,0L,(-7L),0x5DDC7E60L},{0L,0L,0x54EABB47L,0L},{0L,0xBEEB7112L,0x54EABB47L,0x54EABB47L},{0L,0L,(-7L),1L},{0x5DDC7E60L,0x94BBEAA5L,0x8263FFD7L,0L}},{{0x8263FFD7L,0L,0L,0x8263FFD7L},{0L,0L,0x4026ABD1L,0L},{0L,0x94BBEAA5L,0x54EABB47L,1L},{0L,0L,0L,0x54EABB47L},{0x5DDC7E60L,0xBEEB7112L,2L,0L}}};
    uint8_t l_544 = 0xB1L;
    int32_t l_619[2];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_619[i] = 0L;
    if ((safe_lshift_func_int8_t_s_u((l_516 &= (p_487 != 0x38CCD62B2E020911LL)), (safe_mul_func_uint16_t_u_u((func_144((safe_rshift_func_int16_t_s_s(g_502, (safe_unary_minus_func_uint32_t_u(((l_527 = (((safe_add_func_int16_t_s_s((~func_489(((l_525 = (g_500[2][0][1] && g_500[1][0][1])) < (-1L)), l_526[1], l_526[1], l_526[1], p_487)), l_526[1])) , g_290[0][2]) > p_487)) & p_487))))), g_505[1], p_487, l_526[1], p_486) ^ p_487), 65531UL)))))
    { 
        int32_t l_528 = (-7L);
        int32_t l_529 = 6L;
        int32_t l_530 = 0x0A41E776L;
        int32_t l_532 = (-1L);
        int32_t l_534 = 0xEABA46CAL;
        int32_t l_535 = 4L;
        int32_t l_536 = 0xDEA73EE1L;
        int32_t l_538[1][2];
        int32_t l_543 = 0x55079190L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_538[i][j] = 0L;
        }
        --l_544;
    }
    else
    { 
        int32_t l_547 = (-1L);
        const int32_t l_606 = 0x0DD71AC3L;
        int32_t l_607 = 0x5A5D15F9L;
        for (p_486 = 1; (p_486 >= 0); p_486 -= 1)
        { 
            uint64_t l_555 = 9UL;
            for (l_533 = 0; (l_533 <= 1); l_533 += 1)
            { 
                l_547 = g_459;
            }
            for (l_527 = 1; (l_527 >= 0); l_527 -= 1)
            { 
                int64_t l_560 = 0xFF3937C08C9777D0LL;
                uint32_t l_597 = 0x83BF83CFL;
                int32_t l_598 = 1L;
                l_598 = ((safe_rshift_func_uint16_t_u_u(func_320((safe_div_func_int32_t_s_s(func_489(func_552(l_555, (g_498 = ((func_556(l_560, p_486, (safe_mod_func_int16_t_s_s(((0x8321L || g_2) || 1UL), p_487))) ^ (-1L)) <= g_5))), g_174, l_547, g_151, l_597), p_486))), p_486)) , 1L);
                l_539 |= (~(safe_mul_func_uint16_t_u_u((g_500[1][0][0] >= ((safe_rshift_func_int16_t_s_s(((l_555 ^ (0xC3L >= ((l_607 |= ((safe_mod_func_uint8_t_u_u(l_606, 2L)) , g_500[1][0][0])) | l_547))) != 254UL), 11)) != p_486)), l_555)));
                if (l_598)
                    continue;
            }
        }
    }
    for (g_501 = 0; (g_501 >= 0); g_501 -= 1)
    { 
        int32_t l_608 = 1L;
        int32_t l_620 = 7L;
        int32_t l_688 = 1L;
        int32_t l_691 = (-1L);
        int32_t l_692 = 0x3BA93A8FL;
        int i;
        g_505[3] = g_574[g_501];
        if ((l_620 &= func_277(l_608, (safe_div_func_int8_t_s_s((safe_mod_func_int16_t_s_s(func_489((((safe_add_func_int32_t_s_s(g_574[g_501], ((safe_sub_func_uint32_t_u_u(p_486, ((safe_mod_func_int16_t_s_s((g_323.f2 == l_541), l_619[1])) , g_174))) == 0xF20FC19CL))) != g_65[3]) | g_201), g_501, p_486, g_151, g_310), l_516)), 0x4FL)), g_151, g_290[0][2])))
        { 
            int32_t l_689 = (-9L);
            int32_t l_690[2][1][4];
            uint32_t l_693[4][2];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_690[i][j][k] = 0L;
                }
            }
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_693[i][j] = 0x80EA35E6L;
            }
            if (g_317)
            { 
                uint32_t l_627 = 3UL;
                g_676 = func_621(((safe_sub_func_uint64_t_u_u(l_627, ((g_668 = func_628(((safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((p_487 | (p_487 & (safe_mul_func_uint16_t_u_u((l_620 | g_271.f0.f4), l_620)))) && 0x2F9B4017L), 13)), p_486)), p_486)) , (-1L)))) | 1UL))) >= p_487), g_574[0], g_574[0]);
            }
            else
            { 
                int32_t l_684[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_684[i] = 0x8F8804C8L;
                g_271.f0 = func_621(p_486, p_487, (safe_unary_minus_func_int8_t_s((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s(0xE193L, 13)), g_262)), l_684[1])))));
            }
            g_686 = g_685;
            --l_693[2][1];
        }
        else
        { 
            uint64_t l_704 = 0xC419F9D5CF495980LL;
            for (g_411 = 0; (g_411 <= 0); g_411 += 1)
            { 
                int i;
                g_271 = func_407(((safe_add_func_uint64_t_u_u((4294967295UL == (0xA797L < g_505[g_501])), (safe_sub_func_int32_t_s_s((safe_mod_func_int32_t_s_s(((((((safe_mul_func_int8_t_s_s((l_704 = (-8L)), 0UL)) && l_691) ^ 18446744073709551615UL) , g_567) > g_310) , 1L), g_271.f0.f2)), 0x7B9FA781L)))) ^ p_486));
            }
        }
    }
    return p_486;
}



static uint32_t  func_489(uint32_t  p_490, const uint16_t  p_491, uint64_t  p_492, uint32_t  p_493, int16_t  p_494)
{ 
    uint16_t l_499 = 1UL;
    int32_t l_503 = 0x4A75030BL;
    int32_t l_504 = 0xEBE734CBL;
    int32_t l_506 = 0L;
    int32_t l_507 = 0xAEDE10BEL;
    int32_t l_508[3][1];
    uint16_t l_509[4][3][1] = {{{1UL},{65535UL},{1UL}},{{0xB9D6L},{0x77DEL},{0xB9D6L}},{{1UL},{65535UL},{1UL}},{{0xB9D6L},{0x77DEL},{0xB9D6L}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_508[i][j] = 0x73DDC584L;
    }
    for (g_411 = (-24); (g_411 >= 16); ++g_411)
    { 
        if (p_493)
            break;
    }
    l_499 = (g_498 = p_494);
    l_509[3][1][0]--;
    return p_494;
}



static uint32_t  func_552(int8_t  p_553, int32_t  p_554)
{ 
    int16_t l_591 = 0x6BF5L;
    uint32_t l_592 = 4294967294UL;
    int32_t l_593[2][2][4] = {{{0x2FA64CB8L,(-3L),(-3L),0x2FA64CB8L},{(-3L),0x2FA64CB8L,(-3L),(-3L)}},{{0x2FA64CB8L,0x2FA64CB8L,0x08A3910CL,0x2FA64CB8L},{0x2FA64CB8L,(-3L),(-3L),0x2FA64CB8L}}};
    uint32_t l_594 = 1UL;
    int i, j, k;
    for (p_554 = 0; (p_554 > 26); p_554 = safe_add_func_int32_t_s_s(p_554, 4))
    { 
        int8_t l_583 = 0L;
        if (((safe_lshift_func_uint16_t_u_u(p_554, (safe_div_func_int8_t_s_s(func_489(g_174, (0xC2L >= ((0x0FL > p_554) > g_317)), g_574[0], p_553, p_554), 0x95L)))) == p_554))
        { 
            int32_t l_579 = 1L;
            for (g_501 = (-2); (g_501 != 20); g_501 = safe_add_func_uint16_t_u_u(g_501, 2))
            { 
                uint32_t l_580 = 0UL;
                l_580 ^= (l_579 = (safe_rshift_func_uint8_t_u_s(g_411, 5)));
                g_505[3] &= p_553;
            }
        }
        else
        { 
            uint16_t l_585 = 1UL;
            if (p_553)
            { 
                g_505[1] &= func_320((safe_lshift_func_uint8_t_u_s(l_583, 3)));
                if (g_584)
                    continue;
            }
            else
            { 
                if (g_500[0][1][1])
                    break;
            }
            return l_585;
        }
        for (l_583 = (-6); (l_583 < (-4)); l_583 = safe_add_func_int32_t_s_s(l_583, 1))
        { 
            uint16_t l_588 = 1UL;
            l_588 &= func_389(func_556(p_554, l_583, l_583), g_574[0], p_553, l_583, p_553);
            if (l_583)
                break;
        }
    }
    l_592 |= func_277((safe_rshift_func_int16_t_s_u(p_553, 7)), l_591, l_591, g_411);
    l_594--;
    return p_554;
}



static uint32_t  func_556(int16_t  p_557, uint64_t  p_558, uint32_t  p_559)
{ 
    int32_t l_565 = 0x15EC5F73L;
    uint16_t l_566 = 65535UL;
    l_565 = (g_567 ^= (g_505[0] = (((safe_add_func_int16_t_s_s(((l_565 , p_559) <= ((-1L) && ((g_323.f2 ^ p_558) , g_310))), l_566)) , l_565) || p_558)));
    return p_559;
}



static const struct S0  func_621(int8_t  p_622, uint8_t  p_623, int16_t  p_624)
{ 
    int16_t l_669[4];
    int32_t l_674 = 0L;
    int32_t l_675 = 1L;
    int i;
    for (i = 0; i < 4; i++)
        l_669[i] = 0x656CL;
    g_505[3] = ((((l_669[1] = g_323.f2) < ((safe_lshift_func_int8_t_s_u(0xE3L, (((l_674 = (0x4359564BL == (safe_div_func_int16_t_s_s((((g_151 &= ((p_622 < p_623) ^ l_674)) ^ 0x8ABC830D6B644CD1LL) < g_574[0]), 0xA130L)))) || l_674) >= l_675))) || p_624)) , g_584) && p_622);
    return g_323;
}



static int8_t  func_628(int32_t  p_629)
{ 
    int64_t l_638 = 1L;
    int32_t l_656 = 1L;
lbl_657:
    l_638 = 8L;
    if ((((safe_lshift_func_int16_t_s_s((safe_div_func_uint16_t_u_u(65529UL, (l_656 = (safe_div_func_int32_t_s_s(((+(safe_lshift_func_int8_t_s_u((g_655[2][2][0] = (safe_add_func_uint32_t_u_u((~(safe_sub_func_uint8_t_u_u((6L | l_638), ((safe_div_func_int32_t_s_s(((p_629 | 0x50L) < l_638), p_629)) >= (-1L))))), l_638))), 3))) < 1UL), 0xCE386B8EL))))), l_638)) , 0UL) > l_638))
    { 
        const uint32_t l_666 = 18446744073709551615UL;
        int32_t l_667 = 0xE899FC98L;
        if (l_638)
            goto lbl_657;
        l_667 = (safe_rshift_func_int16_t_s_u(((p_629 || ((safe_mul_func_uint16_t_u_u((2UL < (safe_add_func_uint32_t_u_u(((g_324 == l_666) && g_501), 1L))), l_666)) < p_629)) >= 0xDBL), g_411));
    }
    else
    { 
        g_655[2][2][0] = (p_629 | p_629);
    }
    return g_411;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_65[i], "g_65[i]", print_hash_value);

    }
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_216, "g_216", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_271.f0.f0, "g_271.f0.f0", print_hash_value);
    transparent_crc(g_271.f0.f1, "g_271.f0.f1", print_hash_value);
    transparent_crc(g_271.f0.f2, "g_271.f0.f2", print_hash_value);
    transparent_crc(g_271.f0.f3, "g_271.f0.f3", print_hash_value);
    transparent_crc(g_271.f0.f4, "g_271.f0.f4", print_hash_value);
    transparent_crc(g_271.f1, "g_271.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_290[i][j], "g_290[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_310, "g_310", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_323.f0, "g_323.f0", print_hash_value);
    transparent_crc(g_323.f1, "g_323.f1", print_hash_value);
    transparent_crc(g_323.f2, "g_323.f2", print_hash_value);
    transparent_crc(g_323.f3, "g_323.f3", print_hash_value);
    transparent_crc(g_323.f4, "g_323.f4", print_hash_value);
    transparent_crc(g_324, "g_324", print_hash_value);
    transparent_crc(g_342, "g_342", print_hash_value);
    transparent_crc(g_411, "g_411", print_hash_value);
    transparent_crc(g_459, "g_459", print_hash_value);
    transparent_crc(g_498, "g_498", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_500[i][j][k], "g_500[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_501, "g_501", print_hash_value);
    transparent_crc(g_502, "g_502", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_505[i], "g_505[i]", print_hash_value);

    }
    transparent_crc(g_567, "g_567", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_574[i], "g_574[i]", print_hash_value);

    }
    transparent_crc(g_584, "g_584", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_655[i][j][k], "g_655[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_668, "g_668", print_hash_value);
    transparent_crc(g_676.f0, "g_676.f0", print_hash_value);
    transparent_crc(g_676.f1, "g_676.f1", print_hash_value);
    transparent_crc(g_676.f2, "g_676.f2", print_hash_value);
    transparent_crc(g_676.f3, "g_676.f3", print_hash_value);
    transparent_crc(g_676.f4, "g_676.f4", print_hash_value);
    transparent_crc(g_685.f0, "g_685.f0", print_hash_value);
    transparent_crc(g_685.f1, "g_685.f1", print_hash_value);
    transparent_crc(g_685.f2, "g_685.f2", print_hash_value);
    transparent_crc(g_685.f3, "g_685.f3", print_hash_value);
    transparent_crc(g_685.f4, "g_685.f4", print_hash_value);
    transparent_crc(g_686.f0, "g_686.f0", print_hash_value);
    transparent_crc(g_686.f1, "g_686.f1", print_hash_value);
    transparent_crc(g_686.f2, "g_686.f2", print_hash_value);
    transparent_crc(g_686.f3, "g_686.f3", print_hash_value);
    transparent_crc(g_686.f4, "g_686.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_687[i], "g_687[i]", print_hash_value);

    }
    transparent_crc(g_732.f0.f0, "g_732.f0.f0", print_hash_value);
    transparent_crc(g_732.f0.f1, "g_732.f0.f1", print_hash_value);
    transparent_crc(g_732.f0.f2, "g_732.f0.f2", print_hash_value);
    transparent_crc(g_732.f0.f3, "g_732.f0.f3", print_hash_value);
    transparent_crc(g_732.f0.f4, "g_732.f0.f4", print_hash_value);
    transparent_crc(g_732.f1, "g_732.f1", print_hash_value);
    transparent_crc(g_769.f0.f0, "g_769.f0.f0", print_hash_value);
    transparent_crc(g_769.f0.f1, "g_769.f0.f1", print_hash_value);
    transparent_crc(g_769.f0.f2, "g_769.f0.f2", print_hash_value);
    transparent_crc(g_769.f0.f3, "g_769.f0.f3", print_hash_value);
    transparent_crc(g_769.f0.f4, "g_769.f0.f4", print_hash_value);
    transparent_crc(g_769.f1, "g_769.f1", print_hash_value);
    transparent_crc(g_770, "g_770", print_hash_value);
    transparent_crc(g_771.f0.f0, "g_771.f0.f0", print_hash_value);
    transparent_crc(g_771.f0.f1, "g_771.f0.f1", print_hash_value);
    transparent_crc(g_771.f0.f2, "g_771.f0.f2", print_hash_value);
    transparent_crc(g_771.f0.f3, "g_771.f0.f3", print_hash_value);
    transparent_crc(g_771.f0.f4, "g_771.f0.f4", print_hash_value);
    transparent_crc(g_771.f1, "g_771.f1", print_hash_value);
    transparent_crc(g_789.f0, "g_789.f0", print_hash_value);
    transparent_crc(g_789.f1, "g_789.f1", print_hash_value);
    transparent_crc(g_789.f2, "g_789.f2", print_hash_value);
    transparent_crc(g_789.f3, "g_789.f3", print_hash_value);
    transparent_crc(g_789.f4, "g_789.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_800[i].f0, "g_800[i].f0", print_hash_value);
        transparent_crc(g_800[i].f1, "g_800[i].f1", print_hash_value);
        transparent_crc(g_800[i].f2, "g_800[i].f2", print_hash_value);
        transparent_crc(g_800[i].f3, "g_800[i].f3", print_hash_value);
        transparent_crc(g_800[i].f4, "g_800[i].f4", print_hash_value);

    }
    transparent_crc(g_801.f0, "g_801.f0", print_hash_value);
    transparent_crc(g_801.f1, "g_801.f1", print_hash_value);
    transparent_crc(g_801.f2, "g_801.f2", print_hash_value);
    transparent_crc(g_801.f3, "g_801.f3", print_hash_value);
    transparent_crc(g_801.f4, "g_801.f4", print_hash_value);
    transparent_crc(g_812, "g_812", print_hash_value);
    transparent_crc(g_883.f0.f0, "g_883.f0.f0", print_hash_value);
    transparent_crc(g_883.f0.f1, "g_883.f0.f1", print_hash_value);
    transparent_crc(g_883.f0.f2, "g_883.f0.f2", print_hash_value);
    transparent_crc(g_883.f0.f3, "g_883.f0.f3", print_hash_value);
    transparent_crc(g_883.f0.f4, "g_883.f0.f4", print_hash_value);
    transparent_crc(g_883.f1, "g_883.f1", print_hash_value);
    transparent_crc(g_884.f0.f0, "g_884.f0.f0", print_hash_value);
    transparent_crc(g_884.f0.f1, "g_884.f0.f1", print_hash_value);
    transparent_crc(g_884.f0.f2, "g_884.f0.f2", print_hash_value);
    transparent_crc(g_884.f0.f3, "g_884.f0.f3", print_hash_value);
    transparent_crc(g_884.f0.f4, "g_884.f0.f4", print_hash_value);
    transparent_crc(g_884.f1, "g_884.f1", print_hash_value);
    transparent_crc(g_942.f0.f0, "g_942.f0.f0", print_hash_value);
    transparent_crc(g_942.f0.f1, "g_942.f0.f1", print_hash_value);
    transparent_crc(g_942.f0.f2, "g_942.f0.f2", print_hash_value);
    transparent_crc(g_942.f0.f3, "g_942.f0.f3", print_hash_value);
    transparent_crc(g_942.f0.f4, "g_942.f0.f4", print_hash_value);
    transparent_crc(g_942.f1, "g_942.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_943[i].f0.f0, "g_943[i].f0.f0", print_hash_value);
        transparent_crc(g_943[i].f0.f1, "g_943[i].f0.f1", print_hash_value);
        transparent_crc(g_943[i].f0.f2, "g_943[i].f0.f2", print_hash_value);
        transparent_crc(g_943[i].f0.f3, "g_943[i].f0.f3", print_hash_value);
        transparent_crc(g_943[i].f0.f4, "g_943[i].f0.f4", print_hash_value);
        transparent_crc(g_943[i].f1, "g_943[i].f1", print_hash_value);

    }
    transparent_crc(g_957, "g_957", print_hash_value);
    transparent_crc(g_966.f0.f0, "g_966.f0.f0", print_hash_value);
    transparent_crc(g_966.f0.f1, "g_966.f0.f1", print_hash_value);
    transparent_crc(g_966.f0.f2, "g_966.f0.f2", print_hash_value);
    transparent_crc(g_966.f0.f3, "g_966.f0.f3", print_hash_value);
    transparent_crc(g_966.f0.f4, "g_966.f0.f4", print_hash_value);
    transparent_crc(g_966.f1, "g_966.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_967[i][j].f0.f0, "g_967[i][j].f0.f0", print_hash_value);
            transparent_crc(g_967[i][j].f0.f1, "g_967[i][j].f0.f1", print_hash_value);
            transparent_crc(g_967[i][j].f0.f2, "g_967[i][j].f0.f2", print_hash_value);
            transparent_crc(g_967[i][j].f0.f3, "g_967[i][j].f0.f3", print_hash_value);
            transparent_crc(g_967[i][j].f0.f4, "g_967[i][j].f0.f4", print_hash_value);
            transparent_crc(g_967[i][j].f1, "g_967[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_1015.f0.f0, "g_1015.f0.f0", print_hash_value);
    transparent_crc(g_1015.f0.f1, "g_1015.f0.f1", print_hash_value);
    transparent_crc(g_1015.f0.f2, "g_1015.f0.f2", print_hash_value);
    transparent_crc(g_1015.f0.f3, "g_1015.f0.f3", print_hash_value);
    transparent_crc(g_1015.f0.f4, "g_1015.f0.f4", print_hash_value);
    transparent_crc(g_1015.f1, "g_1015.f1", print_hash_value);
    transparent_crc(g_1033.f0, "g_1033.f0", print_hash_value);
    transparent_crc(g_1033.f1, "g_1033.f1", print_hash_value);
    transparent_crc(g_1033.f2, "g_1033.f2", print_hash_value);
    transparent_crc(g_1033.f3, "g_1033.f3", print_hash_value);
    transparent_crc(g_1033.f4, "g_1033.f4", print_hash_value);
    transparent_crc(g_1081, "g_1081", print_hash_value);
    transparent_crc(g_1098.f0, "g_1098.f0", print_hash_value);
    transparent_crc(g_1098.f1, "g_1098.f1", print_hash_value);
    transparent_crc(g_1098.f2, "g_1098.f2", print_hash_value);
    transparent_crc(g_1098.f3, "g_1098.f3", print_hash_value);
    transparent_crc(g_1098.f4, "g_1098.f4", print_hash_value);
    transparent_crc(g_1102.f0, "g_1102.f0", print_hash_value);
    transparent_crc(g_1102.f1, "g_1102.f1", print_hash_value);
    transparent_crc(g_1102.f2, "g_1102.f2", print_hash_value);
    transparent_crc(g_1102.f3, "g_1102.f3", print_hash_value);
    transparent_crc(g_1102.f4, "g_1102.f4", print_hash_value);
    transparent_crc(g_1103.f0, "g_1103.f0", print_hash_value);
    transparent_crc(g_1103.f1, "g_1103.f1", print_hash_value);
    transparent_crc(g_1103.f2, "g_1103.f2", print_hash_value);
    transparent_crc(g_1103.f3, "g_1103.f3", print_hash_value);
    transparent_crc(g_1103.f4, "g_1103.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1106[i][j].f0, "g_1106[i][j].f0", print_hash_value);
            transparent_crc(g_1106[i][j].f1, "g_1106[i][j].f1", print_hash_value);
            transparent_crc(g_1106[i][j].f2, "g_1106[i][j].f2", print_hash_value);
            transparent_crc(g_1106[i][j].f3, "g_1106[i][j].f3", print_hash_value);
            transparent_crc(g_1106[i][j].f4, "g_1106[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_1107.f0, "g_1107.f0", print_hash_value);
    transparent_crc(g_1107.f1, "g_1107.f1", print_hash_value);
    transparent_crc(g_1107.f2, "g_1107.f2", print_hash_value);
    transparent_crc(g_1107.f3, "g_1107.f3", print_hash_value);
    transparent_crc(g_1107.f4, "g_1107.f4", print_hash_value);
    transparent_crc(g_1114.f0, "g_1114.f0", print_hash_value);
    transparent_crc(g_1114.f1, "g_1114.f1", print_hash_value);
    transparent_crc(g_1114.f2, "g_1114.f2", print_hash_value);
    transparent_crc(g_1114.f3, "g_1114.f3", print_hash_value);
    transparent_crc(g_1114.f4, "g_1114.f4", print_hash_value);
    transparent_crc(g_1159.f0, "g_1159.f0", print_hash_value);
    transparent_crc(g_1159.f1, "g_1159.f1", print_hash_value);
    transparent_crc(g_1159.f2, "g_1159.f2", print_hash_value);
    transparent_crc(g_1159.f3, "g_1159.f3", print_hash_value);
    transparent_crc(g_1159.f4, "g_1159.f4", print_hash_value);
    transparent_crc(g_1172.f0.f0, "g_1172.f0.f0", print_hash_value);
    transparent_crc(g_1172.f0.f1, "g_1172.f0.f1", print_hash_value);
    transparent_crc(g_1172.f0.f2, "g_1172.f0.f2", print_hash_value);
    transparent_crc(g_1172.f0.f3, "g_1172.f0.f3", print_hash_value);
    transparent_crc(g_1172.f0.f4, "g_1172.f0.f4", print_hash_value);
    transparent_crc(g_1172.f1, "g_1172.f1", print_hash_value);
    transparent_crc(g_1173, "g_1173", print_hash_value);
    transparent_crc(g_1213, "g_1213", print_hash_value);
    transparent_crc(g_1223.f0, "g_1223.f0", print_hash_value);
    transparent_crc(g_1223.f1, "g_1223.f1", print_hash_value);
    transparent_crc(g_1223.f2, "g_1223.f2", print_hash_value);
    transparent_crc(g_1223.f3, "g_1223.f3", print_hash_value);
    transparent_crc(g_1223.f4, "g_1223.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1231[i].f0.f0, "g_1231[i].f0.f0", print_hash_value);
        transparent_crc(g_1231[i].f0.f1, "g_1231[i].f0.f1", print_hash_value);
        transparent_crc(g_1231[i].f0.f2, "g_1231[i].f0.f2", print_hash_value);
        transparent_crc(g_1231[i].f0.f3, "g_1231[i].f0.f3", print_hash_value);
        transparent_crc(g_1231[i].f0.f4, "g_1231[i].f0.f4", print_hash_value);
        transparent_crc(g_1231[i].f1, "g_1231[i].f1", print_hash_value);

    }
    transparent_crc(g_1234.f0.f0, "g_1234.f0.f0", print_hash_value);
    transparent_crc(g_1234.f0.f1, "g_1234.f0.f1", print_hash_value);
    transparent_crc(g_1234.f0.f2, "g_1234.f0.f2", print_hash_value);
    transparent_crc(g_1234.f0.f3, "g_1234.f0.f3", print_hash_value);
    transparent_crc(g_1234.f0.f4, "g_1234.f0.f4", print_hash_value);
    transparent_crc(g_1234.f1, "g_1234.f1", print_hash_value);
    transparent_crc(g_1246.f0, "g_1246.f0", print_hash_value);
    transparent_crc(g_1246.f1, "g_1246.f1", print_hash_value);
    transparent_crc(g_1246.f2, "g_1246.f2", print_hash_value);
    transparent_crc(g_1246.f3, "g_1246.f3", print_hash_value);
    transparent_crc(g_1246.f4, "g_1246.f4", print_hash_value);
    transparent_crc(g_1252.f0.f0, "g_1252.f0.f0", print_hash_value);
    transparent_crc(g_1252.f0.f1, "g_1252.f0.f1", print_hash_value);
    transparent_crc(g_1252.f0.f2, "g_1252.f0.f2", print_hash_value);
    transparent_crc(g_1252.f0.f3, "g_1252.f0.f3", print_hash_value);
    transparent_crc(g_1252.f0.f4, "g_1252.f0.f4", print_hash_value);
    transparent_crc(g_1252.f1, "g_1252.f1", print_hash_value);
    transparent_crc(g_1253.f0.f0, "g_1253.f0.f0", print_hash_value);
    transparent_crc(g_1253.f0.f1, "g_1253.f0.f1", print_hash_value);
    transparent_crc(g_1253.f0.f2, "g_1253.f0.f2", print_hash_value);
    transparent_crc(g_1253.f0.f3, "g_1253.f0.f3", print_hash_value);
    transparent_crc(g_1253.f0.f4, "g_1253.f0.f4", print_hash_value);
    transparent_crc(g_1253.f1, "g_1253.f1", print_hash_value);
    transparent_crc(g_1269.f0.f0, "g_1269.f0.f0", print_hash_value);
    transparent_crc(g_1269.f0.f1, "g_1269.f0.f1", print_hash_value);
    transparent_crc(g_1269.f0.f2, "g_1269.f0.f2", print_hash_value);
    transparent_crc(g_1269.f0.f3, "g_1269.f0.f3", print_hash_value);
    transparent_crc(g_1269.f0.f4, "g_1269.f0.f4", print_hash_value);
    transparent_crc(g_1269.f1, "g_1269.f1", print_hash_value);
    transparent_crc(g_1270.f0.f0, "g_1270.f0.f0", print_hash_value);
    transparent_crc(g_1270.f0.f1, "g_1270.f0.f1", print_hash_value);
    transparent_crc(g_1270.f0.f2, "g_1270.f0.f2", print_hash_value);
    transparent_crc(g_1270.f0.f3, "g_1270.f0.f3", print_hash_value);
    transparent_crc(g_1270.f0.f4, "g_1270.f0.f4", print_hash_value);
    transparent_crc(g_1270.f1, "g_1270.f1", print_hash_value);
    transparent_crc(g_1302.f0.f0, "g_1302.f0.f0", print_hash_value);
    transparent_crc(g_1302.f0.f1, "g_1302.f0.f1", print_hash_value);
    transparent_crc(g_1302.f0.f2, "g_1302.f0.f2", print_hash_value);
    transparent_crc(g_1302.f0.f3, "g_1302.f0.f3", print_hash_value);
    transparent_crc(g_1302.f0.f4, "g_1302.f0.f4", print_hash_value);
    transparent_crc(g_1302.f1, "g_1302.f1", print_hash_value);
    transparent_crc(g_1303.f0.f0, "g_1303.f0.f0", print_hash_value);
    transparent_crc(g_1303.f0.f1, "g_1303.f0.f1", print_hash_value);
    transparent_crc(g_1303.f0.f2, "g_1303.f0.f2", print_hash_value);
    transparent_crc(g_1303.f0.f3, "g_1303.f0.f3", print_hash_value);
    transparent_crc(g_1303.f0.f4, "g_1303.f0.f4", print_hash_value);
    transparent_crc(g_1303.f1, "g_1303.f1", print_hash_value);
    transparent_crc(g_1319.f0, "g_1319.f0", print_hash_value);
    transparent_crc(g_1319.f1, "g_1319.f1", print_hash_value);
    transparent_crc(g_1319.f2, "g_1319.f2", print_hash_value);
    transparent_crc(g_1319.f3, "g_1319.f3", print_hash_value);
    transparent_crc(g_1319.f4, "g_1319.f4", print_hash_value);
    transparent_crc(g_1334.f0.f0, "g_1334.f0.f0", print_hash_value);
    transparent_crc(g_1334.f0.f1, "g_1334.f0.f1", print_hash_value);
    transparent_crc(g_1334.f0.f2, "g_1334.f0.f2", print_hash_value);
    transparent_crc(g_1334.f0.f3, "g_1334.f0.f3", print_hash_value);
    transparent_crc(g_1334.f0.f4, "g_1334.f0.f4", print_hash_value);
    transparent_crc(g_1334.f1, "g_1334.f1", print_hash_value);
    transparent_crc(g_1405, "g_1405", print_hash_value);
    transparent_crc(g_1449.f0, "g_1449.f0", print_hash_value);
    transparent_crc(g_1449.f1, "g_1449.f1", print_hash_value);
    transparent_crc(g_1449.f2, "g_1449.f2", print_hash_value);
    transparent_crc(g_1449.f3, "g_1449.f3", print_hash_value);
    transparent_crc(g_1449.f4, "g_1449.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1454[i][j][k].f0.f0, "g_1454[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_1454[i][j][k].f0.f1, "g_1454[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_1454[i][j][k].f0.f2, "g_1454[i][j][k].f0.f2", print_hash_value);
                transparent_crc(g_1454[i][j][k].f0.f3, "g_1454[i][j][k].f0.f3", print_hash_value);
                transparent_crc(g_1454[i][j][k].f0.f4, "g_1454[i][j][k].f0.f4", print_hash_value);
                transparent_crc(g_1454[i][j][k].f1, "g_1454[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_1455.f0, "g_1455.f0", print_hash_value);
    transparent_crc(g_1455.f1, "g_1455.f1", print_hash_value);
    transparent_crc(g_1455.f2, "g_1455.f2", print_hash_value);
    transparent_crc(g_1455.f3, "g_1455.f3", print_hash_value);
    transparent_crc(g_1455.f4, "g_1455.f4", print_hash_value);
    transparent_crc(g_1464.f0, "g_1464.f0", print_hash_value);
    transparent_crc(g_1464.f1, "g_1464.f1", print_hash_value);
    transparent_crc(g_1464.f2, "g_1464.f2", print_hash_value);
    transparent_crc(g_1464.f3, "g_1464.f3", print_hash_value);
    transparent_crc(g_1464.f4, "g_1464.f4", print_hash_value);
    transparent_crc(g_1491.f0, "g_1491.f0", print_hash_value);
    transparent_crc(g_1491.f1, "g_1491.f1", print_hash_value);
    transparent_crc(g_1491.f2, "g_1491.f2", print_hash_value);
    transparent_crc(g_1491.f3, "g_1491.f3", print_hash_value);
    transparent_crc(g_1491.f4, "g_1491.f4", print_hash_value);
    transparent_crc(g_1492.f0, "g_1492.f0", print_hash_value);
    transparent_crc(g_1492.f1, "g_1492.f1", print_hash_value);
    transparent_crc(g_1492.f2, "g_1492.f2", print_hash_value);
    transparent_crc(g_1492.f3, "g_1492.f3", print_hash_value);
    transparent_crc(g_1492.f4, "g_1492.f4", print_hash_value);
    transparent_crc(g_1533.f0, "g_1533.f0", print_hash_value);
    transparent_crc(g_1533.f1, "g_1533.f1", print_hash_value);
    transparent_crc(g_1533.f2, "g_1533.f2", print_hash_value);
    transparent_crc(g_1533.f3, "g_1533.f3", print_hash_value);
    transparent_crc(g_1533.f4, "g_1533.f4", print_hash_value);
    transparent_crc(g_1539, "g_1539", print_hash_value);
    transparent_crc(g_1549.f0.f0, "g_1549.f0.f0", print_hash_value);
    transparent_crc(g_1549.f0.f1, "g_1549.f0.f1", print_hash_value);
    transparent_crc(g_1549.f0.f2, "g_1549.f0.f2", print_hash_value);
    transparent_crc(g_1549.f0.f3, "g_1549.f0.f3", print_hash_value);
    transparent_crc(g_1549.f0.f4, "g_1549.f0.f4", print_hash_value);
    transparent_crc(g_1549.f1, "g_1549.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1585[i][j].f0, "g_1585[i][j].f0", print_hash_value);
            transparent_crc(g_1585[i][j].f1, "g_1585[i][j].f1", print_hash_value);
            transparent_crc(g_1585[i][j].f2, "g_1585[i][j].f2", print_hash_value);
            transparent_crc(g_1585[i][j].f3, "g_1585[i][j].f3", print_hash_value);
            transparent_crc(g_1585[i][j].f4, "g_1585[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_1592, "g_1592", print_hash_value);
    transparent_crc(g_1605.f0, "g_1605.f0", print_hash_value);
    transparent_crc(g_1605.f1, "g_1605.f1", print_hash_value);
    transparent_crc(g_1605.f2, "g_1605.f2", print_hash_value);
    transparent_crc(g_1605.f3, "g_1605.f3", print_hash_value);
    transparent_crc(g_1605.f4, "g_1605.f4", print_hash_value);
    transparent_crc(g_1606.f0.f0, "g_1606.f0.f0", print_hash_value);
    transparent_crc(g_1606.f0.f1, "g_1606.f0.f1", print_hash_value);
    transparent_crc(g_1606.f0.f2, "g_1606.f0.f2", print_hash_value);
    transparent_crc(g_1606.f0.f3, "g_1606.f0.f3", print_hash_value);
    transparent_crc(g_1606.f0.f4, "g_1606.f0.f4", print_hash_value);
    transparent_crc(g_1606.f1, "g_1606.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1673[i], "g_1673[i]", print_hash_value);

    }
    transparent_crc(g_1686.f0, "g_1686.f0", print_hash_value);
    transparent_crc(g_1686.f1, "g_1686.f1", print_hash_value);
    transparent_crc(g_1686.f2, "g_1686.f2", print_hash_value);
    transparent_crc(g_1686.f3, "g_1686.f3", print_hash_value);
    transparent_crc(g_1686.f4, "g_1686.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1687[i][j].f0, "g_1687[i][j].f0", print_hash_value);
            transparent_crc(g_1687[i][j].f1, "g_1687[i][j].f1", print_hash_value);
            transparent_crc(g_1687[i][j].f2, "g_1687[i][j].f2", print_hash_value);
            transparent_crc(g_1687[i][j].f3, "g_1687[i][j].f3", print_hash_value);
            transparent_crc(g_1687[i][j].f4, "g_1687[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_1699, "g_1699", print_hash_value);
    transparent_crc(g_1711.f0, "g_1711.f0", print_hash_value);
    transparent_crc(g_1711.f1, "g_1711.f1", print_hash_value);
    transparent_crc(g_1711.f2, "g_1711.f2", print_hash_value);
    transparent_crc(g_1711.f3, "g_1711.f3", print_hash_value);
    transparent_crc(g_1711.f4, "g_1711.f4", print_hash_value);
    transparent_crc(g_1712, "g_1712", print_hash_value);
    transparent_crc(g_1713, "g_1713", print_hash_value);
    transparent_crc(g_1731, "g_1731", print_hash_value);
    transparent_crc(g_1747.f0.f0, "g_1747.f0.f0", print_hash_value);
    transparent_crc(g_1747.f0.f1, "g_1747.f0.f1", print_hash_value);
    transparent_crc(g_1747.f0.f2, "g_1747.f0.f2", print_hash_value);
    transparent_crc(g_1747.f0.f3, "g_1747.f0.f3", print_hash_value);
    transparent_crc(g_1747.f0.f4, "g_1747.f0.f4", print_hash_value);
    transparent_crc(g_1747.f1, "g_1747.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1748[i].f0.f0, "g_1748[i].f0.f0", print_hash_value);
        transparent_crc(g_1748[i].f0.f1, "g_1748[i].f0.f1", print_hash_value);
        transparent_crc(g_1748[i].f0.f2, "g_1748[i].f0.f2", print_hash_value);
        transparent_crc(g_1748[i].f0.f3, "g_1748[i].f0.f3", print_hash_value);
        transparent_crc(g_1748[i].f0.f4, "g_1748[i].f0.f4", print_hash_value);
        transparent_crc(g_1748[i].f1, "g_1748[i].f1", print_hash_value);

    }
    transparent_crc(g_1756.f0, "g_1756.f0", print_hash_value);
    transparent_crc(g_1756.f1, "g_1756.f1", print_hash_value);
    transparent_crc(g_1756.f2, "g_1756.f2", print_hash_value);
    transparent_crc(g_1756.f3, "g_1756.f3", print_hash_value);
    transparent_crc(g_1756.f4, "g_1756.f4", print_hash_value);
    transparent_crc(g_1778.f0, "g_1778.f0", print_hash_value);
    transparent_crc(g_1778.f1, "g_1778.f1", print_hash_value);
    transparent_crc(g_1778.f2, "g_1778.f2", print_hash_value);
    transparent_crc(g_1778.f3, "g_1778.f3", print_hash_value);
    transparent_crc(g_1778.f4, "g_1778.f4", print_hash_value);
    transparent_crc(g_1779.f0.f0, "g_1779.f0.f0", print_hash_value);
    transparent_crc(g_1779.f0.f1, "g_1779.f0.f1", print_hash_value);
    transparent_crc(g_1779.f0.f2, "g_1779.f0.f2", print_hash_value);
    transparent_crc(g_1779.f0.f3, "g_1779.f0.f3", print_hash_value);
    transparent_crc(g_1779.f0.f4, "g_1779.f0.f4", print_hash_value);
    transparent_crc(g_1779.f1, "g_1779.f1", print_hash_value);
    transparent_crc(g_1780.f0.f0, "g_1780.f0.f0", print_hash_value);
    transparent_crc(g_1780.f0.f1, "g_1780.f0.f1", print_hash_value);
    transparent_crc(g_1780.f0.f2, "g_1780.f0.f2", print_hash_value);
    transparent_crc(g_1780.f0.f3, "g_1780.f0.f3", print_hash_value);
    transparent_crc(g_1780.f0.f4, "g_1780.f0.f4", print_hash_value);
    transparent_crc(g_1780.f1, "g_1780.f1", print_hash_value);
    transparent_crc(g_1802.f0, "g_1802.f0", print_hash_value);
    transparent_crc(g_1802.f1, "g_1802.f1", print_hash_value);
    transparent_crc(g_1802.f2, "g_1802.f2", print_hash_value);
    transparent_crc(g_1802.f3, "g_1802.f3", print_hash_value);
    transparent_crc(g_1802.f4, "g_1802.f4", print_hash_value);
    transparent_crc(g_1804.f0, "g_1804.f0", print_hash_value);
    transparent_crc(g_1804.f1, "g_1804.f1", print_hash_value);
    transparent_crc(g_1804.f2, "g_1804.f2", print_hash_value);
    transparent_crc(g_1804.f3, "g_1804.f3", print_hash_value);
    transparent_crc(g_1804.f4, "g_1804.f4", print_hash_value);
    transparent_crc(g_1805.f0.f0, "g_1805.f0.f0", print_hash_value);
    transparent_crc(g_1805.f0.f1, "g_1805.f0.f1", print_hash_value);
    transparent_crc(g_1805.f0.f2, "g_1805.f0.f2", print_hash_value);
    transparent_crc(g_1805.f0.f3, "g_1805.f0.f3", print_hash_value);
    transparent_crc(g_1805.f0.f4, "g_1805.f0.f4", print_hash_value);
    transparent_crc(g_1805.f1, "g_1805.f1", print_hash_value);
    transparent_crc(g_1858.f0, "g_1858.f0", print_hash_value);
    transparent_crc(g_1858.f1, "g_1858.f1", print_hash_value);
    transparent_crc(g_1858.f2, "g_1858.f2", print_hash_value);
    transparent_crc(g_1858.f3, "g_1858.f3", print_hash_value);
    transparent_crc(g_1858.f4, "g_1858.f4", print_hash_value);
    transparent_crc(g_1862, "g_1862", print_hash_value);
    transparent_crc(g_1875.f0.f0, "g_1875.f0.f0", print_hash_value);
    transparent_crc(g_1875.f0.f1, "g_1875.f0.f1", print_hash_value);
    transparent_crc(g_1875.f0.f2, "g_1875.f0.f2", print_hash_value);
    transparent_crc(g_1875.f0.f3, "g_1875.f0.f3", print_hash_value);
    transparent_crc(g_1875.f0.f4, "g_1875.f0.f4", print_hash_value);
    transparent_crc(g_1875.f1, "g_1875.f1", print_hash_value);
    transparent_crc(g_1876.f0.f0, "g_1876.f0.f0", print_hash_value);
    transparent_crc(g_1876.f0.f1, "g_1876.f0.f1", print_hash_value);
    transparent_crc(g_1876.f0.f2, "g_1876.f0.f2", print_hash_value);
    transparent_crc(g_1876.f0.f3, "g_1876.f0.f3", print_hash_value);
    transparent_crc(g_1876.f0.f4, "g_1876.f0.f4", print_hash_value);
    transparent_crc(g_1876.f1, "g_1876.f1", print_hash_value);
    transparent_crc(g_1883.f0, "g_1883.f0", print_hash_value);
    transparent_crc(g_1883.f1, "g_1883.f1", print_hash_value);
    transparent_crc(g_1883.f2, "g_1883.f2", print_hash_value);
    transparent_crc(g_1883.f3, "g_1883.f3", print_hash_value);
    transparent_crc(g_1883.f4, "g_1883.f4", print_hash_value);
    transparent_crc(g_1900.f0, "g_1900.f0", print_hash_value);
    transparent_crc(g_1900.f1, "g_1900.f1", print_hash_value);
    transparent_crc(g_1900.f2, "g_1900.f2", print_hash_value);
    transparent_crc(g_1900.f3, "g_1900.f3", print_hash_value);
    transparent_crc(g_1900.f4, "g_1900.f4", print_hash_value);
    transparent_crc(g_2011.f0.f0, "g_2011.f0.f0", print_hash_value);
    transparent_crc(g_2011.f0.f1, "g_2011.f0.f1", print_hash_value);
    transparent_crc(g_2011.f0.f2, "g_2011.f0.f2", print_hash_value);
    transparent_crc(g_2011.f0.f3, "g_2011.f0.f3", print_hash_value);
    transparent_crc(g_2011.f0.f4, "g_2011.f0.f4", print_hash_value);
    transparent_crc(g_2011.f1, "g_2011.f1", print_hash_value);
    transparent_crc(g_2026.f0.f0, "g_2026.f0.f0", print_hash_value);
    transparent_crc(g_2026.f0.f1, "g_2026.f0.f1", print_hash_value);
    transparent_crc(g_2026.f0.f2, "g_2026.f0.f2", print_hash_value);
    transparent_crc(g_2026.f0.f3, "g_2026.f0.f3", print_hash_value);
    transparent_crc(g_2026.f0.f4, "g_2026.f0.f4", print_hash_value);
    transparent_crc(g_2026.f1, "g_2026.f1", print_hash_value);
    transparent_crc(g_2031, "g_2031", print_hash_value);
    transparent_crc(g_2033, "g_2033", print_hash_value);
    transparent_crc(g_2035, "g_2035", print_hash_value);
    transparent_crc(g_2036.f0.f0, "g_2036.f0.f0", print_hash_value);
    transparent_crc(g_2036.f0.f1, "g_2036.f0.f1", print_hash_value);
    transparent_crc(g_2036.f0.f2, "g_2036.f0.f2", print_hash_value);
    transparent_crc(g_2036.f0.f3, "g_2036.f0.f3", print_hash_value);
    transparent_crc(g_2036.f0.f4, "g_2036.f0.f4", print_hash_value);
    transparent_crc(g_2036.f1, "g_2036.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2037[i][j].f0.f0, "g_2037[i][j].f0.f0", print_hash_value);
            transparent_crc(g_2037[i][j].f0.f1, "g_2037[i][j].f0.f1", print_hash_value);
            transparent_crc(g_2037[i][j].f0.f2, "g_2037[i][j].f0.f2", print_hash_value);
            transparent_crc(g_2037[i][j].f0.f3, "g_2037[i][j].f0.f3", print_hash_value);
            transparent_crc(g_2037[i][j].f0.f4, "g_2037[i][j].f0.f4", print_hash_value);
            transparent_crc(g_2037[i][j].f1, "g_2037[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_2124, "g_2124", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2153[i].f0, "g_2153[i].f0", print_hash_value);
        transparent_crc(g_2153[i].f1, "g_2153[i].f1", print_hash_value);
        transparent_crc(g_2153[i].f2, "g_2153[i].f2", print_hash_value);
        transparent_crc(g_2153[i].f3, "g_2153[i].f3", print_hash_value);
        transparent_crc(g_2153[i].f4, "g_2153[i].f4", print_hash_value);

    }
    transparent_crc(g_2179.f0.f0, "g_2179.f0.f0", print_hash_value);
    transparent_crc(g_2179.f0.f1, "g_2179.f0.f1", print_hash_value);
    transparent_crc(g_2179.f0.f2, "g_2179.f0.f2", print_hash_value);
    transparent_crc(g_2179.f0.f3, "g_2179.f0.f3", print_hash_value);
    transparent_crc(g_2179.f0.f4, "g_2179.f0.f4", print_hash_value);
    transparent_crc(g_2179.f1, "g_2179.f1", print_hash_value);
    transparent_crc(g_2268, "g_2268", print_hash_value);
    transparent_crc(g_2271.f0, "g_2271.f0", print_hash_value);
    transparent_crc(g_2271.f1, "g_2271.f1", print_hash_value);
    transparent_crc(g_2271.f2, "g_2271.f2", print_hash_value);
    transparent_crc(g_2271.f3, "g_2271.f3", print_hash_value);
    transparent_crc(g_2271.f4, "g_2271.f4", print_hash_value);
    transparent_crc(g_2285.f0, "g_2285.f0", print_hash_value);
    transparent_crc(g_2285.f1, "g_2285.f1", print_hash_value);
    transparent_crc(g_2285.f2, "g_2285.f2", print_hash_value);
    transparent_crc(g_2285.f3, "g_2285.f3", print_hash_value);
    transparent_crc(g_2285.f4, "g_2285.f4", print_hash_value);
    transparent_crc(g_2294.f0.f0, "g_2294.f0.f0", print_hash_value);
    transparent_crc(g_2294.f0.f1, "g_2294.f0.f1", print_hash_value);
    transparent_crc(g_2294.f0.f2, "g_2294.f0.f2", print_hash_value);
    transparent_crc(g_2294.f0.f3, "g_2294.f0.f3", print_hash_value);
    transparent_crc(g_2294.f0.f4, "g_2294.f0.f4", print_hash_value);
    transparent_crc(g_2294.f1, "g_2294.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2295[i].f0, "g_2295[i].f0", print_hash_value);
        transparent_crc(g_2295[i].f1, "g_2295[i].f1", print_hash_value);
        transparent_crc(g_2295[i].f2, "g_2295[i].f2", print_hash_value);
        transparent_crc(g_2295[i].f3, "g_2295[i].f3", print_hash_value);
        transparent_crc(g_2295[i].f4, "g_2295[i].f4", print_hash_value);

    }
    transparent_crc(g_2303.f0, "g_2303.f0", print_hash_value);
    transparent_crc(g_2303.f1, "g_2303.f1", print_hash_value);
    transparent_crc(g_2303.f2, "g_2303.f2", print_hash_value);
    transparent_crc(g_2303.f3, "g_2303.f3", print_hash_value);
    transparent_crc(g_2303.f4, "g_2303.f4", print_hash_value);
    transparent_crc(g_2315.f0.f0, "g_2315.f0.f0", print_hash_value);
    transparent_crc(g_2315.f0.f1, "g_2315.f0.f1", print_hash_value);
    transparent_crc(g_2315.f0.f2, "g_2315.f0.f2", print_hash_value);
    transparent_crc(g_2315.f0.f3, "g_2315.f0.f3", print_hash_value);
    transparent_crc(g_2315.f0.f4, "g_2315.f0.f4", print_hash_value);
    transparent_crc(g_2315.f1, "g_2315.f1", print_hash_value);
    transparent_crc(g_2318.f0, "g_2318.f0", print_hash_value);
    transparent_crc(g_2318.f1, "g_2318.f1", print_hash_value);
    transparent_crc(g_2318.f2, "g_2318.f2", print_hash_value);
    transparent_crc(g_2318.f3, "g_2318.f3", print_hash_value);
    transparent_crc(g_2318.f4, "g_2318.f4", print_hash_value);
    transparent_crc(g_2352.f0.f0, "g_2352.f0.f0", print_hash_value);
    transparent_crc(g_2352.f0.f1, "g_2352.f0.f1", print_hash_value);
    transparent_crc(g_2352.f0.f2, "g_2352.f0.f2", print_hash_value);
    transparent_crc(g_2352.f0.f3, "g_2352.f0.f3", print_hash_value);
    transparent_crc(g_2352.f0.f4, "g_2352.f0.f4", print_hash_value);
    transparent_crc(g_2352.f1, "g_2352.f1", print_hash_value);
    transparent_crc(g_2406.f0.f0, "g_2406.f0.f0", print_hash_value);
    transparent_crc(g_2406.f0.f1, "g_2406.f0.f1", print_hash_value);
    transparent_crc(g_2406.f0.f2, "g_2406.f0.f2", print_hash_value);
    transparent_crc(g_2406.f0.f3, "g_2406.f0.f3", print_hash_value);
    transparent_crc(g_2406.f0.f4, "g_2406.f0.f4", print_hash_value);
    transparent_crc(g_2406.f1, "g_2406.f1", print_hash_value);
    transparent_crc(g_2419.f0.f0, "g_2419.f0.f0", print_hash_value);
    transparent_crc(g_2419.f0.f1, "g_2419.f0.f1", print_hash_value);
    transparent_crc(g_2419.f0.f2, "g_2419.f0.f2", print_hash_value);
    transparent_crc(g_2419.f0.f3, "g_2419.f0.f3", print_hash_value);
    transparent_crc(g_2419.f0.f4, "g_2419.f0.f4", print_hash_value);
    transparent_crc(g_2419.f1, "g_2419.f1", print_hash_value);
    transparent_crc(g_2481.f0.f0, "g_2481.f0.f0", print_hash_value);
    transparent_crc(g_2481.f0.f1, "g_2481.f0.f1", print_hash_value);
    transparent_crc(g_2481.f0.f2, "g_2481.f0.f2", print_hash_value);
    transparent_crc(g_2481.f0.f3, "g_2481.f0.f3", print_hash_value);
    transparent_crc(g_2481.f0.f4, "g_2481.f0.f4", print_hash_value);
    transparent_crc(g_2481.f1, "g_2481.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_2509[i][j].f0.f0, "g_2509[i][j].f0.f0", print_hash_value);
            transparent_crc(g_2509[i][j].f0.f1, "g_2509[i][j].f0.f1", print_hash_value);
            transparent_crc(g_2509[i][j].f0.f2, "g_2509[i][j].f0.f2", print_hash_value);
            transparent_crc(g_2509[i][j].f0.f3, "g_2509[i][j].f0.f3", print_hash_value);
            transparent_crc(g_2509[i][j].f0.f4, "g_2509[i][j].f0.f4", print_hash_value);
            transparent_crc(g_2509[i][j].f1, "g_2509[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_2550, "g_2550", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2582[i].f0, "g_2582[i].f0", print_hash_value);
        transparent_crc(g_2582[i].f1, "g_2582[i].f1", print_hash_value);
        transparent_crc(g_2582[i].f2, "g_2582[i].f2", print_hash_value);
        transparent_crc(g_2582[i].f3, "g_2582[i].f3", print_hash_value);
        transparent_crc(g_2582[i].f4, "g_2582[i].f4", print_hash_value);

    }
    transparent_crc(g_2600, "g_2600", print_hash_value);
    transparent_crc(g_2614, "g_2614", print_hash_value);
    transparent_crc(g_2726, "g_2726", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2807[i].f0, "g_2807[i].f0", print_hash_value);
        transparent_crc(g_2807[i].f1, "g_2807[i].f1", print_hash_value);
        transparent_crc(g_2807[i].f2, "g_2807[i].f2", print_hash_value);
        transparent_crc(g_2807[i].f3, "g_2807[i].f3", print_hash_value);
        transparent_crc(g_2807[i].f4, "g_2807[i].f4", print_hash_value);

    }
    transparent_crc(g_2808.f0, "g_2808.f0", print_hash_value);
    transparent_crc(g_2808.f1, "g_2808.f1", print_hash_value);
    transparent_crc(g_2808.f2, "g_2808.f2", print_hash_value);
    transparent_crc(g_2808.f3, "g_2808.f3", print_hash_value);
    transparent_crc(g_2808.f4, "g_2808.f4", print_hash_value);
    transparent_crc(g_2838.f0.f0, "g_2838.f0.f0", print_hash_value);
    transparent_crc(g_2838.f0.f1, "g_2838.f0.f1", print_hash_value);
    transparent_crc(g_2838.f0.f2, "g_2838.f0.f2", print_hash_value);
    transparent_crc(g_2838.f0.f3, "g_2838.f0.f3", print_hash_value);
    transparent_crc(g_2838.f0.f4, "g_2838.f0.f4", print_hash_value);
    transparent_crc(g_2838.f1, "g_2838.f1", print_hash_value);
    transparent_crc(g_2912.f0, "g_2912.f0", print_hash_value);
    transparent_crc(g_2912.f1, "g_2912.f1", print_hash_value);
    transparent_crc(g_2912.f2, "g_2912.f2", print_hash_value);
    transparent_crc(g_2912.f3, "g_2912.f3", print_hash_value);
    transparent_crc(g_2912.f4, "g_2912.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2913[i].f0, "g_2913[i].f0", print_hash_value);
        transparent_crc(g_2913[i].f1, "g_2913[i].f1", print_hash_value);
        transparent_crc(g_2913[i].f2, "g_2913[i].f2", print_hash_value);
        transparent_crc(g_2913[i].f3, "g_2913[i].f3", print_hash_value);
        transparent_crc(g_2913[i].f4, "g_2913[i].f4", print_hash_value);

    }
    transparent_crc(g_2914.f0, "g_2914.f0", print_hash_value);
    transparent_crc(g_2914.f1, "g_2914.f1", print_hash_value);
    transparent_crc(g_2914.f2, "g_2914.f2", print_hash_value);
    transparent_crc(g_2914.f3, "g_2914.f3", print_hash_value);
    transparent_crc(g_2914.f4, "g_2914.f4", print_hash_value);
    transparent_crc(g_2915.f0, "g_2915.f0", print_hash_value);
    transparent_crc(g_2915.f1, "g_2915.f1", print_hash_value);
    transparent_crc(g_2915.f2, "g_2915.f2", print_hash_value);
    transparent_crc(g_2915.f3, "g_2915.f3", print_hash_value);
    transparent_crc(g_2915.f4, "g_2915.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
