/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
class CPNavAudiNG3AppOnOffSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void slot10();
    virtual void startBootstrap() __asm__("FUN_0856f2c0");

    void runBootstrap() __asm__("FUN_08145e5c");

private:
    int m_4[7];
    int m_32;
};

void CPNavAudiNG3AppOnOffSM::startBootstrap()
{
    if (m_32 == 0)
        slot10();
    else
        runBootstrap();
}
