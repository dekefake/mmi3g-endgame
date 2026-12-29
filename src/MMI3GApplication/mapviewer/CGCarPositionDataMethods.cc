/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

class CGCarPositionData {
public:
    void vf0c() __asm__("FUN_08d2081c");

private:
    int m_0[34];
    CHBTimer m_136;
    int m_152[4];
    int m_168;
};

void CGCarPositionData::vf0c()
{
    m_168 = 0;
    m_136.stop();
}
