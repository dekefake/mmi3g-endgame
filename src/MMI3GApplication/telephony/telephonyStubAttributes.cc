/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class CHBString {
public:
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

private:
    int m_0[1];
};

class SSGTelephonyAttribute27 {
public:
    bool operator==(const SSGTelephonyAttribute27 &other) const __asm__("FUN_08f7dcb4");
    SSGTelephonyAttribute27 &operator=(const SSGTelephonyAttribute27 &other) __asm__("FUN_0846bb0c");

private:
    int m_0[4];
};

class SSGTelephonyAttribute23 {
public:
    bool operator==(const SSGTelephonyAttribute23 &other) const __asm__("FUN_0846ba04");
    SSGTelephonyAttribute23 &operator=(const SSGTelephonyAttribute23 &other) __asm__("FUN_0846b9d6");

private:
    int m_0[3];
};

class SSGTelephonyAttribute20 {
public:
    bool operator==(const SSGTelephonyAttribute20 &other) const __asm__("FUN_0846b988");
    SSGTelephonyAttribute20 &operator=(const SSGTelephonyAttribute20 &other) __asm__("FUN_0846b940");

private:
    int m_0[2];
};

class SGMap2DArgument3 {
public:
    bool operator==(const SGMap2DArgument3 &other) const __asm__("FUN_081481a8");
    SGMap2DArgument3 &operator=(const SGMap2DArgument3 &other) __asm__("FUN_080d6bd4");

private:
    int m_0[4];
};

class SSGTelephonyAttribute14 {
public:
    bool operator==(const SSGTelephonyAttribute14 &other) const __asm__("FUN_08f7e440");
    SSGTelephonyAttribute14 &operator=(const SSGTelephonyAttribute14 &other) __asm__("FUN_08f7e658");

private:
    int m_0[4];
};

class SSGTelephonyAttribute21 {
public:
    bool operator==(const SSGTelephonyAttribute21 &other) const __asm__("FUN_0846c634");
    SSGTelephonyAttribute21 &operator=(const SSGTelephonyAttribute21 &other) __asm__("FUN_0846d860");

private:
    int m_0[4];
};

class SSGTelephonyDevicePhoneAttribute8 {
public:
    bool operator==(const SSGTelephonyDevicePhoneAttribute8 &other) const __asm__("FUN_08f7c1b2");
    SSGTelephonyDevicePhoneAttribute8 &operator=(const SSGTelephonyDevicePhoneAttribute8 &other) __asm__("FUN_08f7c156");

private:
    int m_0[4];
};

class CTelList {
public:
    bool operator==(const CTelList &other) const __asm__("FUN_08f7c78c");
    CTelList &operator=(const CTelList &other) __asm__("FUN_08f7cb00");

private:
    int m_0[4];
};

class SSGTelephonyDevicePhoneAttribute4 {
public:
    bool operator==(const SSGTelephonyDevicePhoneAttribute4 &other) const __asm__("FUN_08f7c0f8");
    SSGTelephonyDevicePhoneAttribute4 &operator=(const SSGTelephonyDevicePhoneAttribute4 &other) __asm__("FUN_08f7c098");

private:
    int m_0[2];
};

class SSGTelephonyDevicePhoneAttribute3 {
public:
    bool operator==(const SSGTelephonyDevicePhoneAttribute3 &other) const __asm__("FUN_08f7c004");
    SSGTelephonyDevicePhoneAttribute3 &operator=(const SSGTelephonyDevicePhoneAttribute3 &other) __asm__("FUN_08f7bf68");

private:
    int m_0[4];
};

class CSGBTTelephonyStub {
public:
    void setAttribute1(int value) __asm__("FUN_0846ae90");
    void setAttribute0(int value) __asm__("FUN_0846aecc");

private:
    void notify(unsigned id) __asm__("FUN_0846aca4");

    int m_0[27];
    int m_attribute0;
    int m_attribute1;
    int m_116[5];
    int m_attribute0State;
    int m_attribute1State;
};

