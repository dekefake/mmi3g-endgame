/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CProfileManagerJobD2Ev=0x088a05d0 _ZN22CProfileManagerSetViewD0Ev=0x0889e404 _ZN9CHBStringD1Ev=0x08077774 _ZTV22CProfileManagerSetView=0x0968f5e8 _ZdlPv=0x0807e414 */
#pragma interface

class CQuery {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual void release();
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CProfileManagerJob {
public:
    virtual ~CProfileManagerJob();

private:
    int m_4[2];
};

class CProfileManagerSetView : public CProfileManagerJob {
public:
    virtual ~CProfileManagerSetView();

private:
    CQuery *m_12;
    int m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

CProfileManagerSetView::~CProfileManagerSetView()
{
    if (m_12) {
        m_12->release();
        m_12 = 0;
    }
}
