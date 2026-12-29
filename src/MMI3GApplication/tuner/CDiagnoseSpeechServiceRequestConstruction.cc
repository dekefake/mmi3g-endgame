/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN29CDiagnoseSpeechServiceRequestD1Ev=0x090887a8 */
#include "CHBString.h"

class CDiagnoseSpeechServiceRequest {
public:
    ~CDiagnoseSpeechServiceRequest();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
};

CDiagnoseSpeechServiceRequest::~CDiagnoseSpeechServiceRequest()
{
}
