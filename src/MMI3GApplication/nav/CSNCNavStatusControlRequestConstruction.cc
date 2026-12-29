/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CMostHandleC2Ev=0x08defd08 _ZN16CNavLanguageCodeC1Ev=0x08e3bfb4 _ZN12CNavDateTimeC1Ev=0x08e3e8a4 _ZN27CSNCNavStatusControlRequestC1Ev=0x081ce044 */
#include "CHBString.h"

class CMostHandle {
public:
    CMostHandle();

    int m_0[4];
};

class CNavDateTime {
public:
    CNavDateTime();

    int m_0;
};

class CNavLanguageCode {
public:
    CNavLanguageCode();

    int m_0;
};

class CSNCNavStatusControlRequest : public CMostHandle {
public:
    CSNCNavStatusControlRequest();

private:
    CNavLanguageCode m_16;
    int m_20[2];
    CHBString m_28;
    CNavDateTime m_32;
    int m_36[4];
    CHBString m_52;
    int m_56;
    CHBString m_60;
};

CSNCNavStatusControlRequest::CSNCNavStatusControlRequest()
{
}
