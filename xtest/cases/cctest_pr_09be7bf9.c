/* @expect 0x699 */
/* @exp_ticks 0x1d */
#include <stdint.h>

static int16_t v0 = -6772;
static unsigned char v1 = 223;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((-v0) / 4) * 1;
   w = (~v1);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 4;
   return acc;
}
