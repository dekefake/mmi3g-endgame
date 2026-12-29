/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN23CDiagnoseSpeechResponseD1Ev=0x09085c98 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CDiagnoseSpeechResponse {
public:
    ~CDiagnoseSpeechResponse();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBSqlStringList m_12;
    int m_16[3];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBSqlStringList m_40;
    int m_44[3];
    CHBString m_56;
    CHBSqlStringList m_60;
    int m_64[6];
    CHBString m_88;
};

CDiagnoseSpeechResponse::~CDiagnoseSpeechResponse()
{
}
