/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSettingsStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_08707c90");

    int m_0[27];
};

class SettingsStubFlags {
public:
    SettingsStubFlags &operator=(const SettingsStubFlags &other) __asm__("FUN_08707966");

    int m_0;
};

class SettingsStubRange {
public:
    SettingsStubRange &operator=(const SettingsStubRange &other) __asm__("FUN_0870790a");

    int m_0;
};

class CSPHKeyPanelStub : public CHBSettingsStub {
public:
    void setSettingsStubFlags(const SettingsStubFlags &value) __asm__("FUN_08707d68");
    void setSettingsStubRange(const SettingsStubRange &value) __asm__("FUN_08707d94");

private:
    SettingsStubRange m_108;
    int m_112[2];
    SettingsStubFlags m_120;
};

void CSPHKeyPanelStub::setSettingsStubFlags(const SettingsStubFlags &value)
{
    m_120 = value;
    sendAttribute(0xc0000001);
}

void CSPHKeyPanelStub::setSettingsStubRange(const SettingsStubRange &value)
{
    m_108 = value;
    sendAttribute(0xc0000000);
}
