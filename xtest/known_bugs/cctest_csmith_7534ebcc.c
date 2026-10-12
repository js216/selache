// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7534ebcc.c --- cctest case csmith_7534ebcc (csmith seed 1966402508)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6c5bce0a */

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

// Options:   -s 1966402508 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 39 -o /tmp/csmith_gen_iaz_8s9y/csmith.c

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
};
#pragma pack(pop)


static volatile int32_t g_2[2] = {0x176B0F73L,0x176B0F73L};
static volatile int32_t g_3 = (-1L);
static volatile int32_t g_4 = (-1L);
static int32_t g_5 = 0xAC70C309L;
static volatile int32_t g_8[5] = {0L,0L,0L,0L,0L};
static volatile int32_t g_9 = 5L;
static volatile int32_t g_10[1][1] = {{0L}};
static int32_t g_11 = 0xEDB5CABFL;
static struct S0 g_33 = {1UL};
static uint8_t g_99 = 0xBAL;
static int8_t g_120 = 0xDCL;
static uint32_t g_122 = 4294967294UL;
static uint16_t g_123[2][2] = {{65534UL,65534UL},{65534UL,65534UL}};
static int64_t g_129 = (-1L);
static int8_t g_130 = 0x5BL;
static int16_t g_131[1][4][4] = {{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}}};
static int16_t g_133 = (-3L);
static uint8_t g_134 = 2UL;
static int64_t g_176 = 1L;
static int16_t g_187 = 0L;
static uint8_t g_188 = 3UL;
static int32_t g_208 = (-4L);
static uint32_t g_221[4][1] = {{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}};
static uint32_t g_245[2][3] = {{0UL,0UL,0UL},{0UL,0UL,0UL}};
static uint64_t g_254 = 1UL;
static uint16_t g_255[4][4] = {{0xE8A5L,0x5C51L,0x5C51L,0xE8A5L},{0x5C51L,0xE8A5L,0x5C51L,0x5C51L},{0x5C51L,0x5C51L,0xE8A5L,0x5C51L},{0x5C51L,0xAD2FL,0xAD2FL,0x5C51L}};
static uint16_t g_260 = 65534UL;
static int32_t g_300 = 0L;
static int32_t g_301 = 0xC330AEBBL;
static uint32_t g_302 = 0xF4834D8CL;
static struct S0 g_306 = {255UL};
static int64_t g_349[4][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}};
static int32_t g_350 = 0xF7DF0B75L;
static uint8_t g_368 = 0x8CL;
static struct S0 g_392[1] = {{0x41L}};
static int16_t g_456 = (-1L);
static int32_t g_457 = (-8L);
static uint16_t g_462[5] = {4UL,4UL,4UL,4UL,4UL};
static uint16_t g_580 = 0xE7EAL;
static uint32_t g_587[3][5][3] = {{{0x305C4B03L,0x6B7CABE5L,0x08F9594FL},{0x18ACEA6FL,4294967287UL,0x61B0C0A8L},{0UL,0x6B7CABE5L,0x6B7CABE5L},{0x61B0C0A8L,4294967290UL,4294967295UL},{0UL,4294967292UL,0UL}},{{0x18ACEA6FL,0x66FCB468L,4294967295UL},{0x305C4B03L,0x305C4B03L,0x6B7CABE5L},{0xF13AC1AFL,0x66FCB468L,0x61B0C0A8L},{0x6B7CABE5L,4294967292UL,0x08F9594FL},{0xF13AC1AFL,4294967290UL,0xF13AC1AFL}},{{0x305C4B03L,0x6B7CABE5L,0x08F9594FL},{0x18ACEA6FL,4294967287UL,0x61B0C0A8L},{0UL,0x6B7CABE5L,0x6B7CABE5L},{0x61B0C0A8L,4294967290UL,4294967295UL},{0UL,4294967292UL,0UL}}};
static uint32_t g_617 = 0x71FBF82BL;
static int32_t g_636 = 0L;
static uint64_t g_640 = 0xF6B593FC4E62DC69LL;
static const int32_t g_737 = 0x27EF2E98L;
static uint32_t g_746 = 0x7CA47AF2L;
static uint16_t g_891 = 0x665DL;
static int16_t g_915 = (-1L);
static int32_t g_916 = (-3L);
static int8_t g_922 = 1L;
static uint64_t g_924 = 1UL;
static uint64_t g_938 = 0xC0D3ADB084031B9CLL;
static uint16_t g_948 = 0x89BAL;
static int32_t g_1005 = 1L;
static int8_t g_1007 = 1L;
static uint64_t g_1008 = 0x93A44B2BDDAD598DLL;
static uint32_t g_1038 = 0UL;
static struct S0 g_1125[3][5][4] = {{{{1UL},{0x54L},{247UL},{7UL}},{{247UL},{0x58L},{247UL},{7UL}},{{247UL},{0x54L},{1UL},{255UL}},{{0xF1L},{0xEAL},{0x54L},{0x54L}},{{4UL},{4UL},{0x54L},{247UL}}},{{{0xF1L},{0x0FL},{1UL},{0xEAL}},{{247UL},{1UL},{247UL},{1UL}},{{247UL},{1UL},{247UL},{0xEAL}},{{1UL},{0x0FL},{0xF1L},{247UL}},{{0x54L},{4UL},{4UL},{0x54L}}},{{{0x54L},{0xEAL},{0xF1L},{255UL}},{{1UL},{0x54L},{247UL},{7UL}},{{247UL},{0x58L},{247UL},{7UL}},{{247UL},{0x54L},{1UL},{255UL}},{{0xF1L},{0xEAL},{0x54L},{0x54L}}}};
static uint8_t g_1133 = 1UL;
static int32_t g_1134 = 0xCA4B7B8AL;
static struct S0 g_1208 = {0UL};
static uint32_t g_1443 = 18446744073709551615UL;
static volatile uint16_t g_1457 = 4UL;
static int8_t g_1475 = (-1L);
static int16_t g_1668 = 0x6761L;



static int64_t  func_1(void);
static uint16_t  func_19(int64_t  p_20, uint8_t  p_21, int32_t  p_22, uint16_t  p_23);
static int16_t  func_34(uint32_t  p_35, const int32_t  p_36, const int32_t  p_37);
static int32_t  func_40(const int64_t  p_41);
static const struct S0  func_42(uint64_t  p_43);
static uint64_t  func_44(int32_t  p_45);
static uint64_t  func_46(int32_t  p_47);
static int32_t  func_48(int32_t  p_49, int64_t  p_50, int8_t  p_51, int32_t  p_52);
static int8_t  func_54(int16_t  p_55, int32_t  p_56, int32_t  p_57, int16_t  p_58, int16_t  p_59);
static struct S0  func_60(int32_t  p_61, int32_t  p_62, uint32_t  p_63, uint64_t  p_64);
static struct S0  func_67(const uint64_t  p_68, uint16_t  p_69, int64_t  p_70, int64_t  p_71, struct S0  p_72);
static uint64_t  func_82(uint64_t  p_83, struct S0  p_84, int64_t  p_85);
static uint64_t  func_86(uint32_t  p_87, int16_t  p_88, int32_t  p_89, int16_t  p_90, uint8_t  p_91);
static uint32_t  func_92(uint64_t  p_93);
static uint64_t  func_94(const int32_t  p_95, int64_t  p_96, const uint32_t  p_97, int32_t  p_98);
static int32_t  func_104(uint32_t  p_105, uint16_t  p_106, const int32_t  p_107, uint32_t  p_108, int32_t  p_109);
static uint32_t  func_114(int64_t  p_115, int16_t  p_116);
static uint8_t  func_137(int8_t  p_138, uint16_t  p_139, int64_t  p_140, int32_t  p_141, uint16_t  p_142);
static uint64_t  func_150(uint8_t  p_151, struct S0  p_152, int32_t  p_153, uint16_t  p_154);
static int8_t  func_167(struct S0  p_168, int64_t  p_169, int16_t  p_170, uint16_t  p_171, int16_t  p_172);
static uint8_t  func_191(int16_t  p_192, struct S0  p_193, uint32_t  p_194);
static uint64_t  func_197(int32_t  p_198, int32_t  p_199);
static struct S0  func_206(uint64_t  p_207);
static uint8_t  func_213(uint16_t  p_214, int32_t  p_215);
static struct S0  func_222(struct S0  p_223, uint8_t  p_224, const uint32_t  p_225, int64_t  p_226);
static uint8_t  func_228(uint32_t  p_229, const int32_t  p_230, int16_t  p_231, int16_t  p_232);
static int16_t  func_242(int64_t  p_243, int32_t  p_244);
static int32_t  func_261(struct S0  p_262, int16_t  p_263, struct S0  p_264);
static int8_t  func_277(uint32_t  p_278, int64_t  p_279, uint32_t  p_280, uint64_t  p_281, int32_t  p_282);
static int64_t  func_283(int16_t  p_284, const int16_t  p_285, uint32_t  p_286, int32_t  p_287);
static struct S0  func_290(int16_t  p_291, uint16_t  p_292, int8_t  p_293);
static int64_t  func_315(int32_t  p_316, int64_t  p_317, int8_t  p_318);
static uint8_t  func_321(const int32_t  p_322, int32_t  p_323, struct S0  p_324, int8_t  p_325);
static struct S0  func_355(uint32_t  p_356, int32_t  p_357, const uint8_t  p_358, const int32_t  p_359);
static int32_t  func_360(uint16_t  p_361, uint32_t  p_362);
static int64_t  func_375(uint64_t  p_376, struct S0  p_377, uint32_t  p_378, int64_t  p_379, int64_t  p_380);
static struct S0  func_398(uint32_t  p_399, struct S0  p_400, int32_t  p_401);
static int64_t  func_405(struct S0  p_406, uint8_t  p_407, const int32_t  p_408, uint16_t  p_409);
static int32_t  func_418(uint32_t  p_419, int32_t  p_420);




static int64_t  func_1(void)
{ 
    int32_t l_1666 = 0x993FE2F2L;
    for (g_5 = 0; (g_5 >= (-26)); --g_5)
    { 
        int8_t l_24 = 0x91L;
        uint64_t l_1667 = 2UL;
        for (g_11 = 0; (g_11 <= 13); g_11 = safe_add_func_uint64_t_u_u(g_11, 1))
        { 
            uint64_t l_25 = 0x96711DB6084EDC02LL;
            g_1668 |= ((+(safe_rshift_func_uint16_t_u_u(65535UL, 14))) != (((((safe_sub_func_uint16_t_u_u((l_1666 = func_19(l_24, (g_10[0][0] , (((l_24 >= 0x0F9E3D3B0CF5AA05LL) > 0x3A38L) ^ g_11)), l_25, l_24)), g_746)) & l_1667) != l_1667) || g_1475) == 0UL));
            if (l_24)
                continue;
        }
    }
    return l_1666;
}



