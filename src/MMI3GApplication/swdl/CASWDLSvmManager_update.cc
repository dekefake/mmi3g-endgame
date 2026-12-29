/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDLSvmManager.h"

int isHistoryWritten(CHBErrorMemory *memory) __asm__("FUN_086d8f7c");

struct SRandomCheck {
    int m_0[5];
    CHBErrorMemory *m_errorMemory;
};

void CASWDLSvmManager::update()
{
    if (!isHistoryWritten(((const SRandomCheck *)this)->m_errorMemory)) {
        saveNewRandomValue();
        reportStatus();
        writeHistory();
    }
}
