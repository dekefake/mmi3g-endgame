/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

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
