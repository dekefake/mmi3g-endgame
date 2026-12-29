/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV29CDiagnoseSpeechClientBaseStub=0x0998eb9c _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN29CDiagnoseSpeechClientBaseStubD1Ev=0x09083b48 _ZN29CDiagnoseSpeechClientBaseStubD0Ev=0x09083ab8 _ZdlPv=0x0807e414 _ZN29CDiagnoseSpeechClientBaseStubD2Ev=0x09083bd0 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CDiagnoseSpeechClientBaseStub : public CHBStubBase {
public:
    virtual ~CDiagnoseSpeechClientBaseStub();

private:
    CHBString m_108;
    CHBString m_112;
    int m_116;
    CHBSqlStringList m_120;
    int m_124[3];
    CHBString m_136;
    CHBString m_140;
    CHBString m_144;
    CHBSqlStringList m_148;
    int m_152[3];
    CHBString m_164;
    CHBSqlStringList m_168;
};

CDiagnoseSpeechClientBaseStub::~CDiagnoseSpeechClientBaseStub()
{
}
