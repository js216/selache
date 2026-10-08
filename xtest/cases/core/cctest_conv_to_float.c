// SPDX-License-Identifier: GPL-3.0
// cctest_conv_to_float.c --- cctest case conv_to_float
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1796 */
/* @sim_err 2132 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 0 -- cast
   2: signed char 0 -- return
   3: signed char 0 -- arg, not inlinable
   4: signed char 0 -- arg, inlinable
   5: signed char 0 -- operand of +
   6: signed char 0 -- operand of -
   7: signed char 0 -- ternary arm
   8: signed char 0 -- compare > 0.5f
   9: signed char 0 -- compare == 0
   10: signed char 0 -- logical not
   11: signed char 0 -- declaration initializer
   12: signed char 0 -- assignment to a global
   13: signed char 0 -- assignment to a local
   14: signed char 0 -- compound assignment
   15: signed char 0 -- array element initializer
   16: signed char 0 -- struct member initializer
   17: signed char 0 -- packed member initializer
   18: signed char 1 -- cast
   19: signed char 1 -- return
   20: signed char 1 -- arg, not inlinable
   21: signed char 1 -- arg, inlinable
   22: signed char 1 -- operand of +
   23: signed char 1 -- operand of -
   24: signed char 1 -- ternary arm
   25: signed char 1 -- compare > 0.5f
   26: signed char 1 -- compare == 0
   27: signed char 1 -- logical not
   28: signed char 1 -- declaration initializer
   29: signed char 1 -- assignment to a global
   30: signed char 1 -- assignment to a local
   31: signed char 1 -- compound assignment
   32: signed char 1 -- array element initializer
   33: signed char 1 -- struct member initializer
   34: signed char 1 -- packed member initializer
   35: signed char -1 -- cast
   36: signed char -1 -- return
   37: signed char -1 -- arg, not inlinable
   38: signed char -1 -- arg, inlinable
   39: signed char -1 -- operand of +
   40: signed char -1 -- operand of -
   41: signed char -1 -- ternary arm
   42: signed char -1 -- compare > 0.5f
   43: signed char -1 -- compare == 0
   44: signed char -1 -- logical not
   45: signed char -1 -- declaration initializer
   46: signed char -1 -- assignment to a global
   47: signed char -1 -- assignment to a local
   48: signed char -1 -- compound assignment
   49: signed char -1 -- array element initializer
   50: signed char -1 -- struct member initializer
   51: signed char -1 -- packed member initializer
   52: signed char 127 -- cast
   53: signed char 127 -- return
   54: signed char 127 -- arg, not inlinable
   55: signed char 127 -- arg, inlinable
   56: signed char 127 -- operand of +
   57: signed char 127 -- operand of -
   58: signed char 127 -- ternary arm
   59: signed char 127 -- compare > 0.5f
   60: signed char 127 -- compare == 0
   61: signed char 127 -- logical not
   62: signed char 127 -- declaration initializer
   63: signed char 127 -- assignment to a global
   64: signed char 127 -- assignment to a local
   65: signed char 127 -- compound assignment
   66: signed char 127 -- array element initializer
   67: signed char 127 -- struct member initializer
   68: signed char 127 -- packed member initializer
   69: signed char -128 -- cast
   70: signed char -128 -- return
   71: signed char -128 -- arg, not inlinable
   72: signed char -128 -- arg, inlinable
   73: signed char -128 -- operand of +
   74: signed char -128 -- operand of -
   75: signed char -128 -- ternary arm
   76: signed char -128 -- compare > 0.5f
   77: signed char -128 -- compare == 0
   78: signed char -128 -- logical not
   79: signed char -128 -- declaration initializer
   80: signed char -128 -- assignment to a global
   81: signed char -128 -- assignment to a local
   82: signed char -128 -- compound assignment
   83: signed char -128 -- array element initializer
   84: signed char -128 -- struct member initializer
   85: signed char -128 -- packed member initializer
   86: unsigned char 0u -- cast
   87: unsigned char 0u -- return
   88: unsigned char 0u -- arg, not inlinable
   89: unsigned char 0u -- arg, inlinable
   90: unsigned char 0u -- operand of +
   91: unsigned char 0u -- operand of -
   92: unsigned char 0u -- ternary arm
   93: unsigned char 0u -- compare > 0.5f
   94: unsigned char 0u -- compare == 0
   95: unsigned char 0u -- logical not
   96: unsigned char 0u -- declaration initializer
   97: unsigned char 0u -- assignment to a global
   98: unsigned char 0u -- assignment to a local
   99: unsigned char 0u -- compound assignment
   100: unsigned char 0u -- array element initializer
   101: unsigned char 0u -- struct member initializer
   102: unsigned char 0u -- packed member initializer
   103: unsigned char 1u -- cast
   104: unsigned char 1u -- return
   105: unsigned char 1u -- arg, not inlinable
   106: unsigned char 1u -- arg, inlinable
   107: unsigned char 1u -- operand of +
   108: unsigned char 1u -- operand of -
   109: unsigned char 1u -- ternary arm
   110: unsigned char 1u -- compare > 0.5f
   111: unsigned char 1u -- compare == 0
   112: unsigned char 1u -- logical not
   113: unsigned char 1u -- declaration initializer
   114: unsigned char 1u -- assignment to a global
   115: unsigned char 1u -- assignment to a local
   116: unsigned char 1u -- compound assignment
   117: unsigned char 1u -- array element initializer
   118: unsigned char 1u -- struct member initializer
   119: unsigned char 1u -- packed member initializer
   120: unsigned char 255u -- cast
   121: unsigned char 255u -- return
   122: unsigned char 255u -- arg, not inlinable
   123: unsigned char 255u -- arg, inlinable
   124: unsigned char 255u -- operand of +
   125: unsigned char 255u -- operand of -
   126: unsigned char 255u -- ternary arm
   127: unsigned char 255u -- compare > 0.5f
   128: unsigned char 255u -- compare == 0
   129: unsigned char 255u -- logical not
   130: unsigned char 255u -- declaration initializer
   131: unsigned char 255u -- assignment to a global
   132: unsigned char 255u -- assignment to a local
   133: unsigned char 255u -- compound assignment
   134: unsigned char 255u -- array element initializer
   135: unsigned char 255u -- struct member initializer
   136: unsigned char 255u -- packed member initializer
   137: unsigned char 128u -- cast
   138: unsigned char 128u -- return
   139: unsigned char 128u -- arg, not inlinable
   140: unsigned char 128u -- arg, inlinable
   141: unsigned char 128u -- operand of +
   142: unsigned char 128u -- operand of -
   143: unsigned char 128u -- ternary arm
   144: unsigned char 128u -- compare > 0.5f
   145: unsigned char 128u -- compare == 0
   146: unsigned char 128u -- logical not
   147: unsigned char 128u -- declaration initializer
   148: unsigned char 128u -- assignment to a global
   149: unsigned char 128u -- assignment to a local
   150: unsigned char 128u -- compound assignment
   151: unsigned char 128u -- array element initializer
   152: unsigned char 128u -- struct member initializer
   153: unsigned char 128u -- packed member initializer
   154: short 0 -- cast
   155: short 0 -- return
   156: short 0 -- arg, not inlinable
   157: short 0 -- arg, inlinable
   158: short 0 -- operand of +
   159: short 0 -- operand of -
   160: short 0 -- ternary arm
   161: short 0 -- compare > 0.5f
   162: short 0 -- compare == 0
   163: short 0 -- logical not
   164: short 0 -- declaration initializer
   165: short 0 -- assignment to a global
   166: short 0 -- assignment to a local
   167: short 0 -- compound assignment
   168: short 0 -- array element initializer
   169: short 0 -- struct member initializer
   170: short 0 -- packed member initializer
   171: short 1 -- cast
   172: short 1 -- return
   173: short 1 -- arg, not inlinable
   174: short 1 -- arg, inlinable
   175: short 1 -- operand of +
   176: short 1 -- operand of -
   177: short 1 -- ternary arm
   178: short 1 -- compare > 0.5f
   179: short 1 -- compare == 0
   180: short 1 -- logical not
   181: short 1 -- declaration initializer
   182: short 1 -- assignment to a global
   183: short 1 -- assignment to a local
   184: short 1 -- compound assignment
   185: short 1 -- array element initializer
   186: short 1 -- struct member initializer
   187: short 1 -- packed member initializer
   188: short -1 -- cast
   189: short -1 -- return
   190: short -1 -- arg, not inlinable
   191: short -1 -- arg, inlinable
   192: short -1 -- operand of +
   193: short -1 -- operand of -
   194: short -1 -- ternary arm
   195: short -1 -- compare > 0.5f
   196: short -1 -- compare == 0
   197: short -1 -- logical not
   198: short -1 -- declaration initializer
   199: short -1 -- assignment to a global
   200: short -1 -- assignment to a local
   201: short -1 -- compound assignment
   202: short -1 -- array element initializer
   203: short -1 -- struct member initializer
   204: short -1 -- packed member initializer
   205: short 32767 -- cast
   206: short 32767 -- return
   207: short 32767 -- arg, not inlinable
   208: short 32767 -- arg, inlinable
   209: short 32767 -- operand of +
   210: short 32767 -- operand of -
   211: short 32767 -- ternary arm
   212: short 32767 -- compare > 0.5f
   213: short 32767 -- compare == 0
   214: short 32767 -- logical not
   215: short 32767 -- declaration initializer
   216: short 32767 -- assignment to a global
   217: short 32767 -- assignment to a local
   218: short 32767 -- compound assignment
   219: short 32767 -- array element initializer
   220: short 32767 -- struct member initializer
   221: short 32767 -- packed member initializer
   222: short -32768 -- cast
   223: short -32768 -- return
   224: short -32768 -- arg, not inlinable
   225: short -32768 -- arg, inlinable
   226: short -32768 -- operand of +
   227: short -32768 -- operand of -
   228: short -32768 -- ternary arm
   229: short -32768 -- compare > 0.5f
   230: short -32768 -- compare == 0
   231: short -32768 -- logical not
   232: short -32768 -- declaration initializer
   233: short -32768 -- assignment to a global
   234: short -32768 -- assignment to a local
   235: short -32768 -- compound assignment
   236: short -32768 -- array element initializer
   237: short -32768 -- struct member initializer
   238: short -32768 -- packed member initializer
   239: unsigned short 0u -- cast
   240: unsigned short 0u -- return
   241: unsigned short 0u -- arg, not inlinable
   242: unsigned short 0u -- arg, inlinable
   243: unsigned short 0u -- operand of +
   244: unsigned short 0u -- operand of -
   245: unsigned short 0u -- ternary arm
   246: unsigned short 0u -- compare > 0.5f
   247: unsigned short 0u -- compare == 0
   248: unsigned short 0u -- logical not
   249: unsigned short 0u -- declaration initializer
   250: unsigned short 0u -- assignment to a global
   251: unsigned short 0u -- assignment to a local
   252: unsigned short 0u -- compound assignment
   253: unsigned short 0u -- array element initializer
   254: unsigned short 0u -- struct member initializer
   255: unsigned short 0u -- packed member initializer
   256: unsigned short 1u -- cast
   257: unsigned short 1u -- return
   258: unsigned short 1u -- arg, not inlinable
   259: unsigned short 1u -- arg, inlinable
   260: unsigned short 1u -- operand of +
   261: unsigned short 1u -- operand of -
   262: unsigned short 1u -- ternary arm
   263: unsigned short 1u -- compare > 0.5f
   264: unsigned short 1u -- compare == 0
   265: unsigned short 1u -- logical not
   266: unsigned short 1u -- declaration initializer
   267: unsigned short 1u -- assignment to a global
   268: unsigned short 1u -- assignment to a local
   269: unsigned short 1u -- compound assignment
   270: unsigned short 1u -- array element initializer
   271: unsigned short 1u -- struct member initializer
   272: unsigned short 1u -- packed member initializer
   273: unsigned short 65535u -- cast
   274: unsigned short 65535u -- return
   275: unsigned short 65535u -- arg, not inlinable
   276: unsigned short 65535u -- arg, inlinable
   277: unsigned short 65535u -- operand of +
   278: unsigned short 65535u -- operand of -
   279: unsigned short 65535u -- ternary arm
   280: unsigned short 65535u -- compare > 0.5f
   281: unsigned short 65535u -- compare == 0
   282: unsigned short 65535u -- logical not
   283: unsigned short 65535u -- declaration initializer
   284: unsigned short 65535u -- assignment to a global
   285: unsigned short 65535u -- assignment to a local
   286: unsigned short 65535u -- compound assignment
   287: unsigned short 65535u -- array element initializer
   288: unsigned short 65535u -- struct member initializer
   289: unsigned short 65535u -- packed member initializer
   290: unsigned short 32768u -- cast
   291: unsigned short 32768u -- return
   292: unsigned short 32768u -- arg, not inlinable
   293: unsigned short 32768u -- arg, inlinable
   294: unsigned short 32768u -- operand of +
   295: unsigned short 32768u -- operand of -
   296: unsigned short 32768u -- ternary arm
   297: unsigned short 32768u -- compare > 0.5f
   298: unsigned short 32768u -- compare == 0
   299: unsigned short 32768u -- logical not
   300: unsigned short 32768u -- declaration initializer
   301: unsigned short 32768u -- assignment to a global
   302: unsigned short 32768u -- assignment to a local
   303: unsigned short 32768u -- compound assignment
   304: unsigned short 32768u -- array element initializer
   305: unsigned short 32768u -- struct member initializer
   306: unsigned short 32768u -- packed member initializer
   307: int 0 -- cast
   308: int 0 -- return
   309: int 0 -- arg, not inlinable
   310: int 0 -- arg, inlinable
   311: int 0 -- operand of +
   312: int 0 -- operand of -
   313: int 0 -- ternary arm
   314: int 0 -- compare > 0.5f
   315: int 0 -- compare == 0
   316: int 0 -- logical not
   317: int 0 -- declaration initializer
   318: int 0 -- assignment to a global
   319: int 0 -- assignment to a local
   320: int 0 -- compound assignment
   321: int 0 -- array element initializer
   322: int 0 -- struct member initializer
   323: int 0 -- packed member initializer
   324: int 1 -- cast
   325: int 1 -- return
   326: int 1 -- arg, not inlinable
   327: int 1 -- arg, inlinable
   328: int 1 -- operand of +
   329: int 1 -- operand of -
   330: int 1 -- ternary arm
   331: int 1 -- compare > 0.5f
   332: int 1 -- compare == 0
   333: int 1 -- logical not
   334: int 1 -- declaration initializer
   335: int 1 -- assignment to a global
   336: int 1 -- assignment to a local
   337: int 1 -- compound assignment
   338: int 1 -- array element initializer
   339: int 1 -- struct member initializer
   340: int 1 -- packed member initializer
   341: int -1 -- cast
   342: int -1 -- return
   343: int -1 -- arg, not inlinable
   344: int -1 -- arg, inlinable
   345: int -1 -- operand of +
   346: int -1 -- operand of -
   347: int -1 -- ternary arm
   348: int -1 -- compare > 0.5f
   349: int -1 -- compare == 0
   350: int -1 -- logical not
   351: int -1 -- declaration initializer
   352: int -1 -- assignment to a global
   353: int -1 -- assignment to a local
   354: int -1 -- compound assignment
   355: int -1 -- array element initializer
   356: int -1 -- struct member initializer
   357: int -1 -- packed member initializer
   358: int 16777215 -- cast
   359: int 16777215 -- return
   360: int 16777215 -- arg, not inlinable
   361: int 16777215 -- arg, inlinable
   362: int 16777215 -- operand of +
   363: int 16777215 -- operand of -
   364: int 16777215 -- ternary arm
   365: int 16777215 -- compare > 0.5f
   366: int 16777215 -- compare == 0
   367: int 16777215 -- logical not
   368: int 16777215 -- declaration initializer
   369: int 16777215 -- assignment to a global
   370: int 16777215 -- assignment to a local
   371: int 16777215 -- compound assignment
   372: int 16777215 -- array element initializer
   373: int 16777215 -- struct member initializer
   374: int 16777215 -- packed member initializer
   375: int -16777215 -- cast
   376: int -16777215 -- return
   377: int -16777215 -- arg, not inlinable
   378: int -16777215 -- arg, inlinable
   379: int -16777215 -- operand of +
   380: int -16777215 -- operand of -
   381: int -16777215 -- ternary arm
   382: int -16777215 -- compare > 0.5f
   383: int -16777215 -- compare == 0
   384: int -16777215 -- logical not
   385: int -16777215 -- declaration initializer
   386: int -16777215 -- assignment to a global
   387: int -16777215 -- assignment to a local
   388: int -16777215 -- compound assignment
   389: int -16777215 -- array element initializer
   390: int -16777215 -- struct member initializer
   391: int -16777215 -- packed member initializer
   392: int 2130706432 -- cast
   393: int 2130706432 -- return
   394: int 2130706432 -- arg, not inlinable
   395: int 2130706432 -- arg, inlinable
   396: int 2130706432 -- operand of +
   397: int 2130706432 -- operand of -
   398: int 2130706432 -- ternary arm
   399: int 2130706432 -- compare > 0.5f
   400: int 2130706432 -- compare == 0
   401: int 2130706432 -- logical not
   402: int 2130706432 -- declaration initializer
   403: int 2130706432 -- assignment to a global
   404: int 2130706432 -- assignment to a local
   405: int 2130706432 -- compound assignment
   406: int 2130706432 -- array element initializer
   407: int 2130706432 -- struct member initializer
   408: int 2130706432 -- packed member initializer
   409: int -2130706432 -- cast
   410: int -2130706432 -- return
   411: int -2130706432 -- arg, not inlinable
   412: int -2130706432 -- arg, inlinable
   413: int -2130706432 -- operand of +
   414: int -2130706432 -- operand of -
   415: int -2130706432 -- ternary arm
   416: int -2130706432 -- compare > 0.5f
   417: int -2130706432 -- compare == 0
   418: int -2130706432 -- logical not
   419: int -2130706432 -- declaration initializer
   420: int -2130706432 -- assignment to a global
   421: int -2130706432 -- assignment to a local
   422: int -2130706432 -- compound assignment
   423: int -2130706432 -- array element initializer
   424: int -2130706432 -- struct member initializer
   425: int -2130706432 -- packed member initializer
   426: unsigned 0u -- cast
   427: unsigned 0u -- return
   428: unsigned 0u -- arg, not inlinable
   429: unsigned 0u -- arg, inlinable
   430: unsigned 0u -- operand of +
   431: unsigned 0u -- operand of -
   432: unsigned 0u -- ternary arm
   433: unsigned 0u -- compare > 0.5f
   434: unsigned 0u -- compare == 0
   435: unsigned 0u -- logical not
   436: unsigned 0u -- declaration initializer
   437: unsigned 0u -- assignment to a global
   438: unsigned 0u -- assignment to a local
   439: unsigned 0u -- compound assignment
   440: unsigned 0u -- array element initializer
   441: unsigned 0u -- struct member initializer
   442: unsigned 0u -- packed member initializer
   443: unsigned 1u -- cast
   444: unsigned 1u -- return
   445: unsigned 1u -- arg, not inlinable
   446: unsigned 1u -- arg, inlinable
   447: unsigned 1u -- operand of +
   448: unsigned 1u -- operand of -
   449: unsigned 1u -- ternary arm
   450: unsigned 1u -- compare > 0.5f
   451: unsigned 1u -- compare == 0
   452: unsigned 1u -- logical not
   453: unsigned 1u -- declaration initializer
   454: unsigned 1u -- assignment to a global
   455: unsigned 1u -- assignment to a local
   456: unsigned 1u -- compound assignment
   457: unsigned 1u -- array element initializer
   458: unsigned 1u -- struct member initializer
   459: unsigned 1u -- packed member initializer
   460: unsigned 16777215u -- cast
   461: unsigned 16777215u -- return
   462: unsigned 16777215u -- arg, not inlinable
   463: unsigned 16777215u -- arg, inlinable
   464: unsigned 16777215u -- operand of +
   465: unsigned 16777215u -- operand of -
   466: unsigned 16777215u -- ternary arm
   467: unsigned 16777215u -- compare > 0.5f
   468: unsigned 16777215u -- compare == 0
   469: unsigned 16777215u -- logical not
   470: unsigned 16777215u -- declaration initializer
   471: unsigned 16777215u -- assignment to a global
   472: unsigned 16777215u -- assignment to a local
   473: unsigned 16777215u -- compound assignment
   474: unsigned 16777215u -- array element initializer
   475: unsigned 16777215u -- struct member initializer
   476: unsigned 16777215u -- packed member initializer
   477: unsigned 2147483648u -- cast
   478: unsigned 2147483648u -- return
   479: unsigned 2147483648u -- arg, not inlinable
   480: unsigned 2147483648u -- arg, inlinable
   481: unsigned 2147483648u -- operand of +
   482: unsigned 2147483648u -- operand of -
   483: unsigned 2147483648u -- ternary arm
   484: unsigned 2147483648u -- compare > 0.5f
   485: unsigned 2147483648u -- compare == 0
   486: unsigned 2147483648u -- logical not
   487: unsigned 2147483648u -- declaration initializer
   488: unsigned 2147483648u -- assignment to a global
   489: unsigned 2147483648u -- assignment to a local
   490: unsigned 2147483648u -- compound assignment
   491: unsigned 2147483648u -- array element initializer
   492: unsigned 2147483648u -- struct member initializer
   493: unsigned 2147483648u -- packed member initializer
   494: unsigned 4278190080u -- cast
   495: unsigned 4278190080u -- return
   496: unsigned 4278190080u -- arg, not inlinable
   497: unsigned 4278190080u -- arg, inlinable
   498: unsigned 4278190080u -- operand of +
   499: unsigned 4278190080u -- operand of -
   500: unsigned 4278190080u -- ternary arm
   501: unsigned 4278190080u -- compare > 0.5f
   502: unsigned 4278190080u -- compare == 0
   503: unsigned 4278190080u -- logical not
   504: unsigned 4278190080u -- declaration initializer
   505: unsigned 4278190080u -- assignment to a global
   506: unsigned 4278190080u -- assignment to a local
   507: unsigned 4278190080u -- compound assignment
   508: unsigned 4278190080u -- array element initializer
   509: unsigned 4278190080u -- struct member initializer
   510: unsigned 4278190080u -- packed member initializer
   511: unsigned 4294967040u -- cast
   512: unsigned 4294967040u -- return
   513: unsigned 4294967040u -- arg, not inlinable
   514: unsigned 4294967040u -- arg, inlinable
   515: unsigned 4294967040u -- operand of +
   516: unsigned 4294967040u -- operand of -
   517: unsigned 4294967040u -- ternary arm
   518: unsigned 4294967040u -- compare > 0.5f
   519: unsigned 4294967040u -- compare == 0
   520: unsigned 4294967040u -- logical not
   521: unsigned 4294967040u -- declaration initializer
   522: unsigned 4294967040u -- assignment to a global
   523: unsigned 4294967040u -- assignment to a local
   524: unsigned 4294967040u -- compound assignment
   525: unsigned 4294967040u -- array element initializer
   526: unsigned 4294967040u -- struct member initializer
   527: unsigned 4294967040u -- packed member initializer
   528: long long 0LL -- cast
   529: long long 0LL -- return
   530: long long 0LL -- arg, not inlinable
   531: long long 0LL -- arg, inlinable
   532: long long 0LL -- operand of +
   533: long long 0LL -- operand of -
   534: long long 0LL -- ternary arm
   535: long long 0LL -- compare > 0.5f
   536: long long 0LL -- compare == 0
   537: long long 0LL -- logical not
   538: long long 0LL -- declaration initializer
   539: long long 0LL -- assignment to a global
   540: long long 0LL -- assignment to a local
   541: long long 0LL -- compound assignment
   542: long long 0LL -- array element initializer
   543: long long 0LL -- struct member initializer
   544: long long 0LL -- packed member initializer
   545: long long 1LL -- cast
   546: long long 1LL -- return
   547: long long 1LL -- arg, not inlinable
   548: long long 1LL -- arg, inlinable
   549: long long 1LL -- operand of +
   550: long long 1LL -- operand of -
   551: long long 1LL -- ternary arm
   552: long long 1LL -- compare > 0.5f
   553: long long 1LL -- compare == 0
   554: long long 1LL -- logical not
   555: long long 1LL -- declaration initializer
   556: long long 1LL -- assignment to a global
   557: long long 1LL -- assignment to a local
   558: long long 1LL -- compound assignment
   559: long long 1LL -- array element initializer
   560: long long 1LL -- struct member initializer
   561: long long 1LL -- packed member initializer
   562: long long -1LL -- cast
   563: long long -1LL -- return
   564: long long -1LL -- arg, not inlinable
   565: long long -1LL -- arg, inlinable
   566: long long -1LL -- operand of +
   567: long long -1LL -- operand of -
   568: long long -1LL -- ternary arm
   569: long long -1LL -- compare > 0.5f
   570: long long -1LL -- compare == 0
   571: long long -1LL -- logical not
   572: long long -1LL -- declaration initializer
   573: long long -1LL -- assignment to a global
   574: long long -1LL -- assignment to a local
   575: long long -1LL -- compound assignment
   576: long long -1LL -- array element initializer
   577: long long -1LL -- struct member initializer
   578: long long -1LL -- packed member initializer
   579: long long 1099511627776LL -- cast
   580: long long 1099511627776LL -- return
   581: long long 1099511627776LL -- arg, not inlinable
   582: long long 1099511627776LL -- arg, inlinable
   583: long long 1099511627776LL -- operand of +
   584: long long 1099511627776LL -- operand of -
   585: long long 1099511627776LL -- ternary arm
   586: long long 1099511627776LL -- compare > 0.5f
   587: long long 1099511627776LL -- compare == 0
   588: long long 1099511627776LL -- logical not
   589: long long 1099511627776LL -- declaration initializer
   590: long long 1099511627776LL -- assignment to a global
   591: long long 1099511627776LL -- assignment to a local
   592: long long 1099511627776LL -- compound assignment
   593: long long 1099511627776LL -- array element initializer
   594: long long 1099511627776LL -- struct member initializer
   595: long long 1099511627776LL -- packed member initializer
   596: long long -1099511627776LL -- cast
   597: long long -1099511627776LL -- return
   598: long long -1099511627776LL -- arg, not inlinable
   599: long long -1099511627776LL -- arg, inlinable
   600: long long -1099511627776LL -- operand of +
   601: long long -1099511627776LL -- operand of -
   602: long long -1099511627776LL -- ternary arm
   603: long long -1099511627776LL -- compare > 0.5f
   604: long long -1099511627776LL -- compare == 0
   605: long long -1099511627776LL -- logical not
   606: long long -1099511627776LL -- declaration initializer
   607: long long -1099511627776LL -- assignment to a global
   608: long long -1099511627776LL -- assignment to a local
   609: long long -1099511627776LL -- compound assignment
   610: long long -1099511627776LL -- array element initializer
   611: long long -1099511627776LL -- struct member initializer
   612: long long -1099511627776LL -- packed member initializer
   613: long long 9007199254740992LL -- cast
   614: long long 9007199254740992LL -- return
   615: long long 9007199254740992LL -- arg, not inlinable
   616: long long 9007199254740992LL -- arg, inlinable
   617: long long 9007199254740992LL -- operand of +
   618: long long 9007199254740992LL -- operand of -
   619: long long 9007199254740992LL -- ternary arm
   620: long long 9007199254740992LL -- compare > 0.5f
   621: long long 9007199254740992LL -- compare == 0
   622: long long 9007199254740992LL -- logical not
   623: long long 9007199254740992LL -- declaration initializer
   624: long long 9007199254740992LL -- assignment to a global
   625: long long 9007199254740992LL -- assignment to a local
   626: long long 9007199254740992LL -- compound assignment
   627: long long 9007199254740992LL -- array element initializer
   628: long long 9007199254740992LL -- struct member initializer
   629: long long 9007199254740992LL -- packed member initializer
   630: unsigned long long 0ULL -- cast
   631: unsigned long long 0ULL -- return
   632: unsigned long long 0ULL -- arg, not inlinable
   633: unsigned long long 0ULL -- arg, inlinable
   634: unsigned long long 0ULL -- operand of +
   635: unsigned long long 0ULL -- operand of -
   636: unsigned long long 0ULL -- ternary arm
   637: unsigned long long 0ULL -- compare > 0.5f
   638: unsigned long long 0ULL -- compare == 0
   639: unsigned long long 0ULL -- logical not
   640: unsigned long long 0ULL -- declaration initializer
   641: unsigned long long 0ULL -- assignment to a global
   642: unsigned long long 0ULL -- assignment to a local
   643: unsigned long long 0ULL -- compound assignment
   644: unsigned long long 0ULL -- array element initializer
   645: unsigned long long 0ULL -- struct member initializer
   646: unsigned long long 0ULL -- packed member initializer
   647: unsigned long long 1ULL -- cast
   648: unsigned long long 1ULL -- return
   649: unsigned long long 1ULL -- arg, not inlinable
   650: unsigned long long 1ULL -- arg, inlinable
   651: unsigned long long 1ULL -- operand of +
   652: unsigned long long 1ULL -- operand of -
   653: unsigned long long 1ULL -- ternary arm
   654: unsigned long long 1ULL -- compare > 0.5f
   655: unsigned long long 1ULL -- compare == 0
   656: unsigned long long 1ULL -- logical not
   657: unsigned long long 1ULL -- declaration initializer
   658: unsigned long long 1ULL -- assignment to a global
   659: unsigned long long 1ULL -- assignment to a local
   660: unsigned long long 1ULL -- compound assignment
   661: unsigned long long 1ULL -- array element initializer
   662: unsigned long long 1ULL -- struct member initializer
   663: unsigned long long 1ULL -- packed member initializer
   664: unsigned long long 16777216ULL -- cast
   665: unsigned long long 16777216ULL -- return
   666: unsigned long long 16777216ULL -- arg, not inlinable
   667: unsigned long long 16777216ULL -- arg, inlinable
   668: unsigned long long 16777216ULL -- operand of +
   669: unsigned long long 16777216ULL -- operand of -
   670: unsigned long long 16777216ULL -- ternary arm
   671: unsigned long long 16777216ULL -- compare > 0.5f
   672: unsigned long long 16777216ULL -- compare == 0
   673: unsigned long long 16777216ULL -- logical not
   674: unsigned long long 16777216ULL -- declaration initializer
   675: unsigned long long 16777216ULL -- assignment to a global
   676: unsigned long long 16777216ULL -- assignment to a local
   677: unsigned long long 16777216ULL -- compound assignment
   678: unsigned long long 16777216ULL -- array element initializer
   679: unsigned long long 16777216ULL -- struct member initializer
   680: unsigned long long 16777216ULL -- packed member initializer
   681: unsigned long long 9223372036854775808ULL -- cast
   682: unsigned long long 9223372036854775808ULL -- return
   683: unsigned long long 9223372036854775808ULL -- arg, not inlinable
   684: unsigned long long 9223372036854775808ULL -- arg, inlinable
   685: unsigned long long 9223372036854775808ULL -- operand of +
   686: unsigned long long 9223372036854775808ULL -- operand of -
   687: unsigned long long 9223372036854775808ULL -- ternary arm
   688: unsigned long long 9223372036854775808ULL -- compare > 0.5f
   689: unsigned long long 9223372036854775808ULL -- compare == 0
   690: unsigned long long 9223372036854775808ULL -- logical not
   691: unsigned long long 9223372036854775808ULL -- declaration initializer
   692: unsigned long long 9223372036854775808ULL -- assignment to a global
   693: unsigned long long 9223372036854775808ULL -- assignment to a local
   694: unsigned long long 9223372036854775808ULL -- compound assignment
   695: unsigned long long 9223372036854775808ULL -- array element initializer
   696: unsigned long long 9223372036854775808ULL -- struct member initializer
   697: unsigned long long 9223372036854775808ULL -- packed member initializer
   698: unsigned long long 18446462598732840960ULL -- cast
   699: unsigned long long 18446462598732840960ULL -- return
   700: unsigned long long 18446462598732840960ULL -- arg, not inlinable
   701: unsigned long long 18446462598732840960ULL -- arg, inlinable
   702: unsigned long long 18446462598732840960ULL -- operand of +
   703: unsigned long long 18446462598732840960ULL -- operand of -
   704: unsigned long long 18446462598732840960ULL -- ternary arm
   705: unsigned long long 18446462598732840960ULL -- compare > 0.5f
   706: unsigned long long 18446462598732840960ULL -- compare == 0
   707: unsigned long long 18446462598732840960ULL -- logical not
   708: unsigned long long 18446462598732840960ULL -- declaration initializer
   709: unsigned long long 18446462598732840960ULL -- assignment to a global
   710: unsigned long long 18446462598732840960ULL -- assignment to a local
   711: unsigned long long 18446462598732840960ULL -- compound assignment
   712: unsigned long long 18446462598732840960ULL -- array element initializer
   713: unsigned long long 18446462598732840960ULL -- struct member initializer
   714: unsigned long long 18446462598732840960ULL -- packed member initializer
*/