class CSGTelephonyStub {
public:
    void setAttribute33(const CHBString &value) __asm__("FUN_0846e3b0");
    void setAttribute32(const CHBString &value) __asm__("FUN_0846e410");
    void setAttribute31(const CHBString &value) __asm__("FUN_0846e470");
    void setAttribute30(unsigned char value) __asm__("FUN_0846e4d0");
    void setAttribute27(const SSGTelephonyAttribute27 &value) __asm__("FUN_0846e570");
    void setAttribute26(const CHBString &value) __asm__("FUN_0846e5d0");
    void setAttribute25(int value) __asm__("FUN_0846e630");
    void setAttribute29(const int &value) __asm__("FUN_0846e6c8");
    void setAttribute23(const SSGTelephonyAttribute23 &value) __asm__("FUN_0846e708");
    void setAttribute20(const SSGTelephonyAttribute20 &value) __asm__("FUN_0846e768");
    void setAttribute16(const SGMap2DArgument3 &value) __asm__("FUN_0846e7c8");
    void setAttribute15(const SGMap2DArgument3 &value) __asm__("FUN_0846e828");
    void setAttribute14(const SSGTelephonyAttribute14 &value) __asm__("FUN_0846e888");
    void setAttribute13(const SSGTelephonyAttribute14 &value) __asm__("FUN_0846e8e8");
    void setAttribute12(const SSGTelephonyAttribute14 &value) __asm__("FUN_0846e948");
    void setAttribute11(const SSGTelephonyAttribute14 &value) __asm__("FUN_0846e9a8");
    void setAttribute22(const SSGTelephonyAttribute14 &value) __asm__("FUN_0846ea08");
    void setAttribute10(const SSGTelephonyAttribute14 &value) __asm__("FUN_0846ea68");
    void setAttribute7(const CHBString &value) __asm__("FUN_0846eb34");
    void setAttribute6(unsigned short value) __asm__("FUN_0846eb94");
    void setAttribute3(const int &value) __asm__("FUN_0846ebf4");
    void setAttribute2(const int &value) __asm__("FUN_0846ec34");
    void setAttribute1(const int &value) __asm__("FUN_0846ec74");
    void setAttribute18(const int &value) __asm__("FUN_0846ecb4");
    void setAttribute0(const int &value) __asm__("FUN_0846ecf4");
    void setAttribute21(const SSGTelephonyAttribute21 &value) __asm__("FUN_0846edd0");

private:
    void notify(unsigned id) __asm__("FUN_0846d8a0");

    int m_0[32];
    int m_attribute0;
    int m_attribute18;
    int m_attribute1;
    int m_attribute2;
    int m_attribute3;
    int m_148[1];
    unsigned short m_attribute6;
    CHBString m_attribute7;
    int m_160[3];
    SSGTelephonyAttribute14 m_attribute10;
    int m_188[7];
    SSGTelephonyAttribute14 m_attribute22;
    int m_232[7];
    SSGTelephonyAttribute14 m_attribute11;
    int m_276[7];
    SSGTelephonyAttribute14 m_attribute12;
    int m_320[7];
    SSGTelephonyAttribute14 m_attribute13;
    int m_364[7];
    SSGTelephonyAttribute14 m_attribute14;
    int m_408[7];
    SGMap2DArgument3 m_attribute15;
    SGMap2DArgument3 m_attribute16;
    SSGTelephonyAttribute20 m_attribute20;
    SSGTelephonyAttribute21 m_attribute21;
    SSGTelephonyAttribute23 m_attribute23;
    int m_attribute29;
    int m_508[2];
    int m_attribute25;
    CHBString m_attribute26;
    SSGTelephonyAttribute27 m_attribute27;
    int m_540[6];
    unsigned char m_attribute30;
    CHBString m_attribute31;
    CHBString m_attribute32;
    CHBString m_attribute33;
    int m_580[2];
    int m_attribute0State;
    int m_attribute18State;
    int m_attribute1State;
    int m_attribute2State;
    int m_attribute3State;
    int m_608[1];
    int m_attribute6State;
    int m_attribute7State;
    int m_620[3];
    int m_attribute10State;
    int m_attribute22State;
    int m_attribute11State;
    int m_attribute12State;
    int m_attribute13State;
    int m_attribute14State;
    int m_attribute15State;
    int m_attribute16State;
    int m_attribute20State;
    int m_attribute21State;
    int m_attribute23State;
    int m_attribute29State;
    int m_680[1];
    int m_attribute25State;
    int m_attribute26State;
    int m_attribute27State;
    int m_696[1];
    int m_attribute30State;
    int m_attribute31State;
    int m_attribute32State;
    int m_attribute33State;
};

class CSGTelephonyDevicePhoneStub {
public:
    void setAttribute10(int value) __asm__("FUN_084d6f68");
    void setAttribute9(int value) __asm__("FUN_084d6fa4");
    void setAttribute8(const SSGTelephonyDevicePhoneAttribute8 &value) __asm__("FUN_084d6fe0");
    void setAttribute6(const CTelList &value) __asm__("FUN_084d7064");
    void setAttribute5(const int &value) __asm__("FUN_084d70c4");
    void setAttribute4(const SSGTelephonyDevicePhoneAttribute4 &value) __asm__("FUN_084d7104");
    void setAttribute2(const int &value) __asm__("FUN_084d7164");
    void setAttribute3(const SSGTelephonyDevicePhoneAttribute3 &value) __asm__("FUN_084d71a4");
    void setAttribute0(const int &value) __asm__("FUN_084d7260");

private:
    void notify(unsigned id) __asm__("FUN_084d6994");

