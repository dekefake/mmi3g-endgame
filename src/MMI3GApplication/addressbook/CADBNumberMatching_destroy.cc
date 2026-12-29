/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CADBNumberMatchingD0Ev=0x08887378 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN9CHBStringD1Ev=0x08077774 _ZTV18CADBNumberMatching=0x096846a4 _ZdlPv=0x0807e414 */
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

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

private:
    int m_4;
};

class CADBNumberMatching : public CHBDmsSqlClientListener {
public:
    virtual ~CADBNumberMatching();

private:
    CHBString m_8;
    CHBString m_12;
    int m_16;
    CQuery *m_20;
};

CADBNumberMatching::~CADBNumberMatching()
{
    if (m_20) {
        m_20->release();
        m_20 = 0;
    }
}
