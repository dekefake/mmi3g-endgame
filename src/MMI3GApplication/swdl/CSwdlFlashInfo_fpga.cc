/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSwdlFlashInfo.h"
#include "CASWDLImageManager.h"

int imageCount(const void *images) __asm__("FUN_086aba9c");
CSwdlFpgaInfo *imageAt(const void *images, int index) __asm__("FUN_086abd98");
struct SImageKind {
    int m_0[5];
    int m_kind;
};

CSwdlFpgaInfo *CSwdlFlashInfo::fpga()
{
    for (unsigned short i = 0; i < imageCount(&m_0[1]); i++) {
        if (((const SImageKind *)imageAt(&m_0[1], i))->m_kind == 1)
            return imageAt(&m_0[1], i);
    }
    return 0;
}