static uint16_t  func_19(int64_t  p_20, uint8_t  p_21, int32_t  p_22, uint16_t  p_23)
{ 
    int32_t l_26 = 0x7C422D5FL;
    int32_t l_27 = (-8L);
    struct S0 l_1488 = {0x4CL};
    int32_t l_1501 = 0x001BE04DL;
    uint32_t l_1523 = 0UL;
    int32_t l_1555 = (-1L);
    int32_t l_1556[4] = {0x83B5EA02L,0x83B5EA02L,0x83B5EA02L,0x83B5EA02L};
    int16_t l_1615 = 0xD96CL;
    uint16_t l_1632[2][3][4] = {{{1UL,0x5CD3L,0x5CD3L,1UL},{0x5CD3L,1UL,0x5CD3L,0x5CD3L},{1UL,1UL,1UL,1UL}},{{1UL,0x5CD3L,0x5CD3L,1UL},{0x5CD3L,1UL,0x5CD3L,0x5CD3L},{1UL,1UL,1UL,1UL}}};
    int i, j, k;
lbl_1533:
    l_27 ^= (l_26 ^= (-1L));
    for (p_21 = 14; (p_21 <= 51); ++p_21)
    { 
        uint64_t l_1476 = 0xFC83DE289A63D04BLL;
        struct S0 l_1487 = {255UL};
        int32_t l_1522 = 0L;
        for (l_27 = 15; (l_27 != (-17)); --l_27)
        { 
            struct S0 l_32 = {0xACL};
            g_33 = l_32;
            l_1488 = (func_34((0L <= (((safe_div_func_int32_t_s_s(func_40(p_21), (((g_1475 = l_27) && l_1476) , 0x30A910A1L))) & g_737) , l_1476)), l_1476, l_32.f0) , l_1487);
            g_3 = (((((safe_mul_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u((18446744073709551611UL || (safe_rshift_func_uint16_t_u_u(((0L || (safe_mod_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(((l_1487.f0 < (7UL >= g_306.f0)) < p_20), l_32.f0)), 1UL))) != 0x2BL), 9))), 9)) , 0xA6L), 4)) ^ 0x6873L) ^ g_3), l_1488.f0)) & 1L) <= 2UL) == l_1501) , l_1488.f0);
        }
        if (l_27)
            break;
        for (g_350 = 0; (g_350 <= 1); g_350 += 1)
        { 
            uint32_t l_1502 = 0x484F8B82L;
            int8_t l_1519 = (-1L);
            for (p_22 = 1; (p_22 >= 0); p_22 -= 1)
            { 
                int32_t l_1503 = 0xC641C1FAL;
                int i, j;
                l_1503 = (l_1502 = g_255[(p_22 + 2)][g_350]);
                l_1522 = (safe_lshift_func_uint8_t_u_s(0UL, (safe_div_func_int16_t_s_s((safe_div_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((g_255[(g_350 + 1)][(p_22 + 1)] >= (((safe_add_func_uint64_t_u_u((safe_unary_minus_func_int32_t_s(((((safe_mod_func_int64_t_s_s(((func_290(l_1519, (safe_mod_func_uint16_t_u_u(0x1B64L, g_462[2])), g_8[3]) , g_187) == (-1L)), l_1488.f0)) | p_22) && p_21) , g_301))), l_26)) <= g_255[(g_350 + 1)][(p_22 + 1)]) == l_1476)), p_21)), 8)) || g_457) < p_20), p_21)), 0xA4A1L))));
                if (p_23)
                    break;
            }
            ++l_1523;
            for (g_208 = 3; (g_208 >= 0); g_208 -= 1)
            { 
                int16_t l_1528 = 0L;
                l_26 = (p_20 < (l_1522 &= (safe_sub_func_int32_t_s_s(l_1528, ((safe_mod_func_int32_t_s_s(l_1487.f0, (((safe_add_func_int8_t_s_s(p_22, p_21)) != g_1008) | l_27))) <= g_1457)))));
                if (g_130)
                    goto lbl_1533;
            }
            for (l_1502 = 0; (l_1502 <= 1); l_1502 += 1)
            { 
                g_8[3] = (p_21 || (safe_div_func_int16_t_s_s(l_1519, 0x7FBDL)));
                l_26 = ((((g_306.f0 == (((safe_mod_func_uint8_t_u_u(0x8CL, 0x32L)) & g_350) && 250UL)) , g_349[2][1]) == p_23) ^ g_120);
                g_10[0][0] ^= 0L;
            }
        }
    }
    for (g_33.f0 = 0; (g_33.f0 <= 4); g_33.f0 += 1)
    { 
        int8_t l_1544 = 6L;
        int32_t l_1549 = 4L;
        int32_t l_1550 = 0x5B260985L;
        int16_t l_1551 = 0xFDA7L;
        int32_t l_1552 = 1L;
        int32_t l_1560 = 1L;
        int32_t l_1562 = (-4L);
        int32_t l_1564 = 0x903052F2L;
        int32_t l_1565 = 0xD303CF06L;
        int32_t l_1566 = 0x655B100AL;
        int32_t l_1567 = (-1L);
        int32_t l_1568 = 1L;
        int32_t l_1569 = 0x999BB03EL;
        int32_t l_1570 = (-1L);
        int32_t l_1571 = 1L;
        uint16_t l_1572 = 1UL;
        struct S0 l_1616 = {0x48L};
        int32_t l_1646[5][1][5] = {{{0L,0xFD32E4F4L,0L,5L,0L}},{{1L,1L,0xFD32E4F4L,0x2B37BCB5L,0x38CDDCA2L}},{{0L,0x38CDDCA2L,3L,0x2B37BCB5L,0x2B37BCB5L}},{{0x2B37BCB5L,1L,0x2B37BCB5L,5L,0xD6C4C2FCL}},{{3L,0x38CDDCA2L,0L,0x85CD0647L,0xD6C4C2FCL}}};
        int16_t l_1657 = 0xC0D4L;
        int i, j, k;
        for (g_456 = 1; (g_456 >= 0); g_456 -= 1)
        { 
            int32_t l_1547 = 0x62E6A506L;
            int32_t l_1558 = 0x000432DCL;
            int32_t l_1559 = 0xE241B4A7L;
            int32_t l_1561 = 0xDA76E3C9L;
            int32_t l_1563[2];
            int16_t l_1584 = 0x62B8L;
            uint64_t l_1586 = 18446744073709551615UL;
            int i;
            for (i = 0; i < 2; i++)
                l_1563[i] = 0x97ADF979L;
            if (((safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s((g_131[0][0][0] = (l_1544 = (safe_add_func_uint16_t_u_u(g_462[g_33.f0], (g_462[g_33.f0] && g_2[g_456]))))), (safe_mod_func_uint16_t_u_u((l_1547 = p_21), 0xC320L)))), g_915)) , p_23))
            { 
                return g_122;
            }
            else
            { 
                int32_t l_1548 = 0xA932D51FL;
                int32_t l_1553 = 4L;
                int32_t l_1554 = 0x3A7FCEE0L;
                int32_t l_1557[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1557[i][j] = 0x6E3725ABL;
                }
                l_1572++;
            }
            if ((((((safe_sub_func_uint8_t_u_u(255UL, (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u((((g_176 &= ((p_23 , l_1565) , 0xBE0B22C06E159809LL)) > 0x7B862F56E39F9888LL) > p_22), g_617)), g_2[g_456])))) == 5UL) , 0x08L) && g_10[0][0]) < 0x68F0F26FL))
            { 
                const uint16_t l_1583 = 0x4BA5L;
                g_9 = p_22;
                l_1547 = (safe_sub_func_uint8_t_u_u((7UL >= g_349[0][3]), (g_392[0].f0 ^= 0x88L)));
                l_1584 |= ((((((0xACL < (p_22 & (((p_21 , g_122) & g_938) , p_20))) , l_1583) > l_1559) < g_457) & 0xB871L) <= g_99);
            }
            else
            { 
                int32_t l_1585 = 0x104F60D6L;
                l_1558 = (((l_1585 = (((((p_23 == (p_21 = (g_306.f0 , l_1556[0]))) , 0L) == g_462[g_33.f0]) != l_1562) < l_1585)) , l_1585) | 0x6C4D21D49D289155LL);
                l_1586++;
            }
        }
        for (l_1544 = 4; (l_1544 >= 1); l_1544 -= 1)
        { 
            int i;
            return g_462[l_1544];
        }
        if (g_462[g_33.f0])
        { 
            int32_t l_1639 = 9L;
            for (l_1501 = 0; (l_1501 <= 1); l_1501 += 1)
            { 
                int32_t l_1614 = 0xACA8F6DDL;
                int i;
                g_2[l_1501] = (safe_mod_func_uint8_t_u_u(((((g_457 = ((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s((+(safe_lshift_func_uint16_t_u_u((p_23 = (safe_mod_func_uint64_t_u_u(((((l_1614 = (safe_mul_func_int16_t_s_s((((((0xBE337F43BCB26CAELL | (~((safe_mul_func_uint16_t_u_u(g_462[g_33.f0], (safe_rshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s((!g_462[g_33.f0]), ((1L ^ g_462[(l_1501 + 1)]) | g_2[l_1501]))) | 65528UL), 3)))) || 0xDC81C8047CBDAA33LL))) , g_301) ^ g_922) <= 0xBB358E82L) && g_1457), 0x32C3L))) , g_255[3][2]) <= p_22) , 18446744073709551607UL), p_22))), l_1615))), (-10L))), 10)) & g_462[g_33.f0]), g_123[1][0])), 8)) <= g_99)) >= l_1556[2]) < 18446744073709551611UL) < g_462[(l_1501 + 1)]), 0x65L));
                g_1208 = l_1616;
                g_457 ^= (safe_div_func_uint8_t_u_u((p_21 != (g_456 &= ((3UL == (safe_div_func_uint32_t_u_u((safe_unary_minus_func_int16_t_s(l_1616.f0)), ((safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s(l_1567, g_208)), l_1564)) & l_1570)))) | 0x5CL))), p_21));
            }
            l_1556[1] |= ((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u(18446744073709551608UL, 0x306ED6F4E6F7A3BALL)), 1)) >= ((((safe_sub_func_uint16_t_u_u((l_27 = g_737), (l_1632[1][1][3] = p_23))) & p_20) < 0x87L) > 0x0725D414L));
            for (l_1572 = 19; (l_1572 >= 24); ++l_1572)
            { 
                l_1555 = ((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((((l_1639 || ((g_260 < (safe_lshift_func_int8_t_s_u((((safe_lshift_func_uint8_t_u_s((g_891 , (safe_rshift_func_uint16_t_u_s(p_23, 9))), l_1646[1][0][0])) < g_349[1][1]) , 1L), p_23))) , 2UL)) && l_1639) & g_2[0]), l_1560)), g_1038)) | p_21);
            }
        }
        else
        { 
            uint64_t l_1652 = 0xA43D302E3F10D7E3LL;
            int32_t l_1658 = 0xF5684CB5L;
            int8_t l_1659 = 1L;
            if (((((safe_lshift_func_int16_t_s_u(((safe_add_func_uint8_t_u_u(((l_1652 = (safe_unary_minus_func_int32_t_s(l_1572))) , l_1570), (((((((safe_div_func_int16_t_s_s((g_131[0][0][3] = ((safe_div_func_uint64_t_u_u((0x630CL | (0x989B3427B21AD93CLL > 8UL)), l_1657)) , g_122)), p_21)) & g_10[0][0]) ^ 4294967289UL) | g_457) , l_1616.f0) <= g_938) , (-5L)))) ^ l_1658), p_23)) & l_1658) < l_1658) | 0x11190194C2EE914ALL))
            { 
                return l_1659;
            }
            else
            { 
                int16_t l_1664 = (-1L);
                if (p_20)
                    break;
                l_1664 |= (l_1560 = (0xCB1F47D85F032ACELL & (safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((((l_1657 >= (1L >= 9UL)) == l_1658) < 0xAFBBL), g_187)), g_131[0][0][3]))));
            }
            l_1566 &= (((g_392[0].f0 = ((l_27 |= (l_1556[0] = p_21)) < p_20)) == (!(l_26 = (func_42(g_916) , l_1632[1][1][3])))) == g_131[0][0][3]);
            return g_120;
        }
    }
    return l_1615;
}



static int16_t  func_34(uint32_t  p_35, const int32_t  p_36, const int32_t  p_37)
{ 
    int8_t l_1477[5][2];
    int32_t l_1478 = 0x536A4C1FL;
    int32_t l_1479 = 1L;
    int32_t l_1480 = (-1L);
    int32_t l_1481 = 0x6CD1B2EDL;
    int32_t l_1482 = 0x96CE87E3L;
    int32_t l_1483[3];
    uint32_t l_1484 = 0x03271AF9L;
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_1477[i][j] = 0xC1L;
    }
    for (i = 0; i < 3; i++)
        l_1483[i] = 0xD1358FE9L;
    g_3 &= l_1477[1][0];
    --l_1484;
    g_306 = g_392[0];
    return l_1483[2];
}



static int32_t  func_40(const int64_t  p_41)
{ 
    uint32_t l_53 = 4294967294UL;
    uint64_t l_1239 = 0x1162E4A05C6570E8LL;
    uint64_t l_1240 = 0x725A461F92074D72LL;
    int32_t l_1474 = 1L;
    g_1125[1][0][1] = func_42(func_44((((func_46(func_48(g_11, (l_53 <= func_54(((func_60(g_10[0][0], ((safe_mod_func_uint64_t_u_u(l_53, l_53)) | p_41), p_41, g_33.f0) , 0L) , l_1239), p_41, l_1240, l_53, l_53)), g_1208.f0, g_737)) ^ p_41) | g_1007) , l_1239)));
    l_1474 |= 0xC7E795B0L;
    return p_41;
}



static const struct S0  func_42(uint64_t  p_43)
{ 
    int16_t l_1471 = 0xB3D1L;
    int32_t l_1472 = 0x5F9F3B1CL;
    const struct S0 l_1473[5][2][4] = {{{{6UL},{0x60L},{6UL},{250UL}},{{0x63L},{2UL},{0x19L},{6UL}}},{{{2UL},{254UL},{254UL},{2UL}},{{255UL},{6UL},{254UL},{250UL}}},{{{2UL},{0x63L},{0x19L},{0x63L}},{{0x63L},{254UL},{255UL},{0x63L}}},{{{255UL},{0x63L},{250UL},{250UL}},{{6UL},{6UL},{0x19L},{2UL}}},{{{6UL},{254UL},{250UL},{6UL}},{{255UL},{2UL},{255UL},{250UL}}}};
    int i, j, k;
    l_1472 = (g_99 , ((g_131[0][0][3] || l_1471) & 2L));
    return l_1473[0][1][2];
}



static uint64_t  func_44(int32_t  p_45)
{ 
    const uint8_t l_1411 = 0UL;
    uint8_t l_1418 = 0xFEL;
    int32_t l_1437 = 0L;
    int32_t l_1446 = (-7L);
    int32_t l_1447 = 1L;
    int32_t l_1450 = 0x171B6D45L;
    int32_t l_1453[3][2][4] = {{{0xD151538EL,0xAC875D4DL,0xD151538EL,0L},{1L,1L,0L,0L}},{{0xAC875D4DL,0xAC875D4DL,0L,1L},{1L,1L,0L,1L}},{{0xAC875D4DL,0xD151538EL,0L,0L},{1L,0xD151538EL,0xD151538EL,1L}}};
    int32_t l_1468 = 5L;
    int i, j, k;
    if (((safe_add_func_uint8_t_u_u((1L | (l_1418 = (safe_mod_func_int8_t_s_s(l_1411, (safe_rshift_func_uint16_t_u_u((g_456 >= (safe_rshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u(g_208, l_1411)), p_45))), p_45)))))), l_1411)) == l_1411))
    { 
        uint32_t l_1419[5][3] = {{0xCC161163L,1UL,2UL},{1UL,0xCC161163L,0xCC161163L},{2UL,0xCC161163L,0x37B98689L},{5UL,1UL,0x1D137AE5L},{2UL,2UL,0x1D137AE5L}};
        int32_t l_1439[4][4];
        struct S0 l_1469 = {0xECL};
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 4; j++)
                l_1439[i][j] = 0xF7757669L;
        }
        if ((l_1419[1][1] &= 0xFF1A6C69L))
        { 
            int32_t l_1433 = 0xD5060975L;
            int32_t l_1434 = 0x7F9A2C6DL;
            int32_t l_1438 = 0x45814768L;
            int32_t l_1442 = 1L;
            int32_t l_1448 = 0L;
            int32_t l_1449 = 0xD44B6A1DL;
            int32_t l_1451 = 0xB5621D3DL;
            int32_t l_1452 = 0x7CFD69DCL;
            int64_t l_1454 = (-6L);
            int32_t l_1455[2];
            int16_t l_1456 = 0xFF67L;
            int i;
            for (i = 0; i < 2; i++)
                l_1455[i] = 0x69879149L;
            if ((((g_301 | (safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((((safe_rshift_func_int8_t_s_u((+(safe_add_func_int16_t_s_s((p_45 , ((!(0x97901F68L && (safe_lshift_func_uint16_t_u_u((((l_1434 = (safe_unary_minus_func_uint16_t_u((p_45 , l_1433)))) && l_1433) > p_45), 12)))) >= l_1433)), l_1419[2][0]))), 1)) < 0x2BBC26CF4AB66D3ALL) > 3UL), 12)), l_1433))) ^ p_45) != g_916))
            { 
                l_1437 = (g_350 = (safe_lshift_func_int8_t_s_s(p_45, 5)));
            }
            else
            { 
                int32_t l_1440[2][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L}};
                int32_t l_1441 = (-7L);
                int i, j;
                g_1443--;
            }
            --g_1457;
        }
        else
        { 
            int32_t l_1460[4][2][4] = {{{0x0567A499L,1L,0xF7981577L,1L},{1L,0xCF6B1ED4L,0xF7981577L,0xF7981577L}},{{0x0567A499L,0x0567A499L,1L,0xF7981577L},{(-3L),0xCF6B1ED4L,(-3L),1L}},{{(-3L),1L,1L,(-3L)},{0x0567A499L,1L,0xF7981577L,1L}},{{1L,0xCF6B1ED4L,0xF7981577L,0xF7981577L},{0x0567A499L,0x0567A499L,1L,0xF7981577L}}};
            int i, j, k;
            if ((l_1460[3][0][0] = g_255[3][2]))
            { 
                uint64_t l_1461 = 0xC3336CEA912FF72BLL;
                g_10[0][0] ^= ((((((0xEC5F985C879121FDLL & (-8L)) | (((5UL <= (func_290(g_123[1][1], g_456, l_1460[3][0][0]) , g_301)) , p_45) >= 1L)) , 0x2C1AL) || g_255[3][2]) || 2L) > p_45);
                return l_1461;
            }
            else
            { 
                uint32_t l_1462[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1462[i] = 0UL;
                ++l_1462[1];
            }
            for (g_187 = 0; (g_187 != 10); g_187++)
            { 
                g_392[0] = func_398((((~g_131[0][3][3]) >= p_45) & 0x0D31L), func_206(((l_1460[3][0][0] , 0x0C1CL) != p_45)), g_245[0][1]);
            }
        }
        l_1469 = (((p_45 && ((g_1208.f0 | (l_1419[1][1] ^ (p_45 > l_1468))) ^ 0xBD98B662L)) | l_1419[1][1]) , g_1125[0][0][0]);
    }
    else
    { 
        int64_t l_1470 = 0x550D3599A9E5275FLL;
        return l_1470;
    }
    g_8[4] = l_1446;
    l_1453[0][0][0] |= l_1437;
    return l_1437;
}



