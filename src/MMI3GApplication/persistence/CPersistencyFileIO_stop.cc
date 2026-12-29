/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTimerD1Ev=0x08094ab4 _ZdlPv=0x0807e414 */
#include "CPersistencyFileIO.h"

void CPersistencyFileIO::stop()
{
    delete m_cleanupTimer;
}
