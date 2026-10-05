/* @expect 0xffff0488 */
/* @exp_ticks 0x14 */
/* @sim_err 2.75 */
#include <stdint.h>

static unsigned char v0 = 246;
static unsigned short v1 = 64384;
static uint8_t v2 = 123;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (((~v0)) < 0 ? 1 : 0) * 1;
   acc += (int)((~v1) / 4) * 4;
   acc += (((-v2)) < 0 ? 1 : 0) * 7;
   return acc;
}