static uint64_t  func_46(int32_t  p_47)
{ 
    uint32_t l_1352 = 4294967289UL;
    int32_t l_1358[3][3][4] = {{{0L,0x66A5847AL,0x87291950L,0x87291950L},{5L,5L,0x87291950L,0xDAF5EB94L},{0L,0x1B09AF5CL,0x7650A6E0L,0x66A5847AL}},{{(-6L),0x7650A6E0L,0xDAF5EB94L,0x7650A6E0L},{0xDAF5EB94L,0x7650A6E0L,(-6L),0x66A5847AL},{0x7650A6E0L,0x1B09AF5CL,0L,0xDAF5EB94L}},{{0x87291950L,5L,5L,0x87291950L},{0x87291950L,0x66A5847AL,0L,9L},{0x7650A6E0L,0x87291950L,(-6L),0x94BFA044L}}};
    struct S0 l_1361 = {7UL};
    int32_t l_1398[1];
    int8_t l_1401 = 0x5DL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1398[i] = (-3L);
    for (g_254 = 0; (g_254 <= 1); g_254 += 1)
    { 
        int32_t l_1351[5][3][1] = {{{0x957D3FB7L},{(-1L)},{0x957D3FB7L}},{{0L},{0L},{0x957D3FB7L}},{{(-1L)},{0x957D3FB7L},{0L}},{{0L},{0x957D3FB7L},{(-1L)}},{{0x957D3FB7L},{0L},{0L}}};
        int32_t l_1357 = 0x06E659B6L;
        int32_t l_1359 = 0x4B27848DL;
        int32_t l_1360 = 1L;
        struct S0 l_1362 = {0x53L};
        int i, j, k;
        for (g_301 = 1; (g_301 >= 0); g_301 -= 1)
        { 
            int32_t l_1344 = (-1L);
            uint8_t l_1345 = 0xC9L;
            int i, j;
            l_1345 = ((l_1344 = g_123[g_301][g_301]) != g_123[g_301][g_301]);
        }
        l_1362 = ((l_1360 &= ((safe_lshift_func_int16_t_s_u((l_1359 = ((safe_add_func_int64_t_s_s((g_462[0] | ((0xCC1A7D8A6EAEC112LL | (safe_unary_minus_func_uint8_t_u(((l_1351[1][0][0] = p_47) < ((l_1357 = ((l_1352++) <= ((safe_div_func_int8_t_s_s((g_9 && l_1357), g_462[2])) && l_1358[1][0][3]))) && l_1352))))) == p_47)), 0x794BF7EC426D9B6ALL)) , 0x70F4L)), 13)) ^ (-7L))) , l_1361);
        g_1208 = l_1362;
        for (g_1208.f0 = 0; (g_1208.f0 <= 0); g_1208.f0 += 1)
        { 
            uint8_t l_1375 = 0x68L;
            for (g_924 = 0; (g_924 <= 0); g_924 += 1)
            { 
                int i, j;
                l_1357 |= (l_1358[1][0][3] = (safe_mul_func_uint16_t_u_u(g_221[(g_1208.f0 + 1)][g_924], (safe_mod_func_uint32_t_u_u((g_123[g_1208.f0][(g_1208.f0 + 1)] , (((safe_lshift_func_int8_t_s_u(((g_5 && (safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(g_1133, l_1351[1][2][0])) , l_1358[1][0][3]), 1)), p_47))) >= 0xB8AEDE75C2B5CDD2LL), l_1375)) > 0x246EF238L) != 9L)), 0x742D8710L)))));
                g_4 = g_891;
            }
        }
    }
    l_1361 = ((l_1358[0][1][3] = g_4) , func_67(((!(safe_lshift_func_uint8_t_u_s(0xFDL, 3))) , ((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(((--g_1125[0][0][0].f0) , (safe_mul_func_uint8_t_u_u(((((safe_div_func_int32_t_s_s((~((safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((((p_47 >= l_1361.f0) , l_1398[0]) , g_587[1][1][2]), g_131[0][0][3])), 1)) , 0x3CL)), 1L)) ^ g_10[0][0]) || g_5) , p_47), 0x9CL))), p_47)) && p_47), l_1358[1][2][2])) || p_47) != 0x8CL), 9)), p_47)) ^ g_123[0][1])), g_915, l_1398[0], p_47, g_33));
    l_1358[2][0][3] = (safe_rshift_func_uint8_t_u_u(((l_1401 ^ (l_1398[0] = (((((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(0x29C1L, (safe_unary_minus_func_uint32_t_u((((0xC754C8AE15C4BAD4LL && (l_1361.f0 <= g_636)) >= l_1358[0][0][3]) || p_47))))), l_1358[1][0][3])) , l_1398[0]) <= g_1005) <= l_1361.f0) >= p_47))) < l_1358[1][1][3]), 6));
    return g_948;
}



static int32_t  func_48(int32_t  p_49, int64_t  p_50, int8_t  p_51, int32_t  p_52)
{ 
    struct S0 l_1243 = {0x06L};
    const int16_t l_1311 = 0xC4A8L;
    int32_t l_1319 = 0xA3696932L;
    int16_t l_1342 = 0x9375L;
    int32_t l_1343 = 0xB65352FCL;
    l_1243 = g_1125[0][0][0];
    for (g_1008 = 0; (g_1008 <= 4); g_1008 += 1)
    { 
        int32_t l_1259 = 0x6D1E3A4FL;
        struct S0 l_1275 = {0x88L};
        uint64_t l_1291 = 0UL;
        uint64_t l_1301 = 0UL;
        int i;
        g_4 &= g_462[g_1008];
        for (g_301 = 3; (g_301 >= 0); g_301 -= 1)
        { 
            int8_t l_1260 = 0L;
            p_52 = ((l_1260 &= (~(safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u((p_52 >= (+((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((0x51C1L | g_245[0][1]), (+(l_1259 ^= (safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((-5L), l_1243.f0)), g_462[g_1008])))))) && 65535UL), 0xA6L)) && p_51))), p_52)), p_50)))) && g_746);
        }
        l_1275 = ((g_99 = (safe_lshift_func_int16_t_s_u(g_948, ((safe_unary_minus_func_uint64_t_u(p_52)) & ((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(((((safe_sub_func_int64_t_s_s((!p_50), (((((safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(1L, g_1134)), g_617)) == 3UL) ^ p_52) & p_51) || g_8[3]))) <= p_51) | g_131[0][0][3]) > 0x10BC8588L), g_306.f0)) && p_51), p_52)) != 4294967286UL))))) , l_1275);
        for (p_52 = 4; (p_52 >= 0); p_52 -= 1)
        { 
            uint16_t l_1278 = 0xC7B8L;
            int32_t l_1289 = 5L;
            int32_t l_1290 = 0L;
            int32_t l_1292 = 0x351CBFD7L;
            int i;
            p_49 = (((safe_mul_func_uint16_t_u_u(l_1243.f0, ((--l_1278) < (safe_lshift_func_uint8_t_u_s((((l_1292 &= ((safe_unary_minus_func_int32_t_s(((((((+(safe_add_func_uint16_t_u_u((l_1289 = (g_255[3][2] , (g_462[g_1008] = g_580))), (2L != g_208)))) == l_1290) , l_1291) | p_49) | p_51) < l_1290))) || 0UL)) , g_33.f0) , l_1243.f0), p_51))))) ^ p_49) , l_1259);
            if ((((l_1289 |= (((((safe_div_func_uint32_t_u_u((g_4 , (((p_51 < (p_50 &= (safe_sub_func_int32_t_s_s(((safe_lshift_func_int16_t_s_s(((l_1290 ^= (0x91545D74L == (safe_mod_func_int32_t_s_s(g_301, 6L)))) | l_1291), 13)) & g_1007), g_188)))) | p_49) && 6UL)), g_123[1][0])) , l_1243.f0) == g_99) < 4294967286UL) == p_52)) , 0xD3C7280DL) < l_1301))
            { 
                uint32_t l_1302[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1302[i] = 0xD0BAB927L;
                l_1302[0]++;
                p_49 = (safe_sub_func_int16_t_s_s(l_1291, (safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u((l_1311 < (safe_rshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(((safe_unary_minus_func_int64_t_s(((l_1319 = (g_924 & (safe_lshift_func_int8_t_s_s(((g_456 &= 0x8C81L) != g_916), 7)))) > g_8[3]))) , p_49), l_1301)), p_52))), 255UL)), p_52))));
            }
            else
            { 
                int32_t l_1328 = 8L;
                uint16_t l_1329 = 0xA721L;
                g_2[0] = (safe_add_func_int64_t_s_s(((l_1278 > (g_924 >= (p_52 , (0xA8394BA39537D7CDLL > p_50)))) <= g_245[0][2]), 0L));
                l_1319 = (safe_sub_func_int8_t_s_s((((safe_add_func_uint64_t_u_u((18446744073709551612UL <= ((g_587[1][0][1] < (((safe_mod_func_uint8_t_u_u((g_938 , (p_51 , l_1328)), p_49)) >= p_51) == l_1329)) & 0UL)), p_49)) <= 251UL) < 0UL), g_134));
            }
            p_49 ^= p_52;
        }
    }
    p_52 ^= (l_1343 &= (safe_mul_func_int16_t_s_s(g_1007, ((((g_260 = ((safe_mul_func_int16_t_s_s(l_1311, (((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_uint64_t_u_u(g_462[0], 4L)), l_1243.f0)), (-1L))), g_1005)) || g_130) > 0xCCL))) | l_1342)) || 0xDF8BL) != p_49) || l_1319))));
    return p_49;
}



static int8_t  func_54(int16_t  p_55, int32_t  p_56, int32_t  p_57, int16_t  p_58, int16_t  p_59)
{ 
    uint8_t l_1241 = 3UL;
    int32_t l_1242 = 1L;
    l_1242 = (((((l_1241 = p_55) < ((((g_640 >= (((g_122 & (-1L)) & p_59) == l_1242)) || (-10L)) <= g_2[0]) | 0x0830L)) , 0xBBA96A32D47FFD73LL) != 0x404D78CE1057014ALL) > 65535UL);
    return g_300;
}



static struct S0  func_60(int32_t  p_61, int32_t  p_62, uint32_t  p_63, uint64_t  p_64)
{ 
    int32_t l_76[5] = {1L,1L,1L,1L,1L};
    struct S0 l_79[4][3][2] = {{{{1UL},{1UL}},{{1UL},{255UL}},{{0x04L},{0x01L}}},{{{255UL},{0x01L}},{{0x04L},{255UL}},{{1UL},{1UL}}},{{{1UL},{255UL}},{{0x04L},{0x01L}},{{255UL},{0x01L}}},{{{255UL},{0x04L}},{{255UL},{255UL}},{{255UL},{0x04L}}}};
    int i, j, k;
    for (p_64 = 0; (p_64 <= 4); p_64 += 1)
    { 
        int32_t l_77 = 0xB61EA52FL;
        int i;
        l_79[0][1][1] = func_67((g_8[p_64] , ((p_64 < ((g_8[p_64] > (safe_mul_func_uint8_t_u_u(((((safe_unary_minus_func_uint8_t_u(g_33.f0)) || l_76[4]) & l_76[1]) , l_76[4]), (-8L)))) ^ l_77)) ^ g_33.f0)), g_5, p_64, g_11, g_33);
        g_8[p_64] = (safe_add_func_uint64_t_u_u(func_82(g_4, (l_79[2][2][1] = (l_77 , (((p_64 , func_86(func_92(func_94(l_79[0][1][1].f0, g_99, l_77, l_77)), l_77, l_77, g_737, p_61)) , l_77) , g_306))), l_76[4]), g_11));
        for (g_368 = 0; (g_368 <= 0); g_368 += 1)
        { 
            uint8_t l_1236 = 251UL;
            for (g_915 = 0; (g_915 >= 0); g_915 -= 1)
            { 
                int32_t l_1235[4] = {(-6L),(-6L),(-6L),(-6L)};
                int i, j;
                l_1236++;
            }
        }
    }
    return g_392[0];
}



static struct S0  func_67(const uint64_t  p_68, uint16_t  p_69, int64_t  p_70, int64_t  p_71, struct S0  p_72)
{ 
    struct S0 l_78[5][3] = {{{4UL},{0xAEL},{0xAEL}},{{0xAEL},{0xF9L},{0xFFL}},{{4UL},{0xF9L},{4UL}},{{0x39L},{0xAEL},{0xFFL}},{{0x39L},{0x39L},{0xAEL}}};
    int i, j;
    g_8[3] |= p_72.f0;
    return l_78[0][2];
}



