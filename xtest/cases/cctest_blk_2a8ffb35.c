/* @expect 0x12d68665 */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[3][2] = {20, 55, 47, 48, 5, 48};
static struct pt g_pt = {5, 47u, -36};
static int g_des[6] = {[4] = 33, [1] = 14, 21};
static short g_short[4] = {225, 233};
static char g_str[8] = "abcde";
static union { int i; short s[2]; } g_un = {7365};

int test_main(void)
{
   unsigned v0 = 62542;
   long v1 = 39;
   int v2 = 65899;
   signed char v3 = 4;
   int arr[2] = {3, 28};
   arr[0] = v0 / ((arr[0] & 0x3f) | 1);
   v3 = (v3 > 7) ? 4 : v3;
   {
      struct pt p = {5, 2u, -9};
      int *q = &p.x;
      *q = *q + 5;
      v3 = h_pt(p) + p.z;
   }
   {
      struct pt p = {6, 34u, -31};
      int *q = &p.x;
      *q = *q + 2;
      v2 = h_pt(p) + p.z;
   }
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(v3) * 4u + (unsigned)(arr[0]) * 5u + (unsigned)(arr[1]) * 6u);
   acc = acc * 31u + (unsigned)g_pt.x + (unsigned)g_pt.y * 3u + (unsigned)g_pt.z * 5u;
   for (int gi = 0; gi < 3; gi++)
      acc = acc * 31u + (unsigned)g_arr[gi][0] + (unsigned)g_arr[gi][1] * 7u;
   for (int gj = 0; gj < 6; gj++)
      acc = acc * 31u + (unsigned)g_des[gj];
   for (int gk = 0; gk < 4; gk++)
      acc = acc * 31u + (unsigned)g_short[gk];
   for (int gl = 0; gl < 8; gl++)
      acc = acc * 31u + (unsigned char)g_str[gl];
   acc = acc * 31u + (unsigned)g_un.i + (unsigned)g_un.s[0];
   return (int)((acc) & 0x3FFFFFFFu);
}
