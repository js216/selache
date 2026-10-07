// SPDX-License-Identifier: GPL-3.0
// cctest_conv_from_float.c --- cctest case conv_from_float
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x181e */
/* @sim_err 5.70 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: float 0.0f -> signed char -- cast
   2: float 0.0f -> signed char -- return
   3: float 0.0f -> signed char -- arg, not inlinable
   4: float 0.0f -> signed char -- arg, inlinable
   5: float 0.0f -> signed char -- ternary arm
   6: float 0.0f -> signed char -- declaration initializer
   7: float 0.0f -> signed char -- assignment to a local
   8: float 0.0f -> signed char -- array element initializer
   9: float 0.0f -> signed char -- struct member initializer
   10: float 0.0f -> signed char -- packed member initializer
   11: float 1.0f -> signed char -- cast
   12: float 1.0f -> signed char -- return
   13: float 1.0f -> signed char -- arg, not inlinable
   14: float 1.0f -> signed char -- arg, inlinable
   15: float 1.0f -> signed char -- ternary arm
   16: float 1.0f -> signed char -- declaration initializer
   17: float 1.0f -> signed char -- assignment to a local
   18: float 1.0f -> signed char -- array element initializer
   19: float 1.0f -> signed char -- struct member initializer
   20: float 1.0f -> signed char -- packed member initializer
   21: float -1.0f -> signed char -- cast
   22: float -1.0f -> signed char -- return
   23: float -1.0f -> signed char -- arg, not inlinable
   24: float -1.0f -> signed char -- arg, inlinable
   25: float -1.0f -> signed char -- ternary arm
   26: float -1.0f -> signed char -- declaration initializer
   27: float -1.0f -> signed char -- assignment to a local
   28: float -1.0f -> signed char -- array element initializer
   29: float -1.0f -> signed char -- struct member initializer
   30: float -1.0f -> signed char -- packed member initializer
   31: float 0.5f -> signed char -- cast
   32: float 0.5f -> signed char -- return
   33: float 0.5f -> signed char -- arg, not inlinable
   34: float 0.5f -> signed char -- arg, inlinable
   35: float 0.5f -> signed char -- ternary arm
   36: float 0.5f -> signed char -- declaration initializer
   37: float 0.5f -> signed char -- assignment to a local
   38: float 0.5f -> signed char -- array element initializer
   39: float 0.5f -> signed char -- struct member initializer
   40: float 0.5f -> signed char -- packed member initializer
   41: float -0.5f -> signed char -- cast
   42: float -0.5f -> signed char -- return
   43: float -0.5f -> signed char -- arg, not inlinable
   44: float -0.5f -> signed char -- arg, inlinable
   45: float -0.5f -> signed char -- ternary arm
   46: float -0.5f -> signed char -- declaration initializer
   47: float -0.5f -> signed char -- assignment to a local
   48: float -0.5f -> signed char -- array element initializer
   49: float -0.5f -> signed char -- struct member initializer
   50: float -0.5f -> signed char -- packed member initializer
   51: float 126.5f -> signed char -- cast
   52: float 126.5f -> signed char -- return
   53: float 126.5f -> signed char -- arg, not inlinable
   54: float 126.5f -> signed char -- arg, inlinable
   55: float 126.5f -> signed char -- ternary arm
   56: float 126.5f -> signed char -- declaration initializer
   57: float 126.5f -> signed char -- assignment to a local
   58: float 126.5f -> signed char -- array element initializer
   59: float 126.5f -> signed char -- struct member initializer
   60: float 126.5f -> signed char -- packed member initializer
   61: float -127.5f -> signed char -- cast
   62: float -127.5f -> signed char -- return
   63: float -127.5f -> signed char -- arg, not inlinable
   64: float -127.5f -> signed char -- arg, inlinable
   65: float -127.5f -> signed char -- ternary arm
   66: float -127.5f -> signed char -- declaration initializer
   67: float -127.5f -> signed char -- assignment to a local
   68: float -127.5f -> signed char -- array element initializer
   69: float -127.5f -> signed char -- struct member initializer
   70: float -127.5f -> signed char -- packed member initializer
   71: float 0.0f -> unsigned char -- cast
   72: float 0.0f -> unsigned char -- return
   73: float 0.0f -> unsigned char -- arg, not inlinable
   74: float 0.0f -> unsigned char -- arg, inlinable
   75: float 0.0f -> unsigned char -- ternary arm
   76: float 0.0f -> unsigned char -- declaration initializer
   77: float 0.0f -> unsigned char -- assignment to a local
   78: float 0.0f -> unsigned char -- array element initializer
   79: float 0.0f -> unsigned char -- struct member initializer
   80: float 0.0f -> unsigned char -- packed member initializer
   81: float 1.0f -> unsigned char -- cast
   82: float 1.0f -> unsigned char -- return
   83: float 1.0f -> unsigned char -- arg, not inlinable
   84: float 1.0f -> unsigned char -- arg, inlinable
   85: float 1.0f -> unsigned char -- ternary arm
   86: float 1.0f -> unsigned char -- declaration initializer
   87: float 1.0f -> unsigned char -- assignment to a local
   88: float 1.0f -> unsigned char -- array element initializer
   89: float 1.0f -> unsigned char -- struct member initializer
   90: float 1.0f -> unsigned char -- packed member initializer
   91: float 0.5f -> unsigned char -- cast
   92: float 0.5f -> unsigned char -- return
   93: float 0.5f -> unsigned char -- arg, not inlinable
   94: float 0.5f -> unsigned char -- arg, inlinable
   95: float 0.5f -> unsigned char -- ternary arm
   96: float 0.5f -> unsigned char -- declaration initializer
   97: float 0.5f -> unsigned char -- assignment to a local
   98: float 0.5f -> unsigned char -- array element initializer
   99: float 0.5f -> unsigned char -- struct member initializer
   100: float 0.5f -> unsigned char -- packed member initializer
   101: float 126.5f -> unsigned char -- cast
   102: float 126.5f -> unsigned char -- return
   103: float 126.5f -> unsigned char -- arg, not inlinable
   104: float 126.5f -> unsigned char -- arg, inlinable
   105: float 126.5f -> unsigned char -- ternary arm
   106: float 126.5f -> unsigned char -- declaration initializer
   107: float 126.5f -> unsigned char -- assignment to a local
   108: float 126.5f -> unsigned char -- array element initializer
   109: float 126.5f -> unsigned char -- struct member initializer
   110: float 126.5f -> unsigned char -- packed member initializer
   111: float 254.5f -> unsigned char -- cast
   112: float 254.5f -> unsigned char -- return
   113: float 254.5f -> unsigned char -- arg, not inlinable
   114: float 254.5f -> unsigned char -- arg, inlinable
   115: float 254.5f -> unsigned char -- ternary arm
   116: float 254.5f -> unsigned char -- declaration initializer
   117: float 254.5f -> unsigned char -- assignment to a local
   118: float 254.5f -> unsigned char -- array element initializer
   119: float 254.5f -> unsigned char -- struct member initializer
   120: float 254.5f -> unsigned char -- packed member initializer
   121: float 0.0f -> short -- cast
   122: float 0.0f -> short -- return
   123: float 0.0f -> short -- arg, not inlinable
   124: float 0.0f -> short -- arg, inlinable
   125: float 0.0f -> short -- ternary arm
   126: float 0.0f -> short -- declaration initializer
   127: float 0.0f -> short -- assignment to a local
   128: float 0.0f -> short -- array element initializer
   129: float 0.0f -> short -- struct member initializer
   130: float 0.0f -> short -- packed member initializer
   131: float 1.0f -> short -- cast
   132: float 1.0f -> short -- return
   133: float 1.0f -> short -- arg, not inlinable
   134: float 1.0f -> short -- arg, inlinable
   135: float 1.0f -> short -- ternary arm
   136: float 1.0f -> short -- declaration initializer
   137: float 1.0f -> short -- assignment to a local
   138: float 1.0f -> short -- array element initializer
   139: float 1.0f -> short -- struct member initializer
   140: float 1.0f -> short -- packed member initializer
   141: float -1.0f -> short -- cast
   142: float -1.0f -> short -- return
   143: float -1.0f -> short -- arg, not inlinable
   144: float -1.0f -> short -- arg, inlinable
   145: float -1.0f -> short -- ternary arm
   146: float -1.0f -> short -- declaration initializer
   147: float -1.0f -> short -- assignment to a local
   148: float -1.0f -> short -- array element initializer
   149: float -1.0f -> short -- struct member initializer
   150: float -1.0f -> short -- packed member initializer
   151: float 0.5f -> short -- cast
   152: float 0.5f -> short -- return
   153: float 0.5f -> short -- arg, not inlinable
   154: float 0.5f -> short -- arg, inlinable
   155: float 0.5f -> short -- ternary arm
   156: float 0.5f -> short -- declaration initializer
   157: float 0.5f -> short -- assignment to a local
   158: float 0.5f -> short -- array element initializer
   159: float 0.5f -> short -- struct member initializer
   160: float 0.5f -> short -- packed member initializer
   161: float -0.5f -> short -- cast
   162: float -0.5f -> short -- return
   163: float -0.5f -> short -- arg, not inlinable
   164: float -0.5f -> short -- arg, inlinable
   165: float -0.5f -> short -- ternary arm
   166: float -0.5f -> short -- declaration initializer
   167: float -0.5f -> short -- assignment to a local
   168: float -0.5f -> short -- array element initializer
   169: float -0.5f -> short -- struct member initializer
   170: float -0.5f -> short -- packed member initializer
   171: float 32766.5f -> short -- cast
   172: float 32766.5f -> short -- return
   173: float 32766.5f -> short -- arg, not inlinable
   174: float 32766.5f -> short -- arg, inlinable
   175: float 32766.5f -> short -- ternary arm
   176: float 32766.5f -> short -- declaration initializer
   177: float 32766.5f -> short -- assignment to a local
   178: float 32766.5f -> short -- array element initializer
   179: float 32766.5f -> short -- struct member initializer
   180: float 32766.5f -> short -- packed member initializer
   181: float -32767.5f -> short -- cast
   182: float -32767.5f -> short -- return
   183: float -32767.5f -> short -- arg, not inlinable
   184: float -32767.5f -> short -- arg, inlinable
   185: float -32767.5f -> short -- ternary arm
   186: float -32767.5f -> short -- declaration initializer
   187: float -32767.5f -> short -- assignment to a local
   188: float -32767.5f -> short -- array element initializer
   189: float -32767.5f -> short -- struct member initializer
   190: float -32767.5f -> short -- packed member initializer
   191: float 0.0f -> unsigned short -- cast
   192: float 0.0f -> unsigned short -- return
   193: float 0.0f -> unsigned short -- arg, not inlinable
   194: float 0.0f -> unsigned short -- arg, inlinable
   195: float 0.0f -> unsigned short -- ternary arm
   196: float 0.0f -> unsigned short -- declaration initializer
   197: float 0.0f -> unsigned short -- assignment to a local
   198: float 0.0f -> unsigned short -- array element initializer
   199: float 0.0f -> unsigned short -- struct member initializer
   200: float 0.0f -> unsigned short -- packed member initializer
   201: float 1.0f -> unsigned short -- cast
   202: float 1.0f -> unsigned short -- return
   203: float 1.0f -> unsigned short -- arg, not inlinable
   204: float 1.0f -> unsigned short -- arg, inlinable
   205: float 1.0f -> unsigned short -- ternary arm
   206: float 1.0f -> unsigned short -- declaration initializer
   207: float 1.0f -> unsigned short -- assignment to a local
   208: float 1.0f -> unsigned short -- array element initializer
   209: float 1.0f -> unsigned short -- struct member initializer
   210: float 1.0f -> unsigned short -- packed member initializer
   211: float 0.5f -> unsigned short -- cast
   212: float 0.5f -> unsigned short -- return
   213: float 0.5f -> unsigned short -- arg, not inlinable
   214: float 0.5f -> unsigned short -- arg, inlinable
   215: float 0.5f -> unsigned short -- ternary arm
   216: float 0.5f -> unsigned short -- declaration initializer
   217: float 0.5f -> unsigned short -- assignment to a local
   218: float 0.5f -> unsigned short -- array element initializer
   219: float 0.5f -> unsigned short -- struct member initializer
   220: float 0.5f -> unsigned short -- packed member initializer
   221: float 32766.5f -> unsigned short -- cast
   222: float 32766.5f -> unsigned short -- return
   223: float 32766.5f -> unsigned short -- arg, not inlinable
   224: float 32766.5f -> unsigned short -- arg, inlinable
   225: float 32766.5f -> unsigned short -- ternary arm
   226: float 32766.5f -> unsigned short -- declaration initializer
   227: float 32766.5f -> unsigned short -- assignment to a local
   228: float 32766.5f -> unsigned short -- array element initializer
   229: float 32766.5f -> unsigned short -- struct member initializer
   230: float 32766.5f -> unsigned short -- packed member initializer
   231: float 65534.5f -> unsigned short -- cast
   232: float 65534.5f -> unsigned short -- return
   233: float 65534.5f -> unsigned short -- arg, not inlinable
   234: float 65534.5f -> unsigned short -- arg, inlinable
   235: float 65534.5f -> unsigned short -- ternary arm
   236: float 65534.5f -> unsigned short -- declaration initializer
   237: float 65534.5f -> unsigned short -- assignment to a local
   238: float 65534.5f -> unsigned short -- array element initializer
   239: float 65534.5f -> unsigned short -- struct member initializer
   240: float 65534.5f -> unsigned short -- packed member initializer
   241: float 0.0f -> int -- cast
   242: float 0.0f -> int -- return
   243: float 0.0f -> int -- arg, not inlinable
   244: float 0.0f -> int -- arg, inlinable
   245: float 0.0f -> int -- ternary arm
   246: float 0.0f -> int -- declaration initializer
   247: float 0.0f -> int -- assignment to a local
   248: float 0.0f -> int -- array element initializer
   249: float 0.0f -> int -- struct member initializer
   250: float 0.0f -> int -- packed member initializer
   251: float 1.0f -> int -- cast
   252: float 1.0f -> int -- return
   253: float 1.0f -> int -- arg, not inlinable
   254: float 1.0f -> int -- arg, inlinable
   255: float 1.0f -> int -- ternary arm
   256: float 1.0f -> int -- declaration initializer
   257: float 1.0f -> int -- assignment to a local
   258: float 1.0f -> int -- array element initializer
   259: float 1.0f -> int -- struct member initializer
   260: float 1.0f -> int -- packed member initializer
   261: float -1.0f -> int -- cast
   262: float -1.0f -> int -- return
   263: float -1.0f -> int -- arg, not inlinable
   264: float -1.0f -> int -- arg, inlinable
   265: float -1.0f -> int -- ternary arm
   266: float -1.0f -> int -- declaration initializer
   267: float -1.0f -> int -- assignment to a local
   268: float -1.0f -> int -- array element initializer
   269: float -1.0f -> int -- struct member initializer
   270: float -1.0f -> int -- packed member initializer
   271: float 0.5f -> int -- cast
   272: float 0.5f -> int -- return
   273: float 0.5f -> int -- arg, not inlinable
   274: float 0.5f -> int -- arg, inlinable
   275: float 0.5f -> int -- ternary arm
   276: float 0.5f -> int -- declaration initializer
   277: float 0.5f -> int -- assignment to a local
   278: float 0.5f -> int -- array element initializer
   279: float 0.5f -> int -- struct member initializer
   280: float 0.5f -> int -- packed member initializer
   281: float -0.5f -> int -- cast
   282: float -0.5f -> int -- return
   283: float -0.5f -> int -- arg, not inlinable
   284: float -0.5f -> int -- arg, inlinable
   285: float -0.5f -> int -- ternary arm
   286: float -0.5f -> int -- declaration initializer
   287: float -0.5f -> int -- assignment to a local
   288: float -0.5f -> int -- array element initializer
   289: float -0.5f -> int -- struct member initializer
   290: float -0.5f -> int -- packed member initializer
   291: float 16777216.0f -> int -- cast
   292: float 16777216.0f -> int -- return
   293: float 16777216.0f -> int -- arg, not inlinable
   294: float 16777216.0f -> int -- arg, inlinable
   295: float 16777216.0f -> int -- ternary arm
   296: float 16777216.0f -> int -- declaration initializer
   297: float 16777216.0f -> int -- assignment to a local
   298: float 16777216.0f -> int -- array element initializer
   299: float 16777216.0f -> int -- struct member initializer
   300: float 16777216.0f -> int -- packed member initializer
   301: float -16777216.0f -> int -- cast
   302: float -16777216.0f -> int -- return
   303: float -16777216.0f -> int -- arg, not inlinable
   304: float -16777216.0f -> int -- arg, inlinable
   305: float -16777216.0f -> int -- ternary arm
   306: float -16777216.0f -> int -- declaration initializer
   307: float -16777216.0f -> int -- assignment to a local
   308: float -16777216.0f -> int -- array element initializer
   309: float -16777216.0f -> int -- struct member initializer
   310: float -16777216.0f -> int -- packed member initializer
   311: float 2130706432.0f -> int -- cast
   312: float 2130706432.0f -> int -- return
   313: float 2130706432.0f -> int -- arg, not inlinable
   314: float 2130706432.0f -> int -- arg, inlinable
   315: float 2130706432.0f -> int -- ternary arm
   316: float 2130706432.0f -> int -- declaration initializer
   317: float 2130706432.0f -> int -- assignment to a local
   318: float 2130706432.0f -> int -- array element initializer
   319: float 2130706432.0f -> int -- struct member initializer
   320: float 2130706432.0f -> int -- packed member initializer
   321: float -2130706432.0f -> int -- cast
   322: float -2130706432.0f -> int -- return
   323: float -2130706432.0f -> int -- arg, not inlinable
   324: float -2130706432.0f -> int -- arg, inlinable
   325: float -2130706432.0f -> int -- ternary arm
   326: float -2130706432.0f -> int -- declaration initializer
   327: float -2130706432.0f -> int -- assignment to a local
   328: float -2130706432.0f -> int -- array element initializer
   329: float -2130706432.0f -> int -- struct member initializer
   330: float -2130706432.0f -> int -- packed member initializer
   331: float 0.0f -> unsigned -- cast
   332: float 0.0f -> unsigned -- return
   333: float 0.0f -> unsigned -- arg, not inlinable
   334: float 0.0f -> unsigned -- arg, inlinable
   335: float 0.0f -> unsigned -- ternary arm
   336: float 0.0f -> unsigned -- declaration initializer
   337: float 0.0f -> unsigned -- assignment to a local
   338: float 0.0f -> unsigned -- array element initializer
   339: float 0.0f -> unsigned -- struct member initializer
   340: float 0.0f -> unsigned -- packed member initializer
   341: float 1.0f -> unsigned -- cast
   342: float 1.0f -> unsigned -- return
   343: float 1.0f -> unsigned -- arg, not inlinable
   344: float 1.0f -> unsigned -- arg, inlinable
   345: float 1.0f -> unsigned -- ternary arm
   346: float 1.0f -> unsigned -- declaration initializer
   347: float 1.0f -> unsigned -- assignment to a local
   348: float 1.0f -> unsigned -- array element initializer
   349: float 1.0f -> unsigned -- struct member initializer
   350: float 1.0f -> unsigned -- packed member initializer
   351: float 0.5f -> unsigned -- cast
   352: float 0.5f -> unsigned -- return
   353: float 0.5f -> unsigned -- arg, not inlinable
   354: float 0.5f -> unsigned -- arg, inlinable
   355: float 0.5f -> unsigned -- ternary arm
   356: float 0.5f -> unsigned -- declaration initializer
   357: float 0.5f -> unsigned -- assignment to a local
   358: float 0.5f -> unsigned -- array element initializer
   359: float 0.5f -> unsigned -- struct member initializer
   360: float 0.5f -> unsigned -- packed member initializer
   361: float 16777216.0f -> unsigned -- cast
   362: float 16777216.0f -> unsigned -- return
   363: float 16777216.0f -> unsigned -- arg, not inlinable
   364: float 16777216.0f -> unsigned -- arg, inlinable
   365: float 16777216.0f -> unsigned -- ternary arm
   366: float 16777216.0f -> unsigned -- declaration initializer
   367: float 16777216.0f -> unsigned -- assignment to a local
   368: float 16777216.0f -> unsigned -- array element initializer
   369: float 16777216.0f -> unsigned -- struct member initializer
   370: float 16777216.0f -> unsigned -- packed member initializer
   371: float 2147483648.0f -> unsigned -- cast
   372: float 2147483648.0f -> unsigned -- return
   373: float 2147483648.0f -> unsigned -- arg, not inlinable
   374: float 2147483648.0f -> unsigned -- arg, inlinable
   375: float 2147483648.0f -> unsigned -- ternary arm
   376: float 2147483648.0f -> unsigned -- declaration initializer
   377: float 2147483648.0f -> unsigned -- assignment to a local
   378: float 2147483648.0f -> unsigned -- array element initializer
   379: float 2147483648.0f -> unsigned -- struct member initializer
   380: float 2147483648.0f -> unsigned -- packed member initializer
   381: float 4278190080.0f -> unsigned -- cast
   382: float 4278190080.0f -> unsigned -- return
   383: float 4278190080.0f -> unsigned -- arg, not inlinable
   384: float 4278190080.0f -> unsigned -- arg, inlinable
   385: float 4278190080.0f -> unsigned -- ternary arm
   386: float 4278190080.0f -> unsigned -- declaration initializer
   387: float 4278190080.0f -> unsigned -- assignment to a local
   388: float 4278190080.0f -> unsigned -- array element initializer
   389: float 4278190080.0f -> unsigned -- struct member initializer
   390: float 4278190080.0f -> unsigned -- packed member initializer
   391: float 0.0f -> long long -- cast
   392: float 0.0f -> long long -- return
   393: float 0.0f -> long long -- arg, not inlinable
   394: float 0.0f -> long long -- arg, inlinable
   395: float 0.0f -> long long -- ternary arm
   396: float 0.0f -> long long -- declaration initializer
   397: float 0.0f -> long long -- assignment to a local
   398: float 0.0f -> long long -- array element initializer
   399: float 0.0f -> long long -- struct member initializer
   400: float 0.0f -> long long -- packed member initializer
   401: float 1.0f -> long long -- cast
   402: float 1.0f -> long long -- return
   403: float 1.0f -> long long -- arg, not inlinable
   404: float 1.0f -> long long -- arg, inlinable
   405: float 1.0f -> long long -- ternary arm
   406: float 1.0f -> long long -- declaration initializer
   407: float 1.0f -> long long -- assignment to a local
   408: float 1.0f -> long long -- array element initializer
   409: float 1.0f -> long long -- struct member initializer
   410: float 1.0f -> long long -- packed member initializer
   411: float -1.0f -> long long -- cast
   412: float -1.0f -> long long -- return
   413: float -1.0f -> long long -- arg, not inlinable
   414: float -1.0f -> long long -- arg, inlinable
   415: float -1.0f -> long long -- ternary arm
   416: float -1.0f -> long long -- declaration initializer
   417: float -1.0f -> long long -- assignment to a local
   418: float -1.0f -> long long -- array element initializer
   419: float -1.0f -> long long -- struct member initializer
   420: float -1.0f -> long long -- packed member initializer
   421: float 0.5f -> long long -- cast
   422: float 0.5f -> long long -- return
   423: float 0.5f -> long long -- arg, not inlinable
   424: float 0.5f -> long long -- arg, inlinable
   425: float 0.5f -> long long -- ternary arm
   426: float 0.5f -> long long -- declaration initializer
   427: float 0.5f -> long long -- assignment to a local
   428: float 0.5f -> long long -- array element initializer
   429: float 0.5f -> long long -- struct member initializer
   430: float 0.5f -> long long -- packed member initializer
   431: float -0.5f -> long long -- cast
   432: float -0.5f -> long long -- return
   433: float -0.5f -> long long -- arg, not inlinable
   434: float -0.5f -> long long -- arg, inlinable
   435: float -0.5f -> long long -- ternary arm
   436: float -0.5f -> long long -- declaration initializer
   437: float -0.5f -> long long -- assignment to a local
   438: float -0.5f -> long long -- array element initializer
   439: float -0.5f -> long long -- struct member initializer
   440: float -0.5f -> long long -- packed member initializer
   441: float 1099511627776.0f -> long long -- cast
   442: float 1099511627776.0f -> long long -- return
   443: float 1099511627776.0f -> long long -- arg, not inlinable
   444: float 1099511627776.0f -> long long -- arg, inlinable
   445: float 1099511627776.0f -> long long -- ternary arm
   446: float 1099511627776.0f -> long long -- declaration initializer
   447: float 1099511627776.0f -> long long -- assignment to a local
   448: float 1099511627776.0f -> long long -- array element initializer
   449: float 1099511627776.0f -> long long -- struct member initializer
   450: float 1099511627776.0f -> long long -- packed member initializer
   451: float -1099511627776.0f -> long long -- cast
   452: float -1099511627776.0f -> long long -- return
   453: float -1099511627776.0f -> long long -- arg, not inlinable
   454: float -1099511627776.0f -> long long -- arg, inlinable
   455: float -1099511627776.0f -> long long -- ternary arm
   456: float -1099511627776.0f -> long long -- declaration initializer
   457: float -1099511627776.0f -> long long -- assignment to a local
   458: float -1099511627776.0f -> long long -- array element initializer
   459: float -1099511627776.0f -> long long -- struct member initializer
   460: float -1099511627776.0f -> long long -- packed member initializer
   461: float 9007199254740992.0f -> long long -- cast
   462: float 9007199254740992.0f -> long long -- return
   463: float 9007199254740992.0f -> long long -- arg, not inlinable
   464: float 9007199254740992.0f -> long long -- arg, inlinable
   465: float 9007199254740992.0f -> long long -- ternary arm
   466: float 9007199254740992.0f -> long long -- declaration initializer
   467: float 9007199254740992.0f -> long long -- assignment to a local
   468: float 9007199254740992.0f -> long long -- array element initializer
   469: float 9007199254740992.0f -> long long -- struct member initializer
   470: float 9007199254740992.0f -> long long -- packed member initializer
   471: float 0.0f -> unsigned long long -- cast
   472: float 0.0f -> unsigned long long -- return
   473: float 0.0f -> unsigned long long -- arg, not inlinable
   474: float 0.0f -> unsigned long long -- arg, inlinable
   475: float 0.0f -> unsigned long long -- ternary arm
   476: float 0.0f -> unsigned long long -- declaration initializer
   477: float 0.0f -> unsigned long long -- assignment to a local
   478: float 0.0f -> unsigned long long -- array element initializer
   479: float 0.0f -> unsigned long long -- struct member initializer
   480: float 0.0f -> unsigned long long -- packed member initializer
   481: float 1.0f -> unsigned long long -- cast
   482: float 1.0f -> unsigned long long -- return
   483: float 1.0f -> unsigned long long -- arg, not inlinable
   484: float 1.0f -> unsigned long long -- arg, inlinable
   485: float 1.0f -> unsigned long long -- ternary arm
   486: float 1.0f -> unsigned long long -- declaration initializer
   487: float 1.0f -> unsigned long long -- assignment to a local
   488: float 1.0f -> unsigned long long -- array element initializer
   489: float 1.0f -> unsigned long long -- struct member initializer
   490: float 1.0f -> unsigned long long -- packed member initializer
   491: float 0.5f -> unsigned long long -- cast
   492: float 0.5f -> unsigned long long -- return
   493: float 0.5f -> unsigned long long -- arg, not inlinable
   494: float 0.5f -> unsigned long long -- arg, inlinable
   495: float 0.5f -> unsigned long long -- ternary arm
   496: float 0.5f -> unsigned long long -- declaration initializer
   497: float 0.5f -> unsigned long long -- assignment to a local
   498: float 0.5f -> unsigned long long -- array element initializer
   499: float 0.5f -> unsigned long long -- struct member initializer
   500: float 0.5f -> unsigned long long -- packed member initializer
   501: float 1099511627776.0f -> unsigned long long -- cast
   502: float 1099511627776.0f -> unsigned long long -- return
   503: float 1099511627776.0f -> unsigned long long -- arg, not inlinable
   504: float 1099511627776.0f -> unsigned long long -- arg, inlinable
   505: float 1099511627776.0f -> unsigned long long -- ternary arm
   506: float 1099511627776.0f -> unsigned long long -- declaration initializer
   507: float 1099511627776.0f -> unsigned long long -- assignment to a local
   508: float 1099511627776.0f -> unsigned long long -- array element initializer
   509: float 1099511627776.0f -> unsigned long long -- struct member initializer
   510: float 1099511627776.0f -> unsigned long long -- packed member initializer
   511: float 9223372036854775808.0f -> unsigned long long -- cast
   512: float 9223372036854775808.0f -> unsigned long long -- return
   513: float 9223372036854775808.0f -> unsigned long long -- arg, not inlinable
   514: float 9223372036854775808.0f -> unsigned long long -- arg, inlinable
   515: float 9223372036854775808.0f -> unsigned long long -- ternary arm
   516: float 9223372036854775808.0f -> unsigned long long -- declaration initializer
   517: float 9223372036854775808.0f -> unsigned long long -- assignment to a local
   518: float 9223372036854775808.0f -> unsigned long long -- array element initializer
   519: float 9223372036854775808.0f -> unsigned long long -- struct member initializer
   520: float 9223372036854775808.0f -> unsigned long long -- packed member initializer
*/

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
static const unsigned expect[520] = {
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,4294967264u,4294967264u,4294967264u,4294967264u,
   4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,3906u,3906u,3906u,3906u,
   3906u,3906u,3906u,3906u,3906u,3906u,
   4294963358u,4294963358u,4294963358u,4294963358u,4294963358u,4294963358u,
   4294963358u,4294963358u,4294963358u,4294963358u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,3906u,3906u,
   3906u,3906u,3906u,3906u,3906u,3906u,
   3906u,3906u,7874u,7874u,7874u,7874u,
   7874u,7874u,7874u,7874u,7874u,7874u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,4294967264u,4294967264u,4294967264u,4294967264u,
   4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,1015746u,1015746u,1015746u,1015746u,
   1015746u,1015746u,1015746u,1015746u,1015746u,1015746u,
   4293951518u,4293951518u,4293951518u,4293951518u,4293951518u,4293951518u,
   4293951518u,4293951518u,4293951518u,4293951518u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,1015746u,1015746u,
   1015746u,1015746u,1015746u,1015746u,1015746u,1015746u,
   1015746u,1015746u,2031554u,2031554u,2031554u,2031554u,
   2031554u,2031554u,2031554u,2031554u,2031554u,2031554u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,4294967264u,4294967264u,4294967264u,4294967264u,
   4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,520093696u,520093696u,520093696u,520093696u,
   520093696u,520093696u,520093696u,520093696u,520093696u,520093696u,
   3774873599u,3774873599u,3774873599u,3774873599u,3774873599u,3774873599u,
   3774873599u,3774873599u,3774873599u,3774873599u,1627389952u,1627389952u,
   1627389952u,1627389952u,1627389952u,1627389952u,1627389952u,1627389952u,
   1627389952u,1627389952u,2667577343u,2667577343u,2667577343u,2667577343u,
   2667577343u,2667577343u,2667577343u,2667577343u,2667577343u,2667577343u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   520093696u,520093696u,520093696u,520093696u,520093696u,520093696u,
   520093696u,520093696u,520093696u,520093696u,2147483648u,2147483648u,
   2147483648u,2147483648u,2147483648u,2147483648u,2147483648u,2147483648u,
   2147483648u,2147483648u,3774873600u,3774873600u,3774873600u,3774873600u,
   3774873600u,3774873600u,3774873600u,3774873600u,3774873600u,3774873600u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,4294967264u,4294967264u,4294967264u,4294967264u,
   4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,4294967264u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,256u,256u,256u,256u,
   256u,256u,256u,256u,256u,256u,
   4294967040u,4294967040u,4294967040u,4294967040u,4294967040u,4294967040u,
   4294967040u,4294967040u,4294967040u,4294967040u,2097152u,2097152u,
   2097152u,2097152u,2097152u,2097152u,2097152u,2097152u,
   2097152u,2097152u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,256u,256u,256u,256u,
   256u,256u,256u,256u,256u,256u,
   2147483648u,2147483648u,2147483648u,2147483648u,2147483648u,2147483648u,
   2147483648u,2147483648u,2147483648u,2147483648u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)
