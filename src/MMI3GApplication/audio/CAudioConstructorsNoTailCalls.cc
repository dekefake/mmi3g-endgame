/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN23CDiagnoseSpeechResponseC1ER14CHBInputStream=0x09086170 */
#include "CHBString.h"

class CDiagnoseSpeechResponse;
class CHBInputStream;
class CNavStringList;

class CNavStringList {
public:
    CNavStringList();
};

class CDiagnoseSpeechResponse {
public:
    CDiagnoseSpeechResponse(CHBInputStream &stream);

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

class CHBInputStream {
public:
    int doCDiagnoseSpeechResponse(CDiagnoseSpeechResponse *) __asm__("FUN_0908606c");
};

CDiagnoseSpeechResponse::CDiagnoseSpeechResponse(CHBInputStream &stream)
{
    stream.doCDiagnoseSpeechResponse(this);
}
