/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

class CGMapRotator {
public:
    void vf10() __asm__("FUN_0935eb54");

private:
    int m_0[5];
    CHBTimer m_20;
    int m_36[2];
    int m_44;
};

void CGMapRotator::vf10()
{
    m_20.stop();
    m_44 = 0;
}
