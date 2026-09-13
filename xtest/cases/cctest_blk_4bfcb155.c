/* @expect 0x24edf994 */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[2][2] = {16, 42, 53, 1};
static struct pt g_pt = {46, 18u, -25};
static int g_des[6] = {[4] = 16, [1] = 7, 36};
static short g_short[4] = {87, 277};
static char g_str[8] = "abcde";
static union { int i; short s[2]; } g_un = {9218};

int test_main(void)
{
   signed char v0 = 45;
   unsigned v1 = 51;
   long v2 = -209;
   signed char v3 = -227;
   int arr[4] = {7, 8, 7, 19};
   {
      arr[1] = v3;
      v2 = (v3 > 6) ? 6 : v3;
   }
   v3 = arr[0] / ((v3 & 0x3f) | 1);
   v0 = v1;
   if (arr[1] > 11)
      arr[2] = v3;
   else
      arr[0] = arr[0] - 28;
   {
      v0 = v0;
      v0 = (arr[3] > 8) ? 0 : arr[3];
   }
   v0 = h_narrow((long long)v0 * 410);
   {
      {
      arr[1] = arr[3];
      v1 = (arr[0] > 19) ? 0 : arr[0];
   }
      v1 = (v2 > 0) ? 6 : v2;
   }
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(v3) * 4u + (unsigned)(arr[0]) * 5u + (unsigned)(arr[1]) * 6u + (unsigned)(arr[2]) * 7u + (unsigned)(arr[3]) * 8u);
   acc = acc * 31u + (unsigned)g_pt.x + (unsigned)g_pt.y * 3u + (unsigned)g_pt.z * 5u;
   for (int gi = 0; gi < 2; gi++)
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
