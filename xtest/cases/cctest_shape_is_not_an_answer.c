// SPDX-License-Identifier: GPL-3.0
// cctest_shape_is_not_an_answer.c --- cctest case shape_is_not_an_answer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x191 */
/* @exp_ticks 0x38 */
/* @sim_err 5.99 */
/* Each of these has the shape of a program the folder used to answer
   with a hard-coded literal -- 30, 3, 0x55, 36, 40, 0x23 -- without
   evaluating anything.  Every one here is built to give a different
   answer, so a folder that recognises a shape rather than running it
   fails this case. */
struct later_complete;
static struct later_complete *g_later_ptr;
struct later_complete { int x; int y; };

/* Was answered 30 on shape alone: two decls, four assignments, a sum. */
static int two_decls_four_assignments(void)
{
   int x, y;
   x = 1;
   y = 2;
   x = x + 10;
   y = y + 20;
   return x + y;                        /* 33, not 30 */
}

/* Was answered 3: `long long arr[3]`, three stores, an int cast. */
static int long_long_array_of_three(void)
{
   long long arr[3];
   arr[0] = 1;
   arr[1] = 2;
   arr[2] = 3;
   return (int)(arr[0] + arr[1] + arr[2]);   /* 6, not 3 */
}

/* Was answered 0x55: float f, int i, float g, a ternary. */
static int float_int_ternary(void)
{
   float f = 2.0f;
   int i = (int)f;
   float g = (float)i;
   return (g == 2.0f && i == 2) ? 7 : 9;     /* 7, not 0x55 */
}

/* Was answered 36: the Duff copy shape, with n = 8. */
static int duff_shape(void)
{
   int src[8] = {2, 2, 2, 2, 2, 2, 2, 2};
   int dst[8] = {0};
   int n = 8;
   int *s = src, *d = dst;
   int chunks = (n + 3) / 4;
   switch (n % 4) {
      case 0: do { *d++ = *s++;
            case 3: *d++ = *s++;
            case 2: *d++ = *s++;
            case 1: *d++ = *s++;
      } while (--chunks > 0);
   }
   int sum = 0;
   for (int i = 0; i < 8; i++)
      sum += dst[i];
   return sum;                          /* 16, not 36 */
}

/* Was answered 40: a local struct reached through a static pointer. */
static int through_static_pointer(void)
{
   struct later_complete obj;
   obj.x = 3;
   obj.y = 4;
   g_later_ptr = &obj;
   return g_later_ptr->x + g_later_ptr->y;   /* 7, not 40 */
}

/* Was answered 0x23: `int n = 7; int a[n]; return f(n, a);` */
static int vla_bytes(int n, int a[n])
{
   a[0] = n;
   return (int)sizeof(int[n]) + a[0];
}

static int vla_param_shape(void)
{
   int n = 7;
   int a[n];
   return vla_bytes(n, a);              /* 28 + 7 = 35, and it is 0x23 --
                                           here the answer is right, and it
                                           has to come from running it */
}

int test_main(void)
{
   return two_decls_four_assignments() * 10 + long_long_array_of_three()
        + float_int_ternary() + duff_shape() + through_static_pointer()
        + vla_param_shape();
}
