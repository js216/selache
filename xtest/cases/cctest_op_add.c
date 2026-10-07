// SPDX-License-Identifier: GPL-3.0
// cctest_op_add.c --- cctest case op_add
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x866 */
/* @sim_err 5.16 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 + signed char  (7, add)
   2: signed char 7 + signed char  (-9, add)
   3: signed char -9 + signed char  (7, add)
   4: signed char -9 + signed char  (-9, add)
   5: signed char 7 + unsigned char  (3u, add)
   6: signed char 7 + unsigned char  (200u, add)
   7: signed char -9 + unsigned char  (3u, add)
   8: signed char -9 + unsigned char  (200u, add)
   9: signed char 7 + short  (21, add)
   10: signed char 7 + short  (-33, add)
   11: signed char -9 + short  (21, add)
   12: signed char -9 + short  (-33, add)
   13: signed char 7 + unsigned short  (5u, add)
   14: signed char 7 + unsigned short  (300u, add)
   15: signed char -9 + unsigned short  (5u, add)
   16: signed char -9 + unsigned short  (300u, add)
   17: signed char 7 + int  (11, add)
   18: signed char 7 + int  (-47, add)
   19: signed char -9 + int  (11, add)
   20: signed char -9 + int  (-47, add)
   21: signed char 7 + unsigned  (9u, add)
   22: signed char 7 + unsigned  (3000000000u, add)
   23: signed char -9 + unsigned  (9u, add)
   24: signed char -9 + unsigned  (3000000000u, add)
   25: signed char 7 + long long  (13LL, add)
   26: signed char 7 + long long  (-1048576LL, add)
   27: signed char -9 + long long  (13LL, add)
   28: signed char -9 + long long  (-1048576LL, add)
   29: signed char 7 + unsigned long long  (17ULL, add)
   30: signed char 7 + unsigned long long  (9223372036854775808ULL, add)
   31: signed char -9 + unsigned long long  (17ULL, add)
   32: signed char -9 + unsigned long long  (9223372036854775808ULL, add)
   33: signed char 7 + float  (2.0f, add)
   34: signed char 7 + float  (-1.25f, add)
   35: signed char -9 + float  (2.0f, add)
   36: signed char -9 + float  (-1.25f, add)
   37: unsigned char 3u + signed char  (7, add)
   38: unsigned char 3u + signed char  (-9, add)
   39: unsigned char 200u + signed char  (7, add)
   40: unsigned char 200u + signed char  (-9, add)
   41: unsigned char 3u + unsigned char  (3u, add)
   42: unsigned char 3u + unsigned char  (200u, add)
   43: unsigned char 200u + unsigned char  (3u, add)
   44: unsigned char 200u + unsigned char  (200u, add)
   45: unsigned char 3u + short  (21, add)
   46: unsigned char 3u + short  (-33, add)
   47: unsigned char 200u + short  (21, add)
   48: unsigned char 200u + short  (-33, add)
   49: unsigned char 3u + unsigned short  (5u, add)
   50: unsigned char 3u + unsigned short  (300u, add)
   51: unsigned char 200u + unsigned short  (5u, add)
   52: unsigned char 200u + unsigned short  (300u, add)
   53: unsigned char 3u + int  (11, add)
   54: unsigned char 3u + int  (-47, add)
   55: unsigned char 200u + int  (11, add)
   56: unsigned char 200u + int  (-47, add)
   57: unsigned char 3u + unsigned  (9u, add)
   58: unsigned char 3u + unsigned  (3000000000u, add)
   59: unsigned char 200u + unsigned  (9u, add)
   60: unsigned char 200u + unsigned  (3000000000u, add)
   61: unsigned char 3u + long long  (13LL, add)
   62: unsigned char 3u + long long  (-1048576LL, add)
   63: unsigned char 200u + long long  (13LL, add)
   64: unsigned char 200u + long long  (-1048576LL, add)
   65: unsigned char 3u + unsigned long long  (17ULL, add)
   66: unsigned char 3u + unsigned long long  (9223372036854775808ULL, add)
   67: unsigned char 200u + unsigned long long  (17ULL, add)
   68: unsigned char 200u + unsigned long long  (9223372036854775808ULL, add)
   69: unsigned char 3u + float  (2.0f, add)
   70: unsigned char 3u + float  (-1.25f, add)
   71: unsigned char 200u + float  (2.0f, add)
   72: unsigned char 200u + float  (-1.25f, add)
   73: short 21 + signed char  (7, add)
   74: short 21 + signed char  (-9, add)
   75: short -33 + signed char  (7, add)
   76: short -33 + signed char  (-9, add)
   77: short 21 + unsigned char  (3u, add)
   78: short 21 + unsigned char  (200u, add)
   79: short -33 + unsigned char  (3u, add)
   80: short -33 + unsigned char  (200u, add)
   81: short 21 + short  (21, add)
   82: short 21 + short  (-33, add)
   83: short -33 + short  (21, add)
   84: short -33 + short  (-33, add)
   85: short 21 + unsigned short  (5u, add)
   86: short 21 + unsigned short  (300u, add)
   87: short -33 + unsigned short  (5u, add)
   88: short -33 + unsigned short  (300u, add)
   89: short 21 + int  (11, add)
   90: short 21 + int  (-47, add)
   91: short -33 + int  (11, add)
   92: short -33 + int  (-47, add)
   93: short 21 + unsigned  (9u, add)
   94: short 21 + unsigned  (3000000000u, add)
   95: short -33 + unsigned  (9u, add)
   96: short -33 + unsigned  (3000000000u, add)
   97: short 21 + long long  (13LL, add)
   98: short 21 + long long  (-1048576LL, add)
   99: short -33 + long long  (13LL, add)
   100: short -33 + long long  (-1048576LL, add)
   101: short 21 + unsigned long long  (17ULL, add)
   102: short 21 + unsigned long long  (9223372036854775808ULL, add)
   103: short -33 + unsigned long long  (17ULL, add)
   104: short -33 + unsigned long long  (9223372036854775808ULL, add)
   105: short 21 + float  (2.0f, add)
   106: short 21 + float  (-1.25f, add)
   107: short -33 + float  (2.0f, add)
   108: short -33 + float  (-1.25f, add)
   109: unsigned short 5u + signed char  (7, add)
   110: unsigned short 5u + signed char  (-9, add)
   111: unsigned short 300u + signed char  (7, add)
   112: unsigned short 300u + signed char  (-9, add)
   113: unsigned short 5u + unsigned char  (3u, add)
   114: unsigned short 5u + unsigned char  (200u, add)
   115: unsigned short 300u + unsigned char  (3u, add)
   116: unsigned short 300u + unsigned char  (200u, add)
   117: unsigned short 5u + short  (21, add)
   118: unsigned short 5u + short  (-33, add)
   119: unsigned short 300u + short  (21, add)
   120: unsigned short 300u + short  (-33, add)
   121: unsigned short 5u + unsigned short  (5u, add)
   122: unsigned short 5u + unsigned short  (300u, add)
   123: unsigned short 300u + unsigned short  (5u, add)
   124: unsigned short 300u + unsigned short  (300u, add)
   125: unsigned short 5u + int  (11, add)
   126: unsigned short 5u + int  (-47, add)
   127: unsigned short 300u + int  (11, add)
   128: unsigned short 300u + int  (-47, add)
   129: unsigned short 5u + unsigned  (9u, add)
   130: unsigned short 5u + unsigned  (3000000000u, add)
   131: unsigned short 300u + unsigned  (9u, add)
   132: unsigned short 300u + unsigned  (3000000000u, add)
   133: unsigned short 5u + long long  (13LL, add)
   134: unsigned short 5u + long long  (-1048576LL, add)
   135: unsigned short 300u + long long  (13LL, add)
   136: unsigned short 300u + long long  (-1048576LL, add)
   137: unsigned short 5u + unsigned long long  (17ULL, add)
   138: unsigned short 5u + unsigned long long  (9223372036854775808ULL, add)
   139: unsigned short 300u + unsigned long long  (17ULL, add)
   140: unsigned short 300u + unsigned long long  (9223372036854775808ULL, add)
   141: unsigned short 5u + float  (2.0f, add)
   142: unsigned short 5u + float  (-1.25f, add)
   143: unsigned short 300u + float  (2.0f, add)
   144: unsigned short 300u + float  (-1.25f, add)
   145: int 11 + signed char  (7, add)
   146: int 11 + signed char  (-9, add)
   147: int -47 + signed char  (7, add)
   148: int -47 + signed char  (-9, add)
   149: int 11 + unsigned char  (3u, add)
   150: int 11 + unsigned char  (200u, add)
   151: int -47 + unsigned char  (3u, add)
   152: int -47 + unsigned char  (200u, add)
   153: int 11 + short  (21, add)
   154: int 11 + short  (-33, add)
   155: int -47 + short  (21, add)
   156: int -47 + short  (-33, add)
   157: int 11 + unsigned short  (5u, add)
   158: int 11 + unsigned short  (300u, add)
   159: int -47 + unsigned short  (5u, add)
   160: int -47 + unsigned short  (300u, add)
   161: int 11 + int  (11, add)
   162: int 11 + int  (-47, add)
   163: int -47 + int  (11, add)
   164: int -47 + int  (-47, add)
   165: int 11 + unsigned  (9u, add)
   166: int 11 + unsigned  (3000000000u, add)
   167: int -47 + unsigned  (9u, add)
   168: int -47 + unsigned  (3000000000u, add)
   169: int 11 + long long  (13LL, add)
   170: int 11 + long long  (-1048576LL, add)
   171: int -47 + long long  (13LL, add)
   172: int -47 + long long  (-1048576LL, add)
   173: int 11 + unsigned long long  (17ULL, add)
   174: int 11 + unsigned long long  (9223372036854775808ULL, add)
   175: int -47 + unsigned long long  (17ULL, add)
   176: int -47 + unsigned long long  (9223372036854775808ULL, add)
   177: int 11 + float  (2.0f, add)
   178: int 11 + float  (-1.25f, add)
   179: int -47 + float  (2.0f, add)
   180: int -47 + float  (-1.25f, add)
   181: unsigned 9u + signed char  (7, add)
   182: unsigned 9u + signed char  (-9, add)
   183: unsigned 3000000000u + signed char  (7, add)
   184: unsigned 3000000000u + signed char  (-9, add)
   185: unsigned 9u + unsigned char  (3u, add)
   186: unsigned 9u + unsigned char  (200u, add)
   187: unsigned 3000000000u + unsigned char  (3u, add)
   188: unsigned 3000000000u + unsigned char  (200u, add)
   189: unsigned 9u + short  (21, add)
   190: unsigned 9u + short  (-33, add)
   191: unsigned 3000000000u + short  (21, add)
   192: unsigned 3000000000u + short  (-33, add)
   193: unsigned 9u + unsigned short  (5u, add)
   194: unsigned 9u + unsigned short  (300u, add)
   195: unsigned 3000000000u + unsigned short  (5u, add)
   196: unsigned 3000000000u + unsigned short  (300u, add)
   197: unsigned 9u + int  (11, add)
   198: unsigned 9u + int  (-47, add)
   199: unsigned 3000000000u + int  (11, add)
   200: unsigned 3000000000u + int  (-47, add)
   201: unsigned 9u + unsigned  (9u, add)
   202: unsigned 9u + unsigned  (3000000000u, add)
   203: unsigned 3000000000u + unsigned  (9u, add)
   204: unsigned 3000000000u + unsigned  (3000000000u, add)
   205: unsigned 9u + long long  (13LL, add)
   206: unsigned 9u + long long  (-1048576LL, add)
   207: unsigned 3000000000u + long long  (13LL, add)
   208: unsigned 3000000000u + long long  (-1048576LL, add)
   209: unsigned 9u + unsigned long long  (17ULL, add)
   210: unsigned 9u + unsigned long long  (9223372036854775808ULL, add)
   211: unsigned 3000000000u + unsigned long long  (17ULL, add)
   212: unsigned 3000000000u + unsigned long long  (9223372036854775808ULL, add)
   213: unsigned 9u + float  (2.0f, add)
   214: unsigned 9u + float  (-1.25f, add)
   215: unsigned 3000000000u + float  (2.0f, add)
   216: unsigned 3000000000u + float  (-1.25f, add)
   217: long long 13LL + signed char  (7, add)
   218: long long 13LL + signed char  (-9, add)
   219: long long -1048576LL + signed char  (7, add)
   220: long long -1048576LL + signed char  (-9, add)
   221: long long 13LL + unsigned char  (3u, add)
   222: long long 13LL + unsigned char  (200u, add)
   223: long long -1048576LL + unsigned char  (3u, add)
   224: long long -1048576LL + unsigned char  (200u, add)
   225: long long 13LL + short  (21, add)
   226: long long 13LL + short  (-33, add)
   227: long long -1048576LL + short  (21, add)
   228: long long -1048576LL + short  (-33, add)
   229: long long 13LL + unsigned short  (5u, add)
   230: long long 13LL + unsigned short  (300u, add)
   231: long long -1048576LL + unsigned short  (5u, add)
   232: long long -1048576LL + unsigned short  (300u, add)
   233: long long 13LL + int  (11, add)
   234: long long 13LL + int  (-47, add)
   235: long long -1048576LL + int  (11, add)
   236: long long -1048576LL + int  (-47, add)
   237: long long 13LL + unsigned  (9u, add)
   238: long long 13LL + unsigned  (3000000000u, add)
   239: long long -1048576LL + unsigned  (9u, add)
   240: long long -1048576LL + unsigned  (3000000000u, add)
   241: long long 13LL + long long  (13LL, add)
   242: long long 13LL + long long  (-1048576LL, add)
   243: long long -1048576LL + long long  (13LL, add)
   244: long long -1048576LL + long long  (-1048576LL, add)
   245: long long 13LL + unsigned long long  (17ULL, add)
   246: long long 13LL + unsigned long long  (9223372036854775808ULL, add)
   247: long long -1048576LL + unsigned long long  (17ULL, add)
   248: long long -1048576LL + unsigned long long  (9223372036854775808ULL, add)
   249: long long 13LL + float  (2.0f, add)
   250: long long 13LL + float  (-1.25f, add)
   251: long long -1048576LL + float  (2.0f, add)
   252: long long -1048576LL + float  (-1.25f, add)
   253: unsigned long long 17ULL + signed char  (7, add)
   254: unsigned long long 17ULL + signed char  (-9, add)
   255: unsigned long long 9223372036854775808ULL + signed char  (7, add)
   256: unsigned long long 9223372036854775808ULL + signed char  (-9, add)
   257: unsigned long long 17ULL + unsigned char  (3u, add)
   258: unsigned long long 17ULL + unsigned char  (200u, add)
   259: unsigned long long 9223372036854775808ULL + unsigned char  (3u, add)
   260: unsigned long long 9223372036854775808ULL + unsigned char  (200u, add)
   261: unsigned long long 17ULL + short  (21, add)
   262: unsigned long long 17ULL + short  (-33, add)
   263: unsigned long long 9223372036854775808ULL + short  (21, add)
   264: unsigned long long 9223372036854775808ULL + short  (-33, add)
   265: unsigned long long 17ULL + unsigned short  (5u, add)
   266: unsigned long long 17ULL + unsigned short  (300u, add)
   267: unsigned long long 9223372036854775808ULL + unsigned short  (5u, add)
   268: unsigned long long 9223372036854775808ULL + unsigned short  (300u, add)
   269: unsigned long long 17ULL + int  (11, add)
   270: unsigned long long 17ULL + int  (-47, add)
   271: unsigned long long 9223372036854775808ULL + int  (11, add)
   272: unsigned long long 9223372036854775808ULL + int  (-47, add)
   273: unsigned long long 17ULL + unsigned  (9u, add)
   274: unsigned long long 17ULL + unsigned  (3000000000u, add)
   275: unsigned long long 9223372036854775808ULL + unsigned  (9u, add)
   276: unsigned long long 9223372036854775808ULL + unsigned  (3000000000u, add)
   277: unsigned long long 17ULL + long long  (13LL, add)
   278: unsigned long long 17ULL + long long  (-1048576LL, add)
   279: unsigned long long 9223372036854775808ULL + long long  (13LL, add)
   280: unsigned long long 9223372036854775808ULL + long long  (-1048576LL, add)
   281: unsigned long long 17ULL + unsigned long long  (17ULL, add)
   282: unsigned long long 17ULL + unsigned long long  (9223372036854775808ULL, add)
   283: unsigned long long 9223372036854775808ULL + unsigned long long  (17ULL, add)
   284: unsigned long long 9223372036854775808ULL + unsigned long long  (9223372036854775808ULL, add)
   285: unsigned long long 17ULL + float  (2.0f, add)
   286: unsigned long long 17ULL + float  (-1.25f, add)
   287: unsigned long long 9223372036854775808ULL + float  (2.0f, add)
   288: unsigned long long 9223372036854775808ULL + float  (-1.25f, add)
   289: float 2.0f + signed char  (7, add)
   290: float 2.0f + signed char  (-9, add)
   291: float -1.25f + signed char  (7, add)
   292: float -1.25f + signed char  (-9, add)
   293: float 2.0f + unsigned char  (3u, add)
   294: float 2.0f + unsigned char  (200u, add)
   295: float -1.25f + unsigned char  (3u, add)
   296: float -1.25f + unsigned char  (200u, add)
   297: float 2.0f + short  (21, add)
   298: float 2.0f + short  (-33, add)
   299: float -1.25f + short  (21, add)
   300: float -1.25f + short  (-33, add)
   301: float 2.0f + unsigned short  (5u, add)
   302: float 2.0f + unsigned short  (300u, add)
   303: float -1.25f + unsigned short  (5u, add)
   304: float -1.25f + unsigned short  (300u, add)
   305: float 2.0f + int  (11, add)
   306: float 2.0f + int  (-47, add)
   307: float -1.25f + int  (11, add)
   308: float -1.25f + int  (-47, add)
   309: float 2.0f + unsigned  (9u, add)
   310: float 2.0f + unsigned  (3000000000u, add)
   311: float -1.25f + unsigned  (9u, add)
   312: float -1.25f + unsigned  (3000000000u, add)
   313: float 2.0f + long long  (13LL, add)
   314: float 2.0f + long long  (-1048576LL, add)
   315: float -1.25f + long long  (13LL, add)
   316: float -1.25f + long long  (-1048576LL, add)
   317: float 2.0f + unsigned long long  (17ULL, add)
   318: float 2.0f + unsigned long long  (9223372036854775808ULL, add)
   319: float -1.25f + unsigned long long  (17ULL, add)
   320: float -1.25f + unsigned long long  (9223372036854775808ULL, add)
   321: float 2.0f + float  (2.0f, add)
   322: float 2.0f + float  (-1.25f, add)
   323: float -1.25f + float  (2.0f, add)
   324: float -1.25f + float  (-1.25f, add)
*/

