// SPDX-License-Identifier: GPL-3.0
// cctest_op_sub.c --- cctest case op_sub
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x866 */
/* @sim_err 5.16 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 - signed char  (7, sub)
   2: signed char 7 - signed char  (-9, sub)
   3: signed char -9 - signed char  (7, sub)
   4: signed char -9 - signed char  (-9, sub)
   5: signed char 7 - unsigned char  (3u, sub)
   6: signed char 7 - unsigned char  (200u, sub)
   7: signed char -9 - unsigned char  (3u, sub)
   8: signed char -9 - unsigned char  (200u, sub)
   9: signed char 7 - short  (21, sub)
   10: signed char 7 - short  (-33, sub)
   11: signed char -9 - short  (21, sub)
   12: signed char -9 - short  (-33, sub)
   13: signed char 7 - unsigned short  (5u, sub)
   14: signed char 7 - unsigned short  (300u, sub)
   15: signed char -9 - unsigned short  (5u, sub)
   16: signed char -9 - unsigned short  (300u, sub)
   17: signed char 7 - int  (11, sub)
   18: signed char 7 - int  (-47, sub)
   19: signed char -9 - int  (11, sub)
   20: signed char -9 - int  (-47, sub)
   21: signed char 7 - unsigned  (9u, sub)
   22: signed char 7 - unsigned  (3000000000u, sub)
   23: signed char -9 - unsigned  (9u, sub)
   24: signed char -9 - unsigned  (3000000000u, sub)
   25: signed char 7 - long long  (13LL, sub)
   26: signed char 7 - long long  (-1048576LL, sub)
   27: signed char -9 - long long  (13LL, sub)
   28: signed char -9 - long long  (-1048576LL, sub)
   29: signed char 7 - unsigned long long  (17ULL, sub)
   30: signed char 7 - unsigned long long  (9223372036854775808ULL, sub)
   31: signed char -9 - unsigned long long  (17ULL, sub)
   32: signed char -9 - unsigned long long  (9223372036854775808ULL, sub)
   33: signed char 7 - float  (2.0f, sub)
   34: signed char 7 - float  (-1.25f, sub)
   35: signed char -9 - float  (2.0f, sub)
   36: signed char -9 - float  (-1.25f, sub)
   37: unsigned char 3u - signed char  (7, sub)
   38: unsigned char 3u - signed char  (-9, sub)
   39: unsigned char 200u - signed char  (7, sub)
   40: unsigned char 200u - signed char  (-9, sub)
   41: unsigned char 3u - unsigned char  (3u, sub)
   42: unsigned char 3u - unsigned char  (200u, sub)
   43: unsigned char 200u - unsigned char  (3u, sub)
   44: unsigned char 200u - unsigned char  (200u, sub)
   45: unsigned char 3u - short  (21, sub)
   46: unsigned char 3u - short  (-33, sub)
   47: unsigned char 200u - short  (21, sub)
   48: unsigned char 200u - short  (-33, sub)
   49: unsigned char 3u - unsigned short  (5u, sub)
   50: unsigned char 3u - unsigned short  (300u, sub)
   51: unsigned char 200u - unsigned short  (5u, sub)
   52: unsigned char 200u - unsigned short  (300u, sub)
   53: unsigned char 3u - int  (11, sub)
   54: unsigned char 3u - int  (-47, sub)
   55: unsigned char 200u - int  (11, sub)
   56: unsigned char 200u - int  (-47, sub)
   57: unsigned char 3u - unsigned  (9u, sub)
   58: unsigned char 3u - unsigned  (3000000000u, sub)
   59: unsigned char 200u - unsigned  (9u, sub)
   60: unsigned char 200u - unsigned  (3000000000u, sub)
   61: unsigned char 3u - long long  (13LL, sub)
   62: unsigned char 3u - long long  (-1048576LL, sub)
   63: unsigned char 200u - long long  (13LL, sub)
   64: unsigned char 200u - long long  (-1048576LL, sub)
   65: unsigned char 3u - unsigned long long  (17ULL, sub)
   66: unsigned char 3u - unsigned long long  (9223372036854775808ULL, sub)
   67: unsigned char 200u - unsigned long long  (17ULL, sub)
   68: unsigned char 200u - unsigned long long  (9223372036854775808ULL, sub)
   69: unsigned char 3u - float  (2.0f, sub)
   70: unsigned char 3u - float  (-1.25f, sub)
   71: unsigned char 200u - float  (2.0f, sub)
   72: unsigned char 200u - float  (-1.25f, sub)
   73: short 21 - signed char  (7, sub)
   74: short 21 - signed char  (-9, sub)
   75: short -33 - signed char  (7, sub)
   76: short -33 - signed char  (-9, sub)
   77: short 21 - unsigned char  (3u, sub)
   78: short 21 - unsigned char  (200u, sub)
   79: short -33 - unsigned char  (3u, sub)
   80: short -33 - unsigned char  (200u, sub)
   81: short 21 - short  (21, sub)
   82: short 21 - short  (-33, sub)
   83: short -33 - short  (21, sub)
   84: short -33 - short  (-33, sub)
   85: short 21 - unsigned short  (5u, sub)
   86: short 21 - unsigned short  (300u, sub)
   87: short -33 - unsigned short  (5u, sub)
   88: short -33 - unsigned short  (300u, sub)
   89: short 21 - int  (11, sub)
   90: short 21 - int  (-47, sub)
   91: short -33 - int  (11, sub)
   92: short -33 - int  (-47, sub)
   93: short 21 - unsigned  (9u, sub)
   94: short 21 - unsigned  (3000000000u, sub)
   95: short -33 - unsigned  (9u, sub)
   96: short -33 - unsigned  (3000000000u, sub)
   97: short 21 - long long  (13LL, sub)
   98: short 21 - long long  (-1048576LL, sub)
   99: short -33 - long long  (13LL, sub)
   100: short -33 - long long  (-1048576LL, sub)
   101: short 21 - unsigned long long  (17ULL, sub)
   102: short 21 - unsigned long long  (9223372036854775808ULL, sub)
   103: short -33 - unsigned long long  (17ULL, sub)
   104: short -33 - unsigned long long  (9223372036854775808ULL, sub)
   105: short 21 - float  (2.0f, sub)
   106: short 21 - float  (-1.25f, sub)
   107: short -33 - float  (2.0f, sub)
   108: short -33 - float  (-1.25f, sub)
   109: unsigned short 5u - signed char  (7, sub)
   110: unsigned short 5u - signed char  (-9, sub)
   111: unsigned short 300u - signed char  (7, sub)
   112: unsigned short 300u - signed char  (-9, sub)
   113: unsigned short 5u - unsigned char  (3u, sub)
   114: unsigned short 5u - unsigned char  (200u, sub)
   115: unsigned short 300u - unsigned char  (3u, sub)
   116: unsigned short 300u - unsigned char  (200u, sub)
   117: unsigned short 5u - short  (21, sub)
   118: unsigned short 5u - short  (-33, sub)
   119: unsigned short 300u - short  (21, sub)
   120: unsigned short 300u - short  (-33, sub)
   121: unsigned short 5u - unsigned short  (5u, sub)
   122: unsigned short 5u - unsigned short  (300u, sub)
   123: unsigned short 300u - unsigned short  (5u, sub)
   124: unsigned short 300u - unsigned short  (300u, sub)
   125: unsigned short 5u - int  (11, sub)
   126: unsigned short 5u - int  (-47, sub)
   127: unsigned short 300u - int  (11, sub)
   128: unsigned short 300u - int  (-47, sub)
   129: unsigned short 5u - unsigned  (9u, sub)
   130: unsigned short 5u - unsigned  (3000000000u, sub)
   131: unsigned short 300u - unsigned  (9u, sub)
   132: unsigned short 300u - unsigned  (3000000000u, sub)
   133: unsigned short 5u - long long  (13LL, sub)
   134: unsigned short 5u - long long  (-1048576LL, sub)
   135: unsigned short 300u - long long  (13LL, sub)
   136: unsigned short 300u - long long  (-1048576LL, sub)
   137: unsigned short 5u - unsigned long long  (17ULL, sub)
   138: unsigned short 5u - unsigned long long  (9223372036854775808ULL, sub)
   139: unsigned short 300u - unsigned long long  (17ULL, sub)
   140: unsigned short 300u - unsigned long long  (9223372036854775808ULL, sub)
   141: unsigned short 5u - float  (2.0f, sub)
   142: unsigned short 5u - float  (-1.25f, sub)
   143: unsigned short 300u - float  (2.0f, sub)
   144: unsigned short 300u - float  (-1.25f, sub)
   145: int 11 - signed char  (7, sub)
   146: int 11 - signed char  (-9, sub)
   147: int -47 - signed char  (7, sub)
   148: int -47 - signed char  (-9, sub)
   149: int 11 - unsigned char  (3u, sub)
   150: int 11 - unsigned char  (200u, sub)
   151: int -47 - unsigned char  (3u, sub)
   152: int -47 - unsigned char  (200u, sub)
   153: int 11 - short  (21, sub)
   154: int 11 - short  (-33, sub)
   155: int -47 - short  (21, sub)
   156: int -47 - short  (-33, sub)
   157: int 11 - unsigned short  (5u, sub)
   158: int 11 - unsigned short  (300u, sub)
   159: int -47 - unsigned short  (5u, sub)
   160: int -47 - unsigned short  (300u, sub)
   161: int 11 - int  (11, sub)
   162: int 11 - int  (-47, sub)
   163: int -47 - int  (11, sub)
   164: int -47 - int  (-47, sub)
   165: int 11 - unsigned  (9u, sub)
   166: int 11 - unsigned  (3000000000u, sub)
   167: int -47 - unsigned  (9u, sub)
   168: int -47 - unsigned  (3000000000u, sub)
   169: int 11 - long long  (13LL, sub)
   170: int 11 - long long  (-1048576LL, sub)
   171: int -47 - long long  (13LL, sub)
   172: int -47 - long long  (-1048576LL, sub)
   173: int 11 - unsigned long long  (17ULL, sub)
   174: int 11 - unsigned long long  (9223372036854775808ULL, sub)
   175: int -47 - unsigned long long  (17ULL, sub)
   176: int -47 - unsigned long long  (9223372036854775808ULL, sub)
   177: int 11 - float  (2.0f, sub)
   178: int 11 - float  (-1.25f, sub)
   179: int -47 - float  (2.0f, sub)
   180: int -47 - float  (-1.25f, sub)
   181: unsigned 9u - signed char  (7, sub)
   182: unsigned 9u - signed char  (-9, sub)
   183: unsigned 3000000000u - signed char  (7, sub)
   184: unsigned 3000000000u - signed char  (-9, sub)
   185: unsigned 9u - unsigned char  (3u, sub)
   186: unsigned 9u - unsigned char  (200u, sub)
   187: unsigned 3000000000u - unsigned char  (3u, sub)
   188: unsigned 3000000000u - unsigned char  (200u, sub)
   189: unsigned 9u - short  (21, sub)
   190: unsigned 9u - short  (-33, sub)
   191: unsigned 3000000000u - short  (21, sub)
   192: unsigned 3000000000u - short  (-33, sub)
   193: unsigned 9u - unsigned short  (5u, sub)
   194: unsigned 9u - unsigned short  (300u, sub)
   195: unsigned 3000000000u - unsigned short  (5u, sub)
   196: unsigned 3000000000u - unsigned short  (300u, sub)
   197: unsigned 9u - int  (11, sub)
   198: unsigned 9u - int  (-47, sub)
   199: unsigned 3000000000u - int  (11, sub)
   200: unsigned 3000000000u - int  (-47, sub)
   201: unsigned 9u - unsigned  (9u, sub)
   202: unsigned 9u - unsigned  (3000000000u, sub)
   203: unsigned 3000000000u - unsigned  (9u, sub)
   204: unsigned 3000000000u - unsigned  (3000000000u, sub)
   205: unsigned 9u - long long  (13LL, sub)
   206: unsigned 9u - long long  (-1048576LL, sub)
   207: unsigned 3000000000u - long long  (13LL, sub)
   208: unsigned 3000000000u - long long  (-1048576LL, sub)
   209: unsigned 9u - unsigned long long  (17ULL, sub)
   210: unsigned 9u - unsigned long long  (9223372036854775808ULL, sub)
   211: unsigned 3000000000u - unsigned long long  (17ULL, sub)
   212: unsigned 3000000000u - unsigned long long  (9223372036854775808ULL, sub)
   213: unsigned 9u - float  (2.0f, sub)
   214: unsigned 9u - float  (-1.25f, sub)
   215: unsigned 3000000000u - float  (2.0f, sub)
   216: unsigned 3000000000u - float  (-1.25f, sub)
   217: long long 13LL - signed char  (7, sub)
   218: long long 13LL - signed char  (-9, sub)
   219: long long -1048576LL - signed char  (7, sub)
   220: long long -1048576LL - signed char  (-9, sub)
   221: long long 13LL - unsigned char  (3u, sub)
   222: long long 13LL - unsigned char  (200u, sub)
   223: long long -1048576LL - unsigned char  (3u, sub)
   224: long long -1048576LL - unsigned char  (200u, sub)
   225: long long 13LL - short  (21, sub)
   226: long long 13LL - short  (-33, sub)
   227: long long -1048576LL - short  (21, sub)
   228: long long -1048576LL - short  (-33, sub)
   229: long long 13LL - unsigned short  (5u, sub)
   230: long long 13LL - unsigned short  (300u, sub)
   231: long long -1048576LL - unsigned short  (5u, sub)
   232: long long -1048576LL - unsigned short  (300u, sub)
   233: long long 13LL - int  (11, sub)
   234: long long 13LL - int  (-47, sub)
   235: long long -1048576LL - int  (11, sub)
   236: long long -1048576LL - int  (-47, sub)
   237: long long 13LL - unsigned  (9u, sub)
   238: long long 13LL - unsigned  (3000000000u, sub)
   239: long long -1048576LL - unsigned  (9u, sub)
   240: long long -1048576LL - unsigned  (3000000000u, sub)
   241: long long 13LL - long long  (13LL, sub)
   242: long long 13LL - long long  (-1048576LL, sub)
   243: long long -1048576LL - long long  (13LL, sub)
   244: long long -1048576LL - long long  (-1048576LL, sub)
   245: long long 13LL - unsigned long long  (17ULL, sub)
   246: long long 13LL - unsigned long long  (9223372036854775808ULL, sub)
   247: long long -1048576LL - unsigned long long  (17ULL, sub)
   248: long long -1048576LL - unsigned long long  (9223372036854775808ULL, sub)
   249: long long 13LL - float  (2.0f, sub)
   250: long long 13LL - float  (-1.25f, sub)
   251: long long -1048576LL - float  (2.0f, sub)
   252: long long -1048576LL - float  (-1.25f, sub)
   253: unsigned long long 17ULL - signed char  (7, sub)
   254: unsigned long long 17ULL - signed char  (-9, sub)
   255: unsigned long long 9223372036854775808ULL - signed char  (7, sub)
   256: unsigned long long 9223372036854775808ULL - signed char  (-9, sub)
   257: unsigned long long 17ULL - unsigned char  (3u, sub)
   258: unsigned long long 17ULL - unsigned char  (200u, sub)
   259: unsigned long long 9223372036854775808ULL - unsigned char  (3u, sub)
   260: unsigned long long 9223372036854775808ULL - unsigned char  (200u, sub)
   261: unsigned long long 17ULL - short  (21, sub)
   262: unsigned long long 17ULL - short  (-33, sub)
   263: unsigned long long 9223372036854775808ULL - short  (21, sub)
   264: unsigned long long 9223372036854775808ULL - short  (-33, sub)
   265: unsigned long long 17ULL - unsigned short  (5u, sub)
   266: unsigned long long 17ULL - unsigned short  (300u, sub)
   267: unsigned long long 9223372036854775808ULL - unsigned short  (5u, sub)
   268: unsigned long long 9223372036854775808ULL - unsigned short  (300u, sub)
   269: unsigned long long 17ULL - int  (11, sub)
   270: unsigned long long 17ULL - int  (-47, sub)
   271: unsigned long long 9223372036854775808ULL - int  (11, sub)
   272: unsigned long long 9223372036854775808ULL - int  (-47, sub)
   273: unsigned long long 17ULL - unsigned  (9u, sub)
   274: unsigned long long 17ULL - unsigned  (3000000000u, sub)
   275: unsigned long long 9223372036854775808ULL - unsigned  (9u, sub)
   276: unsigned long long 9223372036854775808ULL - unsigned  (3000000000u, sub)
   277: unsigned long long 17ULL - long long  (13LL, sub)
   278: unsigned long long 17ULL - long long  (-1048576LL, sub)
   279: unsigned long long 9223372036854775808ULL - long long  (13LL, sub)
   280: unsigned long long 9223372036854775808ULL - long long  (-1048576LL, sub)
   281: unsigned long long 17ULL - unsigned long long  (17ULL, sub)
   282: unsigned long long 17ULL - unsigned long long  (9223372036854775808ULL, sub)
   283: unsigned long long 9223372036854775808ULL - unsigned long long  (17ULL, sub)
   284: unsigned long long 9223372036854775808ULL - unsigned long long  (9223372036854775808ULL, sub)
   285: unsigned long long 17ULL - float  (2.0f, sub)
   286: unsigned long long 17ULL - float  (-1.25f, sub)
   287: unsigned long long 9223372036854775808ULL - float  (2.0f, sub)
   288: unsigned long long 9223372036854775808ULL - float  (-1.25f, sub)
   289: float 2.0f - signed char  (7, sub)
   290: float 2.0f - signed char  (-9, sub)
   291: float -1.25f - signed char  (7, sub)
   292: float -1.25f - signed char  (-9, sub)
   293: float 2.0f - unsigned char  (3u, sub)
   294: float 2.0f - unsigned char  (200u, sub)
   295: float -1.25f - unsigned char  (3u, sub)
   296: float -1.25f - unsigned char  (200u, sub)
   297: float 2.0f - short  (21, sub)
   298: float 2.0f - short  (-33, sub)
   299: float -1.25f - short  (21, sub)
   300: float -1.25f - short  (-33, sub)
   301: float 2.0f - unsigned short  (5u, sub)
   302: float 2.0f - unsigned short  (300u, sub)
   303: float -1.25f - unsigned short  (5u, sub)
   304: float -1.25f - unsigned short  (300u, sub)
   305: float 2.0f - int  (11, sub)
   306: float 2.0f - int  (-47, sub)
   307: float -1.25f - int  (11, sub)
   308: float -1.25f - int  (-47, sub)
   309: float 2.0f - unsigned  (9u, sub)
   310: float 2.0f - unsigned  (3000000000u, sub)
   311: float -1.25f - unsigned  (9u, sub)
   312: float -1.25f - unsigned  (3000000000u, sub)
   313: float 2.0f - long long  (13LL, sub)
   314: float 2.0f - long long  (-1048576LL, sub)
   315: float -1.25f - long long  (13LL, sub)
   316: float -1.25f - long long  (-1048576LL, sub)
   317: float 2.0f - unsigned long long  (17ULL, sub)
   318: float 2.0f - unsigned long long  (9223372036854775808ULL, sub)
   319: float -1.25f - unsigned long long  (17ULL, sub)
   320: float -1.25f - unsigned long long  (9223372036854775808ULL, sub)
   321: float 2.0f - float  (2.0f, sub)
   322: float 2.0f - float  (-1.25f, sub)
   323: float -1.25f - float  (2.0f, sub)
   324: float -1.25f - float  (-1.25f, sub)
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
   0u,496u,4294966799u,0u,124u,4294961312u,
   4294966923u,4294960816u,4294966861u,1240u,4294966365u,744u,
   62u,4294958212u,4294966861u,4294957716u,4294967171u,1674u,
   4294966675u,1178u,4294967234u,1489280729u,4294966738u,1489280233u,
   4294967109u,32506073u,4294966613u,32505577u,4294966985u,2147483865u,
   4294966489u,2147483368u,1084227584u,1090781184u,3241148416u,3237478400u,
   4294967171u,372u,5983u,6479u,0u,4294961188u,
   6107u,0u,4294966737u,1116u,5549u,7223u,
   4294967233u,4294958088u,6045u,4294964195u,4294967047u,1550u,
   5859u,7657u,4294967110u,1489280605u,5921u,1489286712u,
   4294966985u,32505949u,5797u,32512056u,4294966861u,2147483741u,
   5673u,2147489848u,1065353216u,1082654720u,1128660992u,1128873984u,
   434u,930u,4294966055u,4294966551u,558u,4294961746u,
   4294966179u,4294960072u,0u,1674u,4294965621u,0u,
   496u,4294958646u,4294966117u,4294956972u,310u,2108u,
   4294965931u,434u,372u,1489281163u,4294965994u,1489279489u,
   248u,32506507u,4294965869u,32504833u,124u,2147484299u,
   4294965745u,2147482624u,1100480512u,1102184448u,3255566336u,3254648832u,
   4294967233u,434u,9083u,9579u,62u,4294961250u,
   9207u,3100u,4294966799u,1178u,8649u,10323u,
   0u,4294958150u,9145u,0u,4294967109u,1612u,
   8959u,10757u,4294967172u,1489280667u,9021u,1489289812u,
   4294967047u,32506011u,8897u,32515156u,4294966923u,2147483803u,
   8773u,2147492948u,1077936128u,1086849024u,1133838336u,1133944832u,
   124u,620u,4294965621u,4294966117u,248u,4294961436u,
   4294965745u,4294959638u,4294966985u,1364u,4294965187u,4294966861u,
   186u,4294958336u,4294965683u,4294956538u,0u,1798u,
   4294965497u,0u,62u,1489280853u,4294965560u,1489279055u,
   4294967233u,32506197u,4294965435u,32504399u,4294967109u,2147483989u,
   4294965311u,2147482190u,1091567616u,1094975488u,3259236352u,3258384384u,
   62u,558u,2805686567u,2805687063u,186u,4294961375u,
   2805686691u,2805680584u,4294966924u,1302u,2805686133u,2805687807u,
   124u,4294958275u,2805686629u,2805677484u,4294967234u,1736u,
   2805686443u,2805688241u,0u,1489280791u,2805686505u,0u,
   4294967171u,32506135u,2805686381u,2838192640u,4294967047u,2147483927u,
   2805686257u,658203136u,1088421888u,1092878336u,1328730206u,1328730206u,
   186u,682u,4262461222u,4262461718u,310u,4294961498u,
   4262461346u,4262455239u,4294967047u,1426u,4262460788u,4262462462u,
   248u,4294958398u,4262461284u,4262452139u,62u,1860u,
   4262461098u,4262462896u,124u,1489280914u,4262461160u,1456774655u,
   0u,32506259u,4262461036u,0u,4294967171u,2147484051u,
   4262460912u,2114977791u,1093664768u,1097072640u,3380609040u,3380609004u,
   310u,806u,2147483430u,2147483927u,434u,4294961622u,
   2147483554u,2147477447u,4294967171u,1550u,2147482996u,2147484671u,
   372u,4294958522u,2147483492u,2147474347u,186u,1984u,
   2147483306u,2147485105u,248u,1489281038u,2147483368u,3636764159u,
   124u,32506383u,2147483244u,2179989504u,0u,2147484175u,
   2147483120u,0u,1097859072u,1100087296u,1593835520u,1593835520u,
   3231711232u,1093664768u,3238264832u,1089994752u,3212836864u,3276144640u,
   3230138368u,3276357632u,3247964160u,1108082688u,3249668096u,1107165184u,
   3225419776u,3281321984u,3234332672u,3281428480u,3239051264u,1111752704u,
   3242459136u,1110900736u,3235905536u,3476213854u,3240361984u,3476213854u,
   3241148416u,1233125392u,3244556288u,1233125356u,3245342720u,3741319168u,
   3247570944u,3741319168u,0u,1078984704u,3226468352u,0u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 - r_sc_70));
   CHECK(isig(l_sc_0 - r_sc_91));
   CHECK(isig(l_sc_1 - r_sc_70));
   CHECK(isig(l_sc_1 - r_sc_91));
   CHECK(usig(l_sc_0 - r_uc_30));
   CHECK(usig(l_sc_0 - r_uc_2001));
   CHECK(usig(l_sc_1 - r_uc_30));
   CHECK(usig(l_sc_1 - r_uc_2001));
   CHECK(isig(l_sc_0 - r_sh_210));
   CHECK(isig(l_sc_0 - r_sh_331));
   CHECK(isig(l_sc_1 - r_sh_210));
   CHECK(isig(l_sc_1 - r_sh_331));
   CHECK(usig(l_sc_0 - r_us_50));
   CHECK(usig(l_sc_0 - r_us_3001));
   CHECK(usig(l_sc_1 - r_us_50));
   CHECK(usig(l_sc_1 - r_us_3001));
   CHECK(isig(l_sc_0 - r_si_110));
   CHECK(isig(l_sc_0 - r_si_471));
   CHECK(isig(l_sc_1 - r_si_110));
   CHECK(isig(l_sc_1 - r_si_471));
   CHECK(usig(l_sc_0 - r_ui_90));
   CHECK(usig(l_sc_0 - r_ui_30000000001));
   CHECK(usig(l_sc_1 - r_ui_90));
   CHECK(usig(l_sc_1 - r_ui_30000000001));
   CHECK(isig(l_sc_0 - r_sl_130));
   CHECK(isig(l_sc_0 - r_sl_10485761));
   CHECK(isig(l_sc_1 - r_sl_130));
   CHECK(isig(l_sc_1 - r_sl_10485761));
   CHECK(usig(l_sc_0 - r_ul_170));
   CHECK(usig(l_sc_0 - r_ul_9223372036851));
   CHECK(usig(l_sc_1 - r_ul_170));
   CHECK(usig(l_sc_1 - r_ul_9223372036851));
   CHECK(fsig(l_sc_0 - r_fl_200));
   CHECK(fsig(l_sc_0 - r_fl_1251));
   CHECK(fsig(l_sc_1 - r_fl_200));
   CHECK(fsig(l_sc_1 - r_fl_1251));
   CHECK(usig(l_uc_0 - r_sc_70));
   CHECK(usig(l_uc_0 - r_sc_91));
   CHECK(usig(l_uc_1 - r_sc_70));
   CHECK(usig(l_uc_1 - r_sc_91));
   CHECK(usig(l_uc_0 - r_uc_30));
   CHECK(usig(l_uc_0 - r_uc_2001));
   CHECK(usig(l_uc_1 - r_uc_30));
   CHECK(usig(l_uc_1 - r_uc_2001));
   CHECK(usig(l_uc_0 - r_sh_210));
   CHECK(usig(l_uc_0 - r_sh_331));
   CHECK(usig(l_uc_1 - r_sh_210));
   CHECK(usig(l_uc_1 - r_sh_331));
   CHECK(usig(l_uc_0 - r_us_50));
   CHECK(usig(l_uc_0 - r_us_3001));
   CHECK(usig(l_uc_1 - r_us_50));
   CHECK(usig(l_uc_1 - r_us_3001));
   CHECK(usig(l_uc_0 - r_si_110));
   CHECK(usig(l_uc_0 - r_si_471));
   CHECK(usig(l_uc_1 - r_si_110));
   CHECK(usig(l_uc_1 - r_si_471));
   CHECK(usig(l_uc_0 - r_ui_90));
   CHECK(usig(l_uc_0 - r_ui_30000000001));
   CHECK(usig(l_uc_1 - r_ui_90));
   CHECK(usig(l_uc_1 - r_ui_30000000001));
   CHECK(usig(l_uc_0 - r_sl_130));
   CHECK(usig(l_uc_0 - r_sl_10485761));
   CHECK(usig(l_uc_1 - r_sl_130));
   CHECK(usig(l_uc_1 - r_sl_10485761));
   CHECK(usig(l_uc_0 - r_ul_170));
   CHECK(usig(l_uc_0 - r_ul_9223372036851));
   CHECK(usig(l_uc_1 - r_ul_170));
   CHECK(usig(l_uc_1 - r_ul_9223372036851));
   CHECK(fsig(l_uc_0 - r_fl_200));
   CHECK(fsig(l_uc_0 - r_fl_1251));
   CHECK(fsig(l_uc_1 - r_fl_200));
   CHECK(fsig(l_uc_1 - r_fl_1251));
   CHECK(isig(l_sh_0 - r_sc_70));
   CHECK(isig(l_sh_0 - r_sc_91));
   CHECK(isig(l_sh_1 - r_sc_70));
   CHECK(isig(l_sh_1 - r_sc_91));
   CHECK(usig(l_sh_0 - r_uc_30));
   CHECK(usig(l_sh_0 - r_uc_2001));
   CHECK(usig(l_sh_1 - r_uc_30));
   CHECK(usig(l_sh_1 - r_uc_2001));
   CHECK(isig(l_sh_0 - r_sh_210));
   CHECK(isig(l_sh_0 - r_sh_331));
   CHECK(isig(l_sh_1 - r_sh_210));
   CHECK(isig(l_sh_1 - r_sh_331));
   CHECK(usig(l_sh_0 - r_us_50));
   CHECK(usig(l_sh_0 - r_us_3001));
   CHECK(usig(l_sh_1 - r_us_50));
   CHECK(usig(l_sh_1 - r_us_3001));
   CHECK(isig(l_sh_0 - r_si_110));
   CHECK(isig(l_sh_0 - r_si_471));
   CHECK(isig(l_sh_1 - r_si_110));
   CHECK(isig(l_sh_1 - r_si_471));
   CHECK(usig(l_sh_0 - r_ui_90));
   CHECK(usig(l_sh_0 - r_ui_30000000001));
   CHECK(usig(l_sh_1 - r_ui_90));
   CHECK(usig(l_sh_1 - r_ui_30000000001));
   CHECK(isig(l_sh_0 - r_sl_130));
   CHECK(isig(l_sh_0 - r_sl_10485761));
   CHECK(isig(l_sh_1 - r_sl_130));
   CHECK(isig(l_sh_1 - r_sl_10485761));
   CHECK(usig(l_sh_0 - r_ul_170));
   CHECK(usig(l_sh_0 - r_ul_9223372036851));
   CHECK(usig(l_sh_1 - r_ul_170));
   CHECK(usig(l_sh_1 - r_ul_9223372036851));
   CHECK(fsig(l_sh_0 - r_fl_200));
   CHECK(fsig(l_sh_0 - r_fl_1251));
   CHECK(fsig(l_sh_1 - r_fl_200));
   CHECK(fsig(l_sh_1 - r_fl_1251));
   CHECK(usig(l_us_0 - r_sc_70));
   CHECK(usig(l_us_0 - r_sc_91));
   CHECK(usig(l_us_1 - r_sc_70));
   CHECK(usig(l_us_1 - r_sc_91));
   CHECK(usig(l_us_0 - r_uc_30));
   CHECK(usig(l_us_0 - r_uc_2001));
   CHECK(usig(l_us_1 - r_uc_30));
   CHECK(usig(l_us_1 - r_uc_2001));
   CHECK(usig(l_us_0 - r_sh_210));
   CHECK(usig(l_us_0 - r_sh_331));
   CHECK(usig(l_us_1 - r_sh_210));
   CHECK(usig(l_us_1 - r_sh_331));
   CHECK(usig(l_us_0 - r_us_50));
   CHECK(usig(l_us_0 - r_us_3001));
   CHECK(usig(l_us_1 - r_us_50));
   CHECK(usig(l_us_1 - r_us_3001));
   CHECK(usig(l_us_0 - r_si_110));
   CHECK(usig(l_us_0 - r_si_471));
   CHECK(usig(l_us_1 - r_si_110));
   CHECK(usig(l_us_1 - r_si_471));
   CHECK(usig(l_us_0 - r_ui_90));
   CHECK(usig(l_us_0 - r_ui_30000000001));
   CHECK(usig(l_us_1 - r_ui_90));
   CHECK(usig(l_us_1 - r_ui_30000000001));
   CHECK(usig(l_us_0 - r_sl_130));
   CHECK(usig(l_us_0 - r_sl_10485761));
   CHECK(usig(l_us_1 - r_sl_130));
   CHECK(usig(l_us_1 - r_sl_10485761));
   CHECK(usig(l_us_0 - r_ul_170));
   CHECK(usig(l_us_0 - r_ul_9223372036851));
   CHECK(usig(l_us_1 - r_ul_170));
   CHECK(usig(l_us_1 - r_ul_9223372036851));
   CHECK(fsig(l_us_0 - r_fl_200));
   CHECK(fsig(l_us_0 - r_fl_1251));
   CHECK(fsig(l_us_1 - r_fl_200));
   CHECK(fsig(l_us_1 - r_fl_1251));
   CHECK(isig(l_si_0 - r_sc_70));
   CHECK(isig(l_si_0 - r_sc_91));
   CHECK(isig(l_si_1 - r_sc_70));
   CHECK(isig(l_si_1 - r_sc_91));
   CHECK(usig(l_si_0 - r_uc_30));
   CHECK(usig(l_si_0 - r_uc_2001));
   CHECK(usig(l_si_1 - r_uc_30));
   CHECK(usig(l_si_1 - r_uc_2001));
   CHECK(isig(l_si_0 - r_sh_210));
   CHECK(isig(l_si_0 - r_sh_331));
   CHECK(isig(l_si_1 - r_sh_210));
   CHECK(isig(l_si_1 - r_sh_331));
   CHECK(usig(l_si_0 - r_us_50));
   CHECK(usig(l_si_0 - r_us_3001));
   CHECK(usig(l_si_1 - r_us_50));
   CHECK(usig(l_si_1 - r_us_3001));
   CHECK(isig(l_si_0 - r_si_110));
   CHECK(isig(l_si_0 - r_si_471));
   CHECK(isig(l_si_1 - r_si_110));
   CHECK(isig(l_si_1 - r_si_471));
   CHECK(usig(l_si_0 - r_ui_90));
   CHECK(usig(l_si_0 - r_ui_30000000001));
   CHECK(usig(l_si_1 - r_ui_90));
   CHECK(usig(l_si_1 - r_ui_30000000001));
   CHECK(isig(l_si_0 - r_sl_130));
   CHECK(isig(l_si_0 - r_sl_10485761));
   CHECK(isig(l_si_1 - r_sl_130));
   CHECK(isig(l_si_1 - r_sl_10485761));
   CHECK(usig(l_si_0 - r_ul_170));
   CHECK(usig(l_si_0 - r_ul_9223372036851));
   CHECK(usig(l_si_1 - r_ul_170));
   CHECK(usig(l_si_1 - r_ul_9223372036851));
   CHECK(fsig(l_si_0 - r_fl_200));
   CHECK(fsig(l_si_0 - r_fl_1251));
   CHECK(fsig(l_si_1 - r_fl_200));
   CHECK(fsig(l_si_1 - r_fl_1251));
   CHECK(usig(l_ui_0 - r_sc_70));
   CHECK(usig(l_ui_0 - r_sc_91));
   CHECK(usig(l_ui_1 - r_sc_70));
   CHECK(usig(l_ui_1 - r_sc_91));
   CHECK(usig(l_ui_0 - r_uc_30));
   CHECK(usig(l_ui_0 - r_uc_2001));
   CHECK(usig(l_ui_1 - r_uc_30));
   CHECK(usig(l_ui_1 - r_uc_2001));
   CHECK(usig(l_ui_0 - r_sh_210));
   CHECK(usig(l_ui_0 - r_sh_331));
   CHECK(usig(l_ui_1 - r_sh_210));
   CHECK(usig(l_ui_1 - r_sh_331));
   CHECK(usig(l_ui_0 - r_us_50));
   CHECK(usig(l_ui_0 - r_us_3001));
   CHECK(usig(l_ui_1 - r_us_50));
   CHECK(usig(l_ui_1 - r_us_3001));
   CHECK(usig(l_ui_0 - r_si_110));
   CHECK(usig(l_ui_0 - r_si_471));
   CHECK(usig(l_ui_1 - r_si_110));
   CHECK(usig(l_ui_1 - r_si_471));
   CHECK(usig(l_ui_0 - r_ui_90));
   CHECK(usig(l_ui_0 - r_ui_30000000001));
   CHECK(usig(l_ui_1 - r_ui_90));
   CHECK(usig(l_ui_1 - r_ui_30000000001));
   CHECK(usig(l_ui_0 - r_sl_130));
   CHECK(usig(l_ui_0 - r_sl_10485761));
   CHECK(usig(l_ui_1 - r_sl_130));
   CHECK(usig(l_ui_1 - r_sl_10485761));
   CHECK(usig(l_ui_0 - r_ul_170));
   CHECK(usig(l_ui_0 - r_ul_9223372036851));
   CHECK(usig(l_ui_1 - r_ul_170));
   CHECK(usig(l_ui_1 - r_ul_9223372036851));
   CHECK(fsig(l_ui_0 - r_fl_200));
   CHECK(fsig(l_ui_0 - r_fl_1251));
   CHECK(fsig(l_ui_1 - r_fl_200));
   CHECK(fsig(l_ui_1 - r_fl_1251));
   CHECK(isig(l_sl_0 - r_sc_70));
   CHECK(isig(l_sl_0 - r_sc_91));
   CHECK(isig(l_sl_1 - r_sc_70));
   CHECK(isig(l_sl_1 - r_sc_91));
   CHECK(usig(l_sl_0 - r_uc_30));
   CHECK(usig(l_sl_0 - r_uc_2001));
   CHECK(usig(l_sl_1 - r_uc_30));
   CHECK(usig(l_sl_1 - r_uc_2001));
   CHECK(isig(l_sl_0 - r_sh_210));
   CHECK(isig(l_sl_0 - r_sh_331));
   CHECK(isig(l_sl_1 - r_sh_210));
   CHECK(isig(l_sl_1 - r_sh_331));
   CHECK(usig(l_sl_0 - r_us_50));
   CHECK(usig(l_sl_0 - r_us_3001));
   CHECK(usig(l_sl_1 - r_us_50));
   CHECK(usig(l_sl_1 - r_us_3001));
   CHECK(isig(l_sl_0 - r_si_110));
   CHECK(isig(l_sl_0 - r_si_471));
   CHECK(isig(l_sl_1 - r_si_110));
   CHECK(isig(l_sl_1 - r_si_471));
   CHECK(usig(l_sl_0 - r_ui_90));
   CHECK(usig(l_sl_0 - r_ui_30000000001));
   CHECK(usig(l_sl_1 - r_ui_90));
   CHECK(usig(l_sl_1 - r_ui_30000000001));
   CHECK(isig(l_sl_0 - r_sl_130));
   CHECK(isig(l_sl_0 - r_sl_10485761));
   CHECK(isig(l_sl_1 - r_sl_130));
   CHECK(isig(l_sl_1 - r_sl_10485761));
   CHECK(usig(l_sl_0 - r_ul_170));
   CHECK(usig(l_sl_0 - r_ul_9223372036851));
   CHECK(usig(l_sl_1 - r_ul_170));
   CHECK(usig(l_sl_1 - r_ul_9223372036851));
   CHECK(fsig(l_sl_0 - r_fl_200));
   CHECK(fsig(l_sl_0 - r_fl_1251));
   CHECK(fsig(l_sl_1 - r_fl_200));
   CHECK(fsig(l_sl_1 - r_fl_1251));
   CHECK(usig(l_ul_0 - r_sc_70));
   CHECK(usig(l_ul_0 - r_sc_91));
   CHECK(usig(l_ul_1 - r_sc_70));
   CHECK(usig(l_ul_1 - r_sc_91));
   CHECK(usig(l_ul_0 - r_uc_30));
   CHECK(usig(l_ul_0 - r_uc_2001));
   CHECK(usig(l_ul_1 - r_uc_30));
   CHECK(usig(l_ul_1 - r_uc_2001));
   CHECK(usig(l_ul_0 - r_sh_210));
   CHECK(usig(l_ul_0 - r_sh_331));
   CHECK(usig(l_ul_1 - r_sh_210));
   CHECK(usig(l_ul_1 - r_sh_331));
   CHECK(usig(l_ul_0 - r_us_50));
   CHECK(usig(l_ul_0 - r_us_3001));
   CHECK(usig(l_ul_1 - r_us_50));
   CHECK(usig(l_ul_1 - r_us_3001));
   CHECK(usig(l_ul_0 - r_si_110));
   CHECK(usig(l_ul_0 - r_si_471));
   CHECK(usig(l_ul_1 - r_si_110));
   CHECK(usig(l_ul_1 - r_si_471));
   CHECK(usig(l_ul_0 - r_ui_90));
   CHECK(usig(l_ul_0 - r_ui_30000000001));
   CHECK(usig(l_ul_1 - r_ui_90));
   CHECK(usig(l_ul_1 - r_ui_30000000001));
   CHECK(usig(l_ul_0 - r_sl_130));
   CHECK(usig(l_ul_0 - r_sl_10485761));
   CHECK(usig(l_ul_1 - r_sl_130));
   CHECK(usig(l_ul_1 - r_sl_10485761));
   CHECK(usig(l_ul_0 - r_ul_170));
   CHECK(usig(l_ul_0 - r_ul_9223372036851));
   CHECK(usig(l_ul_1 - r_ul_170));
   CHECK(usig(l_ul_1 - r_ul_9223372036851));
   CHECK(fsig(l_ul_0 - r_fl_200));
   CHECK(fsig(l_ul_0 - r_fl_1251));
   CHECK(fsig(l_ul_1 - r_fl_200));
   CHECK(fsig(l_ul_1 - r_fl_1251));
   CHECK(fsig(l_fl_0 - r_sc_70));
   CHECK(fsig(l_fl_0 - r_sc_91));
   CHECK(fsig(l_fl_1 - r_sc_70));
   CHECK(fsig(l_fl_1 - r_sc_91));
   CHECK(fsig(l_fl_0 - r_uc_30));
   CHECK(fsig(l_fl_0 - r_uc_2001));
   CHECK(fsig(l_fl_1 - r_uc_30));
   CHECK(fsig(l_fl_1 - r_uc_2001));
   CHECK(fsig(l_fl_0 - r_sh_210));
   CHECK(fsig(l_fl_0 - r_sh_331));
   CHECK(fsig(l_fl_1 - r_sh_210));
   CHECK(fsig(l_fl_1 - r_sh_331));
   CHECK(fsig(l_fl_0 - r_us_50));
   CHECK(fsig(l_fl_0 - r_us_3001));
   CHECK(fsig(l_fl_1 - r_us_50));
   CHECK(fsig(l_fl_1 - r_us_3001));
   CHECK(fsig(l_fl_0 - r_si_110));
   CHECK(fsig(l_fl_0 - r_si_471));
   CHECK(fsig(l_fl_1 - r_si_110));
   CHECK(fsig(l_fl_1 - r_si_471));
   CHECK(fsig(l_fl_0 - r_ui_90));
   CHECK(fsig(l_fl_0 - r_ui_30000000001));
   CHECK(fsig(l_fl_1 - r_ui_90));
   CHECK(fsig(l_fl_1 - r_ui_30000000001));
   CHECK(fsig(l_fl_0 - r_sl_130));
   CHECK(fsig(l_fl_0 - r_sl_10485761));
   CHECK(fsig(l_fl_1 - r_sl_130));
   CHECK(fsig(l_fl_1 - r_sl_10485761));
   CHECK(fsig(l_fl_0 - r_ul_170));
   CHECK(fsig(l_fl_0 - r_ul_9223372036851));
   CHECK(fsig(l_fl_1 - r_ul_170));
   CHECK(fsig(l_fl_1 - r_ul_9223372036851));
   CHECK(fsig(l_fl_0 - r_fl_200));
   CHECK(fsig(l_fl_0 - r_fl_1251));
   CHECK(fsig(l_fl_1 - r_fl_200));
   CHECK(fsig(l_fl_1 - r_fl_1251));
   return (int)bad;
}
