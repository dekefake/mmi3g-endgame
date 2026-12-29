/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CDiagnoseSpeechServiceRequestC1ER14CHBInputStream=0x0908882c */
#include "CHBString.h"

class CHBInputStream;

class CDiagnoseSpeechServiceRequest {
public:
    CDiagnoseSpeechServiceRequest(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, CDiagnoseSpeechServiceRequest &value) __asm__("FUN_090887dc");

CDiagnoseSpeechServiceRequest::CDiagnoseSpeechServiceRequest(CHBInputStream &stream)
{
    stream >> *this;
}
