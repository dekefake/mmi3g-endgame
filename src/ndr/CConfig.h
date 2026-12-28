#ifndef NDR_CCONFIG_H
#define NDR_CCONFIG_H

#define CVALUE_IMPL
#include <stdlib.h>
#include <string.h>
#include "CContainer.h"
#include "CThread.h"
#include "CSemaphore.h"
#include "CTrace.h"

#define CVALUE_IMPL

extern "C" char *ltoa(long v, char *buf, int radix);

void *operator new(unsigned n) throw();

void closeLog() __asm__("FUN_0806adfc");

CContainer *rootObject() __asm__("FUN_08048abc");

void dumpIds(CContainer *root, const char *file) __asm__("FUN_08048f8c");

extern const char *buildTime __asm__("d_08099790");

extern char dumpFile[] __asm__("d_08099578");

class CConfigLogger {
public:
    static void print(const char *fmt, ...) __asm__("FUN_0806b034");
};

class CStartable : public CContainer {
public:
    CStartable();
    virtual int start();
};

extern CClassInfo threadOwnerClass __asm__("d_0809abe8");

extern CClassInfo iosRootClass __asm__("d_0809aca8");

extern CClassInfo errorObjectClass __asm__("d_0809ac8c");

void sleepMs(int ms) __asm__("FUN_080822f8");

class CTimerService {
public:
    static CTimerService *instance() __asm__("FUN_08048b28");
    int start(int *handle, int ms, CIOSObject *owner) __asm__("FUN_08043be0");
};

class CParser {
public:
    virtual ~CParser();
    virtual int init();
    virtual int next(void *token);
};

class CParserFactory {
public:
    CParserFactory();
    virtual ~CParserFactory();
    CParser *create(const char *file, const char *bin) __asm__("FUN_0806b1c0");
    CParser *release(CParser *p) __asm__("FUN_0806b2c8");
    static void setLog(const char *name) __asm__("FUN_0806b110");

    CParser *mParser;
    int mFd;
};

class CCommandProcessor : public CIOSObject {
public:
    CCommandProcessor(int id);
    virtual ~CCommandProcessor();
    static const char *typeName();
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_0806aa58");

    int process(void *token) __asm__("FUN_0806ab2c");
    int processMonitorAlias(int *t) __asm__("FUN_08069a7c");
    int processStart(int *t) __asm__("FUN_08069ac4");
    int processOperation(int *t) __asm__("FUN_08069b80");
    int processListener(int *t) __asm__("FUN_08069c58");
    int processCreate(int *t) __asm__("FUN_08069d00");
    int processGroup(int *t) __asm__("FUN_0806a7f0");
    int processMonitor(int *t) __asm__("FUN_0806a95c");
    int processWait(int *t) __asm__("FUN_0806aa74");

    float mConfigVersion;
    float mSisVersion;
    float mProjectVersion;
    long mDebugLevel;
    char mAuthor[256];
    char mProject[256];
    const char *project() const { return mProject; }
    char mBuildDate[256];
    CSemaphore mSem;
};

class CConfig : public CContainer, public CThreadOwner {
public:
    CConfig(int id, const char *file, const char *bin, int prio, int policy);
    virtual ~CConfig();
    static const char *typeName();
    virtual void onTimer(int *t) __asm__("FUN_0806991c");
    virtual int init() __asm__("FUN_0806942c");
    virtual int threadInit() __asm__("FUN_08069968");
    virtual int threadRun() __asm__("FUN_08069864");
    virtual void threadExit(int timeout) __asm__("FUN_08069998");
    virtual CThread *thread() __asm__("FUN_08069074");

    static CConfig *create(int id, const char *file, const char *log, const char *bin, int prio, int policy)
        __asm__("FUN_080691b4");
    int convertConfig() __asm__("FUN_0806949c");
    int processConfig() __asm__("FUN_08069730");
    void postProcess() __asm__("FUN_08069544");

    CThread mThread;
    CCommandProcessor mCmd;
    CParserFactory mFactory;
    int mTokens;
    int m46c;
    CParser *mParser;
    char *mFile;
    char *mBin;
    int mTimer;
};

struct CCreateToken {
    int type;
    int id;
    unsigned cls;
    int timeout;
    short flags;
    short prio;
    short sched;
    short port;
    short f24;
    short dataLen;
    char name[256];
    char data[1];
};