#pragma pack(push)
#pragma pack(1)
struct pk2_sc { signed char t; signed char a; };
struct pk2_uc { signed char t; unsigned char a; };
struct pk2_sh { signed char t; short a; };
struct pk2_us { signed char t; unsigned short a; };
struct pk2_si { signed char t; int a; };
struct pk2_ui { signed char t; unsigned a; };
struct pk2_sl { signed char t; long long a; };
struct pk2_ul { signed char t; unsigned long long a; };
#pragma pack(pop)
static signed char ret2_sc(float f)
{
   signed char t;
   t = 0;
   return (signed char)(t + (signed char)f);
}
static signed char arg2_sc(signed char x)
{
   signed char t;
   t = x;
   return t;
}
static signed char inl2_sc(signed char x) { return x; }
static unsigned char ret2_uc(float f)
{
   unsigned char t;
   t = 0;
   return (unsigned char)(t + (unsigned char)f);
}
static unsigned char arg2_uc(unsigned char x)
{
   unsigned char t;
   t = x;
   return t;
}
static unsigned char inl2_uc(unsigned char x) { return x; }
static short ret2_sh(float f)
{
   short t;
   t = 0;
   return (short)(t + (short)f);
}
static short arg2_sh(short x)
{
   short t;
   t = x;
   return t;
}
static short inl2_sh(short x) { return x; }
static unsigned short ret2_us(float f)
{
   unsigned short t;
   t = 0;
   return (unsigned short)(t + (unsigned short)f);
}
static unsigned short arg2_us(unsigned short x)
{
   unsigned short t;
   t = x;
   return t;
}
static unsigned short inl2_us(unsigned short x) { return x; }
static int ret2_si(float f)
{
   int t;
   t = 0;
   return (int)(t + (int)f);
}
static int arg2_si(int x)
{
   int t;
   t = x;
   return t;
}
static int inl2_si(int x) { return x; }
static unsigned ret2_ui(float f)
{
   unsigned t;
   t = 0;
   return (unsigned)(t + (unsigned)f);
}
static unsigned arg2_ui(unsigned x)
{
   unsigned t;
   t = x;
   return t;
}
static unsigned inl2_ui(unsigned x) { return x; }
static long long ret2_sl(float f)
{
   long long t;
   t = 0;
   return (long long)(t + (long long)f);
}
static long long arg2_sl(long long x)
{
   long long t;
   t = x;
   return t;
}
static long long inl2_sl(long long x) { return x; }
static unsigned long long ret2_ul(float f)
{
   unsigned long long t;
   t = 0;
   return (unsigned long long)(t + (unsigned long long)f);
}
static unsigned long long arg2_ul(unsigned long long x)
{
   unsigned long long t;
   t = x;
   return t;
}
static unsigned long long inl2_ul(unsigned long long x) { return x; }