static uint64_t  func_82(uint64_t  p_83, struct S0  p_84, int64_t  p_85)
{ 
    uint32_t l_1195 = 0x4D36C54AL;
    int32_t l_1222 = 1L;
    for (g_1134 = 0; (g_1134 < (-20)); g_1134 = safe_sub_func_int64_t_s_s(g_1134, 1))
    { 
        int32_t l_1196 = 1L;
        for (g_208 = (-12); (g_208 != 27); g_208++)
        { 
            return l_1195;
        }
        g_2[0] = l_1196;
        for (g_368 = (-1); (g_368 < 12); g_368 = safe_add_func_int32_t_s_s(g_368, 4))
        { 
            int64_t l_1207 = 0xEA586751259F5C67LL;
            if ((l_1196 = ((safe_rshift_func_uint16_t_u_u(0x94E8L, 1)) && (((safe_rshift_func_int16_t_s_u(((-2L) ^ (l_1196 , ((safe_rshift_func_int16_t_s_u(l_1207, 9)) < 5UL))), 2)) >= g_1005) != p_83))))
            { 
                uint32_t l_1225[4][2] = {{4294967291UL,0UL},{4294967291UL,4294967291UL},{0UL,4294967291UL},{4294967291UL,0UL}};
                int i, j;
                p_84 = (g_33 = func_222(g_1208, ((safe_mod_func_uint32_t_u_u(((((((safe_lshift_func_uint16_t_u_u(((p_84.f0 || (!(safe_mul_func_int16_t_s_s((((l_1225[2][1] = (safe_sub_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((l_1222 &= g_123[1][1]), (safe_lshift_func_uint8_t_u_s((l_1195 & 0x39L), 0)))) && l_1207), 9L))) > l_1196) ^ l_1195), p_83)))) > p_85), 13)) | 0xA9E5L) && g_302) && l_1207) > p_83) > g_457), p_83)) , 255UL), l_1207, l_1207));
                return l_1225[2][0];
            }
            else
            { 
                int32_t l_1234 = 2L;
                l_1234 = ((g_302 = 0x43FE619AL) | ((safe_div_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((((((safe_div_func_uint16_t_u_u(1UL, p_84.f0)) & (safe_lshift_func_int8_t_s_u(((l_1196 = 0L) <= g_8[3]), 1))) & 0x4D73ADFF9F8F7E7FLL) >= l_1234) <= p_83), 0x4EDD073FL)), g_130)) , l_1234));
                return l_1196;
            }
        }
    }
    return l_1222;
}



static uint64_t  func_86(uint32_t  p_87, int16_t  p_88, int32_t  p_89, int16_t  p_90, uint8_t  p_91)
{ 
    int8_t l_1185[4][3] = {{1L,(-1L),(-4L)},{0x59L,(-1L),0x59L},{2L,1L,(-4L)},{2L,2L,1L}};
    int32_t l_1189 = 0x12F15792L;
    struct S0 l_1190 = {0x28L};
    int i, j;
    g_208 &= ((((safe_sub_func_uint64_t_u_u(((((g_1134 ^ (safe_div_func_int32_t_s_s(((((l_1189 = (safe_rshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(l_1185[3][0], (safe_unary_minus_func_int64_t_s(l_1185[3][0])))) >= ((safe_sub_func_int64_t_s_s(0xE6DE633EFD730A80LL, g_187)) >= g_302)), 2))) & l_1185[3][0]) , l_1190) , p_89), l_1185[0][1]))) != g_301) , g_1005) , 0xB620092E333B3DFALL), 18446744073709551615UL)) , 0xC480L) || p_87) != 0L);
    return g_640;
}



static uint32_t  func_92(uint64_t  p_93)
{ 
    int8_t l_1138[2];
    int32_t l_1139 = 0xD07C0155L;
    uint32_t l_1157 = 0x693FDDCCL;
    struct S0 l_1176 = {0UL};
    int i;
    for (i = 0; i < 2; i++)
        l_1138[i] = 0xA8L;
    if (l_1138[1])
    { 
        uint32_t l_1140 = 1UL;
        const int32_t l_1175 = (-1L);
        if (p_93)
        { 
            uint32_t l_1154 = 0xBE3A41BFL;
            int32_t l_1155 = 0xCE9EB4E3L;
            l_1139 |= 0x385EB4D3L;
            if ((p_93 < (l_1140 = g_580)))
            { 
                return l_1138[1];
            }
            else
            { 
                int32_t l_1149 = 0xFA6B472BL;
                int32_t l_1156 = (-1L);
                l_1155 = (safe_div_func_int16_t_s_s(((safe_sub_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u((((((((((safe_mul_func_int16_t_s_s((l_1149 = g_221[3][0]), (p_93 > ((func_355((p_93 , (safe_rshift_func_int8_t_s_u((l_1154 = (safe_mul_func_uint16_t_u_u(0x48A8L, 0xBBE7L))), 7))), l_1155, l_1155, l_1138[1]) , g_245[0][1]) > l_1156)))) <= 0x97L) != 1UL) || p_93) < l_1140) || g_746) , 1UL) <= p_93) && p_93), 0)) & l_1138[1]), p_93)) >= 18446744073709551615UL), g_122));
                l_1157 = (-1L);
                l_1156 = (g_350 = p_93);
            }
        }
        else
        { 
            int32_t l_1165 = 0x38649FCEL;
            int32_t l_1170 = 0xC0FAA62DL;
            for (g_915 = 0; (g_915 >= 0); g_915 -= 1)
            { 
                int32_t l_1162 = (-2L);
                g_457 = (((safe_rshift_func_int8_t_s_s((-1L), 0)) ^ (safe_mul_func_int8_t_s_s((l_1162 &= p_93), ((((safe_mod_func_uint64_t_u_u(p_93, p_93)) < p_93) < l_1165) && 0UL)))) < 3UL);
            }
            g_636 = (safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u(0UL, (++g_617))), ((safe_mod_func_int16_t_s_s(p_93, l_1175)) || g_587[1][0][1])));
            l_1176 = l_1176;
        }
    }
    else
    { 
        return l_1138[1];
    }
    return p_93;
}



static uint64_t  func_94(const int32_t  p_95, int64_t  p_96, const uint32_t  p_97, int32_t  p_98)
{ 
    uint32_t l_100 = 0x019D465FL;
    uint32_t l_103[3];
    int32_t l_113 = 0x0825FC64L;
    int i;
    for (i = 0; i < 3; i++)
        l_103[i] = 0x67EE7A74L;
    l_100++;
    if (l_103[1])
    { 
        uint32_t l_110[1];
        int32_t l_132 = 0x2E80B3E5L;
        int i;
        for (i = 0; i < 1; i++)
            l_110[i] = 0UL;
        if (func_104(l_110[0], (safe_div_func_uint8_t_u_u(g_33.f0, (l_113 |= l_110[0]))), l_100, g_5, g_33.f0))
        { 
            uint8_t l_126[1][3][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_126[i][j][k] = 1UL;
                }
            }
            for (p_98 = (-19); (p_98 > (-10)); p_98++)
            { 
                return g_120;
            }
            ++l_126[0][1][0];
            g_129 = 0x283BD055L;
        }
        else
        { 
            g_134--;
        }
    }
    else
    { 
        if (p_98)
        { 
            int8_t l_146 = 0L;
            g_1134 &= (g_1133 &= (func_137((~(safe_div_func_int64_t_s_s((-1L), p_96))), l_146, g_99, g_134, p_95) >= g_1038));
        }
        else
        { 
            int16_t l_1137[4] = {9L,9L,9L,9L};
            int i;
            g_636 = (((l_113 | g_131[0][0][3]) , (l_113 &= p_96)) | (((safe_sub_func_uint8_t_u_u(g_134, 0xE7L)) , l_1137[2]) != 1L));
        }
    }
    return l_100;
}



static int32_t  func_104(uint32_t  p_105, uint16_t  p_106, const int32_t  p_107, uint32_t  p_108, int32_t  p_109)
{ 
    uint32_t l_117[3];
    int32_t l_118[3];
    int i;
    for (i = 0; i < 3; i++)
        l_117[i] = 4294967286UL;
    for (i = 0; i < 3; i++)
        l_118[i] = 7L;
    g_123[1][0] = ((65531UL < (g_122 = (func_114(l_117[2], l_118[0]) >= 1L))) <= 255UL);
    return g_123[1][0];
}



static uint32_t  func_114(int64_t  p_115, int16_t  p_116)
{ 
    struct S0 l_119 = {0x0EL};
    int32_t l_121 = 0L;
    l_121 = (((g_120 |= (g_5 , ((((-6L) != 0x51A330C13F5ED5A8LL) , l_119) , 5UL))) <= p_116) & g_11);
    return g_33.f0;
}



static uint8_t  func_137(int8_t  p_138, uint16_t  p_139, int64_t  p_140, int32_t  p_141, uint16_t  p_142)
{ 
    uint8_t l_155 = 1UL;
lbl_1129:
    for (g_134 = 3; (g_134 == 11); g_134 = safe_add_func_uint16_t_u_u(g_134, 6))
    { 
        uint64_t l_156 = 0x138ADD52706CD285LL;
        struct S0 l_157[5][4][5] = {{{{7UL},{255UL},{0xEAL},{0UL},{255UL}},{{0xFBL},{7UL},{0x9BL},{1UL},{0x92L}},{{255UL},{1UL},{255UL},{0UL},{249UL}},{{0UL},{255UL},{255UL},{0xF1L},{0xC1L}}},{{{8UL},{0UL},{0x9BL},{0UL},{8UL}},{{0UL},{255UL},{0xEAL},{0x19L},{1UL}},{{0UL},{255UL},{0xC1L},{250UL},{255UL}},{{8UL},{7UL},{0xF2L},{255UL},{1UL}}},{{{0xF5L},{250UL},{255UL},{255UL},{8UL}},{{1UL},{0xC1L},{255UL},{250UL},{0xC1L}},{{0xFBL},{0xACL},{0UL},{8UL},{249UL}},{{0x8CL},{0xACL},{0x19L},{255UL},{0x92L}}},{{{0xF1L},{0xC1L},{0xC1L},{0xF1L},{255UL}},{{7UL},{250UL},{5UL},{0UL},{0UL}},{{0xC1L},{7UL},{0xACL},{255UL},{0x92L}},{{1UL},{255UL},{255UL},{0UL},{0xEAL}}},{{{0UL},{255UL},{0xF5L},{0xF1L},{0xFBL}},{{0x19L},{0UL},{0xACL},{255UL},{8UL}},{{0UL},{255UL},{0xEAL},{8UL},{255UL}},{{0UL},{1UL},{5UL},{250UL},{250UL}}}};
        int32_t l_158[5];
        int32_t l_1128[3];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_158[i] = 0x2763D230L;
        for (i = 0; i < 3; i++)
            l_1128[i] = 1L;
        if (func_114((!func_114((((func_150((l_155 >= l_156), l_157[2][2][3], ((l_158[1] = g_131[0][0][3]) , p_142), g_123[0][0]) && g_188) , p_140) < l_155), g_922)), g_11))
        { 
            struct S0 l_1091[3][2][2] = {{{{0xE6L},{255UL}},{{255UL},{0xE6L}}},{{{255UL},{255UL}},{{0xE6L},{255UL}}},{{{255UL},{0xE6L}},{{255UL},{255UL}}}};
            int i, j, k;
            for (g_129 = 0; (g_129 == 1); g_129++)
            { 
                struct S0 l_1090 = {0UL};
                l_1091[2][1][0] = l_1090;
            }
            g_350 = (l_157[2][2][3].f0 & 0xF66290F7L);
            for (g_636 = (-9); (g_636 > 22); g_636 = safe_add_func_uint64_t_u_u(g_636, 7))
            { 
                int8_t l_1102[3][4] = {{1L,1L,1L,0L},{1L,0L,0L,1L},{0x20L,0L,0x2AL,0L}};
                uint32_t l_1105 = 0xCBA85E7BL;
                int32_t l_1106 = 0xA83CEE61L;
                int i, j;
                l_1106 ^= ((safe_rshift_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(l_1102[0][3], (l_158[1] = (((((((l_155 & ((((safe_mul_func_int16_t_s_s(l_1105, 0xCF8DL)) >= l_155) < 0x2EAFDCA9L) <= l_155)) | l_1105) > l_155) , 0x1761EE1324353482LL) != (-10L)) , 0x7A8E780E6053818ELL) >= g_462[0])))) > 0xD8457D2EL), 4)), g_392[0].f0)) ^ p_138) & p_139), g_221[1][0])) || 247UL);
            }
        }
        else
        { 
            uint64_t l_1115 = 0UL;
            if ((safe_sub_func_int32_t_s_s(g_462[0], (((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((((18446744073709551615UL || g_916) & (g_123[0][0] <= g_33.f0)) | g_350) && 0x38AF897CL), l_155)), g_924)), l_1115)) >= g_176) <= l_1115))))
            { 
                uint32_t l_1124 = 18446744073709551606UL;
                g_1125[0][0][0] = ((safe_div_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(((((safe_add_func_uint64_t_u_u(g_922, (safe_mod_func_int64_t_s_s((p_141 == (g_746 <= ((p_139 || p_141) && p_138))), l_1124)))) != g_349[1][1]) == l_1124) && g_176), g_123[0][0])), p_141)) , g_392[0]);
                if (g_368)
                    goto lbl_1129;
            }
            else
            { 
                return p_139;
            }
            p_141 = (g_636 = ((safe_lshift_func_int16_t_s_s(0xE0B0L, 2)) ^ l_158[3]));
        }
        l_1128[1] = p_140;
        if (p_140)
            continue;
    }
    for (g_129 = 0; (g_129 > (-2)); g_129--)
    { 
        int8_t l_1132 = 0L;
        if (l_1132)
            break;
        if (g_392[0].f0)
            continue;
    }
    return p_138;
}



