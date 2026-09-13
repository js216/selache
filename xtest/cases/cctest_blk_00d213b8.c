/* @expect 0x26900b8b */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[3][2] = {20, 14, 37, 8, 13, 39};
static struct pt g_pt = {32, 39u, -49};
static int g_des[6] = {[4] = 39, [1] = 31, 30};
static short g_short[4] = {105, 87};
static char g_str[8] = "abcd";
static union { int i; short s[2]; } g_un = {12617};

int test_main(void)
{
   unsigned short v0 = 51;
   long long v1 = 74813;
   unsigned v2 = 24164;
   int arr[2] = {20, 24};
   {
      v0 = arr[0] / ((v0 & 0x3f) | 1);
      v2 = v2 + 13;
   }
   {
      struct pt p = {22, 30u, -34};
      int *q = &p.x;
      *q = *q + 9;
      v2 = h_pt(p) + p.z;
   }
   {
      arr[0] = (arr[0] > 9) ? 1 : arr[0];
      arr[1] = v2 / ((arr[1] & 0x3f) | 1);
   }
   v1 = (v1 > 8) ? 9 : v1;
   arr[1] = arr[1] & 6;
   v2 = v1 / ((v2 & 0x3f) | 1);
   v1 = (int)h_mix((unsigned)v2, 15);
   {
      v1 = v1 & 12;
      v2 = (v0 > 2) ? 6 : v0;
   }
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(arr[0]) * 4u + (unsigned)(arr[1]) * 5u);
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
