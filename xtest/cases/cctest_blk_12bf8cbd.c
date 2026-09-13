/* @expect 0x377f48bd */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[3][2] = {14, 39, 26, 12, 60, 12};
static struct pt g_pt = {21, 10u, 41};
static int g_des[6] = {[4] = 31, [1] = 38, 38};
static short g_short[4] = {100, 249};
static char g_str[8] = "abcd";
static union { int i; short s[2]; } g_un = {6299};

int test_main(void)
{
   unsigned v0 = -140;
   unsigned short v1 = 16;
   unsigned v2 = 43355;
   switch ((int)(v2) & 3) {
      case 0: v2 = 2; break;
      case 1: v2 = 44; break;
      case 2: v2 = 13; break;
      default: v2 = 21; break;
   }
   v1 = (int)h_mix((unsigned)v1, -28);
   {
      v1 = (v1 > 5) ? 7 : v1;
      v2 = v0;
   }
   switch ((int)(v0) & 3) {
      case 0: v0 = 8; break;
      case 1: v0 = 1; break;
      case 2: v0 = 18; break;
      default: v0 = 45; break;
   }
   {
      {
      v1 = v1;
      v1 = v1 & 16;
   }
      {
      v0 = v1;
      v0 = v0 & 16;
   }
   }
   {
      v1 = v1 / ((v1 & 0x3f) | 1);
      v1 = v1;
   }
   {
      v2 = (v1 > 13) ? 8 : v1;
      v1 = v1 & 11;
   }
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u);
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
