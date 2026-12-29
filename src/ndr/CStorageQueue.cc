/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin */
/* asmtree-syms: _ZN13CStorageQueue6threadEv=0x080564ac _ZN13CStorageQueue9classNameEv=0x08056474 _ZTV13CStorageQueue=0x0808de28 _ZN13CStorageQueueC1EiPKcS1_ii=0x08056828 _ZN13CStorageQueueD1Ev=0x08056720 _ZN13CStorageQueueD0Ev=0x08056684 _Z41__static_initialization_and_destruction_0ii=0x080568d8 _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _ZN10CContainerC2EiPKcS1_=0x080464bc _ZN10CContainerD2Ev=0x0804621c _ZN12CThreadOwnerC2Ev=0x080441c0 _ZN12CThreadOwnerD2Ev=0x080441d8 _ZN7CThreadC1Eii=0x08043f58 _ZN7CThreadD1Ev=0x0804419c _ZN10CSemaphoreC1Ev=0x08081b94 _ZN10CSemaphoreD1Ev=0x08081bf0 _ZN6CMutexC1EPKc=0x08081f10 _ZN6CMutexD1Ev=0x08081ffc _ZN5TListIP10CIOSObjectEC1ES1_RKiS4_=0x0804643c _ZN5TListIP10CIOSObjectED1Ev=0x08046194 _ZN5TListIP10CIOSObjectE3addEiS1_=0x08046334 _ZN5TListIP10CIOSObjectE5countEv=0x08045b0c _ZN5TListIP10CIOSObjectE5objAtEi=0x08045b1c _ZN5TListIP10CIOSObjectE9removeObjES1_=0x080465fc _GLOBAL__D_d_0809afa4=0x0805695c _GLOBAL__I_d_0809afa4=0x08056940 */
#include "CStorage.h"

CClassInfo storageQueueClass __asm__("d_0809afa4")("CStorageQueue");

CIOSObject *CStorageQueue::cast(const CClassInfo *info)
{
    if (info == &storageQueueClass)
        return this;
    if (__builtin_expect(info == &threadOwnerClass, 1))
        return (CIOSObject *)(CThreadOwner *)this;
    return CContainer::cast(info);
}

int CStorageQueue::threadInit()
{
    return mThread.start((IRunnable *)(CThreadOwner *)this);
}

int CStorageQueue::threadRun()
{
    if (mSem.wait(id()) != 0)
        return 1;
    while (mQueue.count() > 0) {
        mMutex.lock(-1);
        CIOSObject *o = mQueue.objAt(0);
        mQueue.removeObj(o);
        mMutex.unlock();
        lock(id());
        changed();
        notifyListeners(o, -1);
        unlock();
    }
    return 1;
}

void CStorageQueue::threadExit(int timeout)
{
    if (mStopped != 0)
        return;
    mSem.post();
    mStopped = 1;
    mThread.stop(timeout);
}

CStorageQueue::~CStorageQueue()
{
}

void CStorageQueue::notify(CIOSObject *src, int arg)
{
    mMutex.lock(-1);
    mQueue.add(src->id(), src);
    mMutex.unlock();
    debugInfo("CStorageQueue::onNotify() id=%x\n", src->id());
    mSem.post();
}

CStorageQueue::CStorageQueue(int id, const char *name, const char *b, int prio, int policy)
    : CContainer(id, name, b), mThread(prio, policy), mQueue(&errorObject, 10, 5), mStopped(0),
      mMutex(name)
{
}
