/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPHTmcResponse2C1ER15CHBOutputStream=0x0906c6b0 _ZN20CTmcEventDetailsListC1Ev=0x085ad950 */
#include "CHBString.h"

class CHBOutputStream;

class CTmcEventDetailsList {
public:
    CTmcEventDetailsList();

    char m_data[4];
};

class CSPHTmcResponse {
public:
    char m_data0[24];
};

class CSPHTmcResponse2 {
public:
    CSPHTmcResponse2(CHBOutputStream &stream);

    CSPHTmcResponse m_0;
    CHBString m_24;
    char m_unused28[8];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CTmcEventDetailsList m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcResponse &value) __asm__("FUN_0906c5a0");

CSPHTmcResponse2::CSPHTmcResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
