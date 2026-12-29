/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN23CDiagnoseSpeechResponseC1Ev=0x09085d60 */
#include "CHBString.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CDiagnoseSpeechResponse {
public:
    CDiagnoseSpeechResponse();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CNavStringList m_12;
    int m_16[3];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CNavStringList m_40;
    int m_44[3];
    CHBString m_56;
    CNavStringList m_60;
    int m_64[6];
    CHBString m_88;
};

CDiagnoseSpeechResponse::CDiagnoseSpeechResponse()
{
}
