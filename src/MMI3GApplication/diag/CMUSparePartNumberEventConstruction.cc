/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN23CMUSparePartNumberEventC1EiRK9CHBString=0x089550c8 _ZN23CMUSparePartNumberEventC1Ei=0x089550e4 */
#include "CHBString.h"

class CMUSparePartNumberEvent {
public:
    CMUSparePartNumberEvent(int value);
    CMUSparePartNumberEvent(int value, const CHBString &string);

private:
    int m_0;
    CHBString m_4;
};

CMUSparePartNumberEvent::CMUSparePartNumberEvent(int value, const CHBString &string)
    : m_0(value), m_4(string)
{
}

CMUSparePartNumberEvent::CMUSparePartNumberEvent(int value)
{
    m_0 = value;
}
