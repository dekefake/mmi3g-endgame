/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
#include "CGdbDatabase.h"

int CGdbDatabase::blockSize()
{
    return ~-(m_tileKind > 34) + 19;
}