static uint64_t  func_150(uint8_t  p_151, struct S0  p_152, int32_t  p_153, uint16_t  p_154)
{ 
    int64_t l_166 = 0L;
    int32_t l_173[5][4][2] = {{{0L,0L},{0x9B671196L,0xEBB1B1B7L},{1L,(-1L)},{(-1L),(-1L)}},{{0x385723E8L,1L},{(-10L),0x9B671196L},{0x10F58447L,(-9L)},{0L,(-9L)}},{{0x10F58447L,0x9B671196L},{0x506916A6L,1L},{0x9B671196L,(-1L)},{0L,0L}},{{(-1L),(-9L)},{1L,(-1L)},{0L,(-1L)},{(-9L),0L}},{{(-1L),0x9F78EB29L},{(-1L),0L},{(-9L),(-1L)},{0L,(-1L)}}};
    uint32_t l_1037[4][4] = {{1UL,0xA3A4CF13L,0x4A978537L,0x4A978537L},{4UL,4UL,1UL,0x4A978537L},{4294967295UL,0xA3A4CF13L,4294967295UL,1UL},{4294967295UL,1UL,1UL,4294967295UL}};
    struct S0 l_1076 = {0xD1L};
    int i, j, k;
    for (g_33.f0 = 0; (g_33.f0 <= 1); g_33.f0 += 1)
    { 
        return g_134;
    }
    for (g_133 = 0; (g_133 == 20); g_133 = safe_add_func_int32_t_s_s(g_133, 1))
    { 
        int32_t l_165 = (-9L);
        g_188 = (safe_mul_func_int8_t_s_s(0L, (((l_166 = (safe_sub_func_int8_t_s_s(l_165, g_131[0][3][1]))) <= (func_167(p_152, p_152.f0, g_123[1][0], l_173[3][0][1], p_153) ^ 2UL)) && l_165)));
    }
    if (((safe_add_func_int16_t_s_s(func_104(g_99, (func_191(l_173[3][0][1], (l_173[3][0][1] , (func_114(g_122, g_176) , p_152)), g_11) , p_153), l_173[4][2][0], p_152.f0, l_173[3][0][1]), l_173[3][2][0])) != l_166))
    { 
        uint32_t l_968[2][4];
        int32_t l_985 = 7L;
        int32_t l_1000 = 6L;
        int32_t l_1001 = 0x528B2C3AL;
        int32_t l_1002 = 0L;
        int32_t l_1004 = 0xAD75109EL;
        int32_t l_1006 = 0x33F4085DL;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_968[i][j] = 0xD6699DA8L;
        }
        p_153 = (((((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s(g_587[1][0][0], (l_968[1][3] , (((safe_mod_func_uint16_t_u_u(((safe_div_func_int32_t_s_s(p_153, (safe_add_func_int32_t_s_s((safe_mod_func_int8_t_s_s(l_968[0][3], p_153)), g_188)))) , p_154), p_152.f0)) >= l_968[1][3]) && l_173[3][1][1])))) != 4UL), l_173[1][2][1])) > 0x34L) , p_152.f0) || l_166) == 0x1C7AD3D898A20BF4LL);
        if (((safe_sub_func_int8_t_s_s((g_33.f0 | ((safe_mod_func_uint64_t_u_u((p_154 < (safe_add_func_int8_t_s_s((l_985 | (((safe_lshift_func_uint16_t_u_u((0x513AL && g_221[3][0]), 3)) , g_123[1][0]) == 0xEFB6L)), g_130))), p_154)) > p_151)), g_5)) || (-9L)))
        { 
            if ((safe_div_func_int8_t_s_s(g_636, (((safe_unary_minus_func_uint32_t_u(9UL)) || 0x43C486D0D2F1382BLL) && ((safe_mul_func_int16_t_s_s((((((safe_div_func_uint16_t_u_u((g_131[0][0][3] && g_938), g_123[1][0])) > p_154) & 0x1AC1A2AFL) , 0xDF8AL) | p_154), 0xA3AEL)) < l_173[3][0][1])))))
            { 
                int32_t l_995 = (-1L);
                p_152 = func_206(l_995);
            }
            else
            { 
                p_153 &= (-5L);
            }
        }
        else
        { 
            uint16_t l_996 = 6UL;
            int32_t l_999 = (-8L);
            int32_t l_1003[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1003[i] = 0xD09AF279L;
            ++l_996;
            --g_1008;
        }
    }
    else
    { 
        int8_t l_1018 = 1L;
        int32_t l_1041 = 0x76EE55EBL;
        uint64_t l_1071 = 1UL;
        int32_t l_1072 = (-2L);
lbl_1077:
        l_173[1][1][1] |= (+((safe_sub_func_uint32_t_u_u(p_153, (safe_sub_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((p_154 , l_1018), (safe_mul_func_uint16_t_u_u((((safe_div_func_uint16_t_u_u(((safe_add_func_int64_t_s_s(g_255[3][2], 8UL)) , l_166), 3UL)) , g_302) , g_255[3][2]), p_151)))), g_33.f0)))) < g_5));
        if (((safe_lshift_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((p_154 |= g_457), 11)), 4)), l_1018)) <= (g_260 == (safe_rshift_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(p_153, l_1037[3][3])) != g_1038) | l_1018), l_1018)))) >= 0xC9B3DA49L), 8)) && l_1037[3][0]))
        { 
            int64_t l_1067 = (-1L);
            int32_t l_1068 = 0xCE31E978L;
            l_1041 = ((p_153 && (safe_add_func_uint16_t_u_u(((g_134 & l_1018) || 0xA2L), p_153))) <= 1UL);
            if (((g_120 ^= (p_152 , (safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(p_153, (safe_mod_func_int16_t_s_s(((g_300 > ((safe_mod_func_uint16_t_u_u((l_1041 = (safe_add_func_uint16_t_u_u(((4294967295UL | p_152.f0) | 0xCD3AL), g_636))), g_948)) , 1UL)) == l_1018), l_1018)))), g_456)))) , g_131[0][0][0]))
            { 
                uint32_t l_1069 = 0x11B90195L;
                int32_t l_1070 = (-2L);
                l_1072 |= ((((~((safe_add_func_int8_t_s_s((l_1041 ^= ((safe_lshift_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((!((((safe_mul_func_int16_t_s_s(((((safe_unary_minus_func_uint16_t_u((((safe_mul_func_uint8_t_u_u((((l_1069 |= (0UL == (safe_mul_func_uint16_t_u_u((g_462[2] = ((g_301 != l_1067) | (l_1068 = ((p_152.f0 > 4294967287UL) > 0xC6BB37CAL)))), p_153)))) == g_640) & g_33.f0), p_151)) & p_152.f0) , 0UL))) == p_151) ^ p_152.f0) && g_349[1][1]), p_153)) && g_457) < l_1070) , g_306.f0)), l_173[1][3][0])) | 18446744073709551606UL), 11)) <= 0x5BDFL)), l_1071)) == 0x80AA209FL)) ^ g_131[0][1][1]) >= 0xF25DL) & 0x86AAL);
                g_208 |= (p_153 | p_154);
            }
            else
            { 
                int16_t l_1075 = (-1L);
                l_1076 = func_222((l_166 , func_222(((safe_add_func_int32_t_s_s(p_151, ((l_1075 = (p_154 == ((0L ^ l_1067) == 0x0080L))) == g_1005))) , g_392[0]), p_151, g_11, l_1067)), g_1008, l_1041, g_349[1][1]);
                if (g_350)
                    goto lbl_1077;
            }
        }
        else
        { 
            int8_t l_1078 = 0x89L;
            int32_t l_1087 = 0xCFFB0C2AL;
            if (g_33.f0)
                goto lbl_1077;
            p_153 = ((l_1078 ^ 2UL) > (l_173[0][0][1] >= 0L));
            g_457 |= ((0x40C67F6D57CE8210LL == (safe_lshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u(18446744073709551615UL, g_33.f0)) || ((safe_mod_func_uint16_t_u_u((((l_1087 |= (p_153 ^= g_300)) , 65531UL) == g_891), 0xCD94L)) <= l_173[3][0][1])), (-5L))), l_1078))) ^ 255UL);
        }
    }
    return p_151;
}



static int8_t  func_167(struct S0  p_168, int64_t  p_169, int16_t  p_170, uint16_t  p_171, int16_t  p_172)
{ 
    uint8_t l_177[3][5][2] = {{{0x35L,0xF0L},{0x35L,0x35L},{0xF0L,0x35L},{0x35L,0xF0L},{0x35L,0x35L}},{{0xF0L,0x35L},{0x35L,0xF0L},{0x35L,0x35L},{0xF0L,0x35L},{0x35L,0xF0L}},{{0x35L,0x35L},{0xF0L,0x35L},{0x35L,0xF0L},{0x35L,0x35L},{0xF0L,0x35L}}};
    int32_t l_182[4];
    int32_t l_183[3][5] = {{3L,3L,3L,3L,3L},{0xD06F1754L,0x2BBE412CL,0xD06F1754L,0x2BBE412CL,0xD06F1754L},{3L,3L,3L,3L,3L}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_182[i] = 0L;
    l_183[1][1] &= (safe_lshift_func_int16_t_s_s((((++l_177[1][4][1]) && (safe_mod_func_int32_t_s_s((0x86D7ADF1L < (((-1L) < 8UL) >= (g_122 || l_177[1][4][1]))), 0xFC3C3469L))) || (-5L)), l_182[0]));
    l_183[1][1] = ((l_182[0] = (func_114((g_129 &= (l_177[1][4][1] || l_182[0])), ((safe_mod_func_int8_t_s_s(1L, (l_183[1][1] |= (((safe_unary_minus_func_uint32_t_u(g_99)) | 0x21EB91146B1AA685LL) || 0x0904L)))) != g_122)) , g_176)) < p_171);
    g_187 &= 0xD3DACF38L;
    return p_170;
}



static uint8_t  func_191(int16_t  p_192, struct S0  p_193, uint32_t  p_194)
{ 
    int16_t l_963 = (-1L);
    l_963 = (safe_add_func_uint64_t_u_u(func_197((safe_rshift_func_uint8_t_u_s((1L > (g_122 = (((g_131[0][2][2] ^ (safe_div_func_int32_t_s_s(g_188, 0x1CFCE029L))) < g_129) >= p_192))), g_123[1][0])), g_99), 0x9E36C061C9E113A5LL));
    return l_963;
}



static uint64_t  func_197(int32_t  p_198, int32_t  p_199)
{ 
    uint8_t l_204 = 246UL;
    int32_t l_205 = 0x8E123B5FL;
    int32_t l_962 = (-1L);
    l_205 = l_204;
    l_962 &= func_167(func_206(p_198), (safe_div_func_uint64_t_u_u(func_114(g_188, (safe_rshift_func_uint8_t_u_u(func_213(p_199, l_204), 2))), l_205)), g_916, g_746, g_188);
    return g_392[0].f0;
}



static struct S0  func_206(uint64_t  p_207)
{ 
    g_208 = 0xDCC771BEL;
    return g_33;
}



static uint8_t  func_213(uint16_t  p_214, int32_t  p_215)
{ 
    struct S0 l_227[3] = {{1UL},{1UL},{1UL}};
    uint8_t l_235 = 0x5AL;
    int32_t l_913 = (-4L);
    int32_t l_914 = 1L;
    int32_t l_937 = 4L;
    int32_t l_953 = (-9L);
    int32_t l_959 = 0x3A0E2B92L;
    int i;
    for (g_187 = 12; (g_187 != (-18)); g_187--)
    { 
        int32_t l_218 = 0x03959C9AL;
        const int16_t l_238 = 7L;
        uint32_t l_894 = 4294967295UL;
        struct S0 l_911 = {255UL};
        int32_t l_919 = 0x02D4C756L;
        int32_t l_946 = 0xDAA92C57L;
        if (l_218)
            break;
        for (g_130 = 0; (g_130 != (-18)); g_130 = safe_sub_func_uint8_t_u_u(g_130, 3))
        { 
            int32_t l_236 = 1L;
            int32_t l_237 = 0x71E2B228L;
            struct S0 l_912[2] = {{0xE6L},{0xE6L}};
            int32_t l_917 = 0x3000EFABL;
            int32_t l_921[1][4];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_921[i][j] = 3L;
            }
            g_221[0][0] = g_33.f0;
            if (((func_222(l_227[0], func_228(func_114(((safe_mod_func_int64_t_s_s((l_235 , ((p_215 , (l_218 &= 0L)) == l_236)), 0x27A575A08344C3BFLL)) || l_237), g_134), l_238, g_221[1][0], p_215), p_215, l_894) , (-1L)) <= p_215))
            { 
                int64_t l_918 = 0x6FEA69118A96C0DDLL;
                int32_t l_920 = 0x5979D70DL;
                int32_t l_923 = (-9L);
                l_912[1] = l_911;
                g_924++;
                l_919 = l_235;
            }
            else
            { 
                l_914 = ((safe_sub_func_int64_t_s_s(g_134, (safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s(((g_349[1][1] & (0x8B29L < (safe_mul_func_uint8_t_u_u((((((((safe_div_func_int64_t_s_s(p_214, g_245[0][1])) < l_235) , g_260) < l_237) | 4UL) != g_120) != (-2L)), p_215)))) , p_215), p_215)), 0x201B35E40D5BDC59LL)))) ^ p_214);
                l_914 |= (g_617 , p_214);
            }
            g_938--;
        }
        for (g_122 = 0; (g_122 == 10); g_122 = safe_add_func_uint64_t_u_u(g_122, 3))
        { 
            int16_t l_943 = 0L;
            int32_t l_945 = 0xDCE6029EL;
            int32_t l_947 = 6L;
            if (l_943)
            { 
                int32_t l_944[5][3] = {{8L,8L,8L},{0xF4E6E81EL,0xBC600FDBL,0xF4E6E81EL},{8L,8L,8L},{0xF4E6E81EL,0xBC600FDBL,0xF4E6E81EL},{8L,8L,8L}};
                int i, j;
                g_948++;
                if (g_350)
                    continue;
            }
            else
            { 
                return l_894;
            }
            l_913 = ((1L >= ((safe_sub_func_int16_t_s_s((((l_953 &= p_214) | (g_33 , (p_214 , 0xF64BCC10L))) , l_919), l_919)) == 1UL)) > 0xC59C29EEL);
        }
    }
    l_959 |= ((l_913 = (l_953 = g_255[2][1])) & (g_915 == ((l_914 ^= (((safe_mod_func_uint64_t_u_u(((0xBEE9L & (((~(safe_lshift_func_uint16_t_u_u(((0x7D00F35EA5D805C1LL || g_462[2]) == 0L), 7))) , l_937) != l_227[0].f0)) && g_640), p_215)) <= g_260) == 0x4E20D18AL)) >= l_227[0].f0)));
    l_913 = (((0UL || (g_11 , (safe_sub_func_uint16_t_u_u(l_913, (((p_215 | g_245[0][1]) , l_227[0]) , p_214))))) != (-5L)) & g_245[0][1]);
    return g_245[0][1];
}



