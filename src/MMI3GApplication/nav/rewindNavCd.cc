/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "cdmNavCdDriver.h"
#include "CISPos.h"

extern SPosTrace g_errorLog __asm__("d_09a5b6a4");
extern const char textDFileQPlatformMostdevCollectNavsubsystem[] __asm__("s_0987cc14");

int rewindNavCd(SCdmDriver *driver, SCdmDirectoryIterator *iterator) __asm__("FUN_08e9894c");
int rewindNavCd(SCdmDriver *driver, SCdmDirectoryIterator *iterator)
{
    if (!iterator) {
        navTrace(&g_errorLog, textDFileQPlatformMostdevCollectNavsubsystem, -21, 540);
        return -21;
    }
    if (getNavCdHandleType(driver, &iterator->m_directory) != 1)
        return -101;
    iterator->m_position = -1;
    iterator->m_lowerPosition = 0;
    return 0;
}
