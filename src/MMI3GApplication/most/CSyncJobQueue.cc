/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSyncJobQueueC1Ev=0x090428b0 _ZN17CGPointerListBaseC2Ev=0x0805f2ec */

#include "CGPointerListBase.h"

class CSyncJobQueue : public CGPointerListBase {
public:
    CSyncJobQueue();
};

CSyncJobQueue::CSyncJobQueue()
{
    m_default = 0;
}
