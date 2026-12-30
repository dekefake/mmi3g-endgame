/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN23CDiagnoseSpeechResponseC1ER14CHBInputStream=0x09086170 */
#include "CHBString.h"
#include "CHBStringList.h"

class CDiagnoseSpeechResponse;
class CHBInputStream;

class CDiagnoseSpeechResponse {
public:
    CDiagnoseSpeechResponse(CHBInputStream &stream);

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBStringList m_12;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBStringList m_40;
    CHBString m_56;
    CHBStringList m_60;
    int m_76[3];
    CHBString m_88;
};

class CHBInputStream {
public:
    int doCDiagnoseSpeechResponse(CDiagnoseSpeechResponse *) __asm__("FUN_0908606c");
};

CDiagnoseSpeechResponse::CDiagnoseSpeechResponse(CHBInputStream &stream)
{
    stream.doCDiagnoseSpeechResponse(this);
}
