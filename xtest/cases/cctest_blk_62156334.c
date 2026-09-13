/* @expect 0x1dbd919 */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[2][2] = {36, 20, 59, 53};
static struct pt g_pt = {24, 42u, 12};
static int g_des[6] = {[4] = 33, [1] = 13, 10};
static short g_short[4] = {26, 219};
static char g_str[8] = "abcd";
static union { int i; short s[2]; } g_un = {20819};

int test_main(void)
{
   unsigned char v0 = 6;
   unsigned long long v1 = 53;
   unsigned v2 = 92777;
   long long v3 = -43;
   v3 = h_add(3, v1);
   {
      v3 = v3;
      v3 = v3;
   }
   v2 = v2 & 26;
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(v3) * 4u);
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
