/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBSemaphore.h"

class SGRTileCacheObjectData {
public:
    int m_0;
};

class CGRTileCacheObject {
public:
    SGRTileCacheObjectData *vf10() __asm__("FUN_0931e2b4");

    int m_0[9];
    SGRTileCacheObjectData m_36;
};

class CGRTileCacheWorker {
public:
    void vf0c() __asm__("FUN_0931e100");

    int m_0[2];
    CHBSemaphore m_8;
    int m_40;
    int m_44;
};

void CGRTileCacheWorker::vf0c()
{
    m_44 = 1;
    m_8.post();
}

SGRTileCacheObjectData *CGRTileCacheObject::vf10()
{
    return &m_36;
}