int test_main(void)
{
   { float f = 0.0f;
      CHECK(isig((signed char)f));
      CHECK(isig(ret2_sc(f)));
      CHECK(isig(arg2_sc(f)));
      CHECK(isig(inl2_sc(f)));
      CHECK(isig(gate ? (signed char)0 : (signed char)f));
      { signed char loc = f; CHECK(isig(loc)); }
      { signed char a2; a2 = f; CHECK(isig(a2)); }
      { signed char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sc { signed char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((signed char)f));
      CHECK(isig(ret2_sc(f)));
      CHECK(isig(arg2_sc(f)));
      CHECK(isig(inl2_sc(f)));
      CHECK(isig(gate ? (signed char)0 : (signed char)f));
      { signed char loc = f; CHECK(isig(loc)); }
      { signed char a2; a2 = f; CHECK(isig(a2)); }
      { signed char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sc { signed char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -1.0f;
      CHECK(isig((signed char)f));
      CHECK(isig(ret2_sc(f)));
      CHECK(isig(arg2_sc(f)));
      CHECK(isig(inl2_sc(f)));
      CHECK(isig(gate ? (signed char)0 : (signed char)f));
      { signed char loc = f; CHECK(isig(loc)); }
      { signed char a2; a2 = f; CHECK(isig(a2)); }
      { signed char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sc { signed char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((signed char)f));
      CHECK(isig(ret2_sc(f)));
      CHECK(isig(arg2_sc(f)));
      CHECK(isig(inl2_sc(f)));
      CHECK(isig(gate ? (signed char)0 : (signed char)f));
      { signed char loc = f; CHECK(isig(loc)); }
      { signed char a2; a2 = f; CHECK(isig(a2)); }
      { signed char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sc { signed char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -0.5f;
      CHECK(isig((signed char)f));
      CHECK(isig(ret2_sc(f)));
      CHECK(isig(arg2_sc(f)));
      CHECK(isig(inl2_sc(f)));
      CHECK(isig(gate ? (signed char)0 : (signed char)f));
      { signed char loc = f; CHECK(isig(loc)); }
      { signed char a2; a2 = f; CHECK(isig(a2)); }
      { signed char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sc { signed char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 126.5f;
      CHECK(isig((signed char)f));
      CHECK(isig(ret2_sc(f)));
      CHECK(isig(arg2_sc(f)));
      CHECK(isig(inl2_sc(f)));
      CHECK(isig(gate ? (signed char)0 : (signed char)f));
      { signed char loc = f; CHECK(isig(loc)); }
      { signed char a2; a2 = f; CHECK(isig(a2)); }
      { signed char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sc { signed char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -127.5f;
      CHECK(isig((signed char)f));
      CHECK(isig(ret2_sc(f)));
      CHECK(isig(arg2_sc(f)));
      CHECK(isig(inl2_sc(f)));
      CHECK(isig(gate ? (signed char)0 : (signed char)f));
      { signed char loc = f; CHECK(isig(loc)); }
      { signed char a2; a2 = f; CHECK(isig(a2)); }
      { signed char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sc { signed char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.0f;
      CHECK(isig((unsigned char)f));
      CHECK(isig(ret2_uc(f)));
      CHECK(isig(arg2_uc(f)));
      CHECK(isig(inl2_uc(f)));
      CHECK(isig(gate ? (unsigned char)0 : (unsigned char)f));
      { unsigned char loc = f; CHECK(isig(loc)); }
      { unsigned char a2; a2 = f; CHECK(isig(a2)); }
      { unsigned char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_uc { unsigned char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_uc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((unsigned char)f));
      CHECK(isig(ret2_uc(f)));
      CHECK(isig(arg2_uc(f)));
      CHECK(isig(inl2_uc(f)));
      CHECK(isig(gate ? (unsigned char)0 : (unsigned char)f));
      { unsigned char loc = f; CHECK(isig(loc)); }
      { unsigned char a2; a2 = f; CHECK(isig(a2)); }
      { unsigned char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_uc { unsigned char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_uc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((unsigned char)f));
      CHECK(isig(ret2_uc(f)));
      CHECK(isig(arg2_uc(f)));
      CHECK(isig(inl2_uc(f)));
      CHECK(isig(gate ? (unsigned char)0 : (unsigned char)f));
      { unsigned char loc = f; CHECK(isig(loc)); }
      { unsigned char a2; a2 = f; CHECK(isig(a2)); }
      { unsigned char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_uc { unsigned char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_uc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 126.5f;
      CHECK(isig((unsigned char)f));
      CHECK(isig(ret2_uc(f)));
      CHECK(isig(arg2_uc(f)));
      CHECK(isig(inl2_uc(f)));
      CHECK(isig(gate ? (unsigned char)0 : (unsigned char)f));
      { unsigned char loc = f; CHECK(isig(loc)); }
      { unsigned char a2; a2 = f; CHECK(isig(a2)); }
      { unsigned char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_uc { unsigned char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_uc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 254.5f;
      CHECK(isig((unsigned char)f));
      CHECK(isig(ret2_uc(f)));
      CHECK(isig(arg2_uc(f)));
      CHECK(isig(inl2_uc(f)));
      CHECK(isig(gate ? (unsigned char)0 : (unsigned char)f));
      { unsigned char loc = f; CHECK(isig(loc)); }
      { unsigned char a2; a2 = f; CHECK(isig(a2)); }
      { unsigned char ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_uc { unsigned char a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_uc p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.0f;
      CHECK(isig((short)f));
      CHECK(isig(ret2_sh(f)));
      CHECK(isig(arg2_sh(f)));
      CHECK(isig(inl2_sh(f)));
      CHECK(isig(gate ? (short)0 : (short)f));
      { short loc = f; CHECK(isig(loc)); }
      { short a2; a2 = f; CHECK(isig(a2)); }
      { short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sh { short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sh p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((short)f));
      CHECK(isig(ret2_sh(f)));
      CHECK(isig(arg2_sh(f)));
      CHECK(isig(inl2_sh(f)));
      CHECK(isig(gate ? (short)0 : (short)f));
      { short loc = f; CHECK(isig(loc)); }
      { short a2; a2 = f; CHECK(isig(a2)); }
      { short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sh { short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sh p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -1.0f;
      CHECK(isig((short)f));
      CHECK(isig(ret2_sh(f)));
      CHECK(isig(arg2_sh(f)));
      CHECK(isig(inl2_sh(f)));
      CHECK(isig(gate ? (short)0 : (short)f));
      { short loc = f; CHECK(isig(loc)); }
      { short a2; a2 = f; CHECK(isig(a2)); }
      { short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sh { short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sh p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((short)f));
      CHECK(isig(ret2_sh(f)));
      CHECK(isig(arg2_sh(f)));
      CHECK(isig(inl2_sh(f)));
      CHECK(isig(gate ? (short)0 : (short)f));
      { short loc = f; CHECK(isig(loc)); }
      { short a2; a2 = f; CHECK(isig(a2)); }
      { short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sh { short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sh p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -0.5f;
      CHECK(isig((short)f));
      CHECK(isig(ret2_sh(f)));
      CHECK(isig(arg2_sh(f)));
      CHECK(isig(inl2_sh(f)));
      CHECK(isig(gate ? (short)0 : (short)f));
      { short loc = f; CHECK(isig(loc)); }
      { short a2; a2 = f; CHECK(isig(a2)); }
      { short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sh { short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sh p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 32766.5f;
      CHECK(isig((short)f));
      CHECK(isig(ret2_sh(f)));
      CHECK(isig(arg2_sh(f)));
      CHECK(isig(inl2_sh(f)));
      CHECK(isig(gate ? (short)0 : (short)f));
      { short loc = f; CHECK(isig(loc)); }
      { short a2; a2 = f; CHECK(isig(a2)); }
      { short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sh { short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sh p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -32767.5f;
      CHECK(isig((short)f));
      CHECK(isig(ret2_sh(f)));
      CHECK(isig(arg2_sh(f)));
      CHECK(isig(inl2_sh(f)));
      CHECK(isig(gate ? (short)0 : (short)f));
      { short loc = f; CHECK(isig(loc)); }
      { short a2; a2 = f; CHECK(isig(a2)); }
      { short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sh { short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sh p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.0f;
      CHECK(isig((unsigned short)f));
      CHECK(isig(ret2_us(f)));
      CHECK(isig(arg2_us(f)));
      CHECK(isig(inl2_us(f)));
      CHECK(isig(gate ? (unsigned short)0 : (unsigned short)f));
      { unsigned short loc = f; CHECK(isig(loc)); }
      { unsigned short a2; a2 = f; CHECK(isig(a2)); }
      { unsigned short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_us { unsigned short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_us p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((unsigned short)f));
      CHECK(isig(ret2_us(f)));
      CHECK(isig(arg2_us(f)));
      CHECK(isig(inl2_us(f)));
      CHECK(isig(gate ? (unsigned short)0 : (unsigned short)f));
      { unsigned short loc = f; CHECK(isig(loc)); }
      { unsigned short a2; a2 = f; CHECK(isig(a2)); }
      { unsigned short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_us { unsigned short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_us p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((unsigned short)f));
      CHECK(isig(ret2_us(f)));
      CHECK(isig(arg2_us(f)));
      CHECK(isig(inl2_us(f)));
      CHECK(isig(gate ? (unsigned short)0 : (unsigned short)f));
      { unsigned short loc = f; CHECK(isig(loc)); }
      { unsigned short a2; a2 = f; CHECK(isig(a2)); }
      { unsigned short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_us { unsigned short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_us p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 32766.5f;
      CHECK(isig((unsigned short)f));
      CHECK(isig(ret2_us(f)));
      CHECK(isig(arg2_us(f)));
      CHECK(isig(inl2_us(f)));
      CHECK(isig(gate ? (unsigned short)0 : (unsigned short)f));
      { unsigned short loc = f; CHECK(isig(loc)); }
      { unsigned short a2; a2 = f; CHECK(isig(a2)); }
      { unsigned short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_us { unsigned short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_us p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 65534.5f;
      CHECK(isig((unsigned short)f));
      CHECK(isig(ret2_us(f)));
      CHECK(isig(arg2_us(f)));
      CHECK(isig(inl2_us(f)));
      CHECK(isig(gate ? (unsigned short)0 : (unsigned short)f));
      { unsigned short loc = f; CHECK(isig(loc)); }
      { unsigned short a2; a2 = f; CHECK(isig(a2)); }
      { unsigned short ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_us { unsigned short a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_us p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.0f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -1.0f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -0.5f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 16777216.0f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -16777216.0f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 2130706432.0f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -2130706432.0f;
      CHECK(isig((int)f));
      CHECK(isig(ret2_si(f)));
      CHECK(isig(arg2_si(f)));
      CHECK(isig(inl2_si(f)));
      CHECK(isig(gate ? (int)0 : (int)f));
      { int loc = f; CHECK(isig(loc)); }
      { int a2; a2 = f; CHECK(isig(a2)); }
      { int ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_si { int a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_si p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.0f;
      CHECK(isig((unsigned)f));
      CHECK(isig(ret2_ui(f)));
      CHECK(isig(arg2_ui(f)));
      CHECK(isig(inl2_ui(f)));
      CHECK(isig(gate ? (unsigned)0 : (unsigned)f));
      { unsigned loc = f; CHECK(isig(loc)); }
      { unsigned a2; a2 = f; CHECK(isig(a2)); }
      { unsigned ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ui { unsigned a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ui p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((unsigned)f));
      CHECK(isig(ret2_ui(f)));
      CHECK(isig(arg2_ui(f)));
      CHECK(isig(inl2_ui(f)));
      CHECK(isig(gate ? (unsigned)0 : (unsigned)f));
      { unsigned loc = f; CHECK(isig(loc)); }
      { unsigned a2; a2 = f; CHECK(isig(a2)); }
      { unsigned ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ui { unsigned a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ui p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((unsigned)f));
      CHECK(isig(ret2_ui(f)));
      CHECK(isig(arg2_ui(f)));
      CHECK(isig(inl2_ui(f)));
      CHECK(isig(gate ? (unsigned)0 : (unsigned)f));
      { unsigned loc = f; CHECK(isig(loc)); }
      { unsigned a2; a2 = f; CHECK(isig(a2)); }
      { unsigned ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ui { unsigned a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ui p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 16777216.0f;
      CHECK(isig((unsigned)f));
      CHECK(isig(ret2_ui(f)));
      CHECK(isig(arg2_ui(f)));
      CHECK(isig(inl2_ui(f)));
      CHECK(isig(gate ? (unsigned)0 : (unsigned)f));
      { unsigned loc = f; CHECK(isig(loc)); }
      { unsigned a2; a2 = f; CHECK(isig(a2)); }
      { unsigned ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ui { unsigned a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ui p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 2147483648.0f;
      CHECK(isig((unsigned)f));
      CHECK(isig(ret2_ui(f)));
      CHECK(isig(arg2_ui(f)));
      CHECK(isig(inl2_ui(f)));
      CHECK(isig(gate ? (unsigned)0 : (unsigned)f));
      { unsigned loc = f; CHECK(isig(loc)); }
      { unsigned a2; a2 = f; CHECK(isig(a2)); }
      { unsigned ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ui { unsigned a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ui p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 4278190080.0f;
      CHECK(isig((unsigned)f));
      CHECK(isig(ret2_ui(f)));
      CHECK(isig(arg2_ui(f)));
      CHECK(isig(inl2_ui(f)));
      CHECK(isig(gate ? (unsigned)0 : (unsigned)f));
      { unsigned loc = f; CHECK(isig(loc)); }
      { unsigned a2; a2 = f; CHECK(isig(a2)); }
      { unsigned ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ui { unsigned a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ui p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.0f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -1.0f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -0.5f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1099511627776.0f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = -1099511627776.0f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 9007199254740992.0f;
      CHECK(isig((long long)f));
      CHECK(isig(ret2_sl(f)));
      CHECK(isig(arg2_sl(f)));
      CHECK(isig(inl2_sl(f)));
      CHECK(isig(gate ? (long long)0 : (long long)f));
      { long long loc = f; CHECK(isig(loc)); }
      { long long a2; a2 = f; CHECK(isig(a2)); }
      { long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_sl { long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_sl p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.0f;
      CHECK(isig((unsigned long long)f));
      CHECK(isig(ret2_ul(f)));
      CHECK(isig(arg2_ul(f)));
      CHECK(isig(inl2_ul(f)));
      CHECK(isig(gate ? (unsigned long long)0 : (unsigned long long)f));
      { unsigned long long loc = f; CHECK(isig(loc)); }
      { unsigned long long a2; a2 = f; CHECK(isig(a2)); }
      { unsigned long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ul { unsigned long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ul p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1.0f;
      CHECK(isig((unsigned long long)f));
      CHECK(isig(ret2_ul(f)));
      CHECK(isig(arg2_ul(f)));
      CHECK(isig(inl2_ul(f)));
      CHECK(isig(gate ? (unsigned long long)0 : (unsigned long long)f));
      { unsigned long long loc = f; CHECK(isig(loc)); }
      { unsigned long long a2; a2 = f; CHECK(isig(a2)); }
      { unsigned long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ul { unsigned long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ul p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 0.5f;
      CHECK(isig((unsigned long long)f));
      CHECK(isig(ret2_ul(f)));
      CHECK(isig(arg2_ul(f)));
      CHECK(isig(inl2_ul(f)));
      CHECK(isig(gate ? (unsigned long long)0 : (unsigned long long)f));
      { unsigned long long loc = f; CHECK(isig(loc)); }
      { unsigned long long a2; a2 = f; CHECK(isig(a2)); }
      { unsigned long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ul { unsigned long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ul p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 1099511627776.0f;
      CHECK(isig((unsigned long long)f));
      CHECK(isig(ret2_ul(f)));
      CHECK(isig(arg2_ul(f)));
      CHECK(isig(inl2_ul(f)));
      CHECK(isig(gate ? (unsigned long long)0 : (unsigned long long)f));
      { unsigned long long loc = f; CHECK(isig(loc)); }
      { unsigned long long a2; a2 = f; CHECK(isig(a2)); }
      { unsigned long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ul { unsigned long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ul p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   { float f = 9223372036854775808.0f;
      CHECK(isig((unsigned long long)f));
      CHECK(isig(ret2_ul(f)));
      CHECK(isig(arg2_ul(f)));
      CHECK(isig(inl2_ul(f)));
      CHECK(isig(gate ? (unsigned long long)0 : (unsigned long long)f));
      { unsigned long long loc = f; CHECK(isig(loc)); }
      { unsigned long long a2; a2 = f; CHECK(isig(a2)); }
      { unsigned long long ar[1] = {f}; CHECK(isig(ar[0])); }
      { struct sm2_ul { unsigned long long a; } st; st.a = f; CHECK(isig(st.a)); }
      { struct pk2_ul p; p.t = 1; p.a = f; CHECK(isig(p.a)); }
   }
   return (int)bad;
}
