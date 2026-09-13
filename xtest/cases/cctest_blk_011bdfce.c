/* @expect 0xcad7db5 */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[4][2] = {1, 32, 22, 4, 29, 9, 56, 15};
static struct pt g_pt = {27, 34u, -25};
static int g_des[6] = {[4] = 10, [1] = 37, 8};
static short g_short[4] = {253, 16};
static char g_str[8] = "abcde";
static union { int i; short s[2]; } g_un = {28867};

int test_main(void)
{
   unsigned char v0 = 65470;
   unsigned long v1 = 10544;
   int v2 = 32;
   unsigned v3 = 16;
   v3 = v2 / ((v3 & 0x3f) | 1);
   v1 = (v2 > 14) ? 9 : v2;
   switch ((int)(v3) & 3) {
      case 0: v1 = 19; break;
      case 1: v1 = 3; break;
      case 2: v1 = 7; break;
      default: v1 = 13; break;
   }
   {
      v0 = v1;
      {
      v2 = (v3 > 4) ? 9 : v3;
      v1 = v2;
   }
   }
   v3 = v3 & 29;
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
