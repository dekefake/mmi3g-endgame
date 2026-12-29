/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CASWDLImageManager.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceCASWDLImageManagerIsImageRemoved __asm__("d_09ce4ca8");

bool CASWDLImageManager::isImageRemoved(const CASWDLImage &image)
{
    CHBTrace trace(&traceCASWDLImageManagerIsImageRemoved);
    int result = 0;
    while (result < m_new.count()) {
        if (image.m_name == m_new.image(result).m_name)
            return 0;
        result = (unsigned short)(result + 1);
    }
    return 1;
}
