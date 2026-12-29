/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN30CDiagnoseSpeechServiceResponseC1Ev=0x09088308 */
#include "CHBString.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CDiagnoseSpeechServiceResponse {
public:
    CDiagnoseSpeechServiceResponse();

private:
    int m_0;
    CHBString m_4;
    int m_8;
    CNavStringList m_12;
    int m_16[4];
    CHBString m_32;
    int m_36;
    CNavStringList m_40;
    int m_44[3];
    CNavStringList m_56;
};

CDiagnoseSpeechServiceResponse::CDiagnoseSpeechServiceResponse()
{
}
