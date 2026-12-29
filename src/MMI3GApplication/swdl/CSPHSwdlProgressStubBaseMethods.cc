/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSessionStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_087261b0");

    int m_0[27];
};

class SessionStubFieldC {
public:
    SessionStubFieldC &operator=(const SessionStubFieldC &other) __asm__("FUN_087253cc");

    int m_0;
};

class CSPHSwdlProgressStubBase : public CHBSessionStub {
public:
    void setSessionStubFieldC(const SessionStubFieldC &value) __asm__("FUN_087264ec");

private:
    SessionStubFieldC m_108;
};

void CSPHSwdlProgressStubBase::setSessionStubFieldC(const SessionStubFieldC &value)
{
    m_108 = value;
    sendAttribute(0xc0000000);
}
