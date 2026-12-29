/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class CSGVideoManagementStub {
public:
    void setAttribute0(int value) __asm__("FUN_0847d868");

private:
    void notify(unsigned id) __asm__("FUN_0847d73c");

    int m_0[27];
    int m_attribute0;
    int m_112[4];
    int m_attribute0State;
};

class CSGDeviceDataStub {
public:
    void setAttribute1(int value) __asm__("FUN_084ce6b8");
    void setAttribute2(const int &value) __asm__("FUN_084ce6f4");

private:
    void notify(unsigned id) __asm__("FUN_084ce5a4");

    int m_0[28];
    int m_attribute2;
    int m_attribute1;
    int m_120[1];
    int m_attribute2State;
    int m_attribute1State;
};

class CSGTelephonyDeviceSMSStub {
public:
    void setAttribute2(int value) __asm__("FUN_084d1e64");
    void setAttribute1(int value) __asm__("FUN_084d1ea0");
    void setAttribute0(int value) __asm__("FUN_084d1f1c");

private:
    void notify(unsigned id) __asm__("FUN_084d1c94");

    int m_0[27];
    int m_attribute0;
    int m_112[1];
    int m_attribute1;
    int m_attribute2;
    int m_124[1];
    int m_attribute0State;
    int m_132[1];
    int m_attribute1State;
    int m_attribute2State;
};

class CSGTelephonyDevicePhoneStub {
public:
    void setAttribute14(const int &value) __asm__("FUN_084d6e6c");
    void setAttribute12(const int &value) __asm__("FUN_084d6ee8");
    void setAttribute11(const int &value) __asm__("FUN_084d6f28");

private:
    void notify(unsigned id) __asm__("FUN_084d6994");

    int m_0[93];
    int m_attribute11;
    int m_attribute12;
    int m_380[1];
    int m_attribute14;
    int m_388[11];
    int m_attribute11State;
    int m_attribute12State;
    int m_440[1];
    int m_attribute14State;
};

void CSGVideoManagementStub::setAttribute0(int value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || m_attribute0 != value) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}

void CSGDeviceDataStub::setAttribute1(int value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || m_attribute1 != value) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CSGDeviceDataStub::setAttribute2(const int &value)
{
    if (m_attribute2State != ATTRIBUTE_VALID || m_attribute2 != value) {
        m_attribute2 = value;
        notify(0xc0000002);
    }
}

void CSGTelephonyDeviceSMSStub::setAttribute2(int value)
{
    if (m_attribute2State != ATTRIBUTE_VALID || m_attribute2 != value) {
        m_attribute2 = value;
        notify(0xc0000002);
    }
}

void CSGTelephonyDeviceSMSStub::setAttribute1(int value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || m_attribute1 != value) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CSGTelephonyDeviceSMSStub::setAttribute0(int value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || m_attribute0 != value) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute14(const int &value)
{
    if (m_attribute14State != ATTRIBUTE_VALID || m_attribute14 != value) {
        m_attribute14 = value;
        notify(0xc000000e);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute12(const int &value)
{
    if (m_attribute12State != ATTRIBUTE_VALID || m_attribute12 != value) {
        m_attribute12 = value;
        notify(0xc000000c);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute11(const int &value)
{
    if (m_attribute11State != ATTRIBUTE_VALID || m_attribute11 != value) {
        m_attribute11 = value;
        notify(0xc000000b);
    }
}