static struct S0  func_222(struct S0  p_223, uint8_t  p_224, const uint32_t  p_225, int64_t  p_226)
{ 
    uint8_t l_899 = 0x80L;
    int32_t l_904 = 0x7B7E1D37L;
    l_904 = (safe_mul_func_int8_t_s_s(((g_123[1][0] = ((safe_div_func_int64_t_s_s(p_223.f0, l_899)) & (safe_mod_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((((l_904 , ((((((safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((-4L), 2)), l_899)), 0xA41CL)) && 1UL) && l_904) == p_223.f0) & l_899) >= p_224)) == g_245[0][1]) >= 0x8ED8L), g_302)), p_224)))) , g_587[1][0][1]), 0L));
    return p_223;
}



static uint8_t  func_228(uint32_t  p_229, const int32_t  p_230, int16_t  p_231, int16_t  p_232)
{ 
    uint16_t l_241 = 1UL;
    int32_t l_866[4] = {0x52B92FFAL,0x52B92FFAL,0x52B92FFAL,0x52B92FFAL};
    const uint32_t l_882 = 0xBC6FBD15L;
    int16_t l_890 = 0x7A8FL;
    int i;
lbl_885:
    l_866[2] = (safe_lshift_func_int8_t_s_u((func_114(l_241, func_242(p_231, (g_245[0][1] = g_120))) ^ (-8L)), p_229));
    for (g_306.f0 = 0; (g_306.f0 <= 2); g_306.f0 += 1)
    { 
        int8_t l_877 = 0x41L;
        int32_t l_886 = 0x6C391E90L;
        for (g_300 = 0; (g_300 <= 2); g_300 += 1)
        { 
            uint32_t l_883 = 0x0F9DAF36L;
            struct S0 l_884 = {1UL};
            g_636 = ((safe_mul_func_uint16_t_u_u(0xF7CBL, p_231)) >= ((((safe_add_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((g_120 = (safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(l_877, ((((((safe_rshift_func_int16_t_s_s((!(!4294967293UL)), 1)) == 1L) <= g_131[0][0][3]) >= 9UL) == p_230) || 0x223F90EEA8E05967LL))), l_877))), 3)) >= l_866[0]), 0x6EL)) , p_232) , l_882) != 0UL));
            l_883 |= p_231;
            for (g_456 = 0; (g_456 <= 2); g_456 += 1)
            { 
                int i, j, k;
                l_884 = l_884;
                if (g_587[g_456][(g_306.f0 + 2)][g_456])
                    break;
            }
        }
        if (g_33.f0)
            goto lbl_885;
        for (g_300 = 0; (g_300 <= 2); g_300 += 1)
        { 
            uint8_t l_887 = 0x0DL;
            int32_t l_888 = 3L;
            int32_t l_889[4] = {3L,3L,3L,3L};
            int i;
            if (g_130)
                break;
            l_887 = (l_886 = g_133);
            g_891++;
            for (p_229 = 0; (p_229 <= 2); p_229 += 1)
            { 
                l_866[1] = 0xEA1245EFL;
            }
        }
    }
    return l_241;
}



static int16_t  func_242(int64_t  p_243, int32_t  p_244)
{ 
    uint64_t l_253 = 0x82B3DB31ABE64536LL;
    struct S0 l_265 = {0x9FL};
    int32_t l_836 = 0x56A86881L;
    for (g_133 = 24; (g_133 < (-12)); g_133 = safe_sub_func_int64_t_s_s(g_133, 6))
    { 
        int8_t l_252 = (-1L);
        g_254 = (func_114((p_243 , func_104((safe_rshift_func_uint16_t_u_u((func_114((p_244 , ((((safe_mul_func_int16_t_s_s(l_252, (l_253 , g_131[0][0][0]))) , g_33.f0) & 0x9AL) , p_243)), p_243) || l_253), g_133)), g_122, g_187, g_245[1][0], p_244)), l_252) & 0xFCFD5121E4F299C8LL);
        ++g_255[3][2];
        g_260 = ((safe_div_func_uint8_t_u_u(l_252, g_134)) , l_252);
    }
    for (g_133 = 0; (g_133 <= 1); g_133 += 1)
    { 
        uint32_t l_272[2][1];
        int32_t l_837 = 0xB43B9F2DL;
        struct S0 l_839 = {1UL};
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_272[i][j] = 0x3CB28DBCL;
        }
        for (g_120 = 0; (g_120 <= 1); g_120 += 1)
        { 
            int32_t l_274[2][4] = {{8L,7L,8L,7L},{8L,7L,8L,7L}};
            int i, j;
            l_274[1][1] &= func_261(l_265, (safe_rshift_func_int16_t_s_s((((0x47A2C6987CFA7979LL != (g_254 = (((safe_rshift_func_uint8_t_u_s((g_123[g_120][g_120] == ((g_245[g_120][g_133] == g_245[g_133][g_120]) == g_245[g_120][g_133])), 1)) != (-1L)) && 255UL))) , 0xCA3CFAA44792A7B3LL) > l_272[1][0]), g_221[0][0])), l_265);
            for (l_265.f0 = 0; (l_265.f0 <= 1); l_265.f0 += 1)
            { 
                return g_176;
            }
        }
        if ((((l_272[1][0] & g_245[1][0]) && 0x6EF48D875F73016ELL) == (safe_sub_func_int8_t_s_s(func_277((func_283(p_244, l_265.f0, p_243, p_243) && p_244), l_272[0][0], p_243, l_272[1][0], g_245[0][0]), g_255[3][2]))))
        { 
            const uint8_t l_838 = 255UL;
            g_392[0] = (l_839 = func_355((safe_add_func_int16_t_s_s(((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(p_244, ((safe_lshift_func_uint16_t_u_u(65528UL, 8)) > (safe_rshift_func_int8_t_s_u((((l_837 ^= (((l_272[0][0] < (safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((l_836 |= (g_640 ^= g_462[0])), l_253)) >= g_5), p_244)), 3))) > l_265.f0) , p_243)) <= p_243) <= l_272[1][0]), 7))))), g_462[0])) , p_244), p_244)), p_244, l_838, l_253));
            l_837 |= (-6L);
        }
        else
        { 
            uint8_t l_848 = 0x11L;
            int32_t l_849 = 0xE7B281FAL;
            l_849 = (((l_836 &= p_243) && (safe_mul_func_int8_t_s_s(((g_350 = (((((l_837 ^ (l_848 = (l_836 |= ((safe_lshift_func_int16_t_s_s(((safe_div_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u(((g_462[0] | g_350) > l_837), p_244)) || 0UL), p_244)) && g_636), l_837)) || p_244)))) && 5L) <= l_849) | 0L) , 0xC24EE6B6L)) ^ l_839.f0), 253UL))) , 0xA23AA01EL);
            l_849 |= ((!(safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s(p_244, (-1L))), (safe_sub_func_int16_t_s_s(g_255[3][2], (safe_mod_func_int16_t_s_s(g_221[1][0], 3UL)))))), p_243))) && 0x68L);
        }
        for (g_350 = 0; (g_350 <= 1); g_350 += 1)
        { 
            for (g_129 = 1; (g_129 >= 0); g_129 -= 1)
            { 
                return p_244;
            }
            if (p_243)
                break;
            for (p_244 = 0; (p_244 <= 1); p_244 += 1)
            { 
                uint64_t l_864 = 0x2E8658A57FA2A7A5LL;
                int32_t l_865 = 0x2BCB57FEL;
                l_865 = ((l_864 |= (safe_mod_func_uint8_t_u_u(0xF5L, (p_244 || ((~(g_368 = (g_392[0] , 3UL))) , 1L))))) == g_131[0][0][3]);
            }
        }
    }
    return p_244;
}



static int32_t  func_261(struct S0  p_262, int16_t  p_263, struct S0  p_264)
{ 
    int16_t l_273 = 0x5F12L;
    l_273 |= p_264.f0;
    return g_221[0][0];
}



static int8_t  func_277(uint32_t  p_278, int64_t  p_279, uint32_t  p_280, uint64_t  p_281, int32_t  p_282)
{ 
    int32_t l_296 = (-1L);
    uint8_t l_775[4];
    uint8_t l_811 = 0xD5L;
    uint64_t l_819 = 1UL;
    int i;
    for (i = 0; i < 4; i++)
        l_775[i] = 255UL;
    for (g_260 = (-24); (g_260 != 54); ++g_260)
    { 
        g_306 = func_290(p_280, g_134, ((safe_sub_func_int8_t_s_s(l_296, g_245[1][1])) < l_296));
    }
    for (p_280 = (-17); (p_280 != 35); p_280 = safe_add_func_uint32_t_u_u(p_280, 2))
    { 
        int32_t l_319 = 0L;
        int32_t l_807 = (-3L);
        int32_t l_808 = (-10L);
        for (g_306.f0 = 0; (g_306.f0 >= 35); g_306.f0++)
        { 
            return p_280;
        }
        p_282 ^= p_278;
        for (g_301 = 3; (g_301 >= 0); g_301 -= 1)
        { 
            int32_t l_747 = (-5L);
            int64_t l_782 = 0x635DC8DA064A7717LL;
            int32_t l_799 = 0xBE89EDA9L;
            int i, j;
            for (p_279 = 3; (p_279 >= 0); p_279 -= 1)
            { 
                int i, j;
                p_282 |= ((((safe_rshift_func_uint16_t_u_s((((safe_mod_func_int64_t_s_s(func_315(g_255[g_301][p_279], l_296, (((((-5L) == func_104(l_296, g_260, g_306.f0, p_279, g_134)) != 0x87C2631FL) ^ p_281) < l_319)), g_746)) < g_188) ^ l_296), 2)) ^ 0xA064169B32522DACLL) >= l_747) != g_255[g_301][p_279]);
                p_282 = (~((safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((((safe_add_func_uint64_t_u_u(((g_349[1][1] < ((safe_add_func_int8_t_s_s((((p_280 && (((safe_div_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s(((l_319 > (safe_div_func_uint8_t_u_u(((((l_747 && 65535UL) & p_282) != g_580) < g_221[2][0]), p_281))) != l_747), g_254)) & 0x5397L) > 0xE8CF95BAL), g_255[g_301][p_279])) > g_99) ^ g_11)) <= 252UL) != l_747), 254UL)) != g_133)) , 0xE35677C2B82F8239LL), p_282)) <= (-1L)) != p_282), 1)), p_280)) , g_221[0][0]));
                g_636 = (p_282 = (((safe_rshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s(p_282, (g_457 = ((safe_sub_func_uint32_t_u_u(g_462[0], (((safe_add_func_uint32_t_u_u((p_278 = (safe_div_func_int8_t_s_s(p_278, (safe_add_func_uint16_t_u_u((0xCE58E331L >= g_255[g_301][p_279]), g_99))))), l_319)) , 0x94L) , l_775[2]))) <= p_279)))), p_280)) ^ 0x03L) == l_775[1]));
            }
            if (g_255[g_301][g_301])
                break;
            g_636 = ((((g_255[3][2] | ((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s(g_300, (l_319 < (((safe_add_func_int16_t_s_s(((((g_129 || 0x2AC15166857AF2B6LL) >= g_254) , g_255[1][2]) > l_782), 65535UL)) > l_319) | l_775[2])))), l_319)) || l_747)) && g_131[0][0][3]) && p_278) > g_636);
            for (g_260 = 0; (g_260 <= 0); g_260 += 1)
            { 
                int i, j, k;
                l_799 |= (((safe_add_func_uint64_t_u_u((65533UL > (safe_sub_func_int32_t_s_s(g_131[g_260][(g_260 + 2)][(g_260 + 3)], (safe_mod_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s((g_131[g_260][g_301][g_301] > (++g_306.f0)), (l_775[2] == p_279))), p_278)), 0)), 10)) || l_775[0]), l_319))))), p_282)) == g_131[g_260][g_301][g_301]) < g_133);
                l_808 ^= (0x4EFCL ^ (g_456 && (safe_sub_func_int16_t_s_s((l_319 = ((l_319 , (safe_add_func_int32_t_s_s(((((safe_unary_minus_func_uint16_t_u((safe_mod_func_uint32_t_u_u((g_134 > l_807), g_11)))) | g_300) || 0L) != 0x7717D9985448A605LL), 0xC74303A7L))) && g_99)), 65535UL))));
                p_282 &= g_131[g_260][(g_260 + 2)][(g_260 + 3)];
            }
        }
    }
    l_296 = ((safe_sub_func_uint16_t_u_u((0x3078027FEC2BBE00LL & (l_811 ^= 0x5D4762F34FC1F835LL)), ((((safe_div_func_uint8_t_u_u((g_306.f0 = ((safe_unary_minus_func_int64_t_s(((0L || (g_254 = (safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((g_188 < 3UL), l_819)), p_278)))) || p_280))) , 0UL)), p_282)) <= p_280) >= l_296) > 4294967295UL))) != l_775[2]);
    return p_282;
}



static int64_t  func_283(int16_t  p_284, const int16_t  p_285, uint32_t  p_286, int32_t  p_287)
{ 
    return g_255[3][3];
}



static struct S0  func_290(int16_t  p_291, uint16_t  p_292, int8_t  p_293)
{ 
    int32_t l_297[2];
    int32_t l_298 = 0x996AD940L;
    int32_t l_299 = 2L;
    struct S0 l_305 = {0xFAL};
    int i;
    for (i = 0; i < 2; i++)
        l_297[i] = 8L;
    g_302--;
    return l_305;
}



