/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN22CDiagnoseSpeechRequestD1Ev=0x09086348 */
#include "CHBString.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CDiagnoseSpeechRequest {
public:
    ~CDiagnoseSpeechRequest();

private:
    CHBString m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CTmcIdList m_24;
    int m_28[3];
    CHBString m_40;
    int m_44;
    CHBString m_48;
};

CDiagnoseSpeechRequest::~CDiagnoseSpeechRequest()
{
}
