/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapViewportHandler.h"

void updateView(void *view) __asm__("FUN_08d3a118");
struct SMapViewChanges {
    char m_0[39668];
    int m_changes;
};

void CGMapViewportListener::viewportChanged(int changes, const CGMapViewportCamera &camera)
{
    ((SMapViewChanges *)this)->m_changes |= changes;
    updateView(this);
}
