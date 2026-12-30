/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CCdmFileSystemAccess.h"

extern const char textCancelLock[] __asm__("s_0987e67c");
extern const char textCancelUnlock[] __asm__("s_0987e68c");

struct SFileSystemRequest {
    int m_0[5];
    int m_state;
    int m_24[2];
    int m_isCancelled;
};

void CCdmFileSystemAccess::cancel(SCdmDriver *driver)
{
    SFileSystemRequest *request = (SFileSystemRequest *)getFileSystemState();
    lockCdm((SCdmLock *)request, textCancelLock);
    if (request->m_state != 4 && request->m_state != 5) {
        request->m_isCancelled = 1;
        request->m_state = 3;
    }
    unlockCdm((SCdmLock *)request, textCancelUnlock);
}