    int m_0[27];
    int m_attribute0;
    int m_112[4];
    SSGTelephonyDevicePhoneAttribute3 m_attribute3;
    int m_144[1];
    int m_attribute2;
    SSGTelephonyDevicePhoneAttribute4 m_attribute4;
    int m_attribute5;
    CTelList m_attribute6;
    int m_180[37];
    SSGTelephonyDevicePhoneAttribute8 m_attribute8;
    int m_344[5];
    int m_attribute9;
    int m_attribute10;
    int m_372[4];
    int m_attribute0State;
    int m_392[1];
    int m_attribute3State;
    int m_attribute2State;
    int m_attribute4State;
    int m_attribute5State;
    int m_attribute6State;
    int m_416[1];
    int m_attribute8State;
    int m_attribute9State;
    int m_attribute10State;
};

void CSGBTTelephonyStub::setAttribute1(int value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || m_attribute1 != value) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CSGBTTelephonyStub::setAttribute0(int value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || m_attribute0 != value) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}

void CSGTelephonyStub::setAttribute33(const CHBString &value)
{
    if (m_attribute33State != ATTRIBUTE_VALID || !(m_attribute33 == value)) {
        m_attribute33 = value;
        notify(0xc0000021);
    }
}

void CSGTelephonyStub::setAttribute32(const CHBString &value)
{
    if (m_attribute32State != ATTRIBUTE_VALID || !(m_attribute32 == value)) {
        m_attribute32 = value;
        notify(0xc0000020);
    }
}

void CSGTelephonyStub::setAttribute31(const CHBString &value)
{
    if (m_attribute31State != ATTRIBUTE_VALID || !(m_attribute31 == value)) {
        m_attribute31 = value;
        notify(0xc000001f);
    }
}

void CSGTelephonyStub::setAttribute30(unsigned char value)
{
    if (m_attribute30State != ATTRIBUTE_VALID || m_attribute30 != value) {
        m_attribute30 = value;
        notify(0xc000001e);
    }
}

void CSGTelephonyStub::setAttribute27(const SSGTelephonyAttribute27 &value)
{
    if (m_attribute27State != ATTRIBUTE_VALID || !(m_attribute27 == value)) {
        m_attribute27 = value;
        notify(0xc000001b);
    }
}

void CSGTelephonyStub::setAttribute26(const CHBString &value)
{
    if (m_attribute26State != ATTRIBUTE_VALID || !(m_attribute26 == value)) {
        m_attribute26 = value;
        notify(0xc000001a);
    }
}

void CSGTelephonyStub::setAttribute25(int value)
{
    if (m_attribute25State != ATTRIBUTE_VALID || m_attribute25 != value) {
        m_attribute25 = value;
        notify(0xc0000019);
    }
}

void CSGTelephonyStub::setAttribute29(const int &value)
{
    if (m_attribute29State != ATTRIBUTE_VALID || m_attribute29 != value) {
        m_attribute29 = value;
        notify(0xc000001d);
    }
}

void CSGTelephonyStub::setAttribute23(const SSGTelephonyAttribute23 &value)
{
    if (m_attribute23State != ATTRIBUTE_VALID || !(m_attribute23 == value)) {
        m_attribute23 = value;
        notify(0xc0000017);
    }
}

void CSGTelephonyStub::setAttribute20(const SSGTelephonyAttribute20 &value)
{
    if (m_attribute20State != ATTRIBUTE_VALID || !(m_attribute20 == value)) {
        m_attribute20 = value;
        notify(0xc0000014);
    }
}

void CSGTelephonyStub::setAttribute16(const SGMap2DArgument3 &value)
{
    if (m_attribute16State != ATTRIBUTE_VALID || !(m_attribute16 == value)) {
        m_attribute16 = value;
        notify(0xc0000010);
    }
}

void CSGTelephonyStub::setAttribute15(const SGMap2DArgument3 &value)
{
    if (m_attribute15State != ATTRIBUTE_VALID || !(m_attribute15 == value)) {
        m_attribute15 = value;
        notify(0xc000000f);
    }
}

void CSGTelephonyStub::setAttribute14(const SSGTelephonyAttribute14 &value)
{
    if (m_attribute14State != ATTRIBUTE_VALID || !(m_attribute14 == value)) {
        m_attribute14 = value;
        notify(0xc000000e);
    }
}

