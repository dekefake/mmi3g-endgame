/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV24CAppMonSlaveWorkerThread=0x09858970 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN24CAppMonSlaveWorkerThreadD1Ev=0x08de5ccc _ZN24CAppMonSlaveWorkerThreadD0Ev=0x08de5cec _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBWorkerThread.h"

class CAppMonSlaveWorkerThread : public CHBWorkerThread {
public:
    virtual ~CAppMonSlaveWorkerThread();
};

CAppMonSlaveWorkerThread::~CAppMonSlaveWorkerThread()
{
}
