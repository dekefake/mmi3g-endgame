/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5TListIP10CIOSObjectED1Ev=0x08046194 _ZN5TListIP10CIOSObjectED0Ev=0x0804624c _ZN5TListIP10CIOSObjectE3addEiS1_=0x08046334 _ZN5TListIP10CIOSObjectE6removeEiS1_=0x08045a28 _ZN5TListIP10CIOSObjectE7replaceES1_S1_=0x0804665a _ZN5TListIP10CIOSObjectE7replaceEiS1_S1_=0x080466a8 _ZN5TListIP10CIOSObjectE7findObjES1_=0x0804671a _ZN5TListIP10CIOSObjectE9removeObjES1_=0x080465fc _ZN5TListIP10CIOSObjectE7findKeyEi=0x080466e4 _ZN5TListIP10CIOSObjectE8objOfKeyEi=0x08045ab4 _ZN5TListIP10CIOSObjectE8removeAtEi=0x08046518 _ZN5TListIP10CIOSObjectE5objAtEi=0x08045b1c _ZN5TListIP10CIOSObjectE5keyAtEi=0x08046754 _ZN5TListIP10CIOSObjectE5countEv=0x08045b0c _ZN5TListIP10CIOSObjectE5clearEv=0x08046154 _ZN5TListIP10CIOSObjectE4findEiS1_=0x08046278 _ZN5TListIP10CIOSObjectE6setObjEiS1_=0x08046780 _ZN5TListIP10CIOSObjectE4initERKiS4_=0x0804641c _ZN5TListIP10CIOSObjectE4growERKi=0x080462bc _ZN5TListIP10CIOSObjectE9freeIndexEv=0x0804613a _ZN5TListIP10CIOSObjectEC1ES1_RKiS4_=0x0804643c _ZN5TListIP11CThreadInfoED1Ev=0x080495d8 _ZN5TListIP11CThreadInfoED0Ev=0x080496e8 _ZN5TListIP11CThreadInfoE3addEiS1_=0x080497d0 _ZN5TListIP11CThreadInfoE9removeObjES1_=0x08049b2c _ZN5TListIP11CThreadInfoE6removeEiS1_=0x08049b8a _ZN5TListIP11CThreadInfoE7replaceES1_S1_=0x08049bbc _ZN5TListIP11CThreadInfoE7replaceEiS1_S1_=0x08049c0a _ZN5TListIP11CThreadInfoE7findKeyEi=0x08049c46 _ZN5TListIP11CThreadInfoE7findObjES1_=0x08049c7c _ZN5TListIP11CThreadInfoE8objOfKeyEi=0x08049cb6 _ZN5TListIP11CThreadInfoE5objAtEi=0x080493ea _ZN5TListIP11CThreadInfoE5keyAtEi=0x08049cf6 _ZN5TListIP11CThreadInfoE5countEv=0x080493da _ZN5TListIP11CThreadInfoE5clearEv=0x08049598 _ZN5TListIP11CThreadInfoE4findEiS1_=0x08049714 _ZN5TListIP11CThreadInfoE8removeAtEi=0x08049d24 _ZN5TListIP11CThreadInfoE6setObjEiS1_=0x08049da0 _ZN5TListIP11CThreadInfoE4initERKiS4_=0x080499c4 _ZN5TListIP11CThreadInfoE4growERKi=0x08049758 _ZN5TListIP11CThreadInfoE9freeIndexEv=0x08049580 _ZN5TListIP11CThreadInfoEC1ES1_RKiS4_=0x080499e4 _ZTV5TListIP11CThreadInfoE=0x0808ba10 _Z41__static_initialization_and_destruction_0ii=0x08049a94 _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _ZTV18CThreadSupervision=0x0808b93c _ZN18CThreadSupervisionD0Ev=0x08049608 _ZN11CThreadInfoC1EiP10CIOSObjectPKci=0x08049320 _ZN12CThreadOwnerC2Ev=0x080441c0 _ZN12CThreadOwnerD2Ev=0x080441d8 _ZN7CThreadC1Eii=0x08043f58 _ZN7CThreadD1Ev=0x0804419c _ZN18CThreadSupervisionC1EiPKcS1_ii=0x08049a08 _ZN18CThreadSupervisionD1Ev=0x08049684 _ZN10CContainerC2EiPKcS1_=0x080464bc _ZN10CContainerD2Ev=0x0804621c _GLOBAL__D_d_0809aecc=0x08049dec _GLOBAL__I_d_0809aecc=0x08049dd0 */
#include <string.h>
#include "CThreadSupervision.h"
#include "CTrace.h"
#include "TList.h"