union obits { float f; unsigned u; };

static unsigned cell;
static unsigned bad;

static unsigned isig(long long v)
{
   return (unsigned)((unsigned long long)v & 0xFFFFFFFFu) * 31u
        + (unsigned)((unsigned long long)v >> 32);
}

static unsigned usig(unsigned long long v)
{
   return (unsigned)(v & 0xFFFFFFFFu) * 31u + (unsigned)(v >> 32);
}

static unsigned fsig(float f)
{
   union obits b;
   b.f = f;
   return b.u;
}
static volatile signed char l_sc_0 = 7;
static volatile signed char r_sc_70 = 7;
static volatile signed char r_sc_91 = -9;
static volatile signed char l_sc_1 = -9;
static volatile unsigned char r_uc_30 = 3u;
static volatile unsigned char r_uc_2001 = 200u;
static volatile short r_sh_210 = 21;
static volatile short r_sh_331 = -33;
static volatile unsigned short r_us_50 = 5u;
static volatile unsigned short r_us_3001 = 300u;
static volatile int r_si_110 = 11;
static volatile int r_si_471 = -47;
static volatile unsigned r_ui_90 = 9u;
static volatile unsigned r_ui_30000000001 = 3000000000u;
static volatile long long r_sl_130 = 13LL;
static volatile long long r_sl_10485761 = -1048576LL;
static volatile unsigned long long r_ul_170 = 17ULL;
static volatile unsigned long long r_ul_9223372036851 = 9223372036854775808ULL;
static volatile float r_fl_200 = 2.0f;
static volatile float r_fl_1251 = -1.25f;
static volatile unsigned char l_uc_0 = 3u;
static volatile unsigned char l_uc_1 = 200u;
static volatile short l_sh_0 = 21;
static volatile short l_sh_1 = -33;
static volatile unsigned short l_us_0 = 5u;
static volatile unsigned short l_us_1 = 300u;
static volatile int l_si_0 = 11;
static volatile int l_si_1 = -47;
static volatile unsigned l_ui_0 = 9u;
static volatile unsigned l_ui_1 = 3000000000u;
static volatile long long l_sl_0 = 13LL;
static volatile long long l_sl_1 = -1048576LL;
static volatile unsigned long long l_ul_0 = 17ULL;
static volatile unsigned long long l_ul_1 = 9223372036854775808ULL;
static volatile float l_fl_0 = 2.0f;
static volatile float l_fl_1 = -1.25f;
static const unsigned expect[324] = {
   434u,4294967233u,4294967233u,4294966737u,310u,6417u,
   4294967109u,5921u,868u,4294966489u,372u,4294965993u,
   372u,9517u,4294967171u,9021u,558u,4294966055u,
   62u,4294965559u,496u,2805687001u,0u,2805686505u,
   620u,4262461656u,124u,4262461160u,744u,2147483865u,
   248u,2147483368u,1091567616u,1085800448u,3235905536u,3240361984u,
   310u,4294967109u,6417u,5921u,186u,6293u,
   6293u,12400u,744u,4294966365u,6851u,5177u,
   248u,9393u,6355u,15500u,434u,4294965931u,
   6541u,4743u,372u,2805686877u,6479u,2805692984u,
   496u,4262461532u,6603u,4262467639u,620u,2147483741u,
   6727u,2147489848u,1084227584u,1071644672u,1128923136u,1128710144u,
   868u,372u,4294966489u,4294965993u,744u,6851u,
   4294966365u,5177u,1302u,4294966923u,4294966923u,4294965249u,
   806u,9951u,4294966427u,8277u,992u,4294966489u,
   4294966613u,4294964815u,930u,2805687435u,4294966552u,2805685761u,
   1054u,4262462090u,4294966675u,4262460416u,1178u,2147484299u,
   4294966799u,2147482624u,1102577664u,1100873728u,3254255616u,3255369728u,
   372u,4294967171u,9517u,9021u,248u,6355u,
   9393u,15500u,806u,4294966427u,9951u,8277u,
   310u,9455u,9455u,18600u,496u,4294965993u,
   9641u,7843u,434u,2805686939u,9579u,2805696084u,
   558u,4262461594u,9703u,4262470739u,682u,2147483803u,
   9827u,2147492948u,1088421888u,1081081856u,1133969408u,1133862912u,
   558u,62u,4294966055u,4294965559u,434u,6541u,
   4294965931u,4743u,992u,4294966613u,4294966489u,4294964815u,
   496u,9641u,4294965993u,7843u,682u,4294966179u,
   4294966179u,4294964381u,620u,2805687125u,4294966118u,2805685327u,
   744u,4262461780u,4294966241u,4262459982u,868u,2147483989u,
   4294966365u,2147482190u,1095761920u,1092354048u,3258187776u,3259039744u,
   496u,0u,2805687001u,2805686505u,372u,6479u,
   2805686877u,2805692984u,930u,4294966552u,2805687435u,2805685761u,
   434u,9579u,2805686939u,2805696084u,620u,4294966118u,
   2805687125u,2805685327u,558u,2805687063u,2805687063u,1316406272u,
   682u,4262461718u,2805687187u,2773180928u,806u,2147483927u,
   2805687311u,658203136u,1093664768u,1089994752u,1328730206u,1328730206u,
   620u,124u,4262461656u,4262461160u,496u,6603u,
   4262461532u,4262467639u,1054u,4294966675u,4262462090u,4262460416u,
   558u,9703u,4262461594u,4262470739u,744u,4294966241u,
   4262461780u,4262459982u,682u,2805687187u,4262461718u,2773180928u,
   806u,4262461842u,4262461842u,4229955583u,930u,2147484051u,
   4262461966u,2114977791u,1097859072u,1094451200u,3380608992u,3380609034u,
   744u,248u,2147483865u,2147483368u,620u,6727u,
   2147483741u,2147489848u,1178u,4294966799u,2147484299u,2147482624u,
   682u,9827u,2147483803u,2147492948u,868u,4294966365u,
   2147483989u,2147482190u,806u,2805687311u,2147483927u,658203136u,
   930u,4262461966u,2147484051u,2114977791u,1054u,2147484175u,
   2147484175u,0u,1100480512u,1098645504u,1593835520u,1593835520u,
   1091567616u,3235905536u,1085800448u,3240361984u,1084227584u,1128923136u,
   1071644672u,1128710144u,1102577664u,3254255616u,1100873728u,3255369728u,
   1088421888u,1133969408u,1081081856u,1133862912u,1095761920u,3258187776u,
   1092354048u,3259039744u,1093664768u,1328730206u,1089994752u,1328730206u,
   1097859072u,3380608992u,1094451200u,3380609034u,1100480512u,1593835520u,
   1098645504u,1593835520u,1082130432u,1061158912u,1061158912u,3223322624u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 + r_sc_70));
   CHECK(isig(l_sc_0 + r_sc_91));
   CHECK(isig(l_sc_1 + r_sc_70));
   CHECK(isig(l_sc_1 + r_sc_91));
   CHECK(usig(l_sc_0 + r_uc_30));
   CHECK(usig(l_sc_0 + r_uc_2001));
   CHECK(usig(l_sc_1 + r_uc_30));
   CHECK(usig(l_sc_1 + r_uc_2001));
   CHECK(isig(l_sc_0 + r_sh_210));
   CHECK(isig(l_sc_0 + r_sh_331));
   CHECK(isig(l_sc_1 + r_sh_210));
   CHECK(isig(l_sc_1 + r_sh_331));
   CHECK(usig(l_sc_0 + r_us_50));
   CHECK(usig(l_sc_0 + r_us_3001));
   CHECK(usig(l_sc_1 + r_us_50));
   CHECK(usig(l_sc_1 + r_us_3001));
   CHECK(isig(l_sc_0 + r_si_110));
   CHECK(isig(l_sc_0 + r_si_471));
   CHECK(isig(l_sc_1 + r_si_110));
   CHECK(isig(l_sc_1 + r_si_471));
   CHECK(usig(l_sc_0 + r_ui_90));
   CHECK(usig(l_sc_0 + r_ui_30000000001));
   CHECK(usig(l_sc_1 + r_ui_90));
   CHECK(usig(l_sc_1 + r_ui_30000000001));
   CHECK(isig(l_sc_0 + r_sl_130));
   CHECK(isig(l_sc_0 + r_sl_10485761));
   CHECK(isig(l_sc_1 + r_sl_130));
   CHECK(isig(l_sc_1 + r_sl_10485761));
   CHECK(usig(l_sc_0 + r_ul_170));
   CHECK(usig(l_sc_0 + r_ul_9223372036851));
   CHECK(usig(l_sc_1 + r_ul_170));
   CHECK(usig(l_sc_1 + r_ul_9223372036851));
   CHECK(fsig(l_sc_0 + r_fl_200));
   CHECK(fsig(l_sc_0 + r_fl_1251));
   CHECK(fsig(l_sc_1 + r_fl_200));
   CHECK(fsig(l_sc_1 + r_fl_1251));
   CHECK(usig(l_uc_0 + r_sc_70));
   CHECK(usig(l_uc_0 + r_sc_91));
   CHECK(usig(l_uc_1 + r_sc_70));
   CHECK(usig(l_uc_1 + r_sc_91));
   CHECK(usig(l_uc_0 + r_uc_30));
   CHECK(usig(l_uc_0 + r_uc_2001));
   CHECK(usig(l_uc_1 + r_uc_30));
   CHECK(usig(l_uc_1 + r_uc_2001));
   CHECK(usig(l_uc_0 + r_sh_210));
   CHECK(usig(l_uc_0 + r_sh_331));
   CHECK(usig(l_uc_1 + r_sh_210));
   CHECK(usig(l_uc_1 + r_sh_331));
   CHECK(usig(l_uc_0 + r_us_50));
   CHECK(usig(l_uc_0 + r_us_3001));
   CHECK(usig(l_uc_1 + r_us_50));
   CHECK(usig(l_uc_1 + r_us_3001));
   CHECK(usig(l_uc_0 + r_si_110));
   CHECK(usig(l_uc_0 + r_si_471));
   CHECK(usig(l_uc_1 + r_si_110));
   CHECK(usig(l_uc_1 + r_si_471));
   CHECK(usig(l_uc_0 + r_ui_90));
   CHECK(usig(l_uc_0 + r_ui_30000000001));
   CHECK(usig(l_uc_1 + r_ui_90));
   CHECK(usig(l_uc_1 + r_ui_30000000001));
   CHECK(usig(l_uc_0 + r_sl_130));
   CHECK(usig(l_uc_0 + r_sl_10485761));
   CHECK(usig(l_uc_1 + r_sl_130));
   CHECK(usig(l_uc_1 + r_sl_10485761));
   CHECK(usig(l_uc_0 + r_ul_170));
   CHECK(usig(l_uc_0 + r_ul_9223372036851));
   CHECK(usig(l_uc_1 + r_ul_170));
   CHECK(usig(l_uc_1 + r_ul_9223372036851));
   CHECK(fsig(l_uc_0 + r_fl_200));
   CHECK(fsig(l_uc_0 + r_fl_1251));
   CHECK(fsig(l_uc_1 + r_fl_200));
   CHECK(fsig(l_uc_1 + r_fl_1251));
   CHECK(isig(l_sh_0 + r_sc_70));
   CHECK(isig(l_sh_0 + r_sc_91));
   CHECK(isig(l_sh_1 + r_sc_70));
   CHECK(isig(l_sh_1 + r_sc_91));
   CHECK(usig(l_sh_0 + r_uc_30));
   CHECK(usig(l_sh_0 + r_uc_2001));
   CHECK(usig(l_sh_1 + r_uc_30));
   CHECK(usig(l_sh_1 + r_uc_2001));
   CHECK(isig(l_sh_0 + r_sh_210));
   CHECK(isig(l_sh_0 + r_sh_331));
   CHECK(isig(l_sh_1 + r_sh_210));
   CHECK(isig(l_sh_1 + r_sh_331));
   CHECK(usig(l_sh_0 + r_us_50));
   CHECK(usig(l_sh_0 + r_us_3001));
   CHECK(usig(l_sh_1 + r_us_50));
   CHECK(usig(l_sh_1 + r_us_3001));
   CHECK(isig(l_sh_0 + r_si_110));
   CHECK(isig(l_sh_0 + r_si_471));
   CHECK(isig(l_sh_1 + r_si_110));
   CHECK(isig(l_sh_1 + r_si_471));
   CHECK(usig(l_sh_0 + r_ui_90));
   CHECK(usig(l_sh_0 + r_ui_30000000001));
   CHECK(usig(l_sh_1 + r_ui_90));
   CHECK(usig(l_sh_1 + r_ui_30000000001));
   CHECK(isig(l_sh_0 + r_sl_130));
   CHECK(isig(l_sh_0 + r_sl_10485761));
   CHECK(isig(l_sh_1 + r_sl_130));
   CHECK(isig(l_sh_1 + r_sl_10485761));
   CHECK(usig(l_sh_0 + r_ul_170));
   CHECK(usig(l_sh_0 + r_ul_9223372036851));
   CHECK(usig(l_sh_1 + r_ul_170));
   CHECK(usig(l_sh_1 + r_ul_9223372036851));
   CHECK(fsig(l_sh_0 + r_fl_200));
   CHECK(fsig(l_sh_0 + r_fl_1251));
   CHECK(fsig(l_sh_1 + r_fl_200));
   CHECK(fsig(l_sh_1 + r_fl_1251));
   CHECK(usig(l_us_0 + r_sc_70));
   CHECK(usig(l_us_0 + r_sc_91));
   CHECK(usig(l_us_1 + r_sc_70));
   CHECK(usig(l_us_1 + r_sc_91));
   CHECK(usig(l_us_0 + r_uc_30));
   CHECK(usig(l_us_0 + r_uc_2001));
   CHECK(usig(l_us_1 + r_uc_30));
   CHECK(usig(l_us_1 + r_uc_2001));
   CHECK(usig(l_us_0 + r_sh_210));
   CHECK(usig(l_us_0 + r_sh_331));
   CHECK(usig(l_us_1 + r_sh_210));
   CHECK(usig(l_us_1 + r_sh_331));
   CHECK(usig(l_us_0 + r_us_50));
   CHECK(usig(l_us_0 + r_us_3001));
   CHECK(usig(l_us_1 + r_us_50));
   CHECK(usig(l_us_1 + r_us_3001));
   CHECK(usig(l_us_0 + r_si_110));
   CHECK(usig(l_us_0 + r_si_471));
   CHECK(usig(l_us_1 + r_si_110));
   CHECK(usig(l_us_1 + r_si_471));
   CHECK(usig(l_us_0 + r_ui_90));
   CHECK(usig(l_us_0 + r_ui_30000000001));
   CHECK(usig(l_us_1 + r_ui_90));
   CHECK(usig(l_us_1 + r_ui_30000000001));
   CHECK(usig(l_us_0 + r_sl_130));
   CHECK(usig(l_us_0 + r_sl_10485761));
   CHECK(usig(l_us_1 + r_sl_130));
   CHECK(usig(l_us_1 + r_sl_10485761));
   CHECK(usig(l_us_0 + r_ul_170));
   CHECK(usig(l_us_0 + r_ul_9223372036851));
   CHECK(usig(l_us_1 + r_ul_170));
   CHECK(usig(l_us_1 + r_ul_9223372036851));
   CHECK(fsig(l_us_0 + r_fl_200));
   CHECK(fsig(l_us_0 + r_fl_1251));
   CHECK(fsig(l_us_1 + r_fl_200));
   CHECK(fsig(l_us_1 + r_fl_1251));
   CHECK(isig(l_si_0 + r_sc_70));
   CHECK(isig(l_si_0 + r_sc_91));
   CHECK(isig(l_si_1 + r_sc_70));
   CHECK(isig(l_si_1 + r_sc_91));
   CHECK(usig(l_si_0 + r_uc_30));
   CHECK(usig(l_si_0 + r_uc_2001));
   CHECK(usig(l_si_1 + r_uc_30));
   CHECK(usig(l_si_1 + r_uc_2001));
   CHECK(isig(l_si_0 + r_sh_210));
   CHECK(isig(l_si_0 + r_sh_331));
   CHECK(isig(l_si_1 + r_sh_210));
   CHECK(isig(l_si_1 + r_sh_331));
   CHECK(usig(l_si_0 + r_us_50));
   CHECK(usig(l_si_0 + r_us_3001));
   CHECK(usig(l_si_1 + r_us_50));
   CHECK(usig(l_si_1 + r_us_3001));
   CHECK(isig(l_si_0 + r_si_110));
   CHECK(isig(l_si_0 + r_si_471));
   CHECK(isig(l_si_1 + r_si_110));
   CHECK(isig(l_si_1 + r_si_471));
   CHECK(usig(l_si_0 + r_ui_90));
   CHECK(usig(l_si_0 + r_ui_30000000001));
   CHECK(usig(l_si_1 + r_ui_90));
   CHECK(usig(l_si_1 + r_ui_30000000001));
   CHECK(isig(l_si_0 + r_sl_130));
   CHECK(isig(l_si_0 + r_sl_10485761));
   CHECK(isig(l_si_1 + r_sl_130));
   CHECK(isig(l_si_1 + r_sl_10485761));
   CHECK(usig(l_si_0 + r_ul_170));
   CHECK(usig(l_si_0 + r_ul_9223372036851));
   CHECK(usig(l_si_1 + r_ul_170));
   CHECK(usig(l_si_1 + r_ul_9223372036851));
   CHECK(fsig(l_si_0 + r_fl_200));
   CHECK(fsig(l_si_0 + r_fl_1251));
   CHECK(fsig(l_si_1 + r_fl_200));
   CHECK(fsig(l_si_1 + r_fl_1251));
   CHECK(usig(l_ui_0 + r_sc_70));
   CHECK(usig(l_ui_0 + r_sc_91));
   CHECK(usig(l_ui_1 + r_sc_70));
   CHECK(usig(l_ui_1 + r_sc_91));
   CHECK(usig(l_ui_0 + r_uc_30));
   CHECK(usig(l_ui_0 + r_uc_2001));
   CHECK(usig(l_ui_1 + r_uc_30));
   CHECK(usig(l_ui_1 + r_uc_2001));
   CHECK(usig(l_ui_0 + r_sh_210));
   CHECK(usig(l_ui_0 + r_sh_331));
   CHECK(usig(l_ui_1 + r_sh_210));
   CHECK(usig(l_ui_1 + r_sh_331));
   CHECK(usig(l_ui_0 + r_us_50));
   CHECK(usig(l_ui_0 + r_us_3001));
   CHECK(usig(l_ui_1 + r_us_50));
   CHECK(usig(l_ui_1 + r_us_3001));
   CHECK(usig(l_ui_0 + r_si_110));
   CHECK(usig(l_ui_0 + r_si_471));
   CHECK(usig(l_ui_1 + r_si_110));
   CHECK(usig(l_ui_1 + r_si_471));
   CHECK(usig(l_ui_0 + r_ui_90));
   CHECK(usig(l_ui_0 + r_ui_30000000001));
   CHECK(usig(l_ui_1 + r_ui_90));
   CHECK(usig(l_ui_1 + r_ui_30000000001));
   CHECK(usig(l_ui_0 + r_sl_130));
   CHECK(usig(l_ui_0 + r_sl_10485761));
   CHECK(usig(l_ui_1 + r_sl_130));
   CHECK(usig(l_ui_1 + r_sl_10485761));
   CHECK(usig(l_ui_0 + r_ul_170));
   CHECK(usig(l_ui_0 + r_ul_9223372036851));
   CHECK(usig(l_ui_1 + r_ul_170));
   CHECK(usig(l_ui_1 + r_ul_9223372036851));
   CHECK(fsig(l_ui_0 + r_fl_200));
   CHECK(fsig(l_ui_0 + r_fl_1251));
   CHECK(fsig(l_ui_1 + r_fl_200));
   CHECK(fsig(l_ui_1 + r_fl_1251));
   CHECK(isig(l_sl_0 + r_sc_70));
   CHECK(isig(l_sl_0 + r_sc_91));
   CHECK(isig(l_sl_1 + r_sc_70));
   CHECK(isig(l_sl_1 + r_sc_91));
   CHECK(usig(l_sl_0 + r_uc_30));
   CHECK(usig(l_sl_0 + r_uc_2001));
   CHECK(usig(l_sl_1 + r_uc_30));
   CHECK(usig(l_sl_1 + r_uc_2001));
   CHECK(isig(l_sl_0 + r_sh_210));
   CHECK(isig(l_sl_0 + r_sh_331));
   CHECK(isig(l_sl_1 + r_sh_210));
   CHECK(isig(l_sl_1 + r_sh_331));
   CHECK(usig(l_sl_0 + r_us_50));
   CHECK(usig(l_sl_0 + r_us_3001));
   CHECK(usig(l_sl_1 + r_us_50));
   CHECK(usig(l_sl_1 + r_us_3001));
   CHECK(isig(l_sl_0 + r_si_110));
   CHECK(isig(l_sl_0 + r_si_471));
   CHECK(isig(l_sl_1 + r_si_110));
   CHECK(isig(l_sl_1 + r_si_471));
   CHECK(usig(l_sl_0 + r_ui_90));
   CHECK(usig(l_sl_0 + r_ui_30000000001));
   CHECK(usig(l_sl_1 + r_ui_90));
   CHECK(usig(l_sl_1 + r_ui_30000000001));
   CHECK(isig(l_sl_0 + r_sl_130));
   CHECK(isig(l_sl_0 + r_sl_10485761));
   CHECK(isig(l_sl_1 + r_sl_130));
   CHECK(isig(l_sl_1 + r_sl_10485761));
   CHECK(usig(l_sl_0 + r_ul_170));
   CHECK(usig(l_sl_0 + r_ul_9223372036851));
   CHECK(usig(l_sl_1 + r_ul_170));
   CHECK(usig(l_sl_1 + r_ul_9223372036851));
   CHECK(fsig(l_sl_0 + r_fl_200));
   CHECK(fsig(l_sl_0 + r_fl_1251));
   CHECK(fsig(l_sl_1 + r_fl_200));
   CHECK(fsig(l_sl_1 + r_fl_1251));
   CHECK(usig(l_ul_0 + r_sc_70));
   CHECK(usig(l_ul_0 + r_sc_91));
   CHECK(usig(l_ul_1 + r_sc_70));
   CHECK(usig(l_ul_1 + r_sc_91));
   CHECK(usig(l_ul_0 + r_uc_30));
   CHECK(usig(l_ul_0 + r_uc_2001));
   CHECK(usig(l_ul_1 + r_uc_30));
   CHECK(usig(l_ul_1 + r_uc_2001));
   CHECK(usig(l_ul_0 + r_sh_210));
   CHECK(usig(l_ul_0 + r_sh_331));
   CHECK(usig(l_ul_1 + r_sh_210));
   CHECK(usig(l_ul_1 + r_sh_331));
   CHECK(usig(l_ul_0 + r_us_50));
   CHECK(usig(l_ul_0 + r_us_3001));
   CHECK(usig(l_ul_1 + r_us_50));
   CHECK(usig(l_ul_1 + r_us_3001));
   CHECK(usig(l_ul_0 + r_si_110));
   CHECK(usig(l_ul_0 + r_si_471));
   CHECK(usig(l_ul_1 + r_si_110));
   CHECK(usig(l_ul_1 + r_si_471));
   CHECK(usig(l_ul_0 + r_ui_90));
   CHECK(usig(l_ul_0 + r_ui_30000000001));
   CHECK(usig(l_ul_1 + r_ui_90));
   CHECK(usig(l_ul_1 + r_ui_30000000001));
   CHECK(usig(l_ul_0 + r_sl_130));
   CHECK(usig(l_ul_0 + r_sl_10485761));
   CHECK(usig(l_ul_1 + r_sl_130));
   CHECK(usig(l_ul_1 + r_sl_10485761));
   CHECK(usig(l_ul_0 + r_ul_170));
   CHECK(usig(l_ul_0 + r_ul_9223372036851));
   CHECK(usig(l_ul_1 + r_ul_170));
   CHECK(usig(l_ul_1 + r_ul_9223372036851));
   CHECK(fsig(l_ul_0 + r_fl_200));
   CHECK(fsig(l_ul_0 + r_fl_1251));
   CHECK(fsig(l_ul_1 + r_fl_200));
   CHECK(fsig(l_ul_1 + r_fl_1251));
   CHECK(fsig(l_fl_0 + r_sc_70));
   CHECK(fsig(l_fl_0 + r_sc_91));
   CHECK(fsig(l_fl_1 + r_sc_70));
   CHECK(fsig(l_fl_1 + r_sc_91));
   CHECK(fsig(l_fl_0 + r_uc_30));
   CHECK(fsig(l_fl_0 + r_uc_2001));
   CHECK(fsig(l_fl_1 + r_uc_30));
   CHECK(fsig(l_fl_1 + r_uc_2001));
   CHECK(fsig(l_fl_0 + r_sh_210));
   CHECK(fsig(l_fl_0 + r_sh_331));
   CHECK(fsig(l_fl_1 + r_sh_210));
   CHECK(fsig(l_fl_1 + r_sh_331));
   CHECK(fsig(l_fl_0 + r_us_50));
   CHECK(fsig(l_fl_0 + r_us_3001));
   CHECK(fsig(l_fl_1 + r_us_50));
   CHECK(fsig(l_fl_1 + r_us_3001));
   CHECK(fsig(l_fl_0 + r_si_110));
   CHECK(fsig(l_fl_0 + r_si_471));
   CHECK(fsig(l_fl_1 + r_si_110));
   CHECK(fsig(l_fl_1 + r_si_471));
   CHECK(fsig(l_fl_0 + r_ui_90));
   CHECK(fsig(l_fl_0 + r_ui_30000000001));
   CHECK(fsig(l_fl_1 + r_ui_90));
   CHECK(fsig(l_fl_1 + r_ui_30000000001));
   CHECK(fsig(l_fl_0 + r_sl_130));
   CHECK(fsig(l_fl_0 + r_sl_10485761));
   CHECK(fsig(l_fl_1 + r_sl_130));
   CHECK(fsig(l_fl_1 + r_sl_10485761));
   CHECK(fsig(l_fl_0 + r_ul_170));
   CHECK(fsig(l_fl_0 + r_ul_9223372036851));
   CHECK(fsig(l_fl_1 + r_ul_170));
   CHECK(fsig(l_fl_1 + r_ul_9223372036851));
   CHECK(fsig(l_fl_0 + r_fl_200));
   CHECK(fsig(l_fl_0 + r_fl_1251));
   CHECK(fsig(l_fl_1 + r_fl_200));
   CHECK(fsig(l_fl_1 + r_fl_1251));
   return (int)bad;
}
