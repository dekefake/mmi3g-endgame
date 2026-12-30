/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum {
    ATTRIBUTE_VALID = 2
};

class SSGMmeDVDAttribute5 {
public:
    bool operator==(const SSGMmeDVDAttribute5 &other) const __asm__("FUN_0845796c");
    SSGMmeDVDAttribute5 &operator=(const SSGMmeDVDAttribute5 &other) __asm__("FUN_08457b7c");

private:
    int m_0[4];
};

class SSGMmeDVDAttribute4 {
public:
    bool operator==(const SSGMmeDVDAttribute4 &other) const __asm__("FUN_084578c8");
    SSGMmeDVDAttribute4 &operator=(const SSGMmeDVDAttribute4 &other) __asm__("FUN_08457a74");

private:
    int m_0[4];
};

class SGMmeRipIfAttribute5 {
public:
    bool operator==(const SGMmeRipIfAttribute5 &other) const __asm__("FUN_08f74344");
    SGMmeRipIfAttribute5 &operator=(const SGMmeRipIfAttribute5 &other) __asm__("FUN_0845acb4");

private:
    int m_0[3];
};

class SGMmeRipIfAttribute1 {
public:
    bool operator==(const SGMmeRipIfAttribute1 &other) const __asm__("FUN_08f741e0");
    SGMmeRipIfAttribute1 &operator=(const SGMmeRipIfAttribute1 &other) __asm__("FUN_0845ac78");

private:
    int m_0[4];
};

class SPlaybackNotifierAttribute11 {
public:
    bool operator==(const SPlaybackNotifierAttribute11 &other) const __asm__("FUN_0845fda4");
    SPlaybackNotifierAttribute11 &operator=(const SPlaybackNotifierAttribute11 &other) __asm__("FUN_0845fd72");

private:
    int m_0[4];
};

class SPlaybackNotifierAttribute13 {
public:
    bool operator==(const SPlaybackNotifierAttribute13 &other) const __asm__("FUN_08f75df8");
    SPlaybackNotifierAttribute13 &operator=(const SPlaybackNotifierAttribute13 &other) __asm__("FUN_08f75db8");

private:
    int m_0[4];
};

class SPlaybackNotifierAttribute10 {
public:
    bool operator==(const SPlaybackNotifierAttribute10 &other) const __asm__("FUN_08f75f5c");
    SPlaybackNotifierAttribute10 &operator=(const SPlaybackNotifierAttribute10 &other) __asm__("FUN_08f75f20");

private:
    int m_0[4];
};

class SPlaybackNotifierAttribute6 {
public:
    bool operator==(const SPlaybackNotifierAttribute6 &other) const __asm__("FUN_0845fd0a");
    SPlaybackNotifierAttribute6 &operator=(const SPlaybackNotifierAttribute6 &other) __asm__("FUN_0845fcd0");

private:
    int m_0[4];
};

class CGMmeDBIfBase {
public:
    void setAttribute0(const int &value) __asm__("FUN_08455c10");

private:
    void notify(unsigned id) __asm__("FUN_08455b9c");

    int m_0[27];
    int m_attribute0;
    int m_attribute0State;
};

class CSGMmeDVDStub {
public:
    void setAttribute6(int value) __asm__("FUN_08458620");
    void setAttribute1(int value) __asm__("FUN_0845865c");
    void setAttribute5(const SSGMmeDVDAttribute5 &value) __asm__("FUN_084586f0");
    void setAttribute4(const SSGMmeDVDAttribute4 &value) __asm__("FUN_084587b0");
    void setAttribute3(int value) __asm__("FUN_084588d0");

private:
    void notify(unsigned id) __asm__("FUN_0845800c");

    int m_0[27];
    int m_attribute3;
    int m_112[12];
    SSGMmeDVDAttribute4 m_attribute4;
    int m_176[8];
    SSGMmeDVDAttribute5 m_attribute5;
    int m_224[3];
    int m_attribute1;
    int m_attribute6;
    int m_244[6];
    int m_attribute3State;
    int m_272[2];
    int m_attribute4State;
    int m_284[1];
    int m_attribute5State;
    int m_292[1];
    int m_attribute1State;
    int m_attribute6State;
};

class CGMmeRipIfBase {
public:
    void setAttribute5(const SGMmeRipIfAttribute5 &value) __asm__("FUN_0845b790");
    void setAttribute1(const SGMmeRipIfAttribute1 &value) __asm__("FUN_0845b8bc");

private:
    void notify(unsigned id) __asm__("FUN_0845b56c");

    int m_0[40];
    SGMmeRipIfAttribute1 m_attribute1;
    int m_176[6];
    SGMmeRipIfAttribute5 m_attribute5;
    int m_attribute1State;
    int m_216[3];
    int m_attribute5State;
};

class CPlaybackNotifierBase {
public:
    void setAttribute11(const SPlaybackNotifierAttribute11 &value) __asm__("FUN_084613c4");
    void setAttribute13(const SPlaybackNotifierAttribute13 &value) __asm__("FUN_08461424");
    void setAttribute10(const SPlaybackNotifierAttribute10 &value) __asm__("FUN_08461484");
    void setAttribute6(const SPlaybackNotifierAttribute6 &value) __asm__("FUN_0846158c");
    void setAttribute1(const int &value) __asm__("FUN_0846166c");
    void setAttribute9(const int &value) __asm__("FUN_08461708");
    void setAttribute7(const int &value) __asm__("FUN_084617a4");

private:
    void notify(unsigned id) __asm__("FUN_08460ebc");