static int64_t  func_315(int32_t  p_316, int64_t  p_317, int8_t  p_318)
{ 
    int16_t l_328 = 0x7CC4L;
    int32_t l_331 = 0xBA808484L;
    struct S0 l_332 = {0x47L};
    int32_t l_732 = 1L;
    int32_t l_745 = 0x3A2DC479L;
    for (p_317 = 0; (p_317 <= 3); p_317 += 1)
    { 
        uint32_t l_320[1];
        int i;
        for (i = 0; i < 1; i++)
            l_320[i] = 0x658B3508L;
        return l_320[0];
    }
    l_732 |= (((func_321((safe_lshift_func_uint16_t_u_s(g_5, ((g_260 ^ (l_328 = p_316)) >= (safe_rshift_func_int8_t_s_s((g_120 = l_331), g_221[0][0]))))), l_331, l_332, g_5) & p_317) >= l_331) , g_11);
    l_745 = (!((l_331 = (safe_mod_func_int8_t_s_s((!(18446744073709551608UL != g_737)), ((safe_div_func_int32_t_s_s((((l_732 = ((+p_316) <= (safe_rshift_func_uint16_t_u_s(((safe_add_func_uint64_t_u_u((((((-1L) >= l_331) && p_316) && 0xA48FB3A4561E61F8LL) == l_332.f0), 0xCB0633A6073A7401LL)) , 0x6C11L), l_331)))) && g_306.f0) <= p_317), 0x35DA6D28L)) ^ 4294967295UL)))) , 0x77L));
    return p_316;
}



static uint8_t  func_321(const int32_t  p_322, int32_t  p_323, struct S0  p_324, int8_t  p_325)
{ 
    int64_t l_342[3][3] = {{0xF46B97F85720E6C0LL,0xF46B97F85720E6C0LL,0xF46B97F85720E6C0LL},{0x3EC07951488D53BALL,0x3EC07951488D53BALL,0x3EC07951488D53BALL},{0xF46B97F85720E6C0LL,0xF46B97F85720E6C0LL,0xF46B97F85720E6C0LL}};
    int32_t l_343 = 0x7926D8D1L;
    int32_t l_345 = 0x973EFB74L;
    uint32_t l_348[3][5] = {{0x7CAE2238L,1UL,1UL,0x7CAE2238L,1UL},{7UL,7UL,0xF03833B4L,7UL,7UL},{1UL,0x7CAE2238L,1UL,1UL,0x7CAE2238L}};
    int32_t l_730 = 0x36D34C05L;
    int64_t l_731 = 0xA80307492A838BA9LL;
    int i, j;
    for (g_254 = 0; (g_254 <= 34); g_254 = safe_add_func_uint16_t_u_u(g_254, 4))
    { 
        uint32_t l_339 = 0x936F0B84L;
        int32_t l_340 = 1L;
        int32_t l_341 = 0xF4E470BCL;
        int32_t l_344 = 0x6EC9F885L;
        g_349[1][1] = (g_133 && (g_306.f0 = (((safe_add_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(0x8BL, l_339)), ((g_260++) >= (((func_114(l_348[2][0], l_341) != p_324.f0) && p_324.f0) && g_306.f0)))) >= g_254) != 18446744073709551606UL)));
    }
    g_350 &= l_342[2][0];
    l_345 |= (safe_rshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s(((g_306 = func_355(p_325, func_360(p_323, p_322), g_300, p_325)) , l_730), g_5)) >= g_301), 6));
    return l_731;
}



static struct S0  func_355(uint32_t  p_356, int32_t  p_357, const uint8_t  p_358, const int32_t  p_359)
{ 
    uint32_t l_727 = 0UL;
    --l_727;
    return g_392[0];
}



static int32_t  func_360(uint16_t  p_361, uint32_t  p_362)
{ 
    int64_t l_367 = 1L;
    int32_t l_608 = 0xEEA0C97CL;
    struct S0 l_610 = {1UL};
    int32_t l_657 = 0x0C2AE538L;
    for (g_260 = 0; (g_260 <= 21); g_260 = safe_add_func_int64_t_s_s(g_260, 4))
    { 
        int8_t l_365[5][2][5] = {{{4L,0x29L,0x2CL,0x29L,4L},{(-6L),(-1L),3L,(-1L),(-6L)}},{{4L,0x29L,0x2CL,0x29L,4L},{(-6L),(-1L),3L,(-1L),(-6L)}},{{4L,0x29L,0x2CL,0x29L,4L},{(-6L),(-1L),3L,(-1L),(-6L)}},{{4L,0x29L,0x2CL,0x29L,4L},{(-6L),(-1L),3L,(-1L),(-6L)}},{{4L,0x29L,0x2CL,0x29L,4L},{(-6L),(-1L),3L,0xBEL,(-1L)}}};
        int32_t l_366[3];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_366[i] = 0x26D04433L;
        --g_368;
    }
    if (((((l_608 &= (safe_sub_func_int8_t_s_s(((p_361 = (safe_rshift_func_int16_t_s_s((g_300 <= func_114(func_375(func_104(((l_367 < (((l_367 >= (-5L)) > p_362) || 0xBFFBL)) & p_361), l_367, p_361, p_362, g_33.f0), g_33, l_367, g_306.f0, l_367), g_349[1][0])), p_362))) , g_134), p_362))) >= g_368) <= 0xD1L) < g_134))
    { 
        struct S0 l_609 = {0UL};
        int32_t l_611 = 1L;
        int64_t l_680 = (-10L);
        l_610 = l_609;
        l_611 = g_5;
        if ((l_610 , (safe_mod_func_int16_t_s_s((((g_350 != ((safe_sub_func_int32_t_s_s(((safe_unary_minus_func_int64_t_s((g_617 &= p_361))) ^ (safe_mul_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(p_361, 0xD737L)) != 0xED99DD45L), 6UL))), l_367)) < 0UL)) | p_362) && p_361), l_367))))
        { 
            uint16_t l_635 = 0xFC09L;
            for (g_617 = 0; (g_617 <= 3); g_617 += 1)
            { 
                if (g_129)
                    break;
                return g_5;
            }
            if (((safe_rshift_func_int8_t_s_u(((g_392[0] , (safe_sub_func_uint32_t_u_u(0x2098F894L, ((p_362 = ((safe_sub_func_uint32_t_u_u((safe_div_func_uint8_t_u_u(((p_361 <= (safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((func_398(((~(g_176 != p_362)) > g_350), l_610, l_611) , 9UL), p_361)), l_609.f0))) ^ l_635), 1L)), p_361)) , l_611)) | p_361)))) != g_349[3][3]), 7)) , g_120))
            { 
                uint32_t l_637[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_637[i] = 0xC2B7AB4CL;
                l_637[0]++;
                g_392[0] = g_392[0];
            }
            else
            { 
                g_350 = g_640;
            }
        }
        else
        { 
            uint32_t l_644 = 1UL;
            int32_t l_656 = (-8L);
            uint8_t l_678 = 0x80L;
            if ((0xD063C3C1L && g_300))
            { 
                int8_t l_647 = 0xBAL;
                g_457 = (((safe_lshift_func_int16_t_s_s((~l_644), ((l_608 = (safe_div_func_uint32_t_u_u((0xF30087316FB4B633LL || g_462[3]), p_362))) || 0x32CBFFB4B3FA38C4LL))) , l_367) && l_647);
                l_608 = (-7L);
            }
            else
            { 
                int8_t l_667 = (-1L);
                g_392[0] = func_398(g_300, l_610, p_362);
                if (g_302)
                    goto lbl_658;
lbl_658:
                l_657 = (l_656 = ((65530UL <= ((-1L) > (safe_rshift_func_int8_t_s_s((l_611 = (((((((safe_mul_func_uint16_t_u_u(g_221[2][0], (l_608 = (safe_sub_func_uint16_t_u_u((((-3L) < 0x50C4L) , p_361), p_362))))) , p_361) , p_362) <= 0x6EL) == 0xACE29125L) & 0xE2B9L) , g_176)), 4)))) , 0L));
                g_350 = ((safe_sub_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((l_656 |= p_361), (p_361 , (safe_rshift_func_uint8_t_u_s((g_640 <= (safe_rshift_func_uint16_t_u_s(((g_300 >= l_610.f0) > g_221[0][0]), g_134))), g_300))))), 1UL)) | l_667);
            }
            for (g_368 = 1; (g_368 <= 4); g_368 += 1)
            { 
                int i;
                g_350 = g_462[g_368];
            }
            for (g_302 = (-29); (g_302 == 21); ++g_302)
            { 
                uint64_t l_679 = 1UL;
                int32_t l_681[3];
                int64_t l_682[5];
                int i;
                for (i = 0; i < 3; i++)
                    l_681[i] = 1L;
                for (i = 0; i < 5; i++)
                    l_682[i] = 0xDE16B01091330A7FLL;
                g_457 = p_362;
                l_682[0] = (safe_sub_func_int8_t_s_s((l_656 >= (safe_mul_func_int16_t_s_s((l_681[0] = ((safe_div_func_uint8_t_u_u(((p_361 &= (p_362 ^ ((l_680 = (safe_lshift_func_int8_t_s_u((g_120 = (l_679 = (l_611 < l_678))), 2))) > l_610.f0))) , 0x95L), g_245[1][1])) > g_349[1][3])), 0xE44EL))), g_245[0][1]));
            }
        }
    }
    else
    { 
        int32_t l_689 = (-2L);
        int32_t l_724 = 0x6FDD0C77L;
        const int32_t l_725 = 0L;
        if ((safe_div_func_uint32_t_u_u(0x2BDB58E2L, (safe_rshift_func_uint8_t_u_u(l_610.f0, 3)))))
        { 
            for (g_120 = 0; (g_120 > 11); g_120 = safe_add_func_uint32_t_u_u(g_120, 6))
            { 
                l_689 = (l_608 = (p_362 && 0UL));
                return g_306.f0;
            }
        }
        else
        { 
            int16_t l_694 = 0xD074L;
            int32_t l_700 = 0x43A7AB0CL;
            l_700 &= ((safe_mod_func_int8_t_s_s((l_694 | (g_349[0][2] = (!((g_221[0][0] , ((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(l_694, g_131[0][1][1])), p_361)) <= 0xD5L)) < 0UL)))), g_306.f0)) >= 246UL);
        }
        l_657 = (safe_mul_func_int8_t_s_s(p_362, (((l_608 = l_657) , (((!(((0x19B21BCFL && l_689) & p_362) != l_657)) != g_392[0].f0) & l_689)) || l_689)));
        for (g_176 = 0; (g_176 <= 28); g_176++)
        { 
            uint32_t l_706 = 1UL;
            int32_t l_726 = (-1L);
            l_706++;
            for (l_706 = 0; (l_706 <= 49); l_706 = safe_add_func_int8_t_s_s(l_706, 2))
            { 
                uint32_t l_723 = 1UL;
                l_726 |= ((0xBC3AD13291E2A82DLL >= (((((safe_sub_func_int32_t_s_s((((g_349[1][1] == (safe_div_func_uint8_t_u_u(((6UL ^ (safe_add_func_int8_t_s_s((((l_724 = ((safe_div_func_int32_t_s_s(((l_689 = (safe_div_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(l_723, p_362)) != g_131[0][0][3]), g_255[3][2]))) > p_361), g_302)) & p_362)) | g_462[4]) != 0UL), 0UL))) == g_130), g_640))) || 0L) | l_725), l_725)) && 0x867E96BA91C9A9BALL) & p_362) , 1L) , l_723)) || p_362);
                return l_706;
            }
            for (p_361 = 0; p_361 < 1; p_361 += 1)
            {
                for (l_706 = 0; l_706 < 4; l_706 += 1)
                {
                    for (g_640 = 0; g_640 < 4; g_640 += 1)
                    {
                        g_131[p_361][l_706][g_640] = 1L;
                    }
                }
            }
        }
    }
    return l_608;
}



