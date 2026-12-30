/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData3C1EP5SDataP6SData2=0x08cf6c94 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData;
class SData2;

class SData3 {
public:
    SData3(SData *data, SData2 *object);

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SData {
public:
    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SData2 {
public:
    int m_0;
};

SData3::SData3(SData *data, SData2 *object)
    : m_0(data->m_0), m_4(data->m_4), m_8(data->m_8), m_12(data->m_12), m_16(object->m_0)
{
}
