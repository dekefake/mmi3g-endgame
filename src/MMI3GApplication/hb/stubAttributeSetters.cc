/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGNavMapAppStub {
public:
    void notify(unsigned attribute) __asm__("FUN_08166e70");
    void setAttribute17(const int &value) __asm__("FUN_08167c24");

private:
    int m_0[152];
    int m_608;
};

void CGNavMapAppStub::setAttribute17(const int &value)
{
    m_608 = value;
    notify(0xc0000011);
}

class CSNCTMCTunerStub {
public:
    void notify(unsigned attribute) __asm__("FUN_081b2b2c");
    void setAttribute4(const int &value) __asm__("FUN_081b2d60");

private:
    int m_0[59];
    int m_236;
};

void CSNCTMCTunerStub::setAttribute4(const int &value)
{
    m_236 = value;
    notify(0xc0000004);
}

class CTVHI01ServiceBase {
public:
    void notify(unsigned attribute) __asm__("FUN_084769a8");
    void setAttribute10(const int &value) __asm__("FUN_08477438");

private:
    int m_0[72];
    int m_288;
};

void CTVHI01ServiceBase::setAttribute10(const int &value)
{
    m_288 = value;
    notify(0xc000000a);
}

class CSGTelephonyDevicePhoneStub {
public:
    void notify(unsigned attribute) __asm__("FUN_084d6994");
    void setAttribute7(const int &value) __asm__("FUN_084d7040");

private:
    int m_0[81];
    int m_324;
};

void CSGTelephonyDevicePhoneStub::setAttribute7(const int &value)
{
    m_324 = value;
    notify(0xc0000007);
}

class CSGTimeStub {
public:
    void notify(unsigned attribute) __asm__("FUN_0855441c");
    void setAttribute11(int value) __asm__("FUN_085547e8");

private:
    int m_0[48];
    int m_192;
};

void CSGTimeStub::setAttribute11(int value)
{
    m_192 = value;
    notify(0xc000000b);
}
