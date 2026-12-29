/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN30CDiagnoseSpeechServiceResponseD1Ev=0x0908825c */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CDiagnoseSpeechServiceResponse {
public:
    ~CDiagnoseSpeechServiceResponse();

private:
    int m_0;
    CHBString m_4;
    int m_8;
    CHBSqlStringList m_12;
    int m_16[4];
    CHBString m_32;
    int m_36;
    CHBSqlStringList m_40;
    int m_44[3];
    CHBSqlStringList m_56;
};

CDiagnoseSpeechServiceResponse::~CDiagnoseSpeechServiceResponse()
{
}
