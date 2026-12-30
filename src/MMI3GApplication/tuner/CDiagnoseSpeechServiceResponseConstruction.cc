/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN30CDiagnoseSpeechServiceResponseD1Ev=0x0908825c */
#include "CHBString.h"
#include "CHBStringList.h"

class CDiagnoseSpeechServiceResponse {
public:
    ~CDiagnoseSpeechServiceResponse();

private:
    int m_0;
    CHBString m_4;
    int m_8;
    CHBStringList m_12;
    int m_28;
    CHBString m_32;
    int m_36;
    CHBStringList m_40;
    CHBStringList m_56;
};

CDiagnoseSpeechServiceResponse::~CDiagnoseSpeechServiceResponse()
{
}
