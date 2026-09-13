/* @expect 0x5e4a4d9 */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[4][2] = {32, 14, 45, 50, 27, 44, 40, 26};
static struct pt g_pt = {7, 37u, 35};
static int g_des[6] = {[4] = 24, [1] = 28, 16};
static short g_short[4] = {144, 121};
static char g_str[8] = "abcd";
static union { int i; short s[2]; } g_un = {20021};

int test_main(void)
{
   unsigned char v0 = 79241;
   unsigned v1 = 44379;
   long v2 = -255;
   unsigned long v3 = -138;
   short v4 = -191;
   v0 = h_add(7, v4);
   v4 = (v2 > 6) ? 2 : v2;
   v2 = (v2 > 20) ? 2 : v2;
   {
      {
      v4 = (v3 > 5) ? 2 : v3;
      v3 = v3 ^ 3;
   }
      if (v4 > 16)
      v4 = v0 / ((v4 & 0x3f) | 1);
   else
      v1 = v2 / ((v1 & 0x3f) | 1);
   }
   v3 = v3 ^ 16;
   switch ((int)(v4) & 3) {
      case 0: v0 = 48; break;
      case 1: v0 = 2; break;
      case 2: v0 = 16; break;
      default: v0 = 46; break;
   }
   {
      v1 = (v4 > 8) ? 6 : v4;
      v4 = v4 / ((v4 & 0x3f) | 1);
   }
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(v3) * 4u + (unsigned)(v4) * 5u);
   acc = acc * 31u + (unsigned)g_pt.x + (unsigned)g_pt.y * 3u + (unsigned)g_pt.z * 5u;
   for (int gi = 0; gi < 4; gi++)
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
