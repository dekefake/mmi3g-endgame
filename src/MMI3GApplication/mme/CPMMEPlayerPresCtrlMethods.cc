/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBObject {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2c() = 0;
    virtual void vf30() = 0;
    virtual void vf34() = 0;
    virtual void vf38() = 0;
    virtual void vf3c() = 0;
    virtual void vf40() = 0;
    virtual void vf44() = 0;
    virtual void vf48() = 0;
    virtual void vf4c() = 0;
    virtual void vf50() = 0;
    virtual void vf54() = 0;
    virtual void vf58() = 0;
    virtual void vf5c() = 0;
    virtual void vf60() = 0;
    virtual void vf64() = 0;
    virtual void vf68() = 0;
    virtual void vf6c() = 0;
    virtual void vf70() = 0;
    virtual void vf74() = 0;
    virtual void vf78() = 0;
    virtual void vf7c() = 0;
    virtual void vf80() = 0;
    virtual void vf84() = 0;
};

class CPMMETracksessionManager {
public:
    void playmodeChanged() __asm__("FUN_087ae934");

    int m_0;
};

class CPMMEPlayerPresCtrl {
public:
    CHBObject *active() __asm__("FUN_0877c728");
    void vf11c() __asm__("FUN_0877d88c");
    void playmodeChanged() __asm__("FUN_0877e2a4");
    void vfc8() __asm__("FUN_0877e364");
    void vfe4() __asm__("FUN_0877e3d4");
    void vfe8() __asm__("FUN_0877e3e4");

private:
    int m_0[504];
    CPMMETracksessionManager m_2016;
};

void CPMMEPlayerPresCtrl::vf11c()
{
}

void CPMMEPlayerPresCtrl::playmodeChanged()
{
    m_2016.playmodeChanged();
}

void CPMMEPlayerPresCtrl::vfc8()
{
}

void CPMMEPlayerPresCtrl::vfe4()
{
}

void CPMMEPlayerPresCtrl::vfe8()
{
    active()->vf84();
}
