/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN22CDiagnoseSpeechRequestC1Ev=0x09086400 */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CDiagnoseSpeechRequest {
public:
    CDiagnoseSpeechRequest();

private:
    CHBString m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CBthsIntList m_24;
    int m_28[3];
    CHBString m_40;
    int m_44;
    CHBString m_48;
};

CDiagnoseSpeechRequest::CDiagnoseSpeechRequest()
{
}