#pragma pack(push)
#pragma pack(1)
struct pk { signed char t; float a; };
#pragma pack(pop)
union cbits { float f; unsigned u; };

static volatile int gate = 0;
static volatile float g_f;
static unsigned cell;
static unsigned bad;

static unsigned fsig(float f)
{
   union cbits b;
   b.f = f;
   return b.u;
}

static unsigned isig(long long v)
{
   return (unsigned)((unsigned long long)v & 0xFFFFFFFFu) * 31u
        + (unsigned)((unsigned long long)v >> 32);
}
static const unsigned expect[714] = {
   0u,0u,0u,0u,1065353216u,3196059648u,
   0u,0u,1u,1u,0u,0u,
   0u,1065353216u,0u,0u,0u,1065353216u,
   1065353216u,1065353216u,1065353216u,1073741824u,1061158912u,1065353216u,
   1u,0u,0u,1065353216u,1065353216u,1065353216u,
   1073741824u,1065353216u,1065353216u,1065353216u,3212836864u,3212836864u,
   3212836864u,3212836864u,0u,3214934016u,3212836864u,0u,
   0u,0u,3212836864u,3212836864u,3212836864u,0u,
   3212836864u,3212836864u,3212836864u,1123942400u,1123942400u,1123942400u,
   1123942400u,1124073472u,1123909632u,1123942400u,1u,0u,
   0u,1123942400u,1123942400u,1123942400u,1124073472u,1123942400u,
   1123942400u,1123942400u,3271557120u,3271557120u,3271557120u,3271557120u,
   3271426048u,3271573504u,3271557120u,0u,0u,0u,
   3271557120u,3271557120u,3271557120u,3271426048u,3271557120u,3271557120u,
   3271557120u,0u,0u,0u,0u,1065353216u,
   3196059648u,0u,0u,1u,1u,0u,
   0u,0u,1065353216u,0u,0u,0u,
   1065353216u,1065353216u,1065353216u,1065353216u,1073741824u,1061158912u,
   1065353216u,1u,0u,0u,1065353216u,1065353216u,
   1065353216u,1073741824u,1065353216u,1065353216u,1065353216u,1132396544u,
   1132396544u,1132396544u,1132396544u,1132462080u,1132380160u,1132396544u,
   1u,0u,0u,1132396544u,1132396544u,1132396544u,
   1132462080u,1132396544u,1132396544u,1132396544u,1124073472u,1124073472u,
   1124073472u,1124073472u,1124139008u,1124040704u,1124073472u,1u,
   0u,0u,1124073472u,1124073472u,1124073472u,1124139008u,
   1124073472u,1124073472u,1124073472u,0u,0u,0u,
   0u,1065353216u,3196059648u,0u,0u,1u,
   1u,0u,0u,0u,1065353216u,0u,
   0u,0u,1065353216u,1065353216u,1065353216u,1065353216u,
   1073741824u,1061158912u,1065353216u,1u,0u,0u,
   1065353216u,1065353216u,1065353216u,1073741824u,1065353216u,1065353216u,
   1065353216u,3212836864u,3212836864u,3212836864u,3212836864u,0u,
   3214934016u,3212836864u,0u,0u,0u,3212836864u,
   3212836864u,3212836864u,0u,3212836864u,3212836864u,3212836864u,
   1191181824u,1191181824u,1191181824u,1191181824u,1191182336u,1191181696u,
   1191181824u,1u,0u,0u,1191181824u,1191181824u,
   1191181824u,1191182336u,1191181824u,1191181824u,1191181824u,3338665984u,
   3338665984u,3338665984u,3338665984u,3338665472u,3338666048u,3338665984u,
   0u,0u,0u,3338665984u,3338665984u,3338665984u,
   3338665472u,3338665984u,3338665984u,3338665984u,0u,0u,
   0u,0u,1065353216u,3196059648u,0u,0u,
   1u,1u,0u,0u,0u,1065353216u,
   0u,0u,0u,1065353216u,1065353216u,1065353216u,
   1065353216u,1073741824u,1061158912u,1065353216u,1u,0u,
   0u,1065353216u,1065353216u,1065353216u,1073741824u,1065353216u,
   1065353216u,1065353216u,1199570688u,1199570688u,1199570688u,1199570688u,
   1199570944u,1199570624u,1199570688u,1u,0u,0u,
   1199570688u,1199570688u,1199570688u,1199570944u,1199570688u,1199570688u,
   1199570688u,1191182336u,1191182336u,1191182336u,1191182336u,1191182592u,
   1191182208u,1191182336u,1u,0u,0u,1191182336u,
   1191182336u,1191182336u,1191182592u,1191182336u,1191182336u,1191182336u,
   0u,0u,0u,0u,1065353216u,3196059648u,
   0u,0u,1u,1u,0u,0u,
   0u,1065353216u,0u,0u,0u,1065353216u,
   1065353216u,1065353216u,1065353216u,1073741824u,1061158912u,1065353216u,
   1u,0u,0u,1065353216u,1065353216u,1065353216u,
   1073741824u,1065353216u,1065353216u,1065353216u,3212836864u,3212836864u,
   3212836864u,3212836864u,0u,3214934016u,3212836864u,0u,
   0u,0u,3212836864u,3212836864u,3212836864u,0u,
   3212836864u,3212836864u,3212836864u,1266679807u,1266679807u,1266679807u,
   1266679807u,1266679808u,1266679807u,1266679807u,1u,0u,
   0u,1266679807u,1266679807u,1266679807u,1266679808u,1266679807u,
   1266679807u,1266679807u,3414163455u,3414163455u,3414163455u,3414163455u,
   3414163454u,3414163455u,3414163455u,0u,0u,0u,
   3414163455u,3414163455u,3414163455u,3414163454u,3414163455u,3414163455u,
   3414163455u,1325268992u,1325268992u,1325268992u,1325268992u,1325268992u,
   1325268992u,1325268992u,1u,0u,0u,1325268992u,
   1325268992u,1325268992u,1325268992u,1325268992u,1325268992u,1325268992u,
   3472752640u,3472752640u,3472752640u,3472752640u,3472752640u,3472752640u,
   3472752640u,0u,0u,0u,3472752640u,3472752640u,
   3472752640u,3472752640u,3472752640u,3472752640u,3472752640u,0u,
   0u,0u,0u,1065353216u,3196059648u,0u,
   0u,1u,1u,0u,0u,0u,
   1065353216u,0u,0u,0u,1065353216u,1065353216u,
   1065353216u,1065353216u,1073741824u,1061158912u,1065353216u,1u,
   0u,0u,1065353216u,1065353216u,1065353216u,1073741824u,
   1065353216u,1065353216u,1065353216u,1266679807u,1266679807u,1266679807u,
   1266679807u,1266679808u,1266679807u,1266679807u,1u,0u,
   0u,1266679807u,1266679807u,1266679807u,1266679808u,1266679807u,
   1266679807u,1266679807u,1325400064u,1325400064u,1325400064u,1325400064u,
   1325400064u,1325400064u,1325400064u,1u,0u,0u,
   1325400064u,1325400064u,1325400064u,1325400064u,1325400064u,1325400064u,
   1325400064u,1333723136u,1333723136u,1333723136u,1333723136u,1333723136u,
   1333723136u,1333723136u,1u,0u,0u,1333723136u,
   1333723136u,1333723136u,1333723136u,1333723136u,1333723136u,1333723136u,
   1333788671u,1333788671u,1333788671u,1333788671u,1333788671u,1333788671u,
   1333788671u,1u,0u,0u,1333788671u,1333788671u,
   1333788671u,1333788671u,1333788671u,1333788671u,1333788671u,0u,
   0u,0u,0u,1065353216u,3196059648u,0u,
   0u,1u,1u,0u,0u,0u,
   1065353216u,0u,0u,0u,1065353216u,1065353216u,
   1065353216u,1065353216u,1073741824u,1061158912u,1065353216u,1u,
   0u,0u,1065353216u,1065353216u,1065353216u,1073741824u,
   1065353216u,1065353216u,1065353216u,3212836864u,3212836864u,3212836864u,
   3212836864u,0u,3214934016u,3212836864u,0u,0u,
   0u,3212836864u,3212836864u,3212836864u,0u,3212836864u,
   3212836864u,3212836864u,1400897536u,1400897536u,1400897536u,1400897536u,
   1400897536u,1400897536u,1400897536u,1u,0u,0u,
   1400897536u,1400897536u,1400897536u,1400897536u,1400897536u,1400897536u,
   1400897536u,3548381184u,3548381184u,3548381184u,3548381184u,3548381184u,
   3548381184u,3548381184u,0u,0u,0u,3548381184u,
   3548381184u,3548381184u,3548381184u,3548381184u,3548381184u,3548381184u,
   1509949440u,1509949440u,1509949440u,1509949440u,1509949440u,1509949440u,
   1509949440u,1u,0u,0u,1509949440u,1509949440u,
   1509949440u,1509949440u,1509949440u,1509949440u,1509949440u,0u,
   0u,0u,0u,1065353216u,3196059648u,0u,
   0u,1u,1u,0u,0u,0u,
   1065353216u,0u,0u,0u,1065353216u,1065353216u,
   1065353216u,1065353216u,1073741824u,1061158912u,1065353216u,1u,
   0u,0u,1065353216u,1065353216u,1065353216u,1073741824u,
   1065353216u,1065353216u,1065353216u,1266679808u,1266679808u,1266679808u,
   1266679808u,1266679808u,1266679808u,1266679808u,1u,0u,
   0u,1266679808u,1266679808u,1266679808u,1266679808u,1266679808u,
   1266679808u,1266679808u,1593835520u,1593835520u,1593835520u,1593835520u,
   1593835520u,1593835520u,1593835520u,1u,0u,0u,
   1593835520u,1593835520u,1593835520u,1593835520u,1593835520u,1593835520u,
   1593835520u,1602223872u,1602223872u,1602223872u,1602223872u,1602223872u,
   1602223872u,1602223872u,1u,0u,0u,1602223872u,
   1602223872u,1602223872u,1602223872u,1602223872u,1602223872u,1602223872u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)
