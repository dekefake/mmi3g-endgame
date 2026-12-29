/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _Z41__static_initialization_and_destruction_0ii=0x0804b988 _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _ZN5TListIP10CIOSObjectE6removeEiS1_=0x08045a28 _ZTV8CStartup=0x0808cce8 _ZN8CStartupC1EiPKcS1_i=0x0804b92c _ZN8CStartupD1Ev=0x0804b8e4 _ZN8CStartupD0Ev=0x0804b8ac _ZN10CIOSObjectC2EiPKcS1_S1_=0x0804537c _ZN10CIOSObjectD2Ev=0x080450d0 _ZN5TListIP10CIOSObjectEC1ES1_RKiS4_=0x0804643c _ZN5TListIP10CIOSObjectED1Ev=0x08046194 _ZN5TListIP10CIOSObjectE3addEiS1_=0x08046334 _GLOBAL__D_d_0808cd74=0x0804ba0c _GLOBAL__I_d_0808cd74=0x0804b9f0 */
#include "CStartup.h"

extern const int startupStages __asm__("d_0808cd74") = 2;

CClassInfo startupClass __asm__("d_0809af9c")("CStartup");

const char *CStartup::className()
{
    const char *n = startupClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CIOSObject *CStartup::cast(const CClassInfo *info)
{
    if (info == &startupClass)
        return this;
    return info == &iosObjectClass ? this : 0;
}

int CStartup::remove(int key, CIOSObject *o)
{
    return mList.remove(key, o);
}

int CStartup::stage3()
{
    unsigned t0 = getTimeMs();
    unsigned t1 = getTimeMs();
    CTrace::instance();
    CTrace::point(1400, 14);
    CTrace::log(5, "stage3 [ms] %d\n", t1 - t0);
    return 1;
}

int CStartup::stage1()
{
    unsigned t0 = getTimeMs();
    CTrace::instance();
    CTrace::point(1400, 14);
    CTrace::log(5, "stage1 entered [ms] %d\n", t0);
    unsigned t1 = getTimeMs();
    CTrace::point(1400, 14);
    CTrace::log(5, "stage1 [ms] %d\n", t1 - t0);
    return 1;
}

int CStartup::stage2()
{
    int r = 1;
    unsigned t0 = getTimeMs();
    if (optStr(gCfgPath) != 0) {
        CSisConfig *c = sisMain(0x7c00000a, optStr(gCfgPath), optStr(gBinPath), optStr(gLogPath), 10, 2);
        if (c->processConfig() == 0) {
            debugErr("sismain failed to process config file (%s)\n", optStr(gCfgPath));
            CTrace::instance();
            CTrace::point(1400, 1);
            CTrace::log(5, "failed to process sis config file (%s)", optStr(gCfgPath));
            exit(-1);
        }
        r = 0;
    }
    unsigned t1 = getTimeMs();
    CTrace::instance();
    CTrace::point(1400, 14);
    CTrace::log(5, "stage2 [ms] %d\n", t1 - t0);
    return r;
}

int CStartup::run()
{
    int ok = 1;
    int s = mValue.intValue();
    switch (s) {
    case 0:
        s = 1;
        mValue.assignInt(1);
        mTimer = CTimerService::instance()->start(&mTimer, mPeriod, this);
        if (stage1() == 0)
            break;
    case 1:
        mValue.assignInt(++s);
        if (stage2() == 0)
            break;
    case 2:
        mValue.assignInt(s + 1);
        if (stage3() == 0)
            break;
    default:
        ok = 0;
    }
    return ok;
}

void CStartup::onTimer(int *t)
{
    if (*t != mTimer) {
        debugErr("CStartup: wrong timer handle\n");
        return;
    }
    CIOSObject *o = rootObject()->member(0x7c000106);
    if (o->cast(&storageQueueClass) == 0)
        return;
    ((CSubsystem *)o)->threadInit();
    debugErr("Storage thread started\n");
}

CStartup::~CStartup()
{
}

int CStartup::add(int key, CIOSObject *o)
{
    return mList.add(key, o);
}

CStartup::CStartup(int id, const char *name, const char *b, int period)
    : CIOSObject(id, name, b, ""), mList((CIOSObject *)&errorObject, 20, 20), mTimer(-1), mPeriod(period)
{
}
