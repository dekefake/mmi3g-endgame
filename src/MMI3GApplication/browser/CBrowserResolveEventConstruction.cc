/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN20CBrowserResolveEventC1ERKjRK9CHBString=0x083a585c _ZN9CHBStringD1Ev=0x08077774 _ZN20CBrowserResolveEventD1Ev=0x083a5878 */
#include "CHBString.h"

class CBrowserResolveEvent {
public:
    CBrowserResolveEvent(const unsigned int &value, const CHBString &string);
    ~CBrowserResolveEvent();

private:
    int m_0;
    CHBString m_4;
};

CBrowserResolveEvent::CBrowserResolveEvent(const unsigned int &value, const CHBString &string)
    : m_0(value), m_4(string)
{
}

CBrowserResolveEvent::~CBrowserResolveEvent()
{
}