static float ret_sc(signed char x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_sc(signed char x)
{
   float t;
   t = x;
   return t;
}
static float inl_sc(float f) { return f; }
static float ret_uc(unsigned char x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_uc(unsigned char x)
{
   float t;
   t = x;
   return t;
}
static float inl_uc(float f) { return f; }
static float ret_sh(short x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_sh(short x)
{
   float t;
   t = x;
   return t;
}
static float inl_sh(float f) { return f; }
static float ret_us(unsigned short x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_us(unsigned short x)
{
   float t;
   t = x;
   return t;
}
static float inl_us(float f) { return f; }
static float ret_si(int x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_si(int x)
{
   float t;
   t = x;
   return t;
}
static float inl_si(float f) { return f; }
static float ret_ui(unsigned x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_ui(unsigned x)
{
   float t;
   t = x;
   return t;
}
static float inl_ui(float f) { return f; }
static float ret_sl(long long x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_sl(long long x)
{
   float t;
   t = x;
   return t;
}
static float inl_sl(float f) { return f; }
static float ret_ul(unsigned long long x)
{
   float t;
   t = 0.0f;
   return t + x;
}
static float arg_ul(unsigned long long x)
{
   float t;
   t = x;
   return t;
}
static float inl_ul(float f) { return f; }

int test_main(void)
{
   { signed char x = (signed char)(0);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sc(x)));
      CHECK(fsig(arg_sc(x)));
      CHECK(fsig(inl_sc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { signed char x = (signed char)(1);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sc(x)));
      CHECK(fsig(arg_sc(x)));
      CHECK(fsig(inl_sc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { signed char x = (signed char)(-1);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sc(x)));
      CHECK(fsig(arg_sc(x)));
      CHECK(fsig(inl_sc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { signed char x = (signed char)(127);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sc(x)));
      CHECK(fsig(arg_sc(x)));
      CHECK(fsig(inl_sc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { signed char x = (signed char)(-128);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sc(x)));
      CHECK(fsig(arg_sc(x)));
      CHECK(fsig(inl_sc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned char x = (unsigned char)(0u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_uc(x)));
      CHECK(fsig(arg_uc(x)));
      CHECK(fsig(inl_uc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned char x = (unsigned char)(1u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_uc(x)));
      CHECK(fsig(arg_uc(x)));
      CHECK(fsig(inl_uc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned char x = (unsigned char)(255u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_uc(x)));
      CHECK(fsig(arg_uc(x)));
      CHECK(fsig(inl_uc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned char x = (unsigned char)(128u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_uc(x)));
      CHECK(fsig(arg_uc(x)));
      CHECK(fsig(inl_uc(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { short x = (short)(0);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sh(x)));
      CHECK(fsig(arg_sh(x)));
      CHECK(fsig(inl_sh(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { short x = (short)(1);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sh(x)));
      CHECK(fsig(arg_sh(x)));
      CHECK(fsig(inl_sh(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { short x = (short)(-1);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sh(x)));
      CHECK(fsig(arg_sh(x)));
      CHECK(fsig(inl_sh(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { short x = (short)(32767);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sh(x)));
      CHECK(fsig(arg_sh(x)));
      CHECK(fsig(inl_sh(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { short x = (short)(-32768);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sh(x)));
      CHECK(fsig(arg_sh(x)));
      CHECK(fsig(inl_sh(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned short x = (unsigned short)(0u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_us(x)));
      CHECK(fsig(arg_us(x)));
      CHECK(fsig(inl_us(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned short x = (unsigned short)(1u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_us(x)));
      CHECK(fsig(arg_us(x)));
      CHECK(fsig(inl_us(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned short x = (unsigned short)(65535u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_us(x)));
      CHECK(fsig(arg_us(x)));
      CHECK(fsig(inl_us(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned short x = (unsigned short)(32768u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_us(x)));
      CHECK(fsig(arg_us(x)));
      CHECK(fsig(inl_us(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { int x = (int)(0);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_si(x)));
      CHECK(fsig(arg_si(x)));
      CHECK(fsig(inl_si(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { int x = (int)(1);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_si(x)));
      CHECK(fsig(arg_si(x)));
      CHECK(fsig(inl_si(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { int x = (int)(-1);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_si(x)));
      CHECK(fsig(arg_si(x)));
      CHECK(fsig(inl_si(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { int x = (int)(16777215);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_si(x)));
      CHECK(fsig(arg_si(x)));
      CHECK(fsig(inl_si(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { int x = (int)(-16777215);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_si(x)));
      CHECK(fsig(arg_si(x)));
      CHECK(fsig(inl_si(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { int x = (int)(2130706432);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_si(x)));
      CHECK(fsig(arg_si(x)));
      CHECK(fsig(inl_si(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { int x = (int)(-2130706432);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_si(x)));
      CHECK(fsig(arg_si(x)));
      CHECK(fsig(inl_si(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned x = (unsigned)(0u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ui(x)));
      CHECK(fsig(arg_ui(x)));
      CHECK(fsig(inl_ui(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned x = (unsigned)(1u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ui(x)));
      CHECK(fsig(arg_ui(x)));
      CHECK(fsig(inl_ui(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned x = (unsigned)(16777215u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ui(x)));
      CHECK(fsig(arg_ui(x)));
      CHECK(fsig(inl_ui(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned x = (unsigned)(2147483648u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ui(x)));
      CHECK(fsig(arg_ui(x)));
      CHECK(fsig(inl_ui(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned x = (unsigned)(4278190080u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ui(x)));
      CHECK(fsig(arg_ui(x)));
      CHECK(fsig(inl_ui(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned x = (unsigned)(4294967040u);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ui(x)));
      CHECK(fsig(arg_ui(x)));
      CHECK(fsig(inl_ui(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { long long x = (long long)(0LL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sl(x)));
      CHECK(fsig(arg_sl(x)));
      CHECK(fsig(inl_sl(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { long long x = (long long)(1LL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sl(x)));
      CHECK(fsig(arg_sl(x)));
      CHECK(fsig(inl_sl(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { long long x = (long long)(-1LL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sl(x)));
      CHECK(fsig(arg_sl(x)));
      CHECK(fsig(inl_sl(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { long long x = (long long)(1099511627776LL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sl(x)));
      CHECK(fsig(arg_sl(x)));
      CHECK(fsig(inl_sl(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { long long x = (long long)(-1099511627776LL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sl(x)));
      CHECK(fsig(arg_sl(x)));
      CHECK(fsig(inl_sl(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { long long x = (long long)(9007199254740992LL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_sl(x)));
      CHECK(fsig(arg_sl(x)));
      CHECK(fsig(inl_sl(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned long long x = (unsigned long long)(0ULL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ul(x)));
      CHECK(fsig(arg_ul(x)));
      CHECK(fsig(inl_ul(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned long long x = (unsigned long long)(1ULL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ul(x)));
      CHECK(fsig(arg_ul(x)));
      CHECK(fsig(inl_ul(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned long long x = (unsigned long long)(16777216ULL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ul(x)));
      CHECK(fsig(arg_ul(x)));
      CHECK(fsig(inl_ul(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned long long x = (unsigned long long)(9223372036854775808ULL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ul(x)));
      CHECK(fsig(arg_ul(x)));
      CHECK(fsig(inl_ul(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   { unsigned long long x = (unsigned long long)(18446462598732840960ULL);
      CHECK(fsig((float)x));
      CHECK(fsig(ret_ul(x)));
      CHECK(fsig(arg_ul(x)));
      CHECK(fsig(inl_ul(x)));
      CHECK(fsig(1.0f + x));
      CHECK(fsig(x - 0.25f));
      CHECK(fsig(gate ? 0.0f : x));
      CHECK((unsigned)(x > 0.5f));
      CHECK((unsigned)(x == 0));
      CHECK((unsigned)(!x));
      { float loc = x; CHECK(fsig(loc)); }
      g_f = x; CHECK(fsig(g_f));
      { float a2; a2 = x; CHECK(fsig(a2)); }
      { float k2 = 1.0f; k2 += x; CHECK(fsig(k2)); }
      { float ar[1] = {x}; CHECK(fsig(ar[0])); }
      { struct sm { float a; } st; st.a = x; CHECK(fsig(st.a)); }
      { struct pk p = {1, x}; CHECK(fsig(p.a)); }
   }
   return (int)bad;
}
