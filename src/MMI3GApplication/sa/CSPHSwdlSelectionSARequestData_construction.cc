/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN5SDataC1Ev=0x0910a258 */
#include "CHBString.h"

class CHBByteList {
public:
    CHBByteList();

    char m_data[4];
};

class SData {
public:
    SData();

    CHBString m_0;
    CHBByteList m_4;
};

SData::SData()
{
}
