/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int milliseconds, int isSingleShot) __asm__("FUN_08094afc");

    int m_0;
};

class CDSIDeviceInfoObject {
public:
    void start(int milliseconds, int count) __asm__("FUN_086ef4cc");
    void stop() __asm__("FUN_086ef4e4");
    void vf1c() __asm__("FUN_086ef540");

private:
    int m_0[2];
    CHBTimer m_8;
};

void CDSIDeviceInfoObject::start(int milliseconds, int count)
{
    m_8.start(milliseconds, count);
}

void CDSIDeviceInfoObject::stop()
{
    m_8.stop();
}

void CDSIDeviceInfoObject::vf1c()
{
}
