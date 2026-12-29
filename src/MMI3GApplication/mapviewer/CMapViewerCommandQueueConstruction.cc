/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CMapViewerCommandQueue=0x093e90e0 _ZN26CMapViewerCommandQueueDataD1Ev=0x08112a8c _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN22CMapViewerCommandQueueD0Ev=0x08112b20 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CMapViewerCommandQueueData {
public:
    ~CMapViewerCommandQueueData();

    int m_0;
};

class CMapViewerCommandQueue : public CHBTimerListener {
public:
    virtual ~CMapViewerCommandQueue();

private:
    int m_16;
    CHBTimer m_20;
    CMapViewerCommandQueueData m_36;
};

CMapViewerCommandQueue::~CMapViewerCommandQueue()
{
}
