/* @expect 0xf8d */
/* @exp_ticks 0x13 */
/* @sim_err 10.79 */
#include <stdint.h>

static short v0 = -28457;
static unsigned char v1 = 170;

int test_main(void)
{
   int64_t w;
   int acc = 0;
   acc += (int)((~v0) / 7) * 1;
   acc += (int)((-v1) / 8) * 4;
   return acc;
}
