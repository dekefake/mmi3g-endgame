/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZeqRK12STunerValue1S1_=0x08474264 _Z12hbListEqualsI12STunerValue1EiPKT_S3_i=0x084756e4 */
#include "../object/CHBStreamList.h"

struct STunerValue1 {
    int m_data[9];
};

int operator==(const STunerValue1 &a, const STunerValue1 &b);

template int hbListEquals(const STunerValue1 *a, const STunerValue1 *b, int count);
