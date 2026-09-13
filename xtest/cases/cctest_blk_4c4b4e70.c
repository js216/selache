/* @expect 0x36d32d1b */
#include <stdbool.h>

static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }

static int g_arr[2][2] = {52, 56, 5, 15};
static struct pt g_pt = {17, 29u, 9};
static int g_des[6] = {[4] = 30, [1] = 37, 35};
static short g_short[4] = {121, 98};
static char g_str[8] = "abcd";
static union { int i; short s[2]; } g_un = {27048};

int test_main(void)
{
   unsigned long v0 = -189;
   unsigned long long v1 = 62679;
   int arr[4] = {4, 11, 19, 3};
   {
      struct pt p = {28, 14u, 5};
      int *q = &p.x;
      *q = *q + 3;
      v1 = h_pt(p) + p.z;
   }
   arr[0] = arr[1];
   {
      arr[0] = (arr[0] > 14) ? 0 : arr[0];
      arr[3] = v0 / ((arr[3] & 0x3f) | 1);
   }
   unsigned acc = ((unsigned)(v0) * 1u + (unsigned)(v1) * 2u + (unsigned)(arr[0]) * 3u + (unsigned)(arr[1]) * 4u + (unsigned)(arr[2]) * 5u + (unsigned)(arr[3]) * 6u);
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
