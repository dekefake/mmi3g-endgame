/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void invokeAlpha(int) __asm__("FUN_08062ba0");
void initCHBMOSTAddressList(int) __asm__("FUN_08063668");
void invokeBeta(int) __asm__("FUN_0808db90");
void invokeGamma(int) __asm__("FUN_0808dbec");

class CMostDerivedAlpha {
public:
    void initialize(int b) __asm__("FUN_08062c44");

private:
    int m_pad0[4];
    int m_16;
};

class CMostDerivedBeta {
public:
    void initialize(int b) __asm__("FUN_0806370c");

private:
    int m_pad0[4];
    int m_16;
};

class CMostDerivedGamma {
public:
    void initialize(int b) __asm__("FUN_0808dbb0");

private:
    int m_pad0[5];
    int m_20;
};

class CMostDerivedDelta {
public:
    void initialize(int b) __asm__("FUN_0808dc0c");

private:
    int m_pad0[5];
    int m_20;
};

void CMostDerivedAlpha::initialize(int b)
{
    invokeAlpha((int)this);
    m_16 = b;
}

void CMostDerivedBeta::initialize(int b)
{
    initCHBMOSTAddressList((int)this);
    m_16 = b;
}

void CMostDerivedGamma::initialize(int b)
{
    invokeBeta((int)this);
    m_20 = b;
}

void CMostDerivedDelta::initialize(int b)
{
    invokeGamma((int)this);
    m_20 = b;
}