void CSGTelephonyStub::setAttribute13(const SSGTelephonyAttribute14 &value)
{
    if (m_attribute13State != ATTRIBUTE_VALID || !(m_attribute13 == value)) {
        m_attribute13 = value;
        notify(0xc000000d);
    }
}

void CSGTelephonyStub::setAttribute12(const SSGTelephonyAttribute14 &value)
{
    if (m_attribute12State != ATTRIBUTE_VALID || !(m_attribute12 == value)) {
        m_attribute12 = value;
        notify(0xc000000c);
    }
}

void CSGTelephonyStub::setAttribute11(const SSGTelephonyAttribute14 &value)
{
    if (m_attribute11State != ATTRIBUTE_VALID || !(m_attribute11 == value)) {
        m_attribute11 = value;
        notify(0xc000000b);
    }
}

void CSGTelephonyStub::setAttribute22(const SSGTelephonyAttribute14 &value)
{
    if (m_attribute22State != ATTRIBUTE_VALID || !(m_attribute22 == value)) {
        m_attribute22 = value;
        notify(0xc0000016);
    }
}

void CSGTelephonyStub::setAttribute10(const SSGTelephonyAttribute14 &value)
{
    if (m_attribute10State != ATTRIBUTE_VALID || !(m_attribute10 == value)) {
        m_attribute10 = value;
        notify(0xc000000a);
    }
}

void CSGTelephonyStub::setAttribute7(const CHBString &value)
{
    if (m_attribute7State != ATTRIBUTE_VALID || !(m_attribute7 == value)) {
        m_attribute7 = value;
        notify(0xc0000007);
    }
}

void CSGTelephonyStub::setAttribute6(unsigned short value)
{
    if (m_attribute6State != ATTRIBUTE_VALID || m_attribute6 != value) {
        m_attribute6 = value;
        notify(0xc0000006);
    }
}

void CSGTelephonyStub::setAttribute3(const int &value)
{
    if (m_attribute3State != ATTRIBUTE_VALID || m_attribute3 != value) {
        m_attribute3 = value;
        notify(0xc0000003);
    }
}

void CSGTelephonyStub::setAttribute2(const int &value)
{
    if (m_attribute2State != ATTRIBUTE_VALID || m_attribute2 != value) {
        m_attribute2 = value;
        notify(0xc0000002);
    }
}

void CSGTelephonyStub::setAttribute1(const int &value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || m_attribute1 != value) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CSGTelephonyStub::setAttribute18(const int &value)
{
    if (m_attribute18State != ATTRIBUTE_VALID || m_attribute18 != value) {
        m_attribute18 = value;
        notify(0xc0000012);
    }
}

void CSGTelephonyStub::setAttribute0(const int &value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || m_attribute0 != value) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}

void CSGTelephonyStub::setAttribute21(const SSGTelephonyAttribute21 &value)
{
    if (m_attribute21State != ATTRIBUTE_VALID || !(m_attribute21 == value)) {
        m_attribute21 = value;
        notify(0xc0000015);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute10(int value)
{
    if (m_attribute10State != ATTRIBUTE_VALID || m_attribute10 != value) {
        m_attribute10 = value;
        notify(0xc000000a);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute9(int value)
{
    if (m_attribute9State != ATTRIBUTE_VALID || m_attribute9 != value) {
        m_attribute9 = value;
        notify(0xc0000009);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute8(const SSGTelephonyDevicePhoneAttribute8 &value)
{
    if (m_attribute8State != ATTRIBUTE_VALID || !(m_attribute8 == value)) {
        m_attribute8 = value;
        notify(0xc0000008);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute6(const CTelList &value)
{
    if (m_attribute6State != ATTRIBUTE_VALID || !(m_attribute6 == value)) {
        m_attribute6 = value;
        notify(0xc0000006);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute5(const int &value)
{
    if (m_attribute5State != ATTRIBUTE_VALID || m_attribute5 != value) {
        m_attribute5 = value;
        notify(0xc0000005);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute4(const SSGTelephonyDevicePhoneAttribute4 &value)
{
    if (m_attribute4State != ATTRIBUTE_VALID || !(m_attribute4 == value)) {
        m_attribute4 = value;
        notify(0xc0000004);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute2(const int &value)
{
    if (m_attribute2State != ATTRIBUTE_VALID || m_attribute2 != value) {
        m_attribute2 = value;
        notify(0xc0000002);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute3(const SSGTelephonyDevicePhoneAttribute3 &value)
{
    if (m_attribute3State != ATTRIBUTE_VALID || !(m_attribute3 == value)) {
        m_attribute3 = value;
        notify(0xc0000003);
    }
}

void CSGTelephonyDevicePhoneStub::setAttribute0(const int &value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || m_attribute0 != value) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}
