/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBTraceQueueD0Ev=0x0806d1c0 _ZN18CHBTraceWorkerBaseD2Ev=0x0807955c _ZN8CHBMutexD1Ev=0x0807ff4c _ZTV13CHBTraceQueue=0x093d4818 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBMutex.h"

int lockQueue(CHBMutex *part) __asm__("FUN_0808001c");

class CHBTraceWorkerBase {
public:
    virtual ~CHBTraceWorkerBase();

private:
    int m_4;
};

class CHBTraceQueue : public CHBTraceWorkerBase {
public:
    virtual ~CHBTraceQueue();

private:
    CHBMutex m_8;
    int m_16;
    int m_20;
};

void clearRequests(CHBTraceQueue *object) __asm__("FUN_0806d108");

CHBTraceQueue::~CHBTraceQueue()
{
    lockQueue(&m_8);
    clearRequests(this);
    m_20 = 0;
}
