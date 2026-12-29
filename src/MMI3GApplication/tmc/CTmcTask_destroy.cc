/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CTmcTaskBaseD2Ev=0x080d4360 _ZN8CTmcTaskD0Ev=0x080f9400 _ZN9CHBStringD1Ev=0x08077774 _ZTV8CTmcTask=0x093e7800 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CTmcTaskBase {
public:
    virtual ~CTmcTaskBase();
};

class CTmcTask : public CTmcTaskBase {
public:
    virtual ~CTmcTask();

private:
    int m_4;
    CObject *m_8;
    int m_12[4];
    CHBString m_28;
};

CTmcTask::~CTmcTask()
{
    m_4 = 0;
    delete m_8;
    m_8 = 0;
}
