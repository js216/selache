/* @expect 0xfffff506 */
/* @exp_ticks 0x20 */
/* @sim_err 1.29 */
#include <stdint.h>

static unsigned char v0 = 213;
static signed char v1 = -56;
static uint8_t v2 = 2;
static unsigned char v3 = 225;
static uint16_t v4 = 14798;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   w = (~v0);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 1;
   w = (int64_t)(-v1);
   acc += (int)(w & 0xFFFF) * 4;
   w = (-v2);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 7;
   w = (-v3);
   acc += (int)((w >> 32) & 0xFFFFFFFF) * 10;
   acc += (int)((~v4) >> 6) * 13;
   return acc;
}
