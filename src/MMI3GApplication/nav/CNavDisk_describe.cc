/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavExDevice.h"

void resetBuffer(CNavDataBuffer &buffer, int position) __asm__("FUN_08df0938");
int assignBuffer(CNavDataBuffer &buffer, const void *source) __asm__("FUN_08df096c");
void rewindBuffer(CNavDataBuffer &buffer) __asm__("FUN_08df0924");
struct SDiskState {
    int m_0;
    unsigned char m_state;
    int m_text;
};

void CNavDisk::describe(unsigned char &state, CNavDataBuffer &text) const
{
    const SDiskState *disk = (const SDiskState *)this;
    state = disk->m_state;
    resetBuffer(text, 0);
    assignBuffer(text, &disk->m_text);
    rewindBuffer(text);
}