void *operator new(unsigned n) throw();
TList<CIOSObject *> *containerMembers(CContainer *c) __asm__("FUN_08045fbc");
CContainer *rootObject() __asm__("FUN_08048abc");
void sleepMs(unsigned ms) __asm__("FUN_080822f8");


extern CClassInfo threadOwnerClass __asm__("d_0809abe8");
extern CIOSObject errorObject __asm__("d_0809ac10");
CThreadInfo errorThread __asm__("d_0809aecc")(-1, &errorObject, "ErrorThread", 0);
CClassInfo threadInfoClass __asm__("d_0809aec8")("CThreadInfo");

CThreadInfo::CThreadInfo(int id, CIOSObject *obj, const char *name, int loops)
{
    mId = id;
    mObj = obj;
    mLoops = loops;
    memcpy(mName, name, 32);
}

CThreadSupervision::CThreadSupervision(int id, const char *name, const char *b, int prio, int policy)
    : CContainer(id, name, b), mThread(prio, policy), mList(&errorThread, 20, 10)
{
    mLoops = 0;
    mTid = 0;
}

const char *CThreadSupervision::className()
{
    const char *n = threadInfoClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CThread *CThreadSupervision::thread()
{
    return &mThread;
}

CIOSObject *CThreadSupervision::cast(const CClassInfo *info)
{
    if (info == &threadInfoClass)
        return this;
    if (__builtin_expect(info == &threadOwnerClass, 1))
        return (CIOSObject *)(CThreadOwner *)this;
    return CContainer::cast(info);
}

void CThreadSupervision::notify(CIOSObject *src, int arg)
{
}

int CThreadSupervision::threadInit()
{
    CContainer *root = rootObject();
    TList<CIOSObject *> *l = containerMembers(root);
    for (int i = 0; i < l->count(); i++) {
        CIOSObject *o = l->objAt(i);
        CThreadOwner *th = (CThreadOwner *)o->cast(&threadOwnerClass);
        if (th != 0 && l->findObj(o) == i) {
            char name[32] = {0};
            memcpy(name, o->className(), 31);
            name[31] = 0;
            CThreadInfo *t = new CThreadInfo(o->id(), o, name, th->threadLoops());
            mList.add(o->id(), t);
        }
    }
    mLoops = threadLoops();
    mTid = pthread_self();
    return mThread.start((IRunnable *)(CThreadOwner *)this);
}

int CThreadSupervision::threadRun()
{
    sleepMs(10000);
    for (int i = 0; i < mList.count(); i++) {
        CThreadInfo *ti = mList.objAt(i);
        CThreadOwner *to = (CThreadOwner *)ti->mObj->cast(&threadOwnerClass);
        if (to != 0) {
            int loops = to->threadLoops();
            int tid = to->threadId();
            if (loops != ti->mLoops) {
                debugInfo("CThreadInfo::TId(%d) SisId(0x%08X) Name(%s) : alive (%ld)\n", tid, ti->mId, ti->mName,
                          loops);
                ti->mLoops = loops;
            } else {
                debugErr("CThreadInfo::TId(%d) SisId(0x%08X) Name(%s) : maybe dead or leaving its runLoop() only "
                         "seldomly (%ld)\n",
                         tid, ti->mId, ti->mName, ti->mLoops);
            }
        }
    }
    int loops = threadLoops();
    if (loops != mLoops) {
        debugInfo("CThreadInfo::TId(%d) SisId(0x%08X) Name(%s) : alive (%ld)\n", mTid, 0, "MainThread", loops);
        mLoops = loops;
    } else {
        debugErr("CThreadInfo::TId(%d) SisId(0x%08X) Name(MainThread) : maybe dead or leaving its runLoop() only "
                 "seldomly (%ld)\n",
                 mTid, 0, mLoops);
    }
    return 1;
}

void CThreadSupervision::threadExit(int timeout)
{
    mThread.stop(timeout);
}

CThreadSupervision::~CThreadSupervision()
{
}
