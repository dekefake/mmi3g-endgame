/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-regmove */
#include "starrec.h"

const char *phoneClasses[32] = {
    "", "\001", "-tnslr?fmkb\231gdSRvCphNxz\227Z\230DLMTw\202\214", "-ts?fkgdSvCphxzZDTb", "-?h", "-t?bgdpk", "-t?kp",
    "bgd", "sfSvChxzZDT", "@E\216\21529\235\236{\225", "UO\222\223ou\234", "", "lrR\227Lw\202\214", "nm\231N\230M\202",
    "aI@E6U\217O\221\220\222Yi\223\224\216oe\215uj2y9\232\234A\233\235\236{\225",
    "\217\221\220\222\223\224\216\215\236\225", "aI@E6UOYioeujy9\232\2342A\233\235{",
    "IE@\221\220Yi\224\216e\215j2y9\233\235\236{\225", "a6U\217O\222\223ou\232\234A", "fmbvp\230Mw",
    "tnslr\231dSRz\227ZCDLT\202", "kgNx", "fp", "mbv\230Mw\214", "tsSCT", "nlr\231dRz\227ZDL\202", "kx", "gN",
    "nlrm\231RN\227\230LMw\202\214", "", "a6\217\232A", "I\221\220Yi\224ejy\233"
};

int StarRecPhone_IsClass(short code, short cls)
{
    const unsigned char *p;

    if (code < 32 || code > 255)
        return -1;
    if (cls < 0 || cls > 31)
        return -2;
    if (cls == 11)
        return code != 40 && code != 41;
    p = phoneClasses[cls];
    for (;;) {
        char c = *p;

        if (c == 0)
            break;
        p++;
        if (code == (unsigned char)c)
            return 1;
    }
    return 0;
}
