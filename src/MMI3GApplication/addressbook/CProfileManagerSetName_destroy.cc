/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CProfileManagerJobD2Ev=0x088a05d0 _ZN22CProfileManagerSetNameD0Ev=0x0889debc _ZTV22CProfileManagerSetName=0x0968f39c _ZdlPv=0x0807e414 */
#pragma interface

class CQuery {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual void release();
};

class CProfileManagerJob {
public:
    virtual ~CProfileManagerJob();

private:
    int m_4[2];
};

class CProfileManagerSetName : public CProfileManagerJob {
public:
    virtual ~CProfileManagerSetName();

private:
    CQuery *m_12;
    CQuery *m_16;
};

CProfileManagerSetName::~CProfileManagerSetName()
{
    if (m_12) {
        m_12->release();
        m_12 = 0;
    }
    if (m_16) {
        m_16->release();
        m_16 = 0;
    }
}
