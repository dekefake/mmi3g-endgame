/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */
/* asmtree-syms: _ZN8CHBEventC2Ev=0x08075b40 _ZTV14CGTileJobEvent=0x099f931c _ZN14CGTileJobEventC1ERK9CGTileJob=0x0926316c __movstrSI12_i4=0x0804d180 */
#pragma interface

#include "CHBEvent.h"

struct CGTileJob {
    int m_values[3];
};

class CGTileJobEvent : public CHBEvent {
public:
    CGTileJobEvent(const CGTileJob &job);
    virtual ~CGTileJobEvent();

private:
    CGTileJob m_job;
};

CGTileJobEvent::CGTileJobEvent(const CGTileJob &job) : m_job(job)
{
}
