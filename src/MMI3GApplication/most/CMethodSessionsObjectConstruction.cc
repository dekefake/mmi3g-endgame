/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CMethodSessionsObject=0x093db250 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN16CHBParameterMaskD1Ev=0x0809b4c4 _ZN16CHBParameterListD1Ev=0x0809e0c0 _ZN21CMethodSessionsObjectD1Ev=0x080acde0 _ZN21CMethodSessionsObjectD0Ev=0x080ace6c _ZdlPv=0x0807e414 */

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

class CMethodSessionsObject {
public:
    virtual ~CMethodSessionsObject();

private:
    CHBParameterList m_4;
    int m_8[4];
    CHBParameterList m_24;
    int m_28[4];
    CHBParameterList m_44;
    int m_48[4];
    CHBParameterList m_64;
    int m_68[4];
    CHBParameterList m_84;
    int m_88[4];
    CHBParameterList m_104;
    int m_108[4];
    CHBParameterMask m_124;
    int m_128[2];
    CHBParameterMask m_136;
    int m_140[2];
    CHBParameterMask m_148;
    int m_152[4];
    CMostPayload m_168;
    int m_172[6];
    CHBTimer m_196;
};

CMethodSessionsObject::~CMethodSessionsObject()
{
}