class CDiagState : public CIOSObject {
public:
    CDiagState(int id, const char *name, const char *b, const char *c);
    virtual int level() __asm__("FUN_08088dc0");
    virtual void setLevel(unsigned level) __asm__("FUN_08088dd2");
    virtual void setValues(const CValue &ok, const CValue &fail) __asm__("FUN_08088dec");
    virtual void setDelay(int ms) __asm__("FUN_08088e1c");
    char mRest[0xa0 - sizeof(CIOSObject)];
};

class CSeAct : public CIOSObject {
public:
    CSeAct(int id, const char *name, const char *b, const char *c);
    virtual void setValid(const CValue &v) __asm__("FUN_08088240");
    int mInvalid;
};

class CStorage : public CContainer {
public:
    CStorage(int id, const char *name, const char *b, const char *dir);
    virtual int load(CIOSObject *obj) __asm__("FUN_08056f64");
    virtual int store(CIOSObject *obj) __asm__("FUN_08056fe4");
    virtual int loadAll() __asm__("FUN_0805703c");
    virtual int loadPersistentValues() __asm__("FUN_08056cf4");
    char mRest[0x4bc - sizeof(CContainer)];
};

class COperator : public CIOSObject {
public:
    COperator(int id, const char *name, const char *b, const char *c);
    virtual int addOperand(CIOSObject *o) __asm__("FUN_08088c38");
    virtual void addOperator(int op) __asm__("FUN_08088c20");
    char mRest[0xa4 - sizeof(CIOSObject)];
};

class CInCh5 : public CIOSObject {
public:
    CInCh5(int id, const char *name, const char *b, int prio, int policy);
    char mRest[0x6c4 - sizeof(CIOSObject)];
};

class CInLVM : public CIOSObject {
public:
    CInLVM(int id, const char *name, const char *b, int prio, int policy);
    char mRest[0x18bc - sizeof(CIOSObject)];
};

class CStorageQueue : public CIOSObject {
public:
    CStorageQueue(int id, const char *name, const char *b, int prio, int policy);
    char mRest[0x114 - sizeof(CIOSObject)];
};

class CInGps : public CIOSObject {
public:
    CInGps(int id, const char *name, const char *b, int prio, int policy);
    char mRest[0xfe4 - sizeof(CIOSObject)];
};

class CTimeAccess : public CIOSObject {
public:
    CTimeAccess(int id, const char *name, const char *b, int prio, int policy);
    char mRest[0xd8 - sizeof(CIOSObject)];
};

class CServerSocketTask : public CIOSObject {
public:
    CServerSocketTask(int id, const char *name, const char *b, int port, int prio, int policy);
    char mRest[0x4138 - sizeof(CIOSObject)];
};

class COutDeadReckoning : public CIOSObject {
public:
    COutDeadReckoning(int id, const char *name, const char *b, int a, int c);
    char mRest[0x15c8 - sizeof(CIOSObject)];
};

class CStartup : public CIOSObject {
public:
    CStartup(int id, const char *name, const char *b, int run);
    char mRest[0x90 - sizeof(CIOSObject)];
};

class CProcessGPSbyNavLibs : public CIOSObject {
public:
    CProcessGPSbyNavLibs(int id, const char *name, const char *b);
    char mRest[0xf08 - sizeof(CIOSObject)];
};

class CProcessGPS : public CIOSObject {
public:
    CProcessGPS(int id, const char *name, const char *b);
    char mRest[0xa60 - sizeof(CIOSObject)];
};

class CProcessGPS_hfs : public CIOSObject {
public:
    CProcessGPS_hfs(int id, const char *name, const char *b);
    char mRest[0x8238 - sizeof(CIOSObject)];
};

class CProcessCh5 : public CIOSObject {
public:
    CProcessCh5(int id, const char *name, const char *b);
    char mRest[0x148 - sizeof(CIOSObject)];
};

class CProcessCh5_hfs : public CIOSObject {
public:
    CProcessCh5_hfs(int id, const char *name, const char *b);
    char mRest[0x1a8 - sizeof(CIOSObject)];
};

class COutNotify : public CIOSObject {
public:
    COutNotify(int id, const char *name, const char *b);
    char mRest[0xa8 - sizeof(CIOSObject)];
};

class COutBase : public CIOSObject {
public:
    COutBase(int id, const char *name, const char *b);
    char mRest[0xa8 - sizeof(CIOSObject)];
};

class CSensorReplay : public CIOSObject {
public:
    CSensorReplay(int id, const char *name, const char *b);
    char mRest[0x804 - sizeof(CIOSObject)];
};

class CDebug : public CIOSObject {
public:
    CDebug();
    static CDebug *instance() __asm__("FUN_080893c4");
};

class CNdrSystem {
public:
    static CNdrSystem *instance() __asm__("FUN_08049ea8");
};

#endif