static int64_t  func_375(uint64_t  p_376, struct S0  p_377, uint32_t  p_378, int64_t  p_379, int64_t  p_380)
{ 
    const uint8_t l_390[1] = {0xD5L};
    int32_t l_515 = (-1L);
    struct S0 l_538 = {5UL};
    int i;
    for (g_306.f0 = 16; (g_306.f0 >= 18); ++g_306.f0)
    { 
        uint8_t l_383 = 4UL;
        int32_t l_391[4] = {0x361B7BB6L,0x361B7BB6L,0x361B7BB6L,0x361B7BB6L};
        int16_t l_537 = (-3L);
        int32_t l_560[5][5] = {{(-1L),0x938209BBL,1L,1L,0x938209BBL},{0x938209BBL,(-1L),(-1L),0x938209BBL,1L},{(-7L),0x938209BBL,0x3F7561DFL,0x938209BBL,(-7L)},{(-1L),(-1L),(-1L),1L,(-1L)},{(-7L),(-1L),(-1L),(-7L),1L}};
        int32_t l_561 = 5L;
        int32_t l_562[5] = {9L,9L,9L,9L,9L};
        uint32_t l_563 = 0UL;
        int32_t l_564 = 0xCDC6EACAL;
        int i, j;
        if ((l_383 |= p_379))
        { 
            int8_t l_388[4][2][2] = {{{0x3EL,1L},{1L,0x09L}},{{0x09L,1L},{1L,0x3EL}},{{1L,1L},{0x09L,0x09L}},{{1L,1L},{0x3EL,1L}}};
            int32_t l_389 = 5L;
            int i, j, k;
            l_391[1] = ((g_221[0][0] != 0x192BC719AC70E9CBLL) < ((safe_mod_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(l_388[0][1][0], func_283(l_389, l_390[0], p_379, g_130))), g_176)) , g_11));
            g_392[0] = g_33;
            if (l_388[0][1][0])
                continue;
        }
        else
        { 
            uint32_t l_393 = 0x754DDF52L;
            int32_t l_514 = 1L;
            l_514 = ((g_245[0][1] | l_393) , (0UL > (safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((func_398((~(g_392[0].f0 <= 0x38L)), g_392[0], l_383) , p_378), g_11)), (-1L)))));
            l_515 = g_99;
        }
        p_377 = func_398((safe_rshift_func_uint16_t_u_s((((((safe_mod_func_int8_t_s_s(l_390[0], (((safe_add_func_int16_t_s_s((p_376 , ((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u(p_376, (safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((((safe_sub_func_int64_t_s_s((((safe_sub_func_uint8_t_u_u(((~(safe_mod_func_int8_t_s_s(l_390[0], 0x3CL))) <= 4L), l_537)) <= (-1L)) || l_391[1]), 0x87B620D7AD1C5595LL)) & g_245[1][0]) | 0x52CE8F852F596106LL), 5)), p_380)))) , p_378), g_131[0][1][2])) != 0x9193143BL)), g_349[1][0])) != g_187) , 0x80L))) != l_537) && l_537) || g_133) && g_133), p_380)), l_538, g_131[0][0][3]);
        l_564 = ((g_221[0][0] = (l_563 = ((safe_mul_func_uint16_t_u_u((l_562[3] = ((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u((((g_254 |= (safe_rshift_func_uint8_t_u_u(0xF1L, ((((((safe_div_func_int8_t_s_s(((l_561 = (safe_sub_func_int64_t_s_s(((l_560[1][2] = (safe_mod_func_uint8_t_u_u((p_377.f0 = (p_377.f0 == (l_391[1] = (safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s((l_515 = (safe_div_func_int64_t_s_s((g_245[0][1] != (-1L)), g_188))), l_538.f0)), 2))))), l_537))) , 0L), 0x541BC9D2ECFFAD69LL))) & p_376), l_383)) >= p_378) < g_99) , (-1L)) ^ 65535UL) ^ l_383)))) != p_376) ^ 0xC0L))) | 0x22CB8CF01FED1F27LL), l_390[0])), 8)) , 0x75A7L)), 0x2A76L)) <= l_537))) , 0x296DCEA9L);
    }
    for (g_457 = 0; (g_457 <= 3); g_457 += 1)
    { 
        uint8_t l_579[4];
        int32_t l_586 = 0xFFEDEB68L;
        int i;
        for (i = 0; i < 4; i++)
            l_579[i] = 0xA8L;
        for (l_515 = 0; (l_515 <= 1); l_515 += 1)
        { 
            int16_t l_581 = (-2L);
            for (g_176 = 1; (g_176 >= 0); g_176 -= 1)
            { 
                int i, j;
                l_581 ^= (((safe_lshift_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(((+(p_378 = (((safe_mod_func_int8_t_s_s(((18446744073709551607UL | (((g_255[(l_515 + 2)][(g_176 + 1)] == (safe_lshift_func_uint8_t_u_s((((~(safe_div_func_uint16_t_u_u((g_255[g_457][(g_176 + 1)] , (safe_mul_func_int16_t_s_s((g_123[g_176][l_515] == g_349[(g_176 + 2)][(l_515 + 2)]), 0UL))), p_376))) >= g_349[0][0]) && p_377.f0), 5))) <= (-10L)) | p_376)) , g_349[1][1]), g_349[(g_176 + 2)][(l_515 + 2)])) ^ g_221[0][0]) < p_377.f0))) | g_255[(l_515 + 2)][(g_176 + 1)]), p_379)) >= 0x13EEEFE5L), p_380)) & l_579[3]) < g_580);
            }
            for (g_306.f0 = 0; (g_306.f0 <= 0); g_306.f0 += 1)
            { 
                int i, j;
                l_586 &= ((g_255[(l_515 + 2)][(g_306.f0 + 3)] == (((0xD4L || ((0L ^ (safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((g_123[g_306.f0][(g_306.f0 + 1)] ^ g_221[l_515][g_306.f0]) & (-8L)), g_255[3][2])), 0))) , g_221[l_515][g_306.f0])) , 0x16L) && g_221[l_515][g_306.f0])) > 0x67F1F3587005F1C4LL);
                if (g_221[l_515][g_306.f0])
                    continue;
                p_377 = g_392[g_306.f0];
            }
            for (p_377.f0 = 0; (p_377.f0 <= 0); p_377.f0 += 1)
            { 
                int i, j;
                if (g_255[l_515][(p_377.f0 + 3)])
                    break;
                --g_587[1][0][1];
            }
            for (g_260 = 0; (g_260 <= 0); g_260 += 1)
            { 
                int32_t l_602[1][1][2];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_602[i][j][k] = 0x599E47D8L;
                    }
                }
                l_586 ^= (g_255[(g_260 + 2)][g_260] , (g_123[g_260][l_515] , (safe_rshift_func_int16_t_s_u((safe_unary_minus_func_uint8_t_u((safe_mul_func_int8_t_s_s(1L, g_130)))), 1))));
                g_350 &= (l_581 , (safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((l_579[3] < 0x352F5B1EL) , p_380), g_349[1][1])), l_538.f0)));
                l_602[0][0][1] = (!(safe_rshift_func_uint8_t_u_u(0x76L, 5)));
            }
        }
        for (g_176 = 0; (g_176 <= 0); g_176 += 1)
        { 
            int32_t l_603[3][3][3] = {{{0x4F8DA12FL,0x8CEE2F96L,0x48986415L},{0xEC4276A1L,0xEC4276A1L,0x48986415L},{0x8CEE2F96L,0x4F8DA12FL,0x48986415L}},{{0x4F8DA12FL,0x8CEE2F96L,0x48986415L},{0xEC4276A1L,0xEC4276A1L,0x48986415L},{0x8CEE2F96L,0x4F8DA12FL,0x48986415L}},{{0x4F8DA12FL,0x8CEE2F96L,0x48986415L},{0xEC4276A1L,0xEC4276A1L,0x48986415L},{0x8CEE2F96L,0x4F8DA12FL,0x48986415L}}};
            int32_t l_606[4][2][3] = {{{(-6L),(-6L),(-3L)},{0x9F880B69L,0x772443C7L,0x772443C7L}},{{(-3L),0L,(-7L)},{0x9F880B69L,(-9L),0x9F880B69L}},{{(-6L),(-3L),(-7L)},{0x5182B928L,0x5182B928L,0x772443C7L}},{{0x51ED6FAAL,(-3L),(-3L)},{0x772443C7L,(-9L),(-2L)}}};
            int i, j, k;
            for (l_586 = 0; (l_586 >= 0); l_586 -= 1)
            { 
                struct S0 l_607 = {1UL};
                int i, j;
                p_377 = (l_607 = func_290(g_255[(l_586 + 2)][(l_586 + 1)], ((((((l_603[0][2][2] |= 0x8AEAL) && (safe_add_func_uint16_t_u_u((((g_129 |= g_245[1][0]) & ((0xFE63921D3F284081LL != g_221[0][0]) <= p_379)) >= 0x379D841EL), 0x4DB9L))) >= g_131[0][2][2]) == l_579[3]) != l_606[1][0][1]) , 0xC9F4L), p_380));
            }
        }
    }
    return g_254;
}



static struct S0  func_398(uint32_t  p_399, struct S0  p_400, int32_t  p_401)
{ 
    struct S0 l_410 = {0xE3L};
    int32_t l_413 = 0x256006E2L;
    int32_t l_433 = 0x209ACC29L;
    int32_t l_439 = (-1L);
    uint16_t l_447 = 0xA903L;
    l_439 = ((((((safe_sub_func_int64_t_s_s(func_405(l_410, (safe_mod_func_int8_t_s_s((l_413 = l_410.f0), (safe_rshift_func_uint16_t_u_s(func_114((safe_lshift_func_int8_t_s_s(p_400.f0, 3)), ((l_433 |= func_418(((safe_rshift_func_int16_t_s_u((((safe_mul_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u((safe_mul_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(0xEB0DL, 5L)) && l_410.f0), p_401)))), l_410.f0)) & 0xBFED72C5L) >= g_120), l_410.f0)) == 4294967295UL) & g_120), 15)) ^ p_399), p_399)) , 0x63CFL)), p_399)))), l_410.f0, p_399), g_122)) > l_410.f0) >= g_5) & 0xCDF09FE0L) , p_401) , l_410.f0);
lbl_503:
    g_350 = (safe_mul_func_int8_t_s_s((-1L), (g_120 = l_410.f0)));
    for (g_122 = 0; (g_122 != 27); ++g_122)
    { 
        int32_t l_448 = 0x1A2B8D20L;
        int32_t l_454[5];
        int32_t l_501[5] = {5L,5L,5L,5L,5L};
        int i;
        for (i = 0; i < 5; i++)
            l_454[i] = 2L;
        l_448 ^= (safe_sub_func_int16_t_s_s(((safe_unary_minus_func_int8_t_s((g_133 <= p_399))) >= l_447), (((0xD8L | 3UL) <= p_399) >= l_410.f0)));
        if ((~l_433))
        { 
            int8_t l_455 = 1L;
            int32_t l_458 = 0x5E2C66DAL;
            if (((safe_div_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(6UL, l_410.f0)), p_399)) > ((((l_455 ^= (l_454[4] |= g_33.f0)) <= g_133) == g_255[0][1]) && l_454[3])))
            { 
                uint8_t l_459[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_459[i] = 0x9EL;
                --l_459[4];
                ++g_462[0];
                l_439 = ((safe_mod_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s(((g_188 ^ (safe_mul_func_int16_t_s_s(((g_349[1][1] | (safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((l_454[4] |= 1UL) && l_413), l_439)), p_401))) <= 0xE3L), l_458))) | p_401), 1)) , p_400.f0), g_349[2][2])) && l_458);
            }
            else
            { 
                int32_t l_485 = 0x4A458A64L;
                l_413 |= ((safe_unary_minus_func_uint64_t_u((safe_mul_func_int8_t_s_s(((((g_188 , (safe_unary_minus_func_int64_t_s(((safe_mul_func_int16_t_s_s((0x21BAE7E8L & (safe_div_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((g_368 < ((((((p_401 != p_401) > g_255[3][1]) != 0L) != g_131[0][0][3]) | l_439) && g_462[0])), p_400.f0)) || l_485), g_130))), g_187)) != 0xBDDCL)))) <= p_401) && l_485) , g_255[3][0]), l_485)))) ^ p_399);
            }
        }
        else
        { 
            uint32_t l_500[3][1][3] = {{{0x5043CA22L,0x5043CA22L,0x5043CA22L}},{{0xE55107FCL,0xE55107FCL,0xE55107FCL}},{{0x5043CA22L,0x5043CA22L,0x5043CA22L}}};
            int32_t l_502[3];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_502[i] = 0xE4B26791L;
            if ((safe_rshift_func_int16_t_s_s((g_255[0][3] , ((safe_mul_func_uint16_t_u_u(5UL, (safe_mul_func_int8_t_s_s(l_454[4], (safe_mod_func_int32_t_s_s((l_502[2] = (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((l_501[0] |= (l_500[1][0][1] <= 0x10L)) > l_500[1][0][0]), p_401)), l_410.f0)), l_448))), 3UL)))))) >= p_400.f0)), 2)))
            { 
                return g_306;
            }
            else
            { 
                int8_t l_504 = 0x19L;
                const uint64_t l_508[4] = {0xF0E3FB895A39968ELL,0xF0E3FB895A39968ELL,0xF0E3FB895A39968ELL,0xF0E3FB895A39968ELL};
                int32_t l_513[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_513[i] = 0xB987CA8CL;
                if (g_368)
                    goto lbl_503;
                g_457 = ((0x8D637EBF149F6062LL >= (l_454[4] |= l_504)) , (((safe_sub_func_uint16_t_u_u((((g_462[0] && ((g_350 = (!(0x9288803EDB0BF49BLL || p_400.f0))) >= l_500[1][0][0])) && g_221[0][0]) == l_500[0][0][0]), g_254)) && 0x83902527L) , l_448));
                l_513[2] = (l_508[3] ^ (safe_mod_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((l_502[2] = (g_33.f0 >= l_500[1][0][1])), (((0xC013L ^ p_400.f0) && 0x92A5L) != l_454[2]))), 0x92E9B0BEL)));
            }
            if (l_433)
                break;
        }
    }
    return p_400;
}



static int64_t  func_405(struct S0  p_406, uint8_t  p_407, const int32_t  p_408, uint16_t  p_409)
{ 
    uint64_t l_434[3];
    int32_t l_436 = 0xA813B8E7L;
    int32_t l_437 = 0x46AA7BCFL;
    int32_t l_438 = 0xDF7D0461L;
    int i;
    for (i = 0; i < 3; i++)
        l_434[i] = 1UL;
    l_438 = (l_437 = ((l_436 = ((l_434[2] < p_409) ^ (!p_408))) < (l_434[0] <= 0x2DL)));
    g_350 = g_176;
    return p_407;
}



static int32_t  func_418(uint32_t  p_419, int32_t  p_420)
{ 
    uint32_t l_432 = 1UL;
    return l_432;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_8[i], "g_8[i]", print_hash_value);

    }
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_10[i][j], "g_10[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_123[i][j], "g_123[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_131[i][j][k], "g_131[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_221[i][j], "g_221[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_245[i][j], "g_245[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_254, "g_254", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_255[i][j], "g_255[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_300, "g_300", print_hash_value);
    transparent_crc(g_301, "g_301", print_hash_value);
    transparent_crc(g_302, "g_302", print_hash_value);
    transparent_crc(g_306.f0, "g_306.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_349[i][j], "g_349[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_368, "g_368", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_392[i].f0, "g_392[i].f0", print_hash_value);

    }
    transparent_crc(g_456, "g_456", print_hash_value);
    transparent_crc(g_457, "g_457", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_462[i], "g_462[i]", print_hash_value);

    }
    transparent_crc(g_580, "g_580", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_587[i][j][k], "g_587[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_617, "g_617", print_hash_value);
    transparent_crc(g_636, "g_636", print_hash_value);
    transparent_crc(g_640, "g_640", print_hash_value);
    transparent_crc(g_737, "g_737", print_hash_value);
    transparent_crc(g_746, "g_746", print_hash_value);
    transparent_crc(g_891, "g_891", print_hash_value);
    transparent_crc(g_915, "g_915", print_hash_value);
    transparent_crc(g_916, "g_916", print_hash_value);
    transparent_crc(g_922, "g_922", print_hash_value);
    transparent_crc(g_924, "g_924", print_hash_value);
    transparent_crc(g_938, "g_938", print_hash_value);
    transparent_crc(g_948, "g_948", print_hash_value);
    transparent_crc(g_1005, "g_1005", print_hash_value);
    transparent_crc(g_1007, "g_1007", print_hash_value);
    transparent_crc(g_1008, "g_1008", print_hash_value);
    transparent_crc(g_1038, "g_1038", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1125[i][j][k].f0, "g_1125[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_1133, "g_1133", print_hash_value);
    transparent_crc(g_1134, "g_1134", print_hash_value);
    transparent_crc(g_1208.f0, "g_1208.f0", print_hash_value);
    transparent_crc(g_1443, "g_1443", print_hash_value);
    transparent_crc(g_1457, "g_1457", print_hash_value);
    transparent_crc(g_1475, "g_1475", print_hash_value);
    transparent_crc(g_1668, "g_1668", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
