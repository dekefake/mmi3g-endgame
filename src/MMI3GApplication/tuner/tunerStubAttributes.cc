/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class STVHI01ServiceAttribute17 {
public:
    bool operator==(const STVHI01ServiceAttribute17 &other) const __asm__("FUN_0847575c");
    STVHI01ServiceAttribute17 &operator=(const STVHI01ServiceAttribute17 &other) __asm__("FUN_084767d4");

private:
    int m_0[4];
};

class CHBMemoryStream {
public:
    bool operator==(const CHBMemoryStream &other) const __asm__("FUN_0807d8e4");
    CHBMemoryStream &operator=(const CHBMemoryStream &other) __asm__("FUN_0807d6b4");

private:
    int m_0[4];
};

class STVHI01ServiceAttribute23 {
public:
    bool operator==(const STVHI01ServiceAttribute23 &other) const __asm__("FUN_08475800");
    STVHI01ServiceAttribute23 &operator=(const STVHI01ServiceAttribute23 &other) __asm__("FUN_08476968");

private:
    int m_0[4];
};

class CTVHI01ServiceBase {
public:
    void setAttribute20(const int &value) __asm__("FUN_084771e4");
    void setAttribute17(const STVHI01ServiceAttribute17 &value) __asm__("FUN_08477280");
    void setAttribute16(unsigned char value) __asm__("FUN_084772e0");
    void setAttribute15(int value) __asm__("FUN_0847731c");
    void setAttribute14(const int &value) __asm__("FUN_08477358");
    void setAttribute12(const int &value) __asm__("FUN_08477398");
    void setAttribute9(unsigned char value) __asm__("FUN_0847745c");
    void setAttribute7(const unsigned char &value) __asm__("FUN_084774c8");
    void setAttribute13(const CHBMemoryStream &value) __asm__("FUN_0847750c");
    void setAttribute6(unsigned char value) __asm__("FUN_0847756c");
    void setAttribute3(const int &value) __asm__("FUN_084775d8");
    void setAttribute2(int value) __asm__("FUN_08477618");
    void setAttribute1(int value) __asm__("FUN_08477654");
    void setAttribute0(int value) __asm__("FUN_08477690");
    void setAttribute23(const STVHI01ServiceAttribute23 &value) __asm__("FUN_084776f8");

private:
    void notify(unsigned id) __asm__("FUN_084769a8");

    int m_0[46];
    int m_attribute0;
    int m_attribute1;
    int m_attribute2;
    int m_attribute3;
    int m_200[7];
    unsigned char m_attribute6;
    CHBMemoryStream m_attribute13;
    int m_248[2];
    unsigned char m_attribute7;
    int m_260[6];
    unsigned char m_attribute9;
    int m_288[3];
    int m_attribute12;
    int m_attribute14;
    int m_attribute15;
    unsigned char m_attribute16;
    STVHI01ServiceAttribute17 m_attribute17;
    int m_332[29];
    int m_attribute20;
    int m_452[6];
    STVHI01ServiceAttribute23 m_attribute23;
    int m_492[8];
    int m_attribute0State;
    int m_attribute1State;
    int m_attribute2State;
    int m_attribute3State;
    int m_540[1];
    int m_attribute6State;
    int m_attribute13State;
    int m_attribute7State;
    int m_556[1];
    int m_attribute9State;
    int m_564[2];
    int m_attribute12State;
    int m_attribute14State;
    int m_attribute15State;
    int m_attribute16State;
    int m_attribute17State;
    int m_592[2];
    int m_attribute20State;
    int m_604[2];
    int m_attribute23State;
};

void CTVHI01ServiceBase::setAttribute20(const int &value)
{
    if (m_attribute20State != ATTRIBUTE_VALID || m_attribute20 != value) {
        m_attribute20 = value;
        notify(0xc0000014);
    }
}

void CTVHI01ServiceBase::setAttribute17(const STVHI01ServiceAttribute17 &value)
{
    if (m_attribute17State != ATTRIBUTE_VALID || !(m_attribute17 == value)) {
        m_attribute17 = value;
        notify(0xc0000011);
    }
}

void CTVHI01ServiceBase::setAttribute16(unsigned char value)
{
    if (m_attribute16State != ATTRIBUTE_VALID || m_attribute16 != value) {
        m_attribute16 = value;
        notify(0xc0000010);
    }
}

void CTVHI01ServiceBase::setAttribute15(int value)
{
    if (m_attribute15State != ATTRIBUTE_VALID || m_attribute15 != value) {
        m_attribute15 = value;
        notify(0xc000000f);
    }
}

void CTVHI01ServiceBase::setAttribute14(const int &value)
{
    if (m_attribute14State != ATTRIBUTE_VALID || m_attribute14 != value) {
        m_attribute14 = value;
        notify(0xc000000e);
    }
}

void CTVHI01ServiceBase::setAttribute12(const int &value)
{
    if (m_attribute12State != ATTRIBUTE_VALID || m_attribute12 != value) {
        m_attribute12 = value;
        notify(0xc000000c);
    }
}

void CTVHI01ServiceBase::setAttribute9(unsigned char value)
{
    if (m_attribute9State != ATTRIBUTE_VALID || m_attribute9 != value) {
        m_attribute9 = value;
        notify(0xc0000009);
    }
}

void CTVHI01ServiceBase::setAttribute7(const unsigned char &value)
{
    if (m_attribute7State != ATTRIBUTE_VALID || m_attribute7 != value) {
        m_attribute7 = value;
        notify(0xc0000007);
    }
}

void CTVHI01ServiceBase::setAttribute13(const CHBMemoryStream &value)
{
    if (m_attribute13State != ATTRIBUTE_VALID || !(m_attribute13 == value)) {
        m_attribute13 = value;
        notify(0xc000000d);
    }
}

void CTVHI01ServiceBase::setAttribute6(unsigned char value)
{
    if (m_attribute6State != ATTRIBUTE_VALID || m_attribute6 != value) {
        m_attribute6 = value;
        notify(0xc0000006);
    }
}

void CTVHI01ServiceBase::setAttribute3(const int &value)
{
    if (m_attribute3State != ATTRIBUTE_VALID || m_attribute3 != value) {
        m_attribute3 = value;
        notify(0xc0000003);
    }
}

void CTVHI01ServiceBase::setAttribute2(int value)
{
    if (m_attribute2State != ATTRIBUTE_VALID || m_attribute2 != value) {
        m_attribute2 = value;
        notify(0xc0000002);
    }
}

void CTVHI01ServiceBase::setAttribute1(int value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || m_attribute1 != value) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CTVHI01ServiceBase::setAttribute0(int value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || m_attribute0 != value) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}

void CTVHI01ServiceBase::setAttribute23(const STVHI01ServiceAttribute23 &value)
{
    if (m_attribute23State != ATTRIBUTE_VALID || !(m_attribute23 == value)) {
        m_attribute23 = value;
        notify(0xc0000017);
    }
}
