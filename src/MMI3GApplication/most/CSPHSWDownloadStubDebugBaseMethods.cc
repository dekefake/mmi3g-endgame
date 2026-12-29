/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class AccountStubFieldB {
public:
    AccountStubFieldB &operator=(const AccountStubFieldB &other) __asm__("FUN_0872e990");

    int m_0;
};

class AccountStubFieldC {
public:
    AccountStubFieldC &operator=(const AccountStubFieldC &other) __asm__("FUN_0872eb58");

    int m_0;
};

class AccountStubFieldD {
public:
    AccountStubFieldD &operator=(const AccountStubFieldD &other) __asm__("FUN_0872ec68");

    int m_0;
};

class CHBAccountStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_0872eca8");

    int m_0[27];
};

class CHBPairList {
public:
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    int m_0;
};

class CSPHSWDownloadStubDebugBase : public CHBAccountStub {
public:
    void setPairList(const CHBPairList &value) __asm__("FUN_0872ef44");
    void setAccountStubFieldB(const AccountStubFieldB &value) __asm__("FUN_0872ef98");
    void setAccountStubFieldD(const AccountStubFieldD &value) __asm__("FUN_0872efe8");
    void setAccountStubFieldC(const AccountStubFieldC &value) __asm__("FUN_0872f014");

private:
    AccountStubFieldD m_108;
    int m_112[16];
    AccountStubFieldC m_176;
    int m_180[14];
    AccountStubFieldB m_236;
    int m_240[4];
    CHBPairList m_256;
};

void CSPHSWDownloadStubDebugBase::setPairList(const CHBPairList &value)
{
    m_256 = value;
    sendAttribute(0xc0000005);
}

void CSPHSWDownloadStubDebugBase::setAccountStubFieldB(const AccountStubFieldB &value)
{
    m_236 = value;
    sendAttribute(0xc0000003);
}

void CSPHSWDownloadStubDebugBase::setAccountStubFieldD(const AccountStubFieldD &value)
{
    m_108 = value;
    sendAttribute(0xc0000000);
}

void CSPHSWDownloadStubDebugBase::setAccountStubFieldC(const AccountStubFieldC &value)
{
    m_176 = value;
    sendAttribute(0xc0000001);
}
