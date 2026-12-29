/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapView.h"
#include "CGDrawJob.h"

class CGMapNameJob;
void setNames(CGMapNameJob *job, const CGMapNameItem *items, unsigned count) __asm__("FUN_0933ad8c");

struct SMapNameState {
    char m_0[39668];
    int m_changes;
    int m_39672[23];
    CGMapNameJob *m_nameJob;
    int m_isNameJobPending;
};

void CGMapView::showNames(const CGMapNameItem *items, unsigned short count)
{
    SMapNameState *view = (SMapNameState *)this;
    if (view->m_nameJob) {
        setNames(view->m_nameJob, items, count);
        if (view->m_isNameJobPending) {
            view->m_changes |= 1024;
            update();
        }
    }
}
