/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -fweb -funswitch-loops */
/* asmtree-syms: _ZTV7CConfig=0x08091b04 _ZN7CConfigC1EiPKcS1_ii=0x0806908c _ZN7CConfigD1Ev=0x08069224 _ZN7CConfigD0Ev=0x08069328 _ZN17CCommandProcessorC1Ei=0x080699b4 _ZN17CCommandProcessorD1Ev=0x08069a08 _ZN10CContainerC2EiPKcS1_=0x080464bc _ZN10CContainerD2Ev=0x0804621c _ZN12CThreadOwnerC2Ev=0x080441c0 _ZN12CThreadOwnerD2Ev=0x080441d8 _ZN7CThreadC1Eii=0x08043f58 _ZN7CThreadD1Ev=0x0804419c _ZN14CParserFactoryC1Ev=0x0806b124 _ZN14CParserFactoryD1Ev=0x0806b144 _ZN6CValueD1Ev=0x08046a20 _ZN6CValueC1Ei=0x080484b4 _ZN6CValueD1Ev=0x08046a20 _ZN6CValueC1EPKc=0x08048254 _ZN6CValueC1Ej=0x08048434 */
#include "CConfig.h"

extern CClassInfo containerClass __asm__("d_0809ac90");

const char *CConfig::typeName()
{
    const char *n = containerClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CThread *CConfig::thread()
{
    return &mThread;
}

CConfig::CConfig(int id, const char *file, const char *bin, int prio, int policy)
    : CContainer(id, "", ""), mThread(prio, policy), mCmd(0x7c00000b)
{
    mTokens = 0;
    m46c = 0;
    mParser = 0;
    mFile = 0;
    mBin = 0;
    mTimer = -1;
    if (file != 0 && strlen(file) != 0) {
        mFile = (char *)malloc(strlen(file) + 1);
        if (mFile != 0)
            strcpy(mFile, file);
    }
    if (bin != 0 && strlen(bin) != 0) {
        mBin = (char *)malloc(strlen(bin) + 1);
        if (mBin != 0)
            strcpy(mBin, bin);
    }
}

CConfig *CConfig::create(int id, const char *file, const char *log, const char *bin, int prio, int policy)
{
    CParserFactory::setLog(log);
    CConfig *c = new CConfig(id, file, bin, prio, policy);
    return c;
}

CConfig::~CConfig()
{
    if (mFile != 0)
        free(mFile);
    if (mBin != 0)
        free(mBin);
    mThread.stop(-1);
}

int CConfig::init()
{
    debugStd("Ndr::CConfig::init()\n");
    mParser = mFactory.create(mFile, mBin);
    if (mParser == 0)
        return 0;
    if (mParser->init() == -1)
        return 0;
    return threadInit();
}

int CConfig::convertConfig()
{
    char token[0x411c];

    if (mParser == 0)
        return -1;
    unsigned start = getTimeMs();
    for (;;) {
        if (mParser->next(token) != 0)
            break;
        mTokens++;
    }
    mParser = mFactory.release(mParser);
    debugErr("CConfig::convertConfig: required time %ld ms for %ld read tokens\n", getTimeMs() - start, mTokens);
    closeLog();
    return -1;
}

int CConfig::processConfig()
{
    char token[0x411c];
    int r = -1;
    if (mParser == 0)
        return r;
    unsigned start = getTimeMs();
    int e;
    do {
        e = mParser->next(token);
        if (e == 0) {
            mTokens++;
            r = mCmd.process(token);
            if (r >= 0)
                m46c++;
        }
    } while (e == 0);
    if (mParser != 0)
        mParser = mFactory.release(mParser);
    debugErr("CConfig::processConfig: required time %ld ms for %ld detected tokens\n", getTimeMs() - start, m46c);
    closeLog();
    postProcess();
    char *f = dumpFile[0] ? dumpFile : 0;
    if (f != 0)
        dumpIds(rootObject(), f);
    return r;
}

void CConfig::postProcess()
{
    CContainer *root = rootObject();
    lock(id());
    CIOSObject *major = root->member(0x200fa);
    major->update(CValue(2u), -1);
    CIOSObject *minor = root->member(0x200fb);
    minor->update(CValue(4u), -1);
    CIOSObject *build = root->member(0x200fc);
    build->update(CValue(buildTime), -1);
    root->member(0x200fd)->update(CValue(1), -1);
    root->member(0x200fe)->update(CValue(4), -1);
    CIOSObject *project = root->member(0x200ff);
    project->update(CValue(mCmd.project()), -1);
    unlock();
    CTrace::instance()->point(0x578, 6);
    CTrace::log(5, "v%d.%d, build at: %s (utc)\n", major->value(-1).ushortValue(), minor->value(-1).ushortValue(), (char *)build->value(-1).payload());
}

int CConfig::threadRun()
{
    unsigned start = getTimeMs();
    if (mBin != 0) {
        convertConfig();
        exit(0);
    }
    processConfig();
    mTimer = CTimerService::instance()->start(&mTimer, 1000, this);
    unsigned t = getTimeMs() - start;
    CTrace::instance()->point(0x578, 14);
    CTrace::log(5, "IOSSystemConfiguration done after %ld ms\n", t);
    mThread.detach();
    return 0;
}

void CConfig::onTimer(int *t)
{
    if (*t == mTimer)
        delete this;
    else
        debugErr("CConfig: wrong timer handle\n");
}

int CConfig::threadInit()
{
    return mThread.start((IRunnable *)(CThreadOwner *)this);
}

void CConfig::threadExit(int timeout)
{
    mThread.stop(timeout);
}
