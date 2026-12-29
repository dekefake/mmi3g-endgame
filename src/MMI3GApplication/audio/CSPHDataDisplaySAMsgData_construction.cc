/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData2C1EP5SData=0x090c308c _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData;

class SData2 {
public:
    SData2(SData *data);

    CHBString m_0;
    int m_4;
};

class SData {
public:
    CHBString m_0;
    int m_4;
};

SData2::SData2(SData *data)
    : m_0(data->m_0), m_4(data->m_4)
{
}