    int m_0[27];
    int m_attribute7;
    int m_112[2];
    int m_attribute9;
    int m_124[8];
    int m_attribute1;
    int m_160[2];
    SPlaybackNotifierAttribute6 m_attribute6;
    int m_184[6];
    SPlaybackNotifierAttribute10 m_attribute10;
    int m_224[1];
    SPlaybackNotifierAttribute13 m_attribute13;
    int m_244[2];
    SPlaybackNotifierAttribute11 m_attribute11;
    int m_268[5];
    int m_attribute7State;
    int m_292[1];
    int m_attribute9State;
    int m_300[1];
    int m_attribute1State;
    int m_308[2];
    int m_attribute6State;
    int m_320[2];
    int m_attribute10State;
    int m_attribute13State;
    int m_attribute11State;
};

class CGMmeIfBase {
public:
    void setAttribute4(const int &value) __asm__("FUN_084655dc");

private:
    void notify(unsigned id) __asm__("FUN_08465398");

    int m_0[37];
    int m_attribute4;
    int m_152[4];
    int m_attribute4State;
};

void CGMmeDBIfBase::setAttribute0(const int &value)
{
    if (m_attribute0State != ATTRIBUTE_VALID || m_attribute0 != value) {
        m_attribute0 = value;
        notify(0xc0000000);
    }
}

void CSGMmeDVDStub::setAttribute6(int value)
{
    if (m_attribute6State != ATTRIBUTE_VALID || m_attribute6 != value) {
        m_attribute6 = value;
        notify(0xc0000006);
    }
}

void CSGMmeDVDStub::setAttribute1(int value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || m_attribute1 != value) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CSGMmeDVDStub::setAttribute5(const SSGMmeDVDAttribute5 &value)
{
    if (m_attribute5State != ATTRIBUTE_VALID || !(m_attribute5 == value)) {
        m_attribute5 = value;
        notify(0xc0000005);
    }
}

void CSGMmeDVDStub::setAttribute4(const SSGMmeDVDAttribute4 &value)
{
    if (m_attribute4State != ATTRIBUTE_VALID || !(m_attribute4 == value)) {
        m_attribute4 = value;
        notify(0xc0000004);
    }
}

void CSGMmeDVDStub::setAttribute3(int value)
{
    if (m_attribute3State != ATTRIBUTE_VALID || m_attribute3 != value) {
        m_attribute3 = value;
        notify(0xc0000003);
    }
}

void CGMmeRipIfBase::setAttribute5(const SGMmeRipIfAttribute5 &value)
{
    if (m_attribute5State != ATTRIBUTE_VALID || !(m_attribute5 == value)) {
        m_attribute5 = value;
        notify(0xc0000005);
    }
}

void CGMmeRipIfBase::setAttribute1(const SGMmeRipIfAttribute1 &value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || !(m_attribute1 == value)) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CPlaybackNotifierBase::setAttribute11(const SPlaybackNotifierAttribute11 &value)
{
    if (m_attribute11State != ATTRIBUTE_VALID || !(m_attribute11 == value)) {
        m_attribute11 = value;
        notify(0xc000000b);
    }
}

void CPlaybackNotifierBase::setAttribute13(const SPlaybackNotifierAttribute13 &value)
{
    if (m_attribute13State != ATTRIBUTE_VALID || !(m_attribute13 == value)) {
        m_attribute13 = value;
        notify(0xc000000d);
    }
}

void CPlaybackNotifierBase::setAttribute10(const SPlaybackNotifierAttribute10 &value)
{
    if (m_attribute10State != ATTRIBUTE_VALID || !(m_attribute10 == value)) {
        m_attribute10 = value;
        notify(0xc000000a);
    }
}

void CPlaybackNotifierBase::setAttribute6(const SPlaybackNotifierAttribute6 &value)
{
    if (m_attribute6State != ATTRIBUTE_VALID || !(m_attribute6 == value)) {
        m_attribute6 = value;
        notify(0xc0000006);
    }
}

void CPlaybackNotifierBase::setAttribute1(const int &value)
{
    if (m_attribute1State != ATTRIBUTE_VALID || m_attribute1 != value) {
        m_attribute1 = value;
        notify(0xc0000001);
    }
}

void CPlaybackNotifierBase::setAttribute9(const int &value)
{
    if (m_attribute9State != ATTRIBUTE_VALID || m_attribute9 != value) {
        m_attribute9 = value;
        notify(0xc0000009);
    }
}

void CPlaybackNotifierBase::setAttribute7(const int &value)
{
    if (m_attribute7State != ATTRIBUTE_VALID || m_attribute7 != value) {
        m_attribute7 = value;
        notify(0xc0000007);
    }
}

void CGMmeIfBase::setAttribute4(const int &value)
{
    if (m_attribute4State != ATTRIBUTE_VALID || m_attribute4 != value) {
        m_attribute4 = value;
        notify(0xc0000004);
    }
}
