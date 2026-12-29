/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWavePlayerDeInitDeviceTarget;

class CGWavePlayerDeInitDevice {
public:
    void vf0c() __asm__("FUN_0904ea48");
    int vf10() const __asm__("FUN_0904ea5e");

private:
    int m_0[2];
    CWavePlayerDeInitDeviceTarget *m_8;
};

class CWavePlayerDeInitDeviceTarget {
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
    virtual int vf2c() = 0;
};

void CGWavePlayerDeInitDevice::vf0c()
{
    m_8->vf2c();
}

int CGWavePlayerDeInitDevice::vf10() const
{
    return 1;
}
