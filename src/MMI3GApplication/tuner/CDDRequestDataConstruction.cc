/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CChannelListD1Ev=0x0808588c _ZN14CDDRequestDataD1Ev=0x09173478 */
#include "CHBString.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CDDRequestData {
public:
    ~CDDRequestData();

private:
    int m_0[2];
    CChannelList m_8;
    int m_12[4];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    int m_44[6];
    CHBString m_68;
};

CDDRequestData::~CDDRequestData()
{
}
