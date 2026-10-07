// SPDX-License-Identifier: GPL-3.0
// cctest_op_mul.c --- cctest case op_mul
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x8ac */
/* @sim_err 5.16 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 * signed char  (7, mul)
   2: signed char 7 * signed char  (-9, mul)
   3: signed char -9 * signed char  (7, mul)
   4: signed char -9 * signed char  (-9, mul)
   5: signed char 7 * unsigned char  (3u, mul)
   6: signed char 7 * unsigned char  (200u, mul)
   7: signed char -9 * unsigned char  (3u, mul)
   8: signed char -9 * unsigned char  (200u, mul)
   9: signed char 7 * short  (21, mul)
   10: signed char 7 * short  (-33, mul)
   11: signed char -9 * short  (21, mul)
   12: signed char -9 * short  (-33, mul)
   13: signed char 7 * unsigned short  (5u, mul)
   14: signed char 7 * unsigned short  (300u, mul)
   15: signed char -9 * unsigned short  (5u, mul)
   16: signed char -9 * unsigned short  (300u, mul)
   17: signed char 7 * int  (11, mul)
   18: signed char 7 * int  (-47, mul)
   19: signed char -9 * int  (11, mul)
   20: signed char -9 * int  (-47, mul)
   21: signed char 7 * unsigned  (9u, mul)
   22: signed char 7 * unsigned  (3000000000u, mul)
   23: signed char -9 * unsigned  (9u, mul)
   24: signed char -9 * unsigned  (3000000000u, mul)
   25: signed char 7 * long long  (13LL, mul)
   26: signed char 7 * long long  (-1048576LL, mul)
   27: signed char -9 * long long  (13LL, mul)
   28: signed char -9 * long long  (-1048576LL, mul)
   29: signed char 7 * unsigned long long  (17ULL, mul)
   30: signed char 7 * unsigned long long  (9223372036854775808ULL, mul)
   31: signed char -9 * unsigned long long  (17ULL, mul)
   32: signed char -9 * unsigned long long  (9223372036854775808ULL, mul)
   33: signed char 7 * float  (2.0f, mul)
   34: signed char 7 * float  (-1.25f, mul)
   35: signed char -9 * float  (2.0f, mul)
   36: signed char -9 * float  (-1.25f, mul)
   37: unsigned char 3u * signed char  (7, mul)
   38: unsigned char 3u * signed char  (-9, mul)
   39: unsigned char 200u * signed char  (7, mul)
   40: unsigned char 200u * signed char  (-9, mul)
   41: unsigned char 3u * unsigned char  (3u, mul)
   42: unsigned char 3u * unsigned char  (200u, mul)
   43: unsigned char 200u * unsigned char  (3u, mul)
   44: unsigned char 200u * unsigned char  (200u, mul)
   45: unsigned char 3u * short  (21, mul)
   46: unsigned char 3u * short  (-33, mul)
   47: unsigned char 200u * short  (21, mul)
   48: unsigned char 200u * short  (-33, mul)
   49: unsigned char 3u * unsigned short  (5u, mul)
   50: unsigned char 3u * unsigned short  (300u, mul)
   51: unsigned char 200u * unsigned short  (5u, mul)
   52: unsigned char 200u * unsigned short  (300u, mul)
   53: unsigned char 3u * int  (11, mul)
   54: unsigned char 3u * int  (-47, mul)
   55: unsigned char 200u * int  (11, mul)
   56: unsigned char 200u * int  (-47, mul)
   57: unsigned char 3u * unsigned  (9u, mul)
   58: unsigned char 3u * unsigned  (3000000000u, mul)
   59: unsigned char 200u * unsigned  (9u, mul)
   60: unsigned char 200u * unsigned  (3000000000u, mul)
   61: unsigned char 3u * long long  (13LL, mul)
   62: unsigned char 3u * long long  (-1048576LL, mul)
   63: unsigned char 200u * long long  (13LL, mul)
   64: unsigned char 200u * long long  (-1048576LL, mul)
   65: unsigned char 3u * unsigned long long  (17ULL, mul)
   66: unsigned char 3u * unsigned long long  (9223372036854775808ULL, mul)
   67: unsigned char 200u * unsigned long long  (17ULL, mul)
   68: unsigned char 200u * unsigned long long  (9223372036854775808ULL, mul)
   69: unsigned char 3u * float  (2.0f, mul)
   70: unsigned char 3u * float  (-1.25f, mul)
   71: unsigned char 200u * float  (2.0f, mul)
   72: unsigned char 200u * float  (-1.25f, mul)
   73: short 21 * signed char  (7, mul)
   74: short 21 * signed char  (-9, mul)
   75: short -33 * signed char  (7, mul)
   76: short -33 * signed char  (-9, mul)
   77: short 21 * unsigned char  (3u, mul)
   78: short 21 * unsigned char  (200u, mul)
   79: short -33 * unsigned char  (3u, mul)
   80: short -33 * unsigned char  (200u, mul)
   81: short 21 * short  (21, mul)
   82: short 21 * short  (-33, mul)
   83: short -33 * short  (21, mul)
   84: short -33 * short  (-33, mul)
   85: short 21 * unsigned short  (5u, mul)
   86: short 21 * unsigned short  (300u, mul)
   87: short -33 * unsigned short  (5u, mul)
   88: short -33 * unsigned short  (300u, mul)
   89: short 21 * int  (11, mul)
   90: short 21 * int  (-47, mul)
   91: short -33 * int  (11, mul)
   92: short -33 * int  (-47, mul)
   93: short 21 * unsigned  (9u, mul)
   94: short 21 * unsigned  (3000000000u, mul)
   95: short -33 * unsigned  (9u, mul)
   96: short -33 * unsigned  (3000000000u, mul)
   97: short 21 * long long  (13LL, mul)
   98: short 21 * long long  (-1048576LL, mul)
   99: short -33 * long long  (13LL, mul)
   100: short -33 * long long  (-1048576LL, mul)
   101: short 21 * unsigned long long  (17ULL, mul)
   102: short 21 * unsigned long long  (9223372036854775808ULL, mul)
   103: short -33 * unsigned long long  (17ULL, mul)
   104: short -33 * unsigned long long  (9223372036854775808ULL, mul)
   105: short 21 * float  (2.0f, mul)
   106: short 21 * float  (-1.25f, mul)
   107: short -33 * float  (2.0f, mul)
   108: short -33 * float  (-1.25f, mul)
   109: unsigned short 5u * signed char  (7, mul)
   110: unsigned short 5u * signed char  (-9, mul)
   111: unsigned short 300u * signed char  (7, mul)
   112: unsigned short 300u * signed char  (-9, mul)
   113: unsigned short 5u * unsigned char  (3u, mul)
   114: unsigned short 5u * unsigned char  (200u, mul)
   115: unsigned short 300u * unsigned char  (3u, mul)
   116: unsigned short 300u * unsigned char  (200u, mul)
   117: unsigned short 5u * short  (21, mul)
   118: unsigned short 5u * short  (-33, mul)
   119: unsigned short 300u * short  (21, mul)
   120: unsigned short 300u * short  (-33, mul)
   121: unsigned short 5u * unsigned short  (5u, mul)
   122: unsigned short 5u * unsigned short  (300u, mul)
   123: unsigned short 300u * unsigned short  (5u, mul)
   124: unsigned short 300u * unsigned short  (300u, mul)
   125: unsigned short 5u * int  (11, mul)
   126: unsigned short 5u * int  (-47, mul)
   127: unsigned short 300u * int  (11, mul)
   128: unsigned short 300u * int  (-47, mul)
   129: unsigned short 5u * unsigned  (9u, mul)
   130: unsigned short 5u * unsigned  (3000000000u, mul)
   131: unsigned short 300u * unsigned  (9u, mul)
   132: unsigned short 300u * unsigned  (3000000000u, mul)
   133: unsigned short 5u * long long  (13LL, mul)
   134: unsigned short 5u * long long  (-1048576LL, mul)
   135: unsigned short 300u * long long  (13LL, mul)
   136: unsigned short 300u * long long  (-1048576LL, mul)
   137: unsigned short 5u * unsigned long long  (17ULL, mul)
   138: unsigned short 5u * unsigned long long  (9223372036854775808ULL, mul)
   139: unsigned short 300u * unsigned long long  (17ULL, mul)
   140: unsigned short 300u * unsigned long long  (9223372036854775808ULL, mul)
   141: unsigned short 5u * float  (2.0f, mul)
   142: unsigned short 5u * float  (-1.25f, mul)
   143: unsigned short 300u * float  (2.0f, mul)
   144: unsigned short 300u * float  (-1.25f, mul)
   145: int 11 * signed char  (7, mul)
   146: int 11 * signed char  (-9, mul)
   147: int -47 * signed char  (7, mul)
   148: int -47 * signed char  (-9, mul)
   149: int 11 * unsigned char  (3u, mul)
   150: int 11 * unsigned char  (200u, mul)
   151: int -47 * unsigned char  (3u, mul)
   152: int -47 * unsigned char  (200u, mul)
   153: int 11 * short  (21, mul)
   154: int 11 * short  (-33, mul)
   155: int -47 * short  (21, mul)
   156: int -47 * short  (-33, mul)
   157: int 11 * unsigned short  (5u, mul)
   158: int 11 * unsigned short  (300u, mul)
   159: int -47 * unsigned short  (5u, mul)
   160: int -47 * unsigned short  (300u, mul)
   161: int 11 * int  (11, mul)
   162: int 11 * int  (-47, mul)
   163: int -47 * int  (11, mul)
   164: int -47 * int  (-47, mul)
   165: int 11 * unsigned  (9u, mul)
   166: int 11 * unsigned  (3000000000u, mul)
   167: int -47 * unsigned  (9u, mul)
   168: int -47 * unsigned  (3000000000u, mul)
   169: int 11 * long long  (13LL, mul)
   170: int 11 * long long  (-1048576LL, mul)
   171: int -47 * long long  (13LL, mul)
   172: int -47 * long long  (-1048576LL, mul)
   173: int 11 * unsigned long long  (17ULL, mul)
   174: int 11 * unsigned long long  (9223372036854775808ULL, mul)
   175: int -47 * unsigned long long  (17ULL, mul)
   176: int -47 * unsigned long long  (9223372036854775808ULL, mul)
   177: int 11 * float  (2.0f, mul)
   178: int 11 * float  (-1.25f, mul)
   179: int -47 * float  (2.0f, mul)
   180: int -47 * float  (-1.25f, mul)
   181: unsigned 9u * signed char  (7, mul)
   182: unsigned 9u * signed char  (-9, mul)
   183: unsigned 3000000000u * signed char  (7, mul)
   184: unsigned 3000000000u * signed char  (-9, mul)
   185: unsigned 9u * unsigned char  (3u, mul)
   186: unsigned 9u * unsigned char  (200u, mul)
   187: unsigned 3000000000u * unsigned char  (3u, mul)
   188: unsigned 3000000000u * unsigned char  (200u, mul)
   189: unsigned 9u * short  (21, mul)
   190: unsigned 9u * short  (-33, mul)
   191: unsigned 3000000000u * short  (21, mul)
   192: unsigned 3000000000u * short  (-33, mul)
   193: unsigned 9u * unsigned short  (5u, mul)
   194: unsigned 9u * unsigned short  (300u, mul)
   195: unsigned 3000000000u * unsigned short  (5u, mul)
   196: unsigned 3000000000u * unsigned short  (300u, mul)
   197: unsigned 9u * int  (11, mul)
   198: unsigned 9u * int  (-47, mul)
   199: unsigned 3000000000u * int  (11, mul)
   200: unsigned 3000000000u * int  (-47, mul)
   201: unsigned 9u * unsigned  (9u, mul)
   202: unsigned 9u * unsigned  (3000000000u, mul)
   203: unsigned 3000000000u * unsigned  (9u, mul)
   204: unsigned 3000000000u * unsigned  (3000000000u, mul)
   205: unsigned 9u * long long  (13LL, mul)
   206: unsigned 9u * long long  (-1048576LL, mul)
   207: unsigned 3000000000u * long long  (13LL, mul)
   208: unsigned 3000000000u * long long  (-1048576LL, mul)
   209: unsigned 9u * unsigned long long  (17ULL, mul)
   210: unsigned 9u * unsigned long long  (9223372036854775808ULL, mul)
   211: unsigned 3000000000u * unsigned long long  (17ULL, mul)
   212: unsigned 3000000000u * unsigned long long  (9223372036854775808ULL, mul)
   213: unsigned 9u * float  (2.0f, mul)
   214: unsigned 9u * float  (-1.25f, mul)
   215: unsigned 3000000000u * float  (2.0f, mul)
   216: unsigned 3000000000u * float  (-1.25f, mul)
   217: long long 13LL * signed char  (7, mul)
   218: long long 13LL * signed char  (-9, mul)
   219: long long -1048576LL * signed char  (7, mul)
   220: long long -1048576LL * signed char  (-9, mul)
   221: long long 13LL * unsigned char  (3u, mul)
   222: long long 13LL * unsigned char  (200u, mul)
   223: long long -1048576LL * unsigned char  (3u, mul)
   224: long long -1048576LL * unsigned char  (200u, mul)
   225: long long 13LL * short  (21, mul)
   226: long long 13LL * short  (-33, mul)
   227: long long -1048576LL * short  (21, mul)
   228: long long -1048576LL * short  (-33, mul)
   229: long long 13LL * unsigned short  (5u, mul)
   230: long long 13LL * unsigned short  (300u, mul)
   231: long long -1048576LL * unsigned short  (5u, mul)
   232: long long -1048576LL * unsigned short  (300u, mul)
   233: long long 13LL * int  (11, mul)
   234: long long 13LL * int  (-47, mul)
   235: long long -1048576LL * int  (11, mul)
   236: long long -1048576LL * int  (-47, mul)
   237: long long 13LL * unsigned  (9u, mul)
   238: long long 13LL * unsigned  (3000000000u, mul)
   239: long long -1048576LL * unsigned  (9u, mul)
   240: long long -1048576LL * unsigned  (3000000000u, mul)
   241: long long 13LL * long long  (13LL, mul)
   242: long long 13LL * long long  (-1048576LL, mul)
   243: long long -1048576LL * long long  (13LL, mul)
   244: long long -1048576LL * long long  (-1048576LL, mul)
   245: long long 13LL * unsigned long long  (17ULL, mul)
   246: long long 13LL * unsigned long long  (9223372036854775808ULL, mul)
   247: long long -1048576LL * unsigned long long  (17ULL, mul)
   248: long long -1048576LL * unsigned long long  (9223372036854775808ULL, mul)
   249: long long 13LL * float  (2.0f, mul)
   250: long long 13LL * float  (-1.25f, mul)
   251: long long -1048576LL * float  (2.0f, mul)
   252: long long -1048576LL * float  (-1.25f, mul)
   253: unsigned long long 17ULL * signed char  (7, mul)
   254: unsigned long long 17ULL * signed char  (-9, mul)
   255: unsigned long long 9223372036854775808ULL * signed char  (7, mul)
   256: unsigned long long 9223372036854775808ULL * signed char  (-9, mul)
   257: unsigned long long 17ULL * unsigned char  (3u, mul)
   258: unsigned long long 17ULL * unsigned char  (200u, mul)
   259: unsigned long long 9223372036854775808ULL * unsigned char  (3u, mul)
   260: unsigned long long 9223372036854775808ULL * unsigned char  (200u, mul)
   261: unsigned long long 17ULL * short  (21, mul)
   262: unsigned long long 17ULL * short  (-33, mul)
   263: unsigned long long 9223372036854775808ULL * short  (21, mul)
   264: unsigned long long 9223372036854775808ULL * short  (-33, mul)
   265: unsigned long long 17ULL * unsigned short  (5u, mul)
   266: unsigned long long 17ULL * unsigned short  (300u, mul)
   267: unsigned long long 9223372036854775808ULL * unsigned short  (5u, mul)
   268: unsigned long long 9223372036854775808ULL * unsigned short  (300u, mul)
   269: unsigned long long 17ULL * int  (11, mul)
   270: unsigned long long 17ULL * int  (-47, mul)
   271: unsigned long long 9223372036854775808ULL * int  (11, mul)
   272: unsigned long long 9223372036854775808ULL * int  (-47, mul)
   273: unsigned long long 17ULL * unsigned  (9u, mul)
   274: unsigned long long 17ULL * unsigned  (3000000000u, mul)
   275: unsigned long long 9223372036854775808ULL * unsigned  (9u, mul)
   276: unsigned long long 9223372036854775808ULL * unsigned  (3000000000u, mul)
   277: unsigned long long 17ULL * long long  (13LL, mul)
   278: unsigned long long 17ULL * long long  (-1048576LL, mul)
   279: unsigned long long 9223372036854775808ULL * long long  (13LL, mul)
   280: unsigned long long 9223372036854775808ULL * long long  (-1048576LL, mul)
   281: unsigned long long 17ULL * unsigned long long  (17ULL, mul)
   282: unsigned long long 17ULL * unsigned long long  (9223372036854775808ULL, mul)
   283: unsigned long long 9223372036854775808ULL * unsigned long long  (17ULL, mul)
   284: unsigned long long 9223372036854775808ULL * unsigned long long  (9223372036854775808ULL, mul)
   285: unsigned long long 17ULL * float  (2.0f, mul)
   286: unsigned long long 17ULL * float  (-1.25f, mul)
   287: unsigned long long 9223372036854775808ULL * float  (2.0f, mul)
   288: unsigned long long 9223372036854775808ULL * float  (-1.25f, mul)
   289: float 2.0f * signed char  (7, mul)
   290: float 2.0f * signed char  (-9, mul)
   291: float -1.25f * signed char  (7, mul)
   292: float -1.25f * signed char  (-9, mul)
   293: float 2.0f * unsigned char  (3u, mul)
   294: float 2.0f * unsigned char  (200u, mul)
   295: float -1.25f * unsigned char  (3u, mul)
   296: float -1.25f * unsigned char  (200u, mul)
   297: float 2.0f * short  (21, mul)
   298: float 2.0f * short  (-33, mul)
   299: float -1.25f * short  (21, mul)
   300: float -1.25f * short  (-33, mul)
   301: float 2.0f * unsigned short  (5u, mul)
   302: float 2.0f * unsigned short  (300u, mul)
   303: float -1.25f * unsigned short  (5u, mul)
   304: float -1.25f * unsigned short  (300u, mul)
   305: float 2.0f * int  (11, mul)
   306: float 2.0f * int  (-47, mul)
   307: float -1.25f * int  (11, mul)
   308: float -1.25f * int  (-47, mul)
   309: float 2.0f * unsigned  (9u, mul)
   310: float 2.0f * unsigned  (3000000000u, mul)
   311: float -1.25f * unsigned  (9u, mul)
   312: float -1.25f * unsigned  (3000000000u, mul)
   313: float 2.0f * long long  (13LL, mul)
   314: float 2.0f * long long  (-1048576LL, mul)
   315: float -1.25f * long long  (13LL, mul)
   316: float -1.25f * long long  (-1048576LL, mul)
   317: float 2.0f * unsigned long long  (17ULL, mul)
   318: float 2.0f * unsigned long long  (9223372036854775808ULL, mul)
   319: float -1.25f * unsigned long long  (17ULL, mul)
   320: float -1.25f * unsigned long long  (9223372036854775808ULL, mul)
   321: float 2.0f * float  (2.0f, mul)
   322: float 2.0f * float  (-1.25f, mul)
   323: float -1.25f * float  (2.0f, mul)
   324: float -1.25f * float  (-1.25f, mul)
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
   1519u,4294965342u,4294965342u,2511u,651u,43400u,
   4294966458u,4294911495u,4557u,4294960134u,4294961436u,9207u,
   1085u,65100u,4294965900u,4294883595u,2387u,4294957096u,
   4294964226u,13113u,1953u,2459938304u,4294964785u,518622720u,
   2821u,4067426303u,4294963668u,292552704u,3689u,2147483648u,
   4294962552u,2147483648u,1096810496u,3238789120u,3247439872u,1093926912u,
   651u,4294966458u,43400u,4294911495u,279u,18600u,
   18600u,1240000u,1953u,4294964226u,130200u,4294762695u,
   465u,27900u,31000u,1860000u,1023u,4294962924u,
   68200u,4294675895u,837u,4122093056u,55800u,2791608320u,
   1209u,4197449727u,80600u,2088763391u,1581u,2147483648u,
   105400u,0u,1086324736u,3228565504u,1137180672u,3279552512u,
   4557u,4294961436u,4294960134u,9207u,1953u,130200u,
   4294964226u,4294762695u,13671u,4294945812u,4294945812u,33759u,
   3255u,195300u,4294962180u,4294660395u,7161u,4294936698u,
   4294956042u,48081u,5859u,3084847616u,4294958089u,1901616640u,
   8463u,3612344319u,4294953996u,1072693248u,11067u,2147483648u,
   4294949904u,2147483648u,1109917696u,3251765248u,3263430656u,1109721088u,
   1085u,4294965900u,65100u,4294883595u,465u,31000u,
   27900u,1860000u,3255u,4294962180u,195300u,4294660395u,
   775u,46500u,46500u,2790000u,1705u,4294960010u,
   102300u,4294530195u,1395u,1143532032u,83700u,4187412480u,
   2015u,4132438015u,120900u,3133145087u,2635u,2147483648u,
   158100u,0u,1092616192u,3234332672u,1142292480u,3283845120u,
   2387u,4294964226u,4294957096u,13113u,1023u,68200u,
   4294962924u,4294675895u,7161u,4294956042u,4294936698u,48081u,
   1705u,102300u,4294960010u,4294530195u,3751u,4294951268u,
   4294951268u,68479u,3069u,797783552u,4294954183u,1276707328u,
   4433u,3937402879u,4294948354u,1527775232u,5797u,2147483648u,
   4294942526u,2147483648u,1102053376u,3244032000u,3267100672u,1114308608u,
   1953u,4294964785u,2459938304u,518622720u,837u,55800u,
   4122093056u,2791608320u,5859u,4294958089u,3084847616u,1901616640u,
   1395u,83700u,1143532032u,4187412480u,3069u,4294954183u,
   797783552u,1276707328u,2511u,3776344576u,3776344576u,1845231616u,
   3627u,4002414591u,2114189833u,3757363962u,4743u,2147483648u,
   452035083u,0u,1099956224u,3241410560u,1337118814u,3479143542u,
   2821u,4294963668u,4067426303u,292552704u,1209u,80600u,
   4197449727u,2088763391u,8463u,4294953996u,3612344319u,1072693248u,
   2015u,120900u,4132438015u,3133145087u,4433u,4294948354u,
   3937402879u,1527775232u,3627u,2114189833u,4002414591u,3757363962u,
   5239u,3872391167u,3872391167u,256u,6851u,2147483648u,
   3742367743u,0u,1104150528u,3246522368u,3388997632u,1235222528u,
   3689u,4294962552u,2147483648u,2147483648u,1581u,105400u,
   2147483648u,0u,11067u,4294949904u,2147483648u,2147483648u,
   2635u,158100u,2147483648u,0u,5797u,4294942526u,
   2147483648u,2147483648u,4743u,452035083u,2147483648u,0u,
   6851u,3742367743u,2147483648u,0u,8959u,2147483648u,
   2147483648u,0u,1107820544u,3249143808u,1602224128u,3743416320u,
   1096810496u,3247439872u,3238789120u,1093926912u,1086324736u,1137180672u,
   3228565504u,3279552512u,1109917696u,3263430656u,3251765248u,1109721088u,
   1092616192u,1142292480u,3234332672u,3283845120u,1102053376u,3267100672u,
   3244032000u,1114308608u,1099956224u,1337118814u,3241410560u,3479143542u,
   1104150528u,3388997632u,3246522368u,1235222528u,1107820544u,1602224128u,
   3249143808u,3743416320u,1082130432u,3223322624u,3223322624u,1070071808u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 * r_sc_70));
   CHECK(isig(l_sc_0 * r_sc_91));
   CHECK(isig(l_sc_1 * r_sc_70));
   CHECK(isig(l_sc_1 * r_sc_91));
   CHECK(usig(l_sc_0 * r_uc_30));
   CHECK(usig(l_sc_0 * r_uc_2001));
   CHECK(usig(l_sc_1 * r_uc_30));
   CHECK(usig(l_sc_1 * r_uc_2001));
   CHECK(isig(l_sc_0 * r_sh_210));
   CHECK(isig(l_sc_0 * r_sh_331));
   CHECK(isig(l_sc_1 * r_sh_210));
   CHECK(isig(l_sc_1 * r_sh_331));
   CHECK(usig(l_sc_0 * r_us_50));
   CHECK(usig(l_sc_0 * r_us_3001));
   CHECK(usig(l_sc_1 * r_us_50));
   CHECK(usig(l_sc_1 * r_us_3001));
   CHECK(isig(l_sc_0 * r_si_110));
   CHECK(isig(l_sc_0 * r_si_471));
   CHECK(isig(l_sc_1 * r_si_110));
   CHECK(isig(l_sc_1 * r_si_471));
   CHECK(usig(l_sc_0 * r_ui_90));
   CHECK(usig(l_sc_0 * r_ui_30000000001));
   CHECK(usig(l_sc_1 * r_ui_90));
   CHECK(usig(l_sc_1 * r_ui_30000000001));
   CHECK(isig(l_sc_0 * r_sl_130));
   CHECK(isig(l_sc_0 * r_sl_10485761));
   CHECK(isig(l_sc_1 * r_sl_130));
   CHECK(isig(l_sc_1 * r_sl_10485761));
   CHECK(usig(l_sc_0 * r_ul_170));
   CHECK(usig(l_sc_0 * r_ul_9223372036851));
   CHECK(usig(l_sc_1 * r_ul_170));
   CHECK(usig(l_sc_1 * r_ul_9223372036851));
   CHECK(fsig(l_sc_0 * r_fl_200));
   CHECK(fsig(l_sc_0 * r_fl_1251));
   CHECK(fsig(l_sc_1 * r_fl_200));
   CHECK(fsig(l_sc_1 * r_fl_1251));
   CHECK(usig(l_uc_0 * r_sc_70));
   CHECK(usig(l_uc_0 * r_sc_91));
   CHECK(usig(l_uc_1 * r_sc_70));
   CHECK(usig(l_uc_1 * r_sc_91));
   CHECK(usig(l_uc_0 * r_uc_30));
   CHECK(usig(l_uc_0 * r_uc_2001));
   CHECK(usig(l_uc_1 * r_uc_30));
   CHECK(usig(l_uc_1 * r_uc_2001));
   CHECK(usig(l_uc_0 * r_sh_210));
   CHECK(usig(l_uc_0 * r_sh_331));
   CHECK(usig(l_uc_1 * r_sh_210));
   CHECK(usig(l_uc_1 * r_sh_331));
   CHECK(usig(l_uc_0 * r_us_50));
   CHECK(usig(l_uc_0 * r_us_3001));
   CHECK(usig(l_uc_1 * r_us_50));
   CHECK(usig(l_uc_1 * r_us_3001));
   CHECK(usig(l_uc_0 * r_si_110));
   CHECK(usig(l_uc_0 * r_si_471));
   CHECK(usig(l_uc_1 * r_si_110));
   CHECK(usig(l_uc_1 * r_si_471));
   CHECK(usig(l_uc_0 * r_ui_90));
   CHECK(usig(l_uc_0 * r_ui_30000000001));
   CHECK(usig(l_uc_1 * r_ui_90));
   CHECK(usig(l_uc_1 * r_ui_30000000001));
   CHECK(usig(l_uc_0 * r_sl_130));
   CHECK(usig(l_uc_0 * r_sl_10485761));
   CHECK(usig(l_uc_1 * r_sl_130));
   CHECK(usig(l_uc_1 * r_sl_10485761));
   CHECK(usig(l_uc_0 * r_ul_170));
   CHECK(usig(l_uc_0 * r_ul_9223372036851));
   CHECK(usig(l_uc_1 * r_ul_170));
   CHECK(usig(l_uc_1 * r_ul_9223372036851));
   CHECK(fsig(l_uc_0 * r_fl_200));
   CHECK(fsig(l_uc_0 * r_fl_1251));
   CHECK(fsig(l_uc_1 * r_fl_200));
   CHECK(fsig(l_uc_1 * r_fl_1251));
   CHECK(isig(l_sh_0 * r_sc_70));
   CHECK(isig(l_sh_0 * r_sc_91));
   CHECK(isig(l_sh_1 * r_sc_70));
   CHECK(isig(l_sh_1 * r_sc_91));
   CHECK(usig(l_sh_0 * r_uc_30));
   CHECK(usig(l_sh_0 * r_uc_2001));
   CHECK(usig(l_sh_1 * r_uc_30));
   CHECK(usig(l_sh_1 * r_uc_2001));
   CHECK(isig(l_sh_0 * r_sh_210));
   CHECK(isig(l_sh_0 * r_sh_331));
   CHECK(isig(l_sh_1 * r_sh_210));
   CHECK(isig(l_sh_1 * r_sh_331));
   CHECK(usig(l_sh_0 * r_us_50));
   CHECK(usig(l_sh_0 * r_us_3001));
   CHECK(usig(l_sh_1 * r_us_50));
   CHECK(usig(l_sh_1 * r_us_3001));
   CHECK(isig(l_sh_0 * r_si_110));
   CHECK(isig(l_sh_0 * r_si_471));
   CHECK(isig(l_sh_1 * r_si_110));
   CHECK(isig(l_sh_1 * r_si_471));
   CHECK(usig(l_sh_0 * r_ui_90));
   CHECK(usig(l_sh_0 * r_ui_30000000001));
   CHECK(usig(l_sh_1 * r_ui_90));
   CHECK(usig(l_sh_1 * r_ui_30000000001));
   CHECK(isig(l_sh_0 * r_sl_130));
   CHECK(isig(l_sh_0 * r_sl_10485761));
   CHECK(isig(l_sh_1 * r_sl_130));
   CHECK(isig(l_sh_1 * r_sl_10485761));
   CHECK(usig(l_sh_0 * r_ul_170));
   CHECK(usig(l_sh_0 * r_ul_9223372036851));
   CHECK(usig(l_sh_1 * r_ul_170));
   CHECK(usig(l_sh_1 * r_ul_9223372036851));
   CHECK(fsig(l_sh_0 * r_fl_200));
   CHECK(fsig(l_sh_0 * r_fl_1251));
   CHECK(fsig(l_sh_1 * r_fl_200));
   CHECK(fsig(l_sh_1 * r_fl_1251));
   CHECK(usig(l_us_0 * r_sc_70));
   CHECK(usig(l_us_0 * r_sc_91));
   CHECK(usig(l_us_1 * r_sc_70));
   CHECK(usig(l_us_1 * r_sc_91));
   CHECK(usig(l_us_0 * r_uc_30));
   CHECK(usig(l_us_0 * r_uc_2001));
   CHECK(usig(l_us_1 * r_uc_30));
   CHECK(usig(l_us_1 * r_uc_2001));
   CHECK(usig(l_us_0 * r_sh_210));
   CHECK(usig(l_us_0 * r_sh_331));
   CHECK(usig(l_us_1 * r_sh_210));
   CHECK(usig(l_us_1 * r_sh_331));
   CHECK(usig(l_us_0 * r_us_50));
   CHECK(usig(l_us_0 * r_us_3001));
   CHECK(usig(l_us_1 * r_us_50));
   CHECK(usig(l_us_1 * r_us_3001));
   CHECK(usig(l_us_0 * r_si_110));
   CHECK(usig(l_us_0 * r_si_471));
   CHECK(usig(l_us_1 * r_si_110));
   CHECK(usig(l_us_1 * r_si_471));
   CHECK(usig(l_us_0 * r_ui_90));
   CHECK(usig(l_us_0 * r_ui_30000000001));
   CHECK(usig(l_us_1 * r_ui_90));
   CHECK(usig(l_us_1 * r_ui_30000000001));
   CHECK(usig(l_us_0 * r_sl_130));
   CHECK(usig(l_us_0 * r_sl_10485761));
   CHECK(usig(l_us_1 * r_sl_130));
   CHECK(usig(l_us_1 * r_sl_10485761));
   CHECK(usig(l_us_0 * r_ul_170));
   CHECK(usig(l_us_0 * r_ul_9223372036851));
   CHECK(usig(l_us_1 * r_ul_170));
   CHECK(usig(l_us_1 * r_ul_9223372036851));
   CHECK(fsig(l_us_0 * r_fl_200));
   CHECK(fsig(l_us_0 * r_fl_1251));
   CHECK(fsig(l_us_1 * r_fl_200));
   CHECK(fsig(l_us_1 * r_fl_1251));
   CHECK(isig(l_si_0 * r_sc_70));
   CHECK(isig(l_si_0 * r_sc_91));
   CHECK(isig(l_si_1 * r_sc_70));
   CHECK(isig(l_si_1 * r_sc_91));
   CHECK(usig(l_si_0 * r_uc_30));
   CHECK(usig(l_si_0 * r_uc_2001));
   CHECK(usig(l_si_1 * r_uc_30));
   CHECK(usig(l_si_1 * r_uc_2001));
   CHECK(isig(l_si_0 * r_sh_210));
   CHECK(isig(l_si_0 * r_sh_331));
   CHECK(isig(l_si_1 * r_sh_210));
   CHECK(isig(l_si_1 * r_sh_331));
   CHECK(usig(l_si_0 * r_us_50));
   CHECK(usig(l_si_0 * r_us_3001));
   CHECK(usig(l_si_1 * r_us_50));
   CHECK(usig(l_si_1 * r_us_3001));
   CHECK(isig(l_si_0 * r_si_110));
   CHECK(isig(l_si_0 * r_si_471));
   CHECK(isig(l_si_1 * r_si_110));
   CHECK(isig(l_si_1 * r_si_471));
   CHECK(usig(l_si_0 * r_ui_90));
   CHECK(usig(l_si_0 * r_ui_30000000001));
   CHECK(usig(l_si_1 * r_ui_90));
   CHECK(usig(l_si_1 * r_ui_30000000001));
   CHECK(isig(l_si_0 * r_sl_130));
   CHECK(isig(l_si_0 * r_sl_10485761));
   CHECK(isig(l_si_1 * r_sl_130));
   CHECK(isig(l_si_1 * r_sl_10485761));
   CHECK(usig(l_si_0 * r_ul_170));
   CHECK(usig(l_si_0 * r_ul_9223372036851));
   CHECK(usig(l_si_1 * r_ul_170));
   CHECK(usig(l_si_1 * r_ul_9223372036851));
   CHECK(fsig(l_si_0 * r_fl_200));
   CHECK(fsig(l_si_0 * r_fl_1251));
   CHECK(fsig(l_si_1 * r_fl_200));
   CHECK(fsig(l_si_1 * r_fl_1251));
   CHECK(usig(l_ui_0 * r_sc_70));
   CHECK(usig(l_ui_0 * r_sc_91));
   CHECK(usig(l_ui_1 * r_sc_70));
   CHECK(usig(l_ui_1 * r_sc_91));
   CHECK(usig(l_ui_0 * r_uc_30));
   CHECK(usig(l_ui_0 * r_uc_2001));
   CHECK(usig(l_ui_1 * r_uc_30));
   CHECK(usig(l_ui_1 * r_uc_2001));
   CHECK(usig(l_ui_0 * r_sh_210));
   CHECK(usig(l_ui_0 * r_sh_331));
   CHECK(usig(l_ui_1 * r_sh_210));
   CHECK(usig(l_ui_1 * r_sh_331));
   CHECK(usig(l_ui_0 * r_us_50));
   CHECK(usig(l_ui_0 * r_us_3001));
   CHECK(usig(l_ui_1 * r_us_50));
   CHECK(usig(l_ui_1 * r_us_3001));
   CHECK(usig(l_ui_0 * r_si_110));
   CHECK(usig(l_ui_0 * r_si_471));
   CHECK(usig(l_ui_1 * r_si_110));
   CHECK(usig(l_ui_1 * r_si_471));
   CHECK(usig(l_ui_0 * r_ui_90));
   CHECK(usig(l_ui_0 * r_ui_30000000001));
   CHECK(usig(l_ui_1 * r_ui_90));
   CHECK(usig(l_ui_1 * r_ui_30000000001));
   CHECK(usig(l_ui_0 * r_sl_130));
   CHECK(usig(l_ui_0 * r_sl_10485761));
   CHECK(usig(l_ui_1 * r_sl_130));
   CHECK(usig(l_ui_1 * r_sl_10485761));
   CHECK(usig(l_ui_0 * r_ul_170));
   CHECK(usig(l_ui_0 * r_ul_9223372036851));
   CHECK(usig(l_ui_1 * r_ul_170));
   CHECK(usig(l_ui_1 * r_ul_9223372036851));
   CHECK(fsig(l_ui_0 * r_fl_200));
   CHECK(fsig(l_ui_0 * r_fl_1251));
   CHECK(fsig(l_ui_1 * r_fl_200));
   CHECK(fsig(l_ui_1 * r_fl_1251));
   CHECK(isig(l_sl_0 * r_sc_70));
   CHECK(isig(l_sl_0 * r_sc_91));
   CHECK(isig(l_sl_1 * r_sc_70));
   CHECK(isig(l_sl_1 * r_sc_91));
   CHECK(usig(l_sl_0 * r_uc_30));
   CHECK(usig(l_sl_0 * r_uc_2001));
   CHECK(usig(l_sl_1 * r_uc_30));
   CHECK(usig(l_sl_1 * r_uc_2001));
   CHECK(isig(l_sl_0 * r_sh_210));
   CHECK(isig(l_sl_0 * r_sh_331));
   CHECK(isig(l_sl_1 * r_sh_210));
   CHECK(isig(l_sl_1 * r_sh_331));
   CHECK(usig(l_sl_0 * r_us_50));
   CHECK(usig(l_sl_0 * r_us_3001));
   CHECK(usig(l_sl_1 * r_us_50));
   CHECK(usig(l_sl_1 * r_us_3001));
   CHECK(isig(l_sl_0 * r_si_110));
   CHECK(isig(l_sl_0 * r_si_471));
   CHECK(isig(l_sl_1 * r_si_110));
   CHECK(isig(l_sl_1 * r_si_471));
   CHECK(usig(l_sl_0 * r_ui_90));
   CHECK(usig(l_sl_0 * r_ui_30000000001));
   CHECK(usig(l_sl_1 * r_ui_90));
   CHECK(usig(l_sl_1 * r_ui_30000000001));
   CHECK(isig(l_sl_0 * r_sl_130));
   CHECK(isig(l_sl_0 * r_sl_10485761));
   CHECK(isig(l_sl_1 * r_sl_130));
   CHECK(isig(l_sl_1 * r_sl_10485761));
   CHECK(usig(l_sl_0 * r_ul_170));
   CHECK(usig(l_sl_0 * r_ul_9223372036851));
   CHECK(usig(l_sl_1 * r_ul_170));
   CHECK(usig(l_sl_1 * r_ul_9223372036851));
   CHECK(fsig(l_sl_0 * r_fl_200));
   CHECK(fsig(l_sl_0 * r_fl_1251));
   CHECK(fsig(l_sl_1 * r_fl_200));
   CHECK(fsig(l_sl_1 * r_fl_1251));
   CHECK(usig(l_ul_0 * r_sc_70));
   CHECK(usig(l_ul_0 * r_sc_91));
   CHECK(usig(l_ul_1 * r_sc_70));
   CHECK(usig(l_ul_1 * r_sc_91));
   CHECK(usig(l_ul_0 * r_uc_30));
   CHECK(usig(l_ul_0 * r_uc_2001));
   CHECK(usig(l_ul_1 * r_uc_30));
   CHECK(usig(l_ul_1 * r_uc_2001));
   CHECK(usig(l_ul_0 * r_sh_210));
   CHECK(usig(l_ul_0 * r_sh_331));
   CHECK(usig(l_ul_1 * r_sh_210));
   CHECK(usig(l_ul_1 * r_sh_331));
   CHECK(usig(l_ul_0 * r_us_50));
   CHECK(usig(l_ul_0 * r_us_3001));
   CHECK(usig(l_ul_1 * r_us_50));
   CHECK(usig(l_ul_1 * r_us_3001));
   CHECK(usig(l_ul_0 * r_si_110));
   CHECK(usig(l_ul_0 * r_si_471));
   CHECK(usig(l_ul_1 * r_si_110));
   CHECK(usig(l_ul_1 * r_si_471));
   CHECK(usig(l_ul_0 * r_ui_90));
   CHECK(usig(l_ul_0 * r_ui_30000000001));
   CHECK(usig(l_ul_1 * r_ui_90));
   CHECK(usig(l_ul_1 * r_ui_30000000001));
   CHECK(usig(l_ul_0 * r_sl_130));
   CHECK(usig(l_ul_0 * r_sl_10485761));
   CHECK(usig(l_ul_1 * r_sl_130));
   CHECK(usig(l_ul_1 * r_sl_10485761));
   CHECK(usig(l_ul_0 * r_ul_170));
   CHECK(usig(l_ul_0 * r_ul_9223372036851));
   CHECK(usig(l_ul_1 * r_ul_170));
   CHECK(usig(l_ul_1 * r_ul_9223372036851));
   CHECK(fsig(l_ul_0 * r_fl_200));
   CHECK(fsig(l_ul_0 * r_fl_1251));
   CHECK(fsig(l_ul_1 * r_fl_200));
   CHECK(fsig(l_ul_1 * r_fl_1251));
   CHECK(fsig(l_fl_0 * r_sc_70));
   CHECK(fsig(l_fl_0 * r_sc_91));
   CHECK(fsig(l_fl_1 * r_sc_70));
   CHECK(fsig(l_fl_1 * r_sc_91));
   CHECK(fsig(l_fl_0 * r_uc_30));
   CHECK(fsig(l_fl_0 * r_uc_2001));
   CHECK(fsig(l_fl_1 * r_uc_30));
   CHECK(fsig(l_fl_1 * r_uc_2001));
   CHECK(fsig(l_fl_0 * r_sh_210));
   CHECK(fsig(l_fl_0 * r_sh_331));
   CHECK(fsig(l_fl_1 * r_sh_210));
   CHECK(fsig(l_fl_1 * r_sh_331));
   CHECK(fsig(l_fl_0 * r_us_50));
   CHECK(fsig(l_fl_0 * r_us_3001));
   CHECK(fsig(l_fl_1 * r_us_50));
   CHECK(fsig(l_fl_1 * r_us_3001));
   CHECK(fsig(l_fl_0 * r_si_110));
   CHECK(fsig(l_fl_0 * r_si_471));
   CHECK(fsig(l_fl_1 * r_si_110));
   CHECK(fsig(l_fl_1 * r_si_471));
   CHECK(fsig(l_fl_0 * r_ui_90));
   CHECK(fsig(l_fl_0 * r_ui_30000000001));
   CHECK(fsig(l_fl_1 * r_ui_90));
   CHECK(fsig(l_fl_1 * r_ui_30000000001));
   CHECK(fsig(l_fl_0 * r_sl_130));
   CHECK(fsig(l_fl_0 * r_sl_10485761));
   CHECK(fsig(l_fl_1 * r_sl_130));
   CHECK(fsig(l_fl_1 * r_sl_10485761));
   CHECK(fsig(l_fl_0 * r_ul_170));
   CHECK(fsig(l_fl_0 * r_ul_9223372036851));
   CHECK(fsig(l_fl_1 * r_ul_170));
   CHECK(fsig(l_fl_1 * r_ul_9223372036851));
   CHECK(fsig(l_fl_0 * r_fl_200));
   CHECK(fsig(l_fl_0 * r_fl_1251));
   CHECK(fsig(l_fl_1 * r_fl_200));
   CHECK(fsig(l_fl_1 * r_fl_1251));
   return (int)bad;
}
