#ifndef NDR_CSTARTUP_H
#define NDR_CSTARTUP_H

#define CVALUE_IMPL
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CComponent.h"
#include "CContainer.h"
#include "CThread.h"
#include "CTrace.h"
#include "COutNotify.h"

#define CVALUE_IMPL

class CNdrSystem : public CContainer {
public:
    CNdrSystem();
    virtual ~CNdrSystem();
    static const char *typeName();

    static CNdrSystem *instance() __asm__("FUN_08049ea8");
    void setValue(CIOSObject *o, int id, const CValue &v) __asm__("FUN_08049ef8");
    int iosRead(int id, int type, int len, const void *data, void **out) __asm__("FUN_0804a830");
    int iosWrite(int id, int type, int len, const void *data) __asm__("FUN_08049f3c");
    void start() __asm__("FUN_0804af5c");
    void stop() __asm__("FUN_0804af84");
    int flush() __asm__("FUN_0804ae80");
    int version(unsigned n, void *buf) __asm__("FUN_0804aec4");
};

class CValueIter {
public:
    CValueIter(const CValue &v);
    void reset(int recurse) __asm__("FUN_0804681c");
    int done() __asm__("FUN_0804680a");
    CValue next(int *key) __asm__("FUN_080468b8");

    CValue mValue;
    char *mCur;
    char *mEnd;
    int mDone;
    int mRecurse;
};

extern CValue invalidValue __asm__("d_0809ac94");

extern CClassInfo errorObjectClass __asm__("d_0809ac8c");

void checkTimeDbg(int start, int max, const char *name) __asm__("FUN_08043840");

class CCmdLine {
public:
    CCmdLine() : m4(0) {}
    virtual ~CCmdLine();

    static CCmdLine *instance() __asm__("FUN_0804aff4");
    void parse(int argc, char **argv) __asm__("FUN_0804b078");
    static void usage() __asm__("FUN_0804b03c");

    int m4;
};

class CStartup : public CIOSObject {
public:
    CStartup(int id, const char *name, const char *b, int period);
    virtual ~CStartup();
    virtual void onTimer(int *t) __asm__("FUN_0804b82c");
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_0804b538");
    virtual const char *className() __asm__("FUN_0804b510");
    virtual int run() __asm__("FUN_0804b750");
    virtual int add(int key, CIOSObject *o) __asm__("FUN_0804b914");
    virtual int remove(int key, CIOSObject *o) __asm__("FUN_0804b560");

    int stage1() __asm__("FUN_0804b5cc");
    int stage2() __asm__("FUN_0804b640");
    int stage3() __asm__("FUN_0804b578");

    TList<CIOSObject *> mList;
    int mTimer;
    int mPeriod;
};

class CTimerService {
public:
    static CTimerService *instance() __asm__("FUN_08048b28");
    int start(int *handle, int ms, CIOSObject *owner) __asm__("FUN_08043be0");
};

class CRootControl : public CContainer {
public:
    CRootControl();
    virtual int start();
    virtual void shutdown();
};

class CSubsystem : public CContainer, public CThreadOwner {
public:
    CSubsystem();
    virtual int threadInit();
    virtual int threadRun();
    virtual void threadExit(int timeout);
    virtual CThread *thread();
};

class CDebugService {
public:
    static CSubsystem *instance() __asm__("FUN_080893c4");
};

inline void *operator new(unsigned, void *p) { return p; }

extern char ndrSystemGuard __asm__("d_0809aef8");

extern CNdrSystem ndrSystem __asm__("d_0809af00");

extern char cmdLineGuard __asm__("d_0809af8c");

extern CCmdLine cmdLine __asm__("d_0809af94");

extern CClassInfo iosObjectClass __asm__("d_0809abf8");

extern CClassInfo storageQueueClass __asm__("d_0809afa4");

extern CIOSErrorObject errorObject __asm__("d_0809ac10");

static void ndrSystemDestroy() __asm__("FUN_08049e8c");

class CSisConfig {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual int processConfig();
};

CSisConfig *sisMain(int id, const char *cfg, const char *bin, const char *log, int a, int b) __asm__("FUN_080691b4");

static inline const char *optStr(const char *s)
{
    return *s ? s : 0;
}

static void cmdLineDestroy() __asm__("FUN_0804afd8");

CContainer *rootObject() __asm__("FUN_08048abc");

void startup() __asm__("FUN_0804ba28");

void *operator new(unsigned n) throw();

extern const char *gBuildDate __asm__("d_08099790");

void dumpIds(CContainer *root, const char *path) __asm__("FUN_08048f8c");

