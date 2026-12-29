/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapView.h"

void adjustPerspective(void *projection, const CMapPerspective &perspective) __asm__("FUN_09334e60");
struct SMapProjectionState {
    char m_0[39668];
    int m_changes;
    char m_39672[184];
    char m_projection[4];
};

void CGMapView::setPerspective(const CMapPerspective &perspective)
{
    SMapProjectionState *view = (SMapProjectionState *)this;
    adjustPerspective(view->m_projection, perspective);
    view->m_changes |= 8;
    update();
}
