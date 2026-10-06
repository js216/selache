/* @expect 0x160f1394 */
/* @exp_ticks 0x24 */
/* @sim_err 10.74 */


static signed char sv[2] = {68, 40};
static int sd[8] = {[7] = 50, [4] = 29, [0] = 1, 26, [7] = 69};

int test_main(void)
{
   unsigned acc = 0u;
   signed char av[2] = {68, 40};
   int ad[8] = {[7] = 50, [4] = 29, [0] = 1, 26, [7] = 69};
   int i;

   acc = acc * 31u + (unsigned)(sv[0]) + (unsigned)(av[0]) * 3u;
   acc = acc * 31u + (unsigned)(sv[1]) + (unsigned)(av[1]) * 3u;
   for (i = 0; i < 8; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
