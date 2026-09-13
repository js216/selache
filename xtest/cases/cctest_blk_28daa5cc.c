/* @expect 0xac3d1a0 */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[4][2] = {3, 56, 38, 57, 26, 55, 16, 31};
static struct pt g_pt = {22, 45u, -48};
static int g_des[6] = {[4] = 3, [1] = 3, 38};
static short g_short[4] = {244, 190};
static char g_str[8] = "abcde";
static union { int i; short s[2]; } g_un = {49541};

int test_main(void)
{
   _Bool v0 = -138;
   unsigned short v1 = 52;
   unsigned short v2 = 4;
   unsigned long long v3 = -262;
   if (v2 > 20)
      v2 = v2 + 21;
   else
      v0 = v0 - 21;
   v2 = v2;
   {
      {
      v0 = v2;
      v1 = v1 ^ 0;
   }
      {
      v0 = v2 / ((v0 & 0x3f) | 1);
      v2 = (v0 > 0) ? 0 : v0;
   }
   }
   v0 = v0 & 0;
   v2 = h_add(1, v3);
   {
      v3 = v3 | 9;
      v0 = (v3 > 15) ? 6 : v3;
   }
   v2 = v2 * 23;
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(v3) * 4u);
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
