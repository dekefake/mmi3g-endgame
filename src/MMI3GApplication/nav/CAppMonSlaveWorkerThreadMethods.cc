/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBWorkerThread.h"

class CAppMonSlaveWorkerThread : public CHBWorkerThread {
    virtual int run();
public:
    void stop() __asm__("FUN_08de5d18");
};

void CAppMonSlaveWorkerThread::stop()
{
    CHBWorkerThread::stop();
}
