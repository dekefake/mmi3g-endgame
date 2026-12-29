/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CADBSpellerBaseD0Ev=0x08888f48 _ZN19CAddressbookQueriesD1Ev=0x08889f1c _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN9CHBStringD1Ev=0x08077774 _ZTV15CADBSpellerBase=0x09684e7c _ZdlPv=0x0807e414 */
#pragma interface

class CQuery {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual void release();
};

class CTransaction {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9(), v10();
    virtual void cancel(int a, int b);
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CAddressbookQueries {
public:
    ~CAddressbookQueries();

private:
    int m_0;
};

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
};

class CADBSpellerBase : public CHBDmsSqlClientListener {
public:
    virtual ~CADBSpellerBase();

private:
    CAddressbookQueries m_4;
    int m_8[7];
    CTransaction *m_36;
    CQuery *m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
};

CADBSpellerBase::~CADBSpellerBase()
{
    if (m_40) {
        m_40->release();
        m_40 = 0;
    }
    if (m_36) {
        m_36->cancel(0, 0);
        m_36 = 0;
    }
}
