/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CPMMEPlayerWorkerC1Ev=0x087d6138 _ZN17CPMMEPlayerWorkerD1Ev=0x087d61e8 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x0960c910 */
#include "CHBString.h"

class CHBDmsSqlClient;
class CHBThread;
class CLastModesQueryExecutor;
class CPMMEFactorySettingsHandler;
class CPMMEPlayerWorker;

class CPMMEPlayerWorker {
public:
    CPMMEPlayerWorker();
    ~CPMMEPlayerWorker();

    int m_0[15];
};

class CHBThread {
public:
    void run(CPMMEPlayerWorker *worker) __asm__("FUN_08083618");
};

class CPMMEFactorySettingsHandler {
public:
    void run(CHBThread *thread) __asm__("FUN_087ae348");
};

class CLastModesQueryExecutor {
public:
    void prepare() __asm__("FUN_087b36e4");

    int m_0[12];
    CHBDmsSqlClient *m_48;
};

CHBDmsSqlClient *dmsSqlClient(const CHBString &) __asm__("FUN_08f5b488");

void CPMMEFactorySettingsHandler::run(CHBThread *thread)
{
    CPMMEPlayerWorker mMEPlayerWorker;
    thread->run(&mMEPlayerWorker);
}

void CLastModesQueryExecutor::prepare()
{
    if (!m_48)
        m_48 = dmsSqlClient(CHBString("mme"));
}
