/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN23CDiagnoseSpeechResponseD1Ev=0x09085c98 */
#include "CHBString.h"
#include "CHBStringList.h"

class CDiagnoseSpeechResponse {
public:
    ~CDiagnoseSpeechResponse();

private:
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

CDiagnoseSpeechResponse::~CDiagnoseSpeechResponse()
{
}
