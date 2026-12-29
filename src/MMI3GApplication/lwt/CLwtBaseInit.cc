/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void initCDetailHeadBase(int) __asm__("FUN_08f1e5ec");

class CLwtDerivedBeta {
public:
    void initialize(int b, int c) __asm__("FUN_08f1e604");

private:
    int m_pad0;
    int m_4;
};

class CLwtDerivedGamma {
public:
    void initialize(int b, int c) __asm__("FUN_0938aa8c");

private:
    int m_pad0;
    int m_4;
};

void CLwtDerivedBeta::initialize(int b, int c)
{
    initCDetailHeadBase((int)this);
    m_4 = c;
}

void CLwtDerivedGamma::initialize(int b, int c)
{
    initCDetailHeadBase((int)this);
    m_4 = c;
}
