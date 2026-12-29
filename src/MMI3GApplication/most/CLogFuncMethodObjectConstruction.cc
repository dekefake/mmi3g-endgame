/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CLogFuncMethodObject=0x09803f34 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN16CHBParameterMaskD1Ev=0x0809b4c4 _ZN16CHBParameterListD1Ev=0x0809e0c0 _ZN20CLogFuncMethodObjectD1Ev=0x08c66990 _ZN20CLogFuncMethodObjectD0Ev=0x08c66a48 _ZdlPv=0x0807e414 */

#pragma interface

class CHBParameterList {
public:
    ~CHBParameterList();

    int m_0;
};

class CHBParameterMask {
public:
    ~CHBParameterMask();

    int m_0;
};

class CHBTimer {
public:
    ~CHBTimer();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CLogFuncMethodObject {
public:
    virtual ~CLogFuncMethodObject();

private:
    int m_4[2];
    CHBParameterList m_12;
    int m_16[4];
    CHBParameterList m_32;
    int m_36[4];
    CHBParameterList m_52;
    int m_56[4];
    CHBParameterList m_72;
    int m_76[4];
    CHBParameterList m_92;
    int m_96[4];
    CHBParameterList m_112;
    int m_116[4];
    CHBParameterMask m_132;
    int m_136[2];
    CHBParameterMask m_144;
    int m_148[2];
    CHBParameterMask m_156;
    int m_160[3];
    CHBTimer m_172;
    int m_176[3];
    CHBTimer m_188;
    int m_192[5];
    CMostPayload m_212;
    int m_216[6];
    CMostPayload m_240;
    int m_244[5];
    CHBTimer m_264;
    int m_268[5];
    CHBTimer m_288;
};

CLogFuncMethodObject::~CLogFuncMethodObject()
{
}
