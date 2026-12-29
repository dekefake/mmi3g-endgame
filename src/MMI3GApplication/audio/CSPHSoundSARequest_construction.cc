/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData3C1EP6SData2=0x090fc0c0 _ZN6SData4C1EP5SData=0x090fc0ec _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData2;
class SData;

class SData3 {
public:
    SData3(SData2 *object);

    CHBString m_0;
    short m_4;
};

class SData4 {
public:
    SData4(SData *data);

    CHBString m_0;
    short m_4;
};

class SData2 {
public:
    CHBString m_0;
    short m_4;
};

class SData {
public:
    CHBString m_0;
    short m_4;
};

SData3::SData3(SData2 *object)
    : m_0(object->m_0), m_4(object->m_4)
{
}

SData4::SData4(SData *data)
    : m_0(data->m_0), m_4(data->m_4)
{
}
