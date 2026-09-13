/* @expect 0x3df055ab */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[4][2] = {18, 16, 27, 30, 45, 40, 51, 29};
static struct pt g_pt = {27, 14u, 37};
static int g_des[6] = {[4] = 36, [1] = 16, 1};
static short g_short[4] = {99, 170};
static char g_str[8] = "abcde";
static union { int i; short s[2]; } g_un = {42526};

int test_main(void)
{
   unsigned v0 = 28930;
   unsigned short v1 = -15;
   v0 = v1;
   v1 = v0;
   v1 = (v1 > 1) ? 5 : v1;
   switch ((int)(v0) & 3) {
      case 0: v0 = 29; break;
      case 1: v0 = 6; break;
      case 2: v0 = 24; break;
      default: v0 = 10; break;
   }
   {
      {
      v1 = v0;
      v0 = v1;
   }
      {
      v1 = (v1 > 5) ? 2 : v1;
      v0 = v0 | 21;
   }
   }
   {
      {
      v0 = v0 + 3;
      v0 = (v1 > 20) ? 8 : v1;
   }
      for (int i1 = 0; i1 < 3; i1++)
      v0 = v0 / ((v0 & 0x3f) | 1);
   }
   v1 = (v0 > 14) ? 3 : v0;
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u);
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
