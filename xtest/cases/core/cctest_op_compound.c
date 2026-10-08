// SPDX-License-Identifier: GPL-3.0
// cctest_op_compound.c --- cctest case op_compound
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1daa */
/* @sim_err 3215 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char += signed char  (add)
   2: signed char += unsigned char  (add)
   3: signed char += short  (add)
   4: signed char += unsigned short  (add)
   5: signed char += int  (add)
   6: signed char += unsigned  (add)
   7: signed char += long long  (add)
   8: signed char += unsigned long long  (add)
   9: signed char += float  (add)
   10: unsigned char += signed char  (add)
   11: unsigned char += unsigned char  (add)
   12: unsigned char += short  (add)
   13: unsigned char += unsigned short  (add)
   14: unsigned char += int  (add)
   15: unsigned char += unsigned  (add)
   16: unsigned char += long long  (add)
   17: unsigned char += unsigned long long  (add)
   18: unsigned char += float  (add)
   19: short += signed char  (add)
   20: short += unsigned char  (add)
   21: short += short  (add)
   22: short += unsigned short  (add)
   23: short += int  (add)
   24: short += unsigned  (add)
   25: short += long long  (add)
   26: short += unsigned long long  (add)
   27: short += float  (add)
   28: unsigned short += signed char  (add)
   29: unsigned short += unsigned char  (add)
   30: unsigned short += short  (add)
   31: unsigned short += unsigned short  (add)
   32: unsigned short += int  (add)
   33: unsigned short += unsigned  (add)
   34: unsigned short += long long  (add)
   35: unsigned short += unsigned long long  (add)
   36: unsigned short += float  (add)
   37: int += signed char  (add)
   38: int += unsigned char  (add)
   39: int += short  (add)
   40: int += unsigned short  (add)
   41: int += int  (add)
   42: int += unsigned  (add)
   43: int += long long  (add)
   44: int += unsigned long long  (add)
   45: int += float  (add)
   46: unsigned += signed char  (add)
   47: unsigned += unsigned char  (add)
   48: unsigned += short  (add)
   49: unsigned += unsigned short  (add)
   50: unsigned += int  (add)
   51: unsigned += unsigned  (add)
   52: unsigned += long long  (add)
   53: unsigned += unsigned long long  (add)
   54: unsigned += float  (add)
   55: long long += signed char  (add)
   56: long long += unsigned char  (add)
   57: long long += short  (add)
   58: long long += unsigned short  (add)
   59: long long += int  (add)
   60: long long += unsigned  (add)
   61: long long += long long  (add)
   62: long long += unsigned long long  (add)
   63: long long += float  (add)
   64: unsigned long long += signed char  (add)
   65: unsigned long long += unsigned char  (add)
   66: unsigned long long += short  (add)
   67: unsigned long long += unsigned short  (add)
   68: unsigned long long += int  (add)
   69: unsigned long long += unsigned  (add)
   70: unsigned long long += long long  (add)
   71: unsigned long long += unsigned long long  (add)
   72: unsigned long long += float  (add)
   73: float += signed char  (add)
   74: float += unsigned char  (add)
   75: float += short  (add)
   76: float += unsigned short  (add)
   77: float += int  (add)
   78: float += unsigned  (add)
   79: float += long long  (add)
   80: float += unsigned long long  (add)
   81: float += float  (add)
   82: signed char -= signed char  (sub)
   83: signed char -= unsigned char  (sub)
   84: signed char -= short  (sub)
   85: signed char -= unsigned short  (sub)
   86: signed char -= int  (sub)
   87: signed char -= unsigned  (sub)
   88: signed char -= long long  (sub)
   89: signed char -= unsigned long long  (sub)
   90: signed char -= float  (sub)
   91: unsigned char -= signed char  (sub)
   92: unsigned char -= unsigned char  (sub)
   93: unsigned char -= short  (sub)
   94: unsigned char -= unsigned short  (sub)
   95: unsigned char -= int  (sub)
   96: unsigned char -= unsigned  (sub)
   97: unsigned char -= long long  (sub)
   98: unsigned char -= unsigned long long  (sub)
   99: unsigned char -= float  (sub)
   100: short -= signed char  (sub)
   101: short -= unsigned char  (sub)
   102: short -= short  (sub)
   103: short -= unsigned short  (sub)
   104: short -= int  (sub)
   105: short -= unsigned  (sub)
   106: short -= long long  (sub)
   107: short -= unsigned long long  (sub)
   108: short -= float  (sub)
   109: unsigned short -= signed char  (sub)
   110: unsigned short -= unsigned char  (sub)
   111: unsigned short -= short  (sub)
   112: unsigned short -= unsigned short  (sub)
   113: unsigned short -= int  (sub)
   114: unsigned short -= unsigned  (sub)
   115: unsigned short -= long long  (sub)
   116: unsigned short -= unsigned long long  (sub)
   117: unsigned short -= float  (sub)
   118: int -= signed char  (sub)
   119: int -= unsigned char  (sub)
   120: int -= short  (sub)
   121: int -= unsigned short  (sub)
   122: int -= int  (sub)
   123: int -= unsigned  (sub)
   124: int -= long long  (sub)
   125: int -= unsigned long long  (sub)
   126: int -= float  (sub)
   127: unsigned -= signed char  (sub)
   128: unsigned -= unsigned char  (sub)
   129: unsigned -= short  (sub)
   130: unsigned -= unsigned short  (sub)
   131: unsigned -= int  (sub)
   132: unsigned -= unsigned  (sub)
   133: unsigned -= long long  (sub)
   134: unsigned -= unsigned long long  (sub)
   135: unsigned -= float  (sub)
   136: long long -= signed char  (sub)
   137: long long -= unsigned char  (sub)
   138: long long -= short  (sub)
   139: long long -= unsigned short  (sub)
   140: long long -= int  (sub)
   141: long long -= unsigned  (sub)
   142: long long -= long long  (sub)
   143: long long -= unsigned long long  (sub)
   144: long long -= float  (sub)
   145: unsigned long long -= signed char  (sub)
   146: unsigned long long -= unsigned char  (sub)
   147: unsigned long long -= short  (sub)
   148: unsigned long long -= unsigned short  (sub)
   149: unsigned long long -= int  (sub)
   150: unsigned long long -= unsigned  (sub)
   151: unsigned long long -= long long  (sub)
   152: unsigned long long -= unsigned long long  (sub)
   153: unsigned long long -= float  (sub)
   154: float -= signed char  (sub)
   155: float -= unsigned char  (sub)
   156: float -= short  (sub)
   157: float -= unsigned short  (sub)
   158: float -= int  (sub)
   159: float -= unsigned  (sub)
   160: float -= long long  (sub)
   161: float -= unsigned long long  (sub)
   162: float -= float  (sub)
   163: signed char *= signed char  (mul)
   164: signed char *= unsigned char  (mul)
   165: signed char *= short  (mul)
   166: signed char *= unsigned short  (mul)
   167: signed char *= int  (mul)
   168: signed char *= unsigned  (mul)
   169: signed char *= long long  (mul)
   170: signed char *= unsigned long long  (mul)
   171: signed char *= float  (mul)
   172: unsigned char *= signed char  (mul)
   173: unsigned char *= unsigned char  (mul)
   174: unsigned char *= short  (mul)
   175: unsigned char *= unsigned short  (mul)
   176: unsigned char *= int  (mul)
   177: unsigned char *= unsigned  (mul)
   178: unsigned char *= long long  (mul)
   179: unsigned char *= unsigned long long  (mul)
   180: unsigned char *= float  (mul)
   181: short *= signed char  (mul)
   182: short *= unsigned char  (mul)
   183: short *= short  (mul)
   184: short *= unsigned short  (mul)
   185: short *= int  (mul)
   186: short *= unsigned  (mul)
   187: short *= long long  (mul)
   188: short *= unsigned long long  (mul)
   189: short *= float  (mul)
   190: unsigned short *= signed char  (mul)
   191: unsigned short *= unsigned char  (mul)
   192: unsigned short *= short  (mul)
   193: unsigned short *= unsigned short  (mul)
   194: unsigned short *= int  (mul)
   195: unsigned short *= unsigned  (mul)
   196: unsigned short *= long long  (mul)
   197: unsigned short *= unsigned long long  (mul)
   198: unsigned short *= float  (mul)
   199: int *= signed char  (mul)
   200: int *= unsigned char  (mul)
   201: int *= short  (mul)
   202: int *= unsigned short  (mul)
   203: int *= int  (mul)
   204: int *= unsigned  (mul)
   205: int *= long long  (mul)
   206: int *= unsigned long long  (mul)
   207: int *= float  (mul)
   208: unsigned *= signed char  (mul)
   209: unsigned *= unsigned char  (mul)
   210: unsigned *= short  (mul)
   211: unsigned *= unsigned short  (mul)
   212: unsigned *= int  (mul)
   213: unsigned *= unsigned  (mul)
   214: unsigned *= long long  (mul)
   215: unsigned *= unsigned long long  (mul)
   216: unsigned *= float  (mul)
   217: long long *= signed char  (mul)
   218: long long *= unsigned char  (mul)
   219: long long *= short  (mul)
   220: long long *= unsigned short  (mul)
   221: long long *= int  (mul)
   222: long long *= unsigned  (mul)
   223: long long *= long long  (mul)
   224: long long *= unsigned long long  (mul)
   225: long long *= float  (mul)
   226: unsigned long long *= signed char  (mul)
   227: unsigned long long *= unsigned char  (mul)
   228: unsigned long long *= short  (mul)
   229: unsigned long long *= unsigned short  (mul)
   230: unsigned long long *= int  (mul)
   231: unsigned long long *= unsigned  (mul)
   232: unsigned long long *= long long  (mul)
   233: unsigned long long *= unsigned long long  (mul)
   234: unsigned long long *= float  (mul)
   235: float *= signed char  (mul)
   236: float *= unsigned char  (mul)
   237: float *= short  (mul)
   238: float *= unsigned short  (mul)
   239: float *= int  (mul)
   240: float *= unsigned  (mul)
   241: float *= long long  (mul)
   242: float *= unsigned long long  (mul)
   243: float *= float  (mul)
   244: signed char /= signed char  (div)
   245: signed char /= unsigned char  (div)
   246: signed char /= short  (div)
   247: signed char /= unsigned short  (div)
   248: signed char /= int  (div)
   249: signed char /= unsigned  (div)
   250: signed char /= long long  (div)
   251: signed char /= unsigned long long  (div)
   252: signed char /= float  (div)
   253: unsigned char /= signed char  (div)
   254: unsigned char /= unsigned char  (div)
   255: unsigned char /= short  (div)
   256: unsigned char /= unsigned short  (div)
   257: unsigned char /= int  (div)
   258: unsigned char /= unsigned  (div)
   259: unsigned char /= long long  (div)
   260: unsigned char /= unsigned long long  (div)
   261: unsigned char /= float  (div)
   262: short /= signed char  (div)
   263: short /= unsigned char  (div)
   264: short /= short  (div)
   265: short /= unsigned short  (div)
   266: short /= int  (div)
   267: short /= unsigned  (div)
   268: short /= long long  (div)
   269: short /= unsigned long long  (div)
   270: short /= float  (div)
   271: unsigned short /= signed char  (div)
   272: unsigned short /= unsigned char  (div)
   273: unsigned short /= short  (div)
   274: unsigned short /= unsigned short  (div)
   275: unsigned short /= int  (div)
   276: unsigned short /= unsigned  (div)
   277: unsigned short /= long long  (div)
   278: unsigned short /= unsigned long long  (div)
   279: unsigned short /= float  (div)
   280: int /= signed char  (div)
   281: int /= unsigned char  (div)
   282: int /= short  (div)
   283: int /= unsigned short  (div)
   284: int /= int  (div)
   285: int /= unsigned  (div)
   286: int /= long long  (div)
   287: int /= unsigned long long  (div)
   288: int /= float  (div)
   289: unsigned /= signed char  (div)
   290: unsigned /= unsigned char  (div)
   291: unsigned /= short  (div)
   292: unsigned /= unsigned short  (div)
   293: unsigned /= int  (div)
   294: unsigned /= unsigned  (div)
   295: unsigned /= long long  (div)
   296: unsigned /= unsigned long long  (div)
   297: unsigned /= float  (div)
   298: long long /= signed char  (div)
   299: long long /= unsigned char  (div)
   300: long long /= short  (div)
   301: long long /= unsigned short  (div)
   302: long long /= int  (div)
   303: long long /= unsigned  (div)
   304: long long /= long long  (div)
   305: long long /= unsigned long long  (div)
   306: long long /= float  (div)
   307: unsigned long long /= signed char  (div)
   308: unsigned long long /= unsigned char  (div)
   309: unsigned long long /= short  (div)
   310: unsigned long long /= unsigned short  (div)
   311: unsigned long long /= int  (div)
   312: unsigned long long /= unsigned  (div)
   313: unsigned long long /= long long  (div)
   314: unsigned long long /= unsigned long long  (div)
   315: unsigned long long /= float  (div)
   316: float /= signed char  (div)
   317: float /= unsigned char  (div)
   318: float /= short  (div)
   319: float /= unsigned short  (div)
   320: float /= int  (div)
   321: float /= unsigned  (div)
   322: float /= long long  (div)
   323: float /= unsigned long long  (div)
   324: float /= float  (div)
   325: signed char %= signed char  (mod)
   326: signed char %= unsigned char  (mod)
   327: signed char %= short  (mod)
   328: signed char %= unsigned short  (mod)
   329: signed char %= int  (mod)
   330: signed char %= unsigned  (mod)
   331: signed char %= long long  (mod)
   332: signed char %= unsigned long long  (mod)
   333: unsigned char %= signed char  (mod)
   334: unsigned char %= unsigned char  (mod)
   335: unsigned char %= short  (mod)
   336: unsigned char %= unsigned short  (mod)
   337: unsigned char %= int  (mod)
   338: unsigned char %= unsigned  (mod)
   339: unsigned char %= long long  (mod)
   340: unsigned char %= unsigned long long  (mod)
   341: short %= signed char  (mod)
   342: short %= unsigned char  (mod)
   343: short %= short  (mod)
   344: short %= unsigned short  (mod)
   345: short %= int  (mod)
   346: short %= unsigned  (mod)
   347: short %= long long  (mod)
   348: short %= unsigned long long  (mod)
   349: unsigned short %= signed char  (mod)
   350: unsigned short %= unsigned char  (mod)
   351: unsigned short %= short  (mod)
   352: unsigned short %= unsigned short  (mod)
   353: unsigned short %= int  (mod)
   354: unsigned short %= unsigned  (mod)
   355: unsigned short %= long long  (mod)
   356: unsigned short %= unsigned long long  (mod)
   357: int %= signed char  (mod)
   358: int %= unsigned char  (mod)
   359: int %= short  (mod)
   360: int %= unsigned short  (mod)
   361: int %= int  (mod)
   362: int %= unsigned  (mod)
   363: int %= long long  (mod)
   364: int %= unsigned long long  (mod)
   365: unsigned %= signed char  (mod)
   366: unsigned %= unsigned char  (mod)
   367: unsigned %= short  (mod)
   368: unsigned %= unsigned short  (mod)
   369: unsigned %= int  (mod)
   370: unsigned %= unsigned  (mod)
   371: unsigned %= long long  (mod)
   372: unsigned %= unsigned long long  (mod)
   373: long long %= signed char  (mod)
   374: long long %= unsigned char  (mod)
   375: long long %= short  (mod)
   376: long long %= unsigned short  (mod)
   377: long long %= int  (mod)
   378: long long %= unsigned  (mod)
   379: long long %= long long  (mod)
   380: long long %= unsigned long long  (mod)
   381: unsigned long long %= signed char  (mod)
   382: unsigned long long %= unsigned char  (mod)
   383: unsigned long long %= short  (mod)
   384: unsigned long long %= unsigned short  (mod)
   385: unsigned long long %= int  (mod)
   386: unsigned long long %= unsigned  (mod)
   387: unsigned long long %= long long  (mod)
   388: unsigned long long %= unsigned long long  (mod)
   389: signed char &= signed char  (and)
   390: signed char &= unsigned char  (and)
   391: signed char &= short  (and)
   392: signed char &= unsigned short  (and)
   393: signed char &= int  (and)
   394: signed char &= unsigned  (and)
   395: signed char &= long long  (and)
   396: signed char &= unsigned long long  (and)
   397: unsigned char &= signed char  (and)
   398: unsigned char &= unsigned char  (and)
   399: unsigned char &= short  (and)
   400: unsigned char &= unsigned short  (and)
   401: unsigned char &= int  (and)
   402: unsigned char &= unsigned  (and)
   403: unsigned char &= long long  (and)
   404: unsigned char &= unsigned long long  (and)
   405: short &= signed char  (and)
   406: short &= unsigned char  (and)
   407: short &= short  (and)
   408: short &= unsigned short  (and)
   409: short &= int  (and)
   410: short &= unsigned  (and)
   411: short &= long long  (and)
   412: short &= unsigned long long  (and)
   413: unsigned short &= signed char  (and)
   414: unsigned short &= unsigned char  (and)
   415: unsigned short &= short  (and)
   416: unsigned short &= unsigned short  (and)
   417: unsigned short &= int  (and)
   418: unsigned short &= unsigned  (and)
   419: unsigned short &= long long  (and)
   420: unsigned short &= unsigned long long  (and)
   421: int &= signed char  (and)
   422: int &= unsigned char  (and)
   423: int &= short  (and)
   424: int &= unsigned short  (and)
   425: int &= int  (and)
   426: int &= unsigned  (and)
   427: int &= long long  (and)
   428: int &= unsigned long long  (and)
   429: unsigned &= signed char  (and)
   430: unsigned &= unsigned char  (and)
   431: unsigned &= short  (and)
   432: unsigned &= unsigned short  (and)
   433: unsigned &= int  (and)
   434: unsigned &= unsigned  (and)
   435: unsigned &= long long  (and)
   436: unsigned &= unsigned long long  (and)
   437: long long &= signed char  (and)
   438: long long &= unsigned char  (and)
   439: long long &= short  (and)
   440: long long &= unsigned short  (and)
   441: long long &= int  (and)
   442: long long &= unsigned  (and)
   443: long long &= long long  (and)
   444: long long &= unsigned long long  (and)
   445: unsigned long long &= signed char  (and)
   446: unsigned long long &= unsigned char  (and)
   447: unsigned long long &= short  (and)
   448: unsigned long long &= unsigned short  (and)
   449: unsigned long long &= int  (and)
   450: unsigned long long &= unsigned  (and)
   451: unsigned long long &= long long  (and)
   452: unsigned long long &= unsigned long long  (and)
   453: signed char |= signed char  (or)
   454: signed char |= unsigned char  (or)
   455: signed char |= short  (or)
   456: signed char |= unsigned short  (or)
   457: signed char |= int  (or)
   458: signed char |= unsigned  (or)
   459: signed char |= long long  (or)
   460: signed char |= unsigned long long  (or)
   461: unsigned char |= signed char  (or)
   462: unsigned char |= unsigned char  (or)
   463: unsigned char |= short  (or)
   464: unsigned char |= unsigned short  (or)
   465: unsigned char |= int  (or)
   466: unsigned char |= unsigned  (or)
   467: unsigned char |= long long  (or)
   468: unsigned char |= unsigned long long  (or)
   469: short |= signed char  (or)
   470: short |= unsigned char  (or)
   471: short |= short  (or)
   472: short |= unsigned short  (or)
   473: short |= int  (or)
   474: short |= unsigned  (or)
   475: short |= long long  (or)
   476: short |= unsigned long long  (or)
   477: unsigned short |= signed char  (or)
   478: unsigned short |= unsigned char  (or)
   479: unsigned short |= short  (or)
   480: unsigned short |= unsigned short  (or)
   481: unsigned short |= int  (or)
   482: unsigned short |= unsigned  (or)
   483: unsigned short |= long long  (or)
   484: unsigned short |= unsigned long long  (or)
   485: int |= signed char  (or)
   486: int |= unsigned char  (or)
   487: int |= short  (or)
   488: int |= unsigned short  (or)
   489: int |= int  (or)
   490: int |= unsigned  (or)
   491: int |= long long  (or)
   492: int |= unsigned long long  (or)
   493: unsigned |= signed char  (or)
   494: unsigned |= unsigned char  (or)
   495: unsigned |= short  (or)
   496: unsigned |= unsigned short  (or)
   497: unsigned |= int  (or)
   498: unsigned |= unsigned  (or)
   499: unsigned |= long long  (or)
   500: unsigned |= unsigned long long  (or)
   501: long long |= signed char  (or)
   502: long long |= unsigned char  (or)
   503: long long |= short  (or)
   504: long long |= unsigned short  (or)
   505: long long |= int  (or)
   506: long long |= unsigned  (or)
   507: long long |= long long  (or)
   508: long long |= unsigned long long  (or)
   509: unsigned long long |= signed char  (or)
   510: unsigned long long |= unsigned char  (or)
   511: unsigned long long |= short  (or)
   512: unsigned long long |= unsigned short  (or)
   513: unsigned long long |= int  (or)
   514: unsigned long long |= unsigned  (or)
   515: unsigned long long |= long long  (or)
   516: unsigned long long |= unsigned long long  (or)
   517: signed char ^= signed char  (xor)
   518: signed char ^= unsigned char  (xor)
   519: signed char ^= short  (xor)
   520: signed char ^= unsigned short  (xor)
   521: signed char ^= int  (xor)
   522: signed char ^= unsigned  (xor)
   523: signed char ^= long long  (xor)
   524: signed char ^= unsigned long long  (xor)
   525: unsigned char ^= signed char  (xor)
   526: unsigned char ^= unsigned char  (xor)
   527: unsigned char ^= short  (xor)
   528: unsigned char ^= unsigned short  (xor)
   529: unsigned char ^= int  (xor)
   530: unsigned char ^= unsigned  (xor)
   531: unsigned char ^= long long  (xor)
   532: unsigned char ^= unsigned long long  (xor)
   533: short ^= signed char  (xor)
   534: short ^= unsigned char  (xor)
   535: short ^= short  (xor)
   536: short ^= unsigned short  (xor)
   537: short ^= int  (xor)
   538: short ^= unsigned  (xor)
   539: short ^= long long  (xor)
   540: short ^= unsigned long long  (xor)
   541: unsigned short ^= signed char  (xor)
   542: unsigned short ^= unsigned char  (xor)
   543: unsigned short ^= short  (xor)
   544: unsigned short ^= unsigned short  (xor)
   545: unsigned short ^= int  (xor)
   546: unsigned short ^= unsigned  (xor)
   547: unsigned short ^= long long  (xor)
   548: unsigned short ^= unsigned long long  (xor)
   549: int ^= signed char  (xor)
   550: int ^= unsigned char  (xor)
   551: int ^= short  (xor)
   552: int ^= unsigned short  (xor)
   553: int ^= int  (xor)
   554: int ^= unsigned  (xor)
   555: int ^= long long  (xor)
   556: int ^= unsigned long long  (xor)
   557: unsigned ^= signed char  (xor)
   558: unsigned ^= unsigned char  (xor)
   559: unsigned ^= short  (xor)
   560: unsigned ^= unsigned short  (xor)
   561: unsigned ^= int  (xor)
   562: unsigned ^= unsigned  (xor)
   563: unsigned ^= long long  (xor)
   564: unsigned ^= unsigned long long  (xor)
   565: long long ^= signed char  (xor)
   566: long long ^= unsigned char  (xor)
   567: long long ^= short  (xor)
   568: long long ^= unsigned short  (xor)
   569: long long ^= int  (xor)
   570: long long ^= unsigned  (xor)
   571: long long ^= long long  (xor)
   572: long long ^= unsigned long long  (xor)
   573: unsigned long long ^= signed char  (xor)
   574: unsigned long long ^= unsigned char  (xor)
   575: unsigned long long ^= short  (xor)
   576: unsigned long long ^= unsigned short  (xor)
   577: unsigned long long ^= int  (xor)
   578: unsigned long long ^= unsigned  (xor)
   579: unsigned long long ^= long long  (xor)
   580: unsigned long long ^= unsigned long long  (xor)
   581: signed char <<= signed char  (shl)
   582: signed char <<= unsigned char  (shl)
   583: signed char <<= short  (shl)
   584: signed char <<= unsigned short  (shl)
   585: signed char <<= int  (shl)
   586: signed char <<= unsigned  (shl)
   587: signed char <<= long long  (shl)
   588: signed char <<= unsigned long long  (shl)
   589: unsigned char <<= signed char  (shl)
   590: unsigned char <<= unsigned char  (shl)
   591: unsigned char <<= short  (shl)
   592: unsigned char <<= unsigned short  (shl)
   593: unsigned char <<= int  (shl)
   594: unsigned char <<= unsigned  (shl)
   595: unsigned char <<= long long  (shl)
   596: unsigned char <<= unsigned long long  (shl)
   597: short <<= signed char  (shl)
   598: short <<= unsigned char  (shl)
   599: short <<= short  (shl)
   600: short <<= unsigned short  (shl)
   601: short <<= int  (shl)
   602: short <<= unsigned  (shl)
   603: short <<= long long  (shl)
   604: short <<= unsigned long long  (shl)
   605: unsigned short <<= signed char  (shl)
   606: unsigned short <<= unsigned char  (shl)
   607: unsigned short <<= short  (shl)
   608: unsigned short <<= unsigned short  (shl)
   609: unsigned short <<= int  (shl)
   610: unsigned short <<= unsigned  (shl)
   611: unsigned short <<= long long  (shl)
   612: unsigned short <<= unsigned long long  (shl)
   613: int <<= signed char  (shl)
   614: int <<= unsigned char  (shl)
   615: int <<= short  (shl)
   616: int <<= unsigned short  (shl)
   617: int <<= int  (shl)
   618: int <<= unsigned  (shl)
   619: int <<= long long  (shl)
   620: int <<= unsigned long long  (shl)
   621: unsigned <<= signed char  (shl)
   622: unsigned <<= unsigned char  (shl)
   623: unsigned <<= short  (shl)
   624: unsigned <<= unsigned short  (shl)
   625: unsigned <<= int  (shl)
   626: unsigned <<= unsigned  (shl)
   627: unsigned <<= long long  (shl)
   628: unsigned <<= unsigned long long  (shl)
   629: long long <<= signed char  (shl)
   630: long long <<= unsigned char  (shl)
   631: long long <<= short  (shl)
   632: long long <<= unsigned short  (shl)
   633: long long <<= int  (shl)
   634: long long <<= unsigned  (shl)
   635: long long <<= long long  (shl)
   636: long long <<= unsigned long long  (shl)
   637: unsigned long long <<= signed char  (shl)
   638: unsigned long long <<= unsigned char  (shl)
   639: unsigned long long <<= short  (shl)
   640: unsigned long long <<= unsigned short  (shl)
   641: unsigned long long <<= int  (shl)
   642: unsigned long long <<= unsigned  (shl)
   643: unsigned long long <<= long long  (shl)
   644: unsigned long long <<= unsigned long long  (shl)
   645: signed char >>= signed char  (shr)
   646: signed char >>= unsigned char  (shr)
   647: signed char >>= short  (shr)
   648: signed char >>= unsigned short  (shr)
   649: signed char >>= int  (shr)
   650: signed char >>= unsigned  (shr)
   651: signed char >>= long long  (shr)
   652: signed char >>= unsigned long long  (shr)
   653: unsigned char >>= signed char  (shr)
   654: unsigned char >>= unsigned char  (shr)
   655: unsigned char >>= short  (shr)
   656: unsigned char >>= unsigned short  (shr)
   657: unsigned char >>= int  (shr)
   658: unsigned char >>= unsigned  (shr)
   659: unsigned char >>= long long  (shr)
   660: unsigned char >>= unsigned long long  (shr)
   661: short >>= signed char  (shr)
   662: short >>= unsigned char  (shr)
   663: short >>= short  (shr)
   664: short >>= unsigned short  (shr)
   665: short >>= int  (shr)
   666: short >>= unsigned  (shr)
   667: short >>= long long  (shr)
   668: short >>= unsigned long long  (shr)
   669: unsigned short >>= signed char  (shr)
   670: unsigned short >>= unsigned char  (shr)
   671: unsigned short >>= short  (shr)
   672: unsigned short >>= unsigned short  (shr)
   673: unsigned short >>= int  (shr)
   674: unsigned short >>= unsigned  (shr)
   675: unsigned short >>= long long  (shr)
   676: unsigned short >>= unsigned long long  (shr)
   677: int >>= signed char  (shr)
   678: int >>= unsigned char  (shr)
   679: int >>= short  (shr)
   680: int >>= unsigned short  (shr)
   681: int >>= int  (shr)
   682: int >>= unsigned  (shr)
   683: int >>= long long  (shr)
   684: int >>= unsigned long long  (shr)
   685: unsigned >>= signed char  (shr)
   686: unsigned >>= unsigned char  (shr)
   687: unsigned >>= short  (shr)
   688: unsigned >>= unsigned short  (shr)
   689: unsigned >>= int  (shr)
   690: unsigned >>= unsigned  (shr)
   691: unsigned >>= long long  (shr)
   692: unsigned >>= unsigned long long  (shr)
   693: long long >>= signed char  (shr)
   694: long long >>= unsigned char  (shr)
   695: long long >>= short  (shr)
   696: long long >>= unsigned short  (shr)
   697: long long >>= int  (shr)
   698: long long >>= unsigned  (shr)
   699: long long >>= long long  (shr)
   700: long long >>= unsigned long long  (shr)
   701: unsigned long long >>= signed char  (shr)
   702: unsigned long long >>= unsigned char  (shr)
   703: unsigned long long >>= short  (shr)
   704: unsigned long long >>= unsigned short  (shr)
   705: unsigned long long >>= int  (shr)
   706: unsigned long long >>= unsigned  (shr)
   707: unsigned long long >>= long long  (shr)
   708: unsigned long long >>= unsigned long long  (shr)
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
static volatile signed char c_sc = 7;
static volatile signed char d_sc_7 = 7;
static volatile unsigned char d_uc_3 = 3u;
static volatile short d_sh_21 = 21;
static volatile unsigned short d_us_5 = 5u;
static volatile int d_si_11 = 11;
static volatile unsigned d_ui_9 = 9u;
static volatile long long d_sl_13 = 13LL;
static volatile unsigned long long d_ul_17 = 17ULL;
static volatile float d_fl_25 = 2.5f;
static volatile unsigned char c_uc = 3u;
static volatile short c_sh = 21;
static volatile unsigned short c_us = 5u;
static volatile int c_si = 11;
static volatile unsigned c_ui = 9u;
static volatile long long c_sl = 13LL;
static volatile unsigned long long c_ul = 17ULL;
static volatile float c_fl = 2.0f;
static volatile signed char d_sc_4 = 4;
static volatile unsigned char d_uc_4 = 4;
static volatile short d_sh_4 = 4;
static volatile unsigned short d_us_4 = 4;
static volatile int d_si_4 = 4;
static volatile unsigned d_ui_4 = 4;
static volatile long long d_sl_4 = 4;
static volatile unsigned long long d_ul_4 = 4;
static volatile float d_fl_40 = 4.0f;
static volatile signed char d_sc_3 = 3;
static volatile short d_sh_3 = 3;
static volatile unsigned short d_us_3 = 3;
static volatile int d_si_3 = 3;
static volatile unsigned d_ui_3 = 3;
static volatile long long d_sl_3 = 3;
static volatile unsigned long long d_ul_3 = 3;
static const unsigned expect[708] = {
   434u,310u,868u,372u,558u,496u,
   620u,744u,279u,310u,186u,744u,
   248u,434u,372u,496u,620u,155u,
   868u,744u,1302u,806u,992u,930u,
   1054u,1178u,713u,372u,248u,806u,
   310u,496u,434u,558u,682u,217u,
   558u,434u,992u,496u,682u,620u,
   744u,868u,403u,496u,372u,930u,
   434u,620u,558u,682u,806u,341u,
   620u,496u,1054u,558u,744u,682u,
   806u,930u,465u,744u,620u,1178u,
   682u,868u,806u,930u,1054u,589u,
   1091567616u,1084227584u,1102577664u,1088421888u,1095761920u,1093664768u,
   1097859072u,1100480512u,1083179008u,0u,124u,4294966861u,
   62u,4294967171u,4294967233u,4294967109u,4294966985u,124u,
   7812u,0u,7378u,7874u,7688u,7750u,
   7626u,7502u,0u,434u,558u,0u,
   496u,310u,372u,248u,124u,558u,
   2031554u,62u,2031120u,0u,2031430u,2031492u,
   2031368u,2031244u,62u,124u,248u,4294966985u,
   186u,0u,62u,4294967233u,4294967109u,248u,
   62u,186u,4294966924u,124u,4294967234u,0u,
   4294967172u,4294967048u,186u,186u,310u,4294967047u,
   248u,62u,124u,0u,4294967171u,310u,
   310u,434u,4294967171u,372u,186u,248u,
   124u,0u,434u,3231711232u,3212836864u,3247964160u,
   3225419776u,3239051264u,3235905536u,3241148416u,3245342720u,3204448256u,
   1519u,651u,4294963916u,1085u,2387u,1953u,
   2821u,3689u,527u,651u,279u,1953u,
   465u,1023u,837u,1209u,1581u,217u,
   4557u,1953u,13671u,3255u,7161u,5859u,
   8463u,11067u,1612u,1085u,465u,3255u,
   775u,1705u,1395u,2015u,2635u,372u,
   2387u,1023u,7161u,1705u,3751u,3069u,
   4433u,5797u,837u,1953u,837u,5859u,
   1395u,3069u,2511u,3627u,4743u,682u,
   2821u,1209u,8463u,2015u,4433u,3627u,
   5239u,6851u,992u,3689u,1581u,11067u,
   2635u,5797u,4743u,6851u,8959u,1302u,
   1096810496u,1086324736u,1109917696u,1092616192u,1102053376u,1099956224u,
   1104150528u,1107820544u,1084227584u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,155u,155u,155u,
   155u,155u,155u,155u,155u,155u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,62u,62u,62u,
   62u,62u,62u,62u,62u,62u,
   62u,62u,62u,62u,62u,62u,
   62u,62u,62u,93u,93u,93u,
   93u,93u,93u,93u,93u,93u,
   124u,124u,124u,124u,124u,124u,
   124u,124u,124u,1056964608u,1056964608u,1056964608u,
   1056964608u,1056964608u,1056964608u,1056964608u,1056964608u,1056964608u,
   93u,93u,93u,93u,93u,93u,
   93u,93u,93u,93u,93u,93u,
   93u,93u,93u,93u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,93u,93u,93u,93u,
   93u,93u,93u,93u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,217u,93u,
   155u,155u,93u,31u,155u,31u,
   93u,93u,31u,31u,93u,31u,
   31u,31u,155u,31u,651u,155u,
   31u,31u,155u,527u,155u,31u,
   155u,155u,31u,31u,155u,31u,
   93u,93u,31u,31u,341u,279u,
   279u,31u,31u,31u,31u,31u,
   279u,279u,279u,31u,155u,31u,
   155u,155u,279u,279u,403u,31u,
   31u,31u,527u,31u,31u,31u,
   31u,527u,217u,217u,713u,217u,
   465u,465u,465u,713u,217u,93u,
   713u,217u,341u,341u,465u,589u,
   713u,713u,651u,651u,961u,899u,
   899u,651u,217u,217u,651u,155u,
   465u,403u,403u,651u,465u,341u,
   961u,465u,341u,341u,465u,837u,
   465u,341u,899u,403u,341u,279u,
   403u,775u,465u,465u,899u,403u,
   465u,403u,403u,899u,713u,589u,
   651u,651u,837u,775u,899u,527u,
   0u,124u,558u,62u,372u,434u,
   310u,682u,124u,0u,682u,186u,
   248u,310u,434u,558u,558u,682u,
   0u,496u,930u,868u,744u,124u,
   62u,186u,496u,0u,434u,372u,
   248u,620u,372u,248u,930u,434u,
   0u,62u,186u,806u,434u,310u,
   868u,372u,62u,0u,124u,744u,
   310u,434u,744u,248u,186u,124u,
   0u,868u,682u,558u,124u,620u,
   806u,744u,868u,0u,1736u,1736u,
   1736u,1736u,1736u,1736u,1736u,1736u,
   744u,744u,744u,744u,744u,744u,
   744u,744u,5208u,5208u,5208u,5208u,
   5208u,5208u,5208u,5208u,1240u,1240u,
   1240u,1240u,1240u,1240u,1240u,1240u,
   2728u,2728u,2728u,2728u,2728u,2728u,
   2728u,2728u,2232u,2232u,2232u,2232u,
   2232u,2232u,2232u,2232u,3224u,3224u,
   3224u,3224u,3224u,3224u,3224u,3224u,
   4216u,4216u,4216u,4216u,4216u,4216u,
   4216u,4216u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   62u,62u,62u,62u,62u,62u,
   62u,62u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,62u,62u,
   62u,62u,62u,62u,62u,62u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   { signed char t = c_sc; t += d_sc_7; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_sh_21; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_us_5; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_si_11; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_ui_9; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_sl_13; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_ul_17; CHECK(isig(t)); }
   { signed char t = c_sc; t += d_fl_25; CHECK(isig(t)); }
   { unsigned char t = c_uc; t += d_sc_7; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_sh_21; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_us_5; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_si_11; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_ui_9; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_sl_13; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_ul_17; CHECK(usig(t)); }
   { unsigned char t = c_uc; t += d_fl_25; CHECK(usig(t)); }
   { short t = c_sh; t += d_sc_7; CHECK(isig(t)); }
   { short t = c_sh; t += d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t += d_sh_21; CHECK(isig(t)); }
   { short t = c_sh; t += d_us_5; CHECK(isig(t)); }
   { short t = c_sh; t += d_si_11; CHECK(isig(t)); }
   { short t = c_sh; t += d_ui_9; CHECK(isig(t)); }
   { short t = c_sh; t += d_sl_13; CHECK(isig(t)); }
   { short t = c_sh; t += d_ul_17; CHECK(isig(t)); }
   { short t = c_sh; t += d_fl_25; CHECK(isig(t)); }
   { unsigned short t = c_us; t += d_sc_7; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_sh_21; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_us_5; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_si_11; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_ui_9; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_sl_13; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_ul_17; CHECK(usig(t)); }
   { unsigned short t = c_us; t += d_fl_25; CHECK(usig(t)); }
   { int t = c_si; t += d_sc_7; CHECK(isig(t)); }
   { int t = c_si; t += d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t += d_sh_21; CHECK(isig(t)); }
   { int t = c_si; t += d_us_5; CHECK(isig(t)); }
   { int t = c_si; t += d_si_11; CHECK(isig(t)); }
   { int t = c_si; t += d_ui_9; CHECK(isig(t)); }
   { int t = c_si; t += d_sl_13; CHECK(isig(t)); }
   { int t = c_si; t += d_ul_17; CHECK(isig(t)); }
   { int t = c_si; t += d_fl_25; CHECK(isig(t)); }
   { unsigned t = c_ui; t += d_sc_7; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_sh_21; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_us_5; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_si_11; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_ui_9; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_sl_13; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_ul_17; CHECK(usig(t)); }
   { unsigned t = c_ui; t += d_fl_25; CHECK(usig(t)); }
   { long long t = c_sl; t += d_sc_7; CHECK(isig(t)); }
   { long long t = c_sl; t += d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t += d_sh_21; CHECK(isig(t)); }
   { long long t = c_sl; t += d_us_5; CHECK(isig(t)); }
   { long long t = c_sl; t += d_si_11; CHECK(isig(t)); }
   { long long t = c_sl; t += d_ui_9; CHECK(isig(t)); }
   { long long t = c_sl; t += d_sl_13; CHECK(isig(t)); }
   { long long t = c_sl; t += d_ul_17; CHECK(isig(t)); }
   { long long t = c_sl; t += d_fl_25; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t += d_sc_7; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_sh_21; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_us_5; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_si_11; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_ui_9; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_sl_13; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_ul_17; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t += d_fl_25; CHECK(usig(t)); }
   { float t = c_fl; t += d_sc_7; CHECK(fsig(t)); }
   { float t = c_fl; t += d_uc_3; CHECK(fsig(t)); }
   { float t = c_fl; t += d_sh_21; CHECK(fsig(t)); }
   { float t = c_fl; t += d_us_5; CHECK(fsig(t)); }
   { float t = c_fl; t += d_si_11; CHECK(fsig(t)); }
   { float t = c_fl; t += d_ui_9; CHECK(fsig(t)); }
   { float t = c_fl; t += d_sl_13; CHECK(fsig(t)); }
   { float t = c_fl; t += d_ul_17; CHECK(fsig(t)); }
   { float t = c_fl; t += d_fl_25; CHECK(fsig(t)); }
   { signed char t = c_sc; t -= d_sc_7; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_sh_21; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_us_5; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_si_11; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_ui_9; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_sl_13; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_ul_17; CHECK(isig(t)); }
   { signed char t = c_sc; t -= d_fl_25; CHECK(isig(t)); }
   { unsigned char t = c_uc; t -= d_sc_7; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_sh_21; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_us_5; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_si_11; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_ui_9; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_sl_13; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_ul_17; CHECK(usig(t)); }
   { unsigned char t = c_uc; t -= d_fl_25; CHECK(usig(t)); }
   { short t = c_sh; t -= d_sc_7; CHECK(isig(t)); }
   { short t = c_sh; t -= d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t -= d_sh_21; CHECK(isig(t)); }
   { short t = c_sh; t -= d_us_5; CHECK(isig(t)); }
   { short t = c_sh; t -= d_si_11; CHECK(isig(t)); }
   { short t = c_sh; t -= d_ui_9; CHECK(isig(t)); }
   { short t = c_sh; t -= d_sl_13; CHECK(isig(t)); }
   { short t = c_sh; t -= d_ul_17; CHECK(isig(t)); }
   { short t = c_sh; t -= d_fl_25; CHECK(isig(t)); }
   { unsigned short t = c_us; t -= d_sc_7; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_sh_21; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_us_5; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_si_11; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_ui_9; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_sl_13; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_ul_17; CHECK(usig(t)); }
   { unsigned short t = c_us; t -= d_fl_25; CHECK(usig(t)); }
   { int t = c_si; t -= d_sc_7; CHECK(isig(t)); }
   { int t = c_si; t -= d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t -= d_sh_21; CHECK(isig(t)); }
   { int t = c_si; t -= d_us_5; CHECK(isig(t)); }
   { int t = c_si; t -= d_si_11; CHECK(isig(t)); }
   { int t = c_si; t -= d_ui_9; CHECK(isig(t)); }
   { int t = c_si; t -= d_sl_13; CHECK(isig(t)); }
   { int t = c_si; t -= d_ul_17; CHECK(isig(t)); }
   { int t = c_si; t -= d_fl_25; CHECK(isig(t)); }
   { unsigned t = c_ui; t -= d_sc_7; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_sh_21; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_us_5; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_si_11; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_ui_9; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_sl_13; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_ul_17; CHECK(usig(t)); }
   { unsigned t = c_ui; t -= d_fl_25; CHECK(usig(t)); }
   { long long t = c_sl; t -= d_sc_7; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_sh_21; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_us_5; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_si_11; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_ui_9; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_sl_13; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_ul_17; CHECK(isig(t)); }
   { long long t = c_sl; t -= d_fl_25; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t -= d_sc_7; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_sh_21; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_us_5; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_si_11; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_ui_9; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_sl_13; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_ul_17; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t -= d_fl_25; CHECK(usig(t)); }
   { float t = c_fl; t -= d_sc_7; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_uc_3; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_sh_21; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_us_5; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_si_11; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_ui_9; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_sl_13; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_ul_17; CHECK(fsig(t)); }
   { float t = c_fl; t -= d_fl_25; CHECK(fsig(t)); }
   { signed char t = c_sc; t *= d_sc_7; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_sh_21; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_us_5; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_si_11; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_ui_9; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_sl_13; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_ul_17; CHECK(isig(t)); }
   { signed char t = c_sc; t *= d_fl_25; CHECK(isig(t)); }
   { unsigned char t = c_uc; t *= d_sc_7; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_sh_21; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_us_5; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_si_11; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_ui_9; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_sl_13; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_ul_17; CHECK(usig(t)); }
   { unsigned char t = c_uc; t *= d_fl_25; CHECK(usig(t)); }
   { short t = c_sh; t *= d_sc_7; CHECK(isig(t)); }
   { short t = c_sh; t *= d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t *= d_sh_21; CHECK(isig(t)); }
   { short t = c_sh; t *= d_us_5; CHECK(isig(t)); }
   { short t = c_sh; t *= d_si_11; CHECK(isig(t)); }
   { short t = c_sh; t *= d_ui_9; CHECK(isig(t)); }
   { short t = c_sh; t *= d_sl_13; CHECK(isig(t)); }
   { short t = c_sh; t *= d_ul_17; CHECK(isig(t)); }
   { short t = c_sh; t *= d_fl_25; CHECK(isig(t)); }
   { unsigned short t = c_us; t *= d_sc_7; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_sh_21; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_us_5; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_si_11; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_ui_9; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_sl_13; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_ul_17; CHECK(usig(t)); }
   { unsigned short t = c_us; t *= d_fl_25; CHECK(usig(t)); }
   { int t = c_si; t *= d_sc_7; CHECK(isig(t)); }
   { int t = c_si; t *= d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t *= d_sh_21; CHECK(isig(t)); }
   { int t = c_si; t *= d_us_5; CHECK(isig(t)); }
   { int t = c_si; t *= d_si_11; CHECK(isig(t)); }
   { int t = c_si; t *= d_ui_9; CHECK(isig(t)); }
   { int t = c_si; t *= d_sl_13; CHECK(isig(t)); }
   { int t = c_si; t *= d_ul_17; CHECK(isig(t)); }
   { int t = c_si; t *= d_fl_25; CHECK(isig(t)); }
   { unsigned t = c_ui; t *= d_sc_7; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_sh_21; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_us_5; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_si_11; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_ui_9; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_sl_13; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_ul_17; CHECK(usig(t)); }
   { unsigned t = c_ui; t *= d_fl_25; CHECK(usig(t)); }
   { long long t = c_sl; t *= d_sc_7; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_sh_21; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_us_5; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_si_11; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_ui_9; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_sl_13; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_ul_17; CHECK(isig(t)); }
   { long long t = c_sl; t *= d_fl_25; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t *= d_sc_7; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_sh_21; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_us_5; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_si_11; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_ui_9; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_sl_13; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_ul_17; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t *= d_fl_25; CHECK(usig(t)); }
   { float t = c_fl; t *= d_sc_7; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_uc_3; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_sh_21; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_us_5; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_si_11; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_ui_9; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_sl_13; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_ul_17; CHECK(fsig(t)); }
   { float t = c_fl; t *= d_fl_25; CHECK(fsig(t)); }
   { signed char t = c_sc; t /= d_sc_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_uc_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_sh_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_us_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_si_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_ui_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_sl_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_ul_4; CHECK(isig(t)); }
   { signed char t = c_sc; t /= d_fl_40; CHECK(isig(t)); }
   { unsigned char t = c_uc; t /= d_sc_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_uc_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_sh_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_us_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_si_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_ui_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_sl_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_ul_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t /= d_fl_40; CHECK(usig(t)); }
   { short t = c_sh; t /= d_sc_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_uc_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_sh_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_us_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_si_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_ui_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_sl_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_ul_4; CHECK(isig(t)); }
   { short t = c_sh; t /= d_fl_40; CHECK(isig(t)); }
   { unsigned short t = c_us; t /= d_sc_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_uc_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_sh_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_us_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_si_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_ui_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_sl_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_ul_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t /= d_fl_40; CHECK(usig(t)); }
   { int t = c_si; t /= d_sc_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_uc_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_sh_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_us_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_si_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_ui_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_sl_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_ul_4; CHECK(isig(t)); }
   { int t = c_si; t /= d_fl_40; CHECK(isig(t)); }
   { unsigned t = c_ui; t /= d_sc_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_uc_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_sh_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_us_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_si_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_ui_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_sl_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_ul_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t /= d_fl_40; CHECK(usig(t)); }
   { long long t = c_sl; t /= d_sc_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_uc_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_sh_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_us_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_si_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_ui_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_sl_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_ul_4; CHECK(isig(t)); }
   { long long t = c_sl; t /= d_fl_40; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t /= d_sc_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_uc_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_sh_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_us_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_si_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_ui_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_sl_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_ul_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t /= d_fl_40; CHECK(usig(t)); }
   { float t = c_fl; t /= d_sc_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_uc_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_sh_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_us_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_si_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_ui_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_sl_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_ul_4; CHECK(fsig(t)); }
   { float t = c_fl; t /= d_fl_40; CHECK(fsig(t)); }
   { signed char t = c_sc; t %= d_sc_4; CHECK(isig(t)); }
   { signed char t = c_sc; t %= d_uc_4; CHECK(isig(t)); }
   { signed char t = c_sc; t %= d_sh_4; CHECK(isig(t)); }
   { signed char t = c_sc; t %= d_us_4; CHECK(isig(t)); }
   { signed char t = c_sc; t %= d_si_4; CHECK(isig(t)); }
   { signed char t = c_sc; t %= d_ui_4; CHECK(isig(t)); }
   { signed char t = c_sc; t %= d_sl_4; CHECK(isig(t)); }
   { signed char t = c_sc; t %= d_ul_4; CHECK(isig(t)); }
   { unsigned char t = c_uc; t %= d_sc_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t %= d_uc_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t %= d_sh_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t %= d_us_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t %= d_si_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t %= d_ui_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t %= d_sl_4; CHECK(usig(t)); }
   { unsigned char t = c_uc; t %= d_ul_4; CHECK(usig(t)); }
   { short t = c_sh; t %= d_sc_4; CHECK(isig(t)); }
   { short t = c_sh; t %= d_uc_4; CHECK(isig(t)); }
   { short t = c_sh; t %= d_sh_4; CHECK(isig(t)); }
   { short t = c_sh; t %= d_us_4; CHECK(isig(t)); }
   { short t = c_sh; t %= d_si_4; CHECK(isig(t)); }
   { short t = c_sh; t %= d_ui_4; CHECK(isig(t)); }
   { short t = c_sh; t %= d_sl_4; CHECK(isig(t)); }
   { short t = c_sh; t %= d_ul_4; CHECK(isig(t)); }
   { unsigned short t = c_us; t %= d_sc_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t %= d_uc_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t %= d_sh_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t %= d_us_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t %= d_si_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t %= d_ui_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t %= d_sl_4; CHECK(usig(t)); }
   { unsigned short t = c_us; t %= d_ul_4; CHECK(usig(t)); }
   { int t = c_si; t %= d_sc_4; CHECK(isig(t)); }
   { int t = c_si; t %= d_uc_4; CHECK(isig(t)); }
   { int t = c_si; t %= d_sh_4; CHECK(isig(t)); }
   { int t = c_si; t %= d_us_4; CHECK(isig(t)); }
   { int t = c_si; t %= d_si_4; CHECK(isig(t)); }
   { int t = c_si; t %= d_ui_4; CHECK(isig(t)); }
   { int t = c_si; t %= d_sl_4; CHECK(isig(t)); }
   { int t = c_si; t %= d_ul_4; CHECK(isig(t)); }
   { unsigned t = c_ui; t %= d_sc_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t %= d_uc_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t %= d_sh_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t %= d_us_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t %= d_si_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t %= d_ui_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t %= d_sl_4; CHECK(usig(t)); }
   { unsigned t = c_ui; t %= d_ul_4; CHECK(usig(t)); }
   { long long t = c_sl; t %= d_sc_4; CHECK(isig(t)); }
   { long long t = c_sl; t %= d_uc_4; CHECK(isig(t)); }
   { long long t = c_sl; t %= d_sh_4; CHECK(isig(t)); }
   { long long t = c_sl; t %= d_us_4; CHECK(isig(t)); }
   { long long t = c_sl; t %= d_si_4; CHECK(isig(t)); }
   { long long t = c_sl; t %= d_ui_4; CHECK(isig(t)); }
   { long long t = c_sl; t %= d_sl_4; CHECK(isig(t)); }
   { long long t = c_sl; t %= d_ul_4; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t %= d_sc_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t %= d_uc_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t %= d_sh_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t %= d_us_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t %= d_si_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t %= d_ui_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t %= d_sl_4; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t %= d_ul_4; CHECK(usig(t)); }
   { signed char t = c_sc; t &= d_sc_7; CHECK(isig(t)); }
   { signed char t = c_sc; t &= d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t &= d_sh_21; CHECK(isig(t)); }
   { signed char t = c_sc; t &= d_us_5; CHECK(isig(t)); }
   { signed char t = c_sc; t &= d_si_11; CHECK(isig(t)); }
   { signed char t = c_sc; t &= d_ui_9; CHECK(isig(t)); }
   { signed char t = c_sc; t &= d_sl_13; CHECK(isig(t)); }
   { signed char t = c_sc; t &= d_ul_17; CHECK(isig(t)); }
   { unsigned char t = c_uc; t &= d_sc_7; CHECK(usig(t)); }
   { unsigned char t = c_uc; t &= d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t &= d_sh_21; CHECK(usig(t)); }
   { unsigned char t = c_uc; t &= d_us_5; CHECK(usig(t)); }
   { unsigned char t = c_uc; t &= d_si_11; CHECK(usig(t)); }
   { unsigned char t = c_uc; t &= d_ui_9; CHECK(usig(t)); }
   { unsigned char t = c_uc; t &= d_sl_13; CHECK(usig(t)); }
   { unsigned char t = c_uc; t &= d_ul_17; CHECK(usig(t)); }
   { short t = c_sh; t &= d_sc_7; CHECK(isig(t)); }
   { short t = c_sh; t &= d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t &= d_sh_21; CHECK(isig(t)); }
   { short t = c_sh; t &= d_us_5; CHECK(isig(t)); }
   { short t = c_sh; t &= d_si_11; CHECK(isig(t)); }
   { short t = c_sh; t &= d_ui_9; CHECK(isig(t)); }
   { short t = c_sh; t &= d_sl_13; CHECK(isig(t)); }
   { short t = c_sh; t &= d_ul_17; CHECK(isig(t)); }
   { unsigned short t = c_us; t &= d_sc_7; CHECK(usig(t)); }
   { unsigned short t = c_us; t &= d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t &= d_sh_21; CHECK(usig(t)); }
   { unsigned short t = c_us; t &= d_us_5; CHECK(usig(t)); }
   { unsigned short t = c_us; t &= d_si_11; CHECK(usig(t)); }
   { unsigned short t = c_us; t &= d_ui_9; CHECK(usig(t)); }
   { unsigned short t = c_us; t &= d_sl_13; CHECK(usig(t)); }
   { unsigned short t = c_us; t &= d_ul_17; CHECK(usig(t)); }
   { int t = c_si; t &= d_sc_7; CHECK(isig(t)); }
   { int t = c_si; t &= d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t &= d_sh_21; CHECK(isig(t)); }
   { int t = c_si; t &= d_us_5; CHECK(isig(t)); }
   { int t = c_si; t &= d_si_11; CHECK(isig(t)); }
   { int t = c_si; t &= d_ui_9; CHECK(isig(t)); }
   { int t = c_si; t &= d_sl_13; CHECK(isig(t)); }
   { int t = c_si; t &= d_ul_17; CHECK(isig(t)); }
   { unsigned t = c_ui; t &= d_sc_7; CHECK(usig(t)); }
   { unsigned t = c_ui; t &= d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t &= d_sh_21; CHECK(usig(t)); }
   { unsigned t = c_ui; t &= d_us_5; CHECK(usig(t)); }
   { unsigned t = c_ui; t &= d_si_11; CHECK(usig(t)); }
   { unsigned t = c_ui; t &= d_ui_9; CHECK(usig(t)); }
   { unsigned t = c_ui; t &= d_sl_13; CHECK(usig(t)); }
   { unsigned t = c_ui; t &= d_ul_17; CHECK(usig(t)); }
   { long long t = c_sl; t &= d_sc_7; CHECK(isig(t)); }
   { long long t = c_sl; t &= d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t &= d_sh_21; CHECK(isig(t)); }
   { long long t = c_sl; t &= d_us_5; CHECK(isig(t)); }
   { long long t = c_sl; t &= d_si_11; CHECK(isig(t)); }
   { long long t = c_sl; t &= d_ui_9; CHECK(isig(t)); }
   { long long t = c_sl; t &= d_sl_13; CHECK(isig(t)); }
   { long long t = c_sl; t &= d_ul_17; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t &= d_sc_7; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t &= d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t &= d_sh_21; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t &= d_us_5; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t &= d_si_11; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t &= d_ui_9; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t &= d_sl_13; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t &= d_ul_17; CHECK(usig(t)); }
   { signed char t = c_sc; t |= d_sc_7; CHECK(isig(t)); }
   { signed char t = c_sc; t |= d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t |= d_sh_21; CHECK(isig(t)); }
   { signed char t = c_sc; t |= d_us_5; CHECK(isig(t)); }
   { signed char t = c_sc; t |= d_si_11; CHECK(isig(t)); }
   { signed char t = c_sc; t |= d_ui_9; CHECK(isig(t)); }
   { signed char t = c_sc; t |= d_sl_13; CHECK(isig(t)); }
   { signed char t = c_sc; t |= d_ul_17; CHECK(isig(t)); }
   { unsigned char t = c_uc; t |= d_sc_7; CHECK(usig(t)); }
   { unsigned char t = c_uc; t |= d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t |= d_sh_21; CHECK(usig(t)); }
   { unsigned char t = c_uc; t |= d_us_5; CHECK(usig(t)); }
   { unsigned char t = c_uc; t |= d_si_11; CHECK(usig(t)); }
   { unsigned char t = c_uc; t |= d_ui_9; CHECK(usig(t)); }
   { unsigned char t = c_uc; t |= d_sl_13; CHECK(usig(t)); }
   { unsigned char t = c_uc; t |= d_ul_17; CHECK(usig(t)); }
   { short t = c_sh; t |= d_sc_7; CHECK(isig(t)); }
   { short t = c_sh; t |= d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t |= d_sh_21; CHECK(isig(t)); }
   { short t = c_sh; t |= d_us_5; CHECK(isig(t)); }
   { short t = c_sh; t |= d_si_11; CHECK(isig(t)); }
   { short t = c_sh; t |= d_ui_9; CHECK(isig(t)); }
   { short t = c_sh; t |= d_sl_13; CHECK(isig(t)); }
   { short t = c_sh; t |= d_ul_17; CHECK(isig(t)); }
   { unsigned short t = c_us; t |= d_sc_7; CHECK(usig(t)); }
   { unsigned short t = c_us; t |= d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t |= d_sh_21; CHECK(usig(t)); }
   { unsigned short t = c_us; t |= d_us_5; CHECK(usig(t)); }
   { unsigned short t = c_us; t |= d_si_11; CHECK(usig(t)); }
   { unsigned short t = c_us; t |= d_ui_9; CHECK(usig(t)); }
   { unsigned short t = c_us; t |= d_sl_13; CHECK(usig(t)); }
   { unsigned short t = c_us; t |= d_ul_17; CHECK(usig(t)); }
   { int t = c_si; t |= d_sc_7; CHECK(isig(t)); }
   { int t = c_si; t |= d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t |= d_sh_21; CHECK(isig(t)); }
   { int t = c_si; t |= d_us_5; CHECK(isig(t)); }
   { int t = c_si; t |= d_si_11; CHECK(isig(t)); }
   { int t = c_si; t |= d_ui_9; CHECK(isig(t)); }
   { int t = c_si; t |= d_sl_13; CHECK(isig(t)); }
   { int t = c_si; t |= d_ul_17; CHECK(isig(t)); }
   { unsigned t = c_ui; t |= d_sc_7; CHECK(usig(t)); }
   { unsigned t = c_ui; t |= d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t |= d_sh_21; CHECK(usig(t)); }
   { unsigned t = c_ui; t |= d_us_5; CHECK(usig(t)); }
   { unsigned t = c_ui; t |= d_si_11; CHECK(usig(t)); }
   { unsigned t = c_ui; t |= d_ui_9; CHECK(usig(t)); }
   { unsigned t = c_ui; t |= d_sl_13; CHECK(usig(t)); }
   { unsigned t = c_ui; t |= d_ul_17; CHECK(usig(t)); }
   { long long t = c_sl; t |= d_sc_7; CHECK(isig(t)); }
   { long long t = c_sl; t |= d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t |= d_sh_21; CHECK(isig(t)); }
   { long long t = c_sl; t |= d_us_5; CHECK(isig(t)); }
   { long long t = c_sl; t |= d_si_11; CHECK(isig(t)); }
   { long long t = c_sl; t |= d_ui_9; CHECK(isig(t)); }
   { long long t = c_sl; t |= d_sl_13; CHECK(isig(t)); }
   { long long t = c_sl; t |= d_ul_17; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t |= d_sc_7; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t |= d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t |= d_sh_21; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t |= d_us_5; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t |= d_si_11; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t |= d_ui_9; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t |= d_sl_13; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t |= d_ul_17; CHECK(usig(t)); }
   { signed char t = c_sc; t ^= d_sc_7; CHECK(isig(t)); }
   { signed char t = c_sc; t ^= d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t ^= d_sh_21; CHECK(isig(t)); }
   { signed char t = c_sc; t ^= d_us_5; CHECK(isig(t)); }
   { signed char t = c_sc; t ^= d_si_11; CHECK(isig(t)); }
   { signed char t = c_sc; t ^= d_ui_9; CHECK(isig(t)); }
   { signed char t = c_sc; t ^= d_sl_13; CHECK(isig(t)); }
   { signed char t = c_sc; t ^= d_ul_17; CHECK(isig(t)); }
   { unsigned char t = c_uc; t ^= d_sc_7; CHECK(usig(t)); }
   { unsigned char t = c_uc; t ^= d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t ^= d_sh_21; CHECK(usig(t)); }
   { unsigned char t = c_uc; t ^= d_us_5; CHECK(usig(t)); }
   { unsigned char t = c_uc; t ^= d_si_11; CHECK(usig(t)); }
   { unsigned char t = c_uc; t ^= d_ui_9; CHECK(usig(t)); }
   { unsigned char t = c_uc; t ^= d_sl_13; CHECK(usig(t)); }
   { unsigned char t = c_uc; t ^= d_ul_17; CHECK(usig(t)); }
   { short t = c_sh; t ^= d_sc_7; CHECK(isig(t)); }
   { short t = c_sh; t ^= d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t ^= d_sh_21; CHECK(isig(t)); }
   { short t = c_sh; t ^= d_us_5; CHECK(isig(t)); }
   { short t = c_sh; t ^= d_si_11; CHECK(isig(t)); }
   { short t = c_sh; t ^= d_ui_9; CHECK(isig(t)); }
   { short t = c_sh; t ^= d_sl_13; CHECK(isig(t)); }
   { short t = c_sh; t ^= d_ul_17; CHECK(isig(t)); }
   { unsigned short t = c_us; t ^= d_sc_7; CHECK(usig(t)); }
   { unsigned short t = c_us; t ^= d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t ^= d_sh_21; CHECK(usig(t)); }
   { unsigned short t = c_us; t ^= d_us_5; CHECK(usig(t)); }
   { unsigned short t = c_us; t ^= d_si_11; CHECK(usig(t)); }
   { unsigned short t = c_us; t ^= d_ui_9; CHECK(usig(t)); }
   { unsigned short t = c_us; t ^= d_sl_13; CHECK(usig(t)); }
   { unsigned short t = c_us; t ^= d_ul_17; CHECK(usig(t)); }
   { int t = c_si; t ^= d_sc_7; CHECK(isig(t)); }
   { int t = c_si; t ^= d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t ^= d_sh_21; CHECK(isig(t)); }
   { int t = c_si; t ^= d_us_5; CHECK(isig(t)); }
   { int t = c_si; t ^= d_si_11; CHECK(isig(t)); }
   { int t = c_si; t ^= d_ui_9; CHECK(isig(t)); }
   { int t = c_si; t ^= d_sl_13; CHECK(isig(t)); }
   { int t = c_si; t ^= d_ul_17; CHECK(isig(t)); }
   { unsigned t = c_ui; t ^= d_sc_7; CHECK(usig(t)); }
   { unsigned t = c_ui; t ^= d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t ^= d_sh_21; CHECK(usig(t)); }
   { unsigned t = c_ui; t ^= d_us_5; CHECK(usig(t)); }
   { unsigned t = c_ui; t ^= d_si_11; CHECK(usig(t)); }
   { unsigned t = c_ui; t ^= d_ui_9; CHECK(usig(t)); }
   { unsigned t = c_ui; t ^= d_sl_13; CHECK(usig(t)); }
   { unsigned t = c_ui; t ^= d_ul_17; CHECK(usig(t)); }
   { long long t = c_sl; t ^= d_sc_7; CHECK(isig(t)); }
   { long long t = c_sl; t ^= d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t ^= d_sh_21; CHECK(isig(t)); }
   { long long t = c_sl; t ^= d_us_5; CHECK(isig(t)); }
   { long long t = c_sl; t ^= d_si_11; CHECK(isig(t)); }
   { long long t = c_sl; t ^= d_ui_9; CHECK(isig(t)); }
   { long long t = c_sl; t ^= d_sl_13; CHECK(isig(t)); }
   { long long t = c_sl; t ^= d_ul_17; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t ^= d_sc_7; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t ^= d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t ^= d_sh_21; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t ^= d_us_5; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t ^= d_si_11; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t ^= d_ui_9; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t ^= d_sl_13; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t ^= d_ul_17; CHECK(usig(t)); }
   { signed char t = c_sc; t <<= d_sc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t <<= d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t <<= d_sh_3; CHECK(isig(t)); }
   { signed char t = c_sc; t <<= d_us_3; CHECK(isig(t)); }
   { signed char t = c_sc; t <<= d_si_3; CHECK(isig(t)); }
   { signed char t = c_sc; t <<= d_ui_3; CHECK(isig(t)); }
   { signed char t = c_sc; t <<= d_sl_3; CHECK(isig(t)); }
   { signed char t = c_sc; t <<= d_ul_3; CHECK(isig(t)); }
   { unsigned char t = c_uc; t <<= d_sc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t <<= d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t <<= d_sh_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t <<= d_us_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t <<= d_si_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t <<= d_ui_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t <<= d_sl_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t <<= d_ul_3; CHECK(usig(t)); }
   { short t = c_sh; t <<= d_sc_3; CHECK(isig(t)); }
   { short t = c_sh; t <<= d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t <<= d_sh_3; CHECK(isig(t)); }
   { short t = c_sh; t <<= d_us_3; CHECK(isig(t)); }
   { short t = c_sh; t <<= d_si_3; CHECK(isig(t)); }
   { short t = c_sh; t <<= d_ui_3; CHECK(isig(t)); }
   { short t = c_sh; t <<= d_sl_3; CHECK(isig(t)); }
   { short t = c_sh; t <<= d_ul_3; CHECK(isig(t)); }
   { unsigned short t = c_us; t <<= d_sc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t <<= d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t <<= d_sh_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t <<= d_us_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t <<= d_si_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t <<= d_ui_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t <<= d_sl_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t <<= d_ul_3; CHECK(usig(t)); }
   { int t = c_si; t <<= d_sc_3; CHECK(isig(t)); }
   { int t = c_si; t <<= d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t <<= d_sh_3; CHECK(isig(t)); }
   { int t = c_si; t <<= d_us_3; CHECK(isig(t)); }
   { int t = c_si; t <<= d_si_3; CHECK(isig(t)); }
   { int t = c_si; t <<= d_ui_3; CHECK(isig(t)); }
   { int t = c_si; t <<= d_sl_3; CHECK(isig(t)); }
   { int t = c_si; t <<= d_ul_3; CHECK(isig(t)); }
   { unsigned t = c_ui; t <<= d_sc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t <<= d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t <<= d_sh_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t <<= d_us_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t <<= d_si_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t <<= d_ui_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t <<= d_sl_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t <<= d_ul_3; CHECK(usig(t)); }
   { long long t = c_sl; t <<= d_sc_3; CHECK(isig(t)); }
   { long long t = c_sl; t <<= d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t <<= d_sh_3; CHECK(isig(t)); }
   { long long t = c_sl; t <<= d_us_3; CHECK(isig(t)); }
   { long long t = c_sl; t <<= d_si_3; CHECK(isig(t)); }
   { long long t = c_sl; t <<= d_ui_3; CHECK(isig(t)); }
   { long long t = c_sl; t <<= d_sl_3; CHECK(isig(t)); }
   { long long t = c_sl; t <<= d_ul_3; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t <<= d_sc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t <<= d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t <<= d_sh_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t <<= d_us_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t <<= d_si_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t <<= d_ui_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t <<= d_sl_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t <<= d_ul_3; CHECK(usig(t)); }
   { signed char t = c_sc; t >>= d_sc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t >>= d_uc_3; CHECK(isig(t)); }
   { signed char t = c_sc; t >>= d_sh_3; CHECK(isig(t)); }
   { signed char t = c_sc; t >>= d_us_3; CHECK(isig(t)); }
   { signed char t = c_sc; t >>= d_si_3; CHECK(isig(t)); }
   { signed char t = c_sc; t >>= d_ui_3; CHECK(isig(t)); }
   { signed char t = c_sc; t >>= d_sl_3; CHECK(isig(t)); }
   { signed char t = c_sc; t >>= d_ul_3; CHECK(isig(t)); }
   { unsigned char t = c_uc; t >>= d_sc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t >>= d_uc_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t >>= d_sh_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t >>= d_us_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t >>= d_si_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t >>= d_ui_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t >>= d_sl_3; CHECK(usig(t)); }
   { unsigned char t = c_uc; t >>= d_ul_3; CHECK(usig(t)); }
   { short t = c_sh; t >>= d_sc_3; CHECK(isig(t)); }
   { short t = c_sh; t >>= d_uc_3; CHECK(isig(t)); }
   { short t = c_sh; t >>= d_sh_3; CHECK(isig(t)); }
   { short t = c_sh; t >>= d_us_3; CHECK(isig(t)); }
   { short t = c_sh; t >>= d_si_3; CHECK(isig(t)); }
   { short t = c_sh; t >>= d_ui_3; CHECK(isig(t)); }
   { short t = c_sh; t >>= d_sl_3; CHECK(isig(t)); }
   { short t = c_sh; t >>= d_ul_3; CHECK(isig(t)); }
   { unsigned short t = c_us; t >>= d_sc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t >>= d_uc_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t >>= d_sh_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t >>= d_us_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t >>= d_si_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t >>= d_ui_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t >>= d_sl_3; CHECK(usig(t)); }
   { unsigned short t = c_us; t >>= d_ul_3; CHECK(usig(t)); }
   { int t = c_si; t >>= d_sc_3; CHECK(isig(t)); }
   { int t = c_si; t >>= d_uc_3; CHECK(isig(t)); }
   { int t = c_si; t >>= d_sh_3; CHECK(isig(t)); }
   { int t = c_si; t >>= d_us_3; CHECK(isig(t)); }
   { int t = c_si; t >>= d_si_3; CHECK(isig(t)); }
   { int t = c_si; t >>= d_ui_3; CHECK(isig(t)); }
   { int t = c_si; t >>= d_sl_3; CHECK(isig(t)); }
   { int t = c_si; t >>= d_ul_3; CHECK(isig(t)); }
   { unsigned t = c_ui; t >>= d_sc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t >>= d_uc_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t >>= d_sh_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t >>= d_us_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t >>= d_si_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t >>= d_ui_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t >>= d_sl_3; CHECK(usig(t)); }
   { unsigned t = c_ui; t >>= d_ul_3; CHECK(usig(t)); }
   { long long t = c_sl; t >>= d_sc_3; CHECK(isig(t)); }
   { long long t = c_sl; t >>= d_uc_3; CHECK(isig(t)); }
   { long long t = c_sl; t >>= d_sh_3; CHECK(isig(t)); }
   { long long t = c_sl; t >>= d_us_3; CHECK(isig(t)); }
   { long long t = c_sl; t >>= d_si_3; CHECK(isig(t)); }
   { long long t = c_sl; t >>= d_ui_3; CHECK(isig(t)); }
   { long long t = c_sl; t >>= d_sl_3; CHECK(isig(t)); }
   { long long t = c_sl; t >>= d_ul_3; CHECK(isig(t)); }
   { unsigned long long t = c_ul; t >>= d_sc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t >>= d_uc_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t >>= d_sh_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t >>= d_us_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t >>= d_si_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t >>= d_ui_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t >>= d_sl_3; CHECK(usig(t)); }
   { unsigned long long t = c_ul; t >>= d_ul_3; CHECK(usig(t)); }
   return (int)bad;
}