class CIOSRoot {
public:
    static CContainer *objects() __asm__("FUN_08048b0c");
};

class CTimeAccess : public CContainer {
public:
    CTimeAccess(int id, const char *name, const char *b, int prio, int policy);
    char mPad[216 - sizeof(CContainer)];
};

class CStorageQueue : public CContainer {
public:
    CStorageQueue(int id, const char *name, const char *b, int prio, int policy);
    char mPad[0x114 - sizeof(CContainer)];
};

class CStorage : public CContainer {
public:
    CStorage(int id, const char *name, const char *b, const char *dir);
    virtual int load(CIOSObject *obj);
    virtual int store(CIOSObject *obj);
    virtual int loadAll();
    virtual int loadPersistentValues();
    char mPad[0x4bc - sizeof(CContainer)];
};

class CInCh5 : public CSeAct {
public:
    CInCh5(int id, const char *name, const char *b, int prio, int policy);
    virtual int threadInit();
    char mPad[0x6c4 - sizeof(CSeAct)];
};

class CDummyCh5 : public CContainer {
public:
    CDummyCh5(int id, const char *name, const char *b, int prio, int policy);
    virtual int threadInit();
    virtual int threadRun();
    virtual void threadExit(int timeout);
    virtual CThread *thread();
    virtual void setPollMs(int ms);
    char mPad[240 - sizeof(CContainer)];
};

class CProcessCh5 : public CContainer {
public:
    CProcessCh5(int id, const char *name, const char *b);
    char mPad[0x148 - sizeof(CContainer)];
};

class CProcessCh5_hfs : public CContainer {
public:
    CProcessCh5_hfs(int id, const char *name, const char *b);
    char mPad[0x1a8 - sizeof(CContainer)];
};

class CInGps : public CSeAct {
public:
    CInGps(int id, const char *name, const char *b, int prio, int policy);
    virtual int threadInit();
    char mPad[0xfe4 - sizeof(CSeAct)];
};

class CProcessGPSbyNavLibs : public CSeAct {
public:
    CProcessGPSbyNavLibs(int id, const char *name, const char *b);
    char mPad[0xf08 - sizeof(CSeAct)];
};

class CProcessGPS : public CContainer {
public:
    CProcessGPS(int id, const char *name, const char *b);
    char mPad[0xa60 - sizeof(CContainer)];
};

class CProcessGPS_hfs : public CContainer {
public:
    CProcessGPS_hfs(int id, const char *name, const char *b);
    char mPad[0x8238 - sizeof(CContainer)];
};

class CSensorReplay : public CContainer {
public:
    CSensorReplay(int id, const char *name, const char *b);
    char mPad[0x804 - sizeof(CContainer)];
};

class COutBase : public CContainer {
public:
    COutBase(int id, const char *name, const char *b);
    char mPad[168 - sizeof(CContainer)];
};

class COutDeadReckoning : public CContainer {
public:
    COutDeadReckoning(int id, const char *name, const char *b, int prio, int policy);
    char mPad[0x15c8 - sizeof(CContainer)];
};

class CDiagnosis : public CSeAct {
public:
    CDiagnosis(int id, const char *name);
    virtual void setCh5Timeout(int ms);
    virtual void setGpsTimeout(int ms);
    int init() __asm__("FUN_08067594");
    char mPad[0x294 - sizeof(CSeAct)];
};

class CInLVM : public CContainer {
public:
    CInLVM(int id, const char *name, const char *b, int prio, int policy);
    virtual int threadInit();
    char mPad[0x18bc - sizeof(CContainer)];
};

class CServerSocketTask : public CContainer {
public:
    CServerSocketTask(int id, const char *name, const char *b, int port, int prio, int policy);
    virtual int threadInit();
    char mPad[0x4138 - sizeof(CContainer)];
};

extern const int startupReady __asm__("d_0808cd74");

int strnicmp(const char *a, const char *b, unsigned n);

int setTraceLevel(int module, int level) __asm__("FUN_0806d82c");

extern char gBinaryConfig[] __asm__("d_080995f8");

extern char gConfigLog[] __asm__("d_08099678");

extern char gConfig[] __asm__("d_080996f8");

extern char gCfgPath[128] __asm__("d_080996f8");

extern char gBinPath[128] __asm__("d_08099678");

extern char gLogPath[128] __asm__("d_080995f8");

extern CClassInfo startupClass __asm__("d_0809af9c");

extern char gIdFile[128] __asm__("d_08099578");

extern int gLvm __asm__("d_08099564");

extern int gDeadReckoning __asm__("d_08099560");

extern int gDummyCh5 __asm__("d_0809955c");

#endif
