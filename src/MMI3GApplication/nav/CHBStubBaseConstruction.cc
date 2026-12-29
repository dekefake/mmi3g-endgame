/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CHBStubBase=0x093d4a90 _ZN13CStubBaseDataD1Ev=0x0806eff0 _ZN14CStubBaseData2D1Ev=0x0806ecf4 _ZN14CHBThreadAgentD2Ev=0x08073ba8 _ZN11CHBStubBaseD1Ev=0x0806f054 _ZN11CHBStubBaseD0Ev=0x0806f008 _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadAgent {
public:
    virtual ~CHBThreadAgent();

    int m_4[3];
};

class CStubBaseData {
public:
    ~CStubBaseData();

    int m_0;
};

class CStubBaseData2 {
public:
    ~CStubBaseData2();

    int m_0;
};

class CHBStubBase : public CHBThreadAgent {
public:
    virtual ~CHBStubBase();

private:
    CStubBaseData2 m_16;
    int m_20[10];
    CStubBaseData m_60;
    int m_64[9];
    int m_100;
};

CHBStubBase::~CHBStubBase()
{
    m_100 = 0;
}
