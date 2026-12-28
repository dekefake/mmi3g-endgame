/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CDummyCh56threadEv=0x080606c4 _ZN9CDummyCh59classNameEv=0x0806068c _ZTV9CDummyCh5=0x0808fe94 _ZN9CDummyCh5C1EiPKcS1_ii=0x080606dc _ZN9CDummyCh5D1Ev=0x08060754 _ZN9CDummyCh5D0Ev=0x080607c8 _ZN10CContainerC2EiPKcS1_=0x080464bc _ZN10CContainerD2Ev=0x0804621c _ZN12CThreadOwnerC2Ev=0x080441c0 _ZN12CThreadOwnerD2Ev=0x080441d8 _ZN7CThreadC1Eii=0x08043f58 _ZN7CThreadD1Ev=0x0804419c _ZN6CValueC1Ev=0x08048910 _ZN6CValueD1Ev=0x08046a20 _Z41__static_initialization_and_destruction_0ii=0x08060a84 _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _GLOBAL__D_d_080997b0=0x08060b08 _GLOBAL__I_d_080997b0=0x08060aec */
#include "CContainer.h"
#include "CThread.h"
#include "CTrace.h"

extern CClassInfo dummyCh5Class __asm__("d_0809b50c");

class CDummyCh5 : public CContainer, public CThreadOwner {
public:
    CDummyCh5(int id, const char *name, const char *b, int prio, int policy);
    virtual ~CDummyCh5();
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_08060a20");
    virtual const char *className()
    {
        const char *n = dummyCh5Class.mName;
        if (n == 0)
            n = "unknown";
        return n;
    }
    virtual int threadInit() __asm__("FUN_08060844");
    virtual int threadRun() __asm__("FUN_080609a4");
    virtual void threadExit(int timeout) __asm__("FUN_08060a68");
    virtual CThread *thread() { return &mThread; }
    virtual void setPollMs(int ms) __asm__("FUN_08060a0c");

    int process() __asm__("FUN_08060864");
    void clearMembers() __asm__("FUN_08045fce");

    CThread mThread;
    int mPollMs;
    unsigned mTime;
    unsigned short mTicks;
    CValue mValue;
};

extern int ch5StdTrace __asm__("d_0809977c");
unsigned short dummyGyro __asm__("d_080997b0") = 0;
CClassInfo dummyCh5Class __asm__("d_0809b50c")("CDummyCh5");
extern CClassInfo threadOwnerClass __asm__("d_0809abe8");
void sleepMs(int ms) __asm__("FUN_080822f8");

extern const char tagIGyro[] __asm__("d_0808ff74") = "IGyro";
extern const char tagDummy[] __asm__("d_0808ff6c") = "dummy";

CDummyCh5::CDummyCh5(int id, const char *name, const char *b, int prio, int policy)
    : CContainer(id, name, b), mThread(prio, policy)
{
}

CDummyCh5::~CDummyCh5()
{
}

int CDummyCh5::threadInit()
{
    return mThread.start((IRunnable *)(CThreadOwner *)this);
}

static inline void traceGyro(int ticks, int time)
{
    if (ch5StdTrace == 0)
        debugInfo("[%010lu]!%s %04X %04X %08X %s\n", getTimeMs(), tagIGyro, time, dummyGyro, ticks, tagDummy);
    else
        debugInfo("[%010lu]!%s %i %s\n", getTimeMs(), tagIGyro, time, dummyGyro, ticks, tagDummy);
}

int CDummyCh5::process()
{
    mValue.assign(mTicks);
    CIOSObject *ticks = member(0x200de);
    ticks->update(mValue, -1);
    CIOSObject *time = member(0x200dc);
    mValue.assign(0);
    time->update(mValue, -1);
    CIOSObject *gyro = member(0x200dd);
    mValue.assign(dummyGyro);
    gyro->update(mValue, -1);
    dummyGyro++;
    traceGyro(0, 0);
    return 0;
}

int CDummyCh5::threadRun()
{
    mTime = getTimeMs();
    mTicks = (mTime + 5) / 10;
    process();
    clearMembers();
    sleepMs(mPollMs);
    return 1;
}

void CDummyCh5::setPollMs(int ms)
{
    mPollMs = ms;
}

CIOSObject *CDummyCh5::cast(const CClassInfo *info)
{
    if (info == &dummyCh5Class)
        return this;
    if (__builtin_expect(info == &threadOwnerClass, 1))
        return (CIOSObject *)(CThreadOwner *)this;
    return CContainer::cast(info);
}

void CDummyCh5::threadExit(int timeout)
{
    mThread.stop(-1);
}
