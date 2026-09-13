/* @expect 0x1a46ad9c */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[3][2] = {43, 53, 24, 51, 36, 24};
static struct pt g_pt = {23, 49u, 37};
static int g_des[6] = {[4] = 19, [1] = 7, 26};
static short g_short[4] = {151, 36};
static char g_str[8] = "abc";
static union { int i; short s[2]; } g_un = {24127};

int test_main(void)
{
   short v0 = 57989;
   unsigned long v1 = 30;
   unsigned short v2 = 23;
   short v3 = -291;
   unsigned char v4 = 51;
   v0 = (v2 > 20) ? 3 : v2;
   v0 = v3 / ((v0 & 0x3f) | 1);
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(v2) * 3u + (unsigned)(v3) * 4u + (unsigned)(v4) * 5u);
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
