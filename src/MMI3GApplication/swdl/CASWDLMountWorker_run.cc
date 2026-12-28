/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringaSERKS_=0x080641d0 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN10CSwdlFilesC1Ev=0x086e6200 _ZN10CSwdlFilesD1Ev=0x086e6554 _ZN14CSwdlProcessesC1Ev=0x086ee4f0 _ZN14CSwdlProcessesD1Ev=0x086ee4fe */
#include "CHBString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceMountWorker __asm__("d_09cf5914");
extern const char sState[] __asm__("s_095cf3f8");
extern const char sResult[] __asm__("s_095cf6f4");
extern const char sNoServer[] __asm__("s_095cf598");
extern const char sFileNfsScript[] __asm__("s_095cf418");
extern const char sProcessNfsScript[] __asm__("s_095cf430");
extern const char sCommandNfsScript[] __asm__("s_095cf43c");
extern const char sStartedNfsScript[] __asm__("s_095cf464");
extern const char sRunningNfsScript[] __asm__("s_095cf490");
extern const char sMissingNfsScript[] __asm__("s_095cf4c0");
extern const char sFileNfs[] __asm__("s_095cf4ec");
extern const char sProcessNfs[] __asm__("s_095cf500");
extern const char sCommandNfs[] __asm__("s_095cf508");
extern const char sStartedNfs[] __asm__("s_095cf51c");
extern const char sRunningNfs[] __asm__("s_095cf544");
extern const char sMissingNfs[] __asm__("s_095cf570");
extern const char sFileDefault[] __asm__("s_095cf59c");
extern const char sProcessDefault[] __asm__("s_095cf5b0");
extern const char sCommandDefault[] __asm__("s_095cf5b8");
extern const char sStartedDefault[] __asm__("s_095cf5cc");
extern const char sRunningDefault[] __asm__("s_095cf5f4");
extern const char sMissingDefault[] __asm__("s_095cf620");
extern const char sFileIo[] __asm__("s_095cf648");
extern const char sProcessIo[] __asm__("s_095cf65c");
extern const char sCommandIo[] __asm__("s_095cf664");
extern const char sStartedIo[] __asm__("s_095cf678");
extern const char sRunningIo[] __asm__("s_095cf6a0");
extern const char sMissingIo[] __asm__("s_095cf6cc");

int runCommand(const char *command) __asm__("FUN_085d08d4");

class CASWDLString {
public:
    CASWDLString(const char *text);
    ~CASWDLString();

private:
    int m_0[3];
};

class CSwdlFiles {
public:
    CSwdlFiles();
    ~CSwdlFiles();
    int exists(const CASWDLString &path, int flags) __asm__("FUN_086e732c");

private:
    const int m_0;
    int m_4[49];
};

class CSwdlProcesses {
public:
    CSwdlProcesses();
    ~CSwdlProcesses();
    int isRunning(const CASWDLString &name) __asm__("FUN_086ee78c");

private:
    int m_0;
};

class CSwdlMount {
public:
    int mount() __asm__("FUN_086ee8b8");
    int remount(int isForced) __asm__("FUN_086ee9d4");
    int unmount(int isForced) __asm__("FUN_086eeaf8");
    int kind() const { return m_kind; }
    void setServer(const CHBString &server) { m_server = server; }

private:
    int m_0[3];
    int m_kind;
    CHBString m_server;
};

void checkError(int *error) __asm__("FUN_086ed3c8");

class CASWDLMountWorker {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void finish();
    int run() __asm__("FUN_086ed3e8");

private:
    int m_4[10];
    unsigned m_tries;
    int m_state;
    CSwdlMount m_mount;
};

extern int s_isNfsStarted __asm__("d_09a39534");
extern int s_isDefaultStarted __asm__("d_09a39530");
extern int s_isIoStarted __asm__("d_09a3952c");

static inline int isBoth(int first, int second)
{
    return first & second;
}

int CASWDLMountWorker::run()
{
    CHBTrace trace(&traceMountWorker);
    int delay = -1;
    int error = 0;
    trace.info(sState, m_state);
    switch (m_state) {
    case 0:
        if (m_tries < 10) {
            if (m_mount.mount()) {
                error = 2;
            } else {
                m_tries++;
                delay = 50;
                break;
            }
        } else if (m_mount.kind() == 8) {
            if (s_isNfsStarted == 0) {
                s_isNfsStarted = 1;
                CSwdlProcesses processes;
                CSwdlFiles files;
                int isFound = files.exists(CASWDLString(sFileNfsScript), 0);
                int isRunning = processes.isRunning(CASWDLString(sProcessNfsScript));
                if (isBoth(isFound == 1, isRunning == 0)) {
                    runCommand(sCommandNfsScript);
                    trace.info(sStartedNfsScript);
                    m_tries = 0;
                } else if (isRunning == 1) {
                    trace.info(sRunningNfsScript);
                } else if (isFound == 0) {
                    trace.info(sMissingNfsScript);
                }
                isFound = files.exists(CASWDLString(sFileNfs), 0);
                isRunning = processes.isRunning(CASWDLString(sProcessNfs));
                if (isBoth(isFound == 1, isRunning == 0)) {
                    runCommand(sCommandNfs);
                    trace.info(sStartedNfs);
                    m_tries = 0;
                } else if (isRunning == 1) {
                    trace.info(sRunningNfs);
                } else if (isFound == 0) {
                    trace.info(sMissingNfs);
                }
                delay = 50;
                break;
            }
            if (s_isDefaultStarted == 0) {
                s_isDefaultStarted = 1;
                m_mount.setServer(CHBString(sNoServer));
                CSwdlProcesses processes;
                CSwdlFiles files;
                int isFound = files.exists(CASWDLString(sFileDefault), 0);
                int isRunning = processes.isRunning(CASWDLString(sProcessDefault));
                if (isBoth(isFound == 1, isRunning == 0)) {
                    runCommand(sCommandDefault);
                    trace.info(sStartedDefault);
                    m_tries = 0;
                } else if (isRunning == 1) {
                    trace.info(sRunningDefault);
                } else if (isFound == 0) {
                    trace.info(sMissingDefault);
                }
                delay = 50;
                break;
            }
            error = 1;
        } else {
            if (m_mount.kind() == 7 && s_isIoStarted == 0) {
                s_isIoStarted = 1;
                CSwdlProcesses processes;
                CSwdlFiles files;
                int isFound = files.exists(CASWDLString(sFileIo), 0);
                int isRunning = processes.isRunning(CASWDLString(sProcessIo));
                if (isBoth(isFound == 1, isRunning == 0)) {
                    runCommand(sCommandIo);
                    trace.info(sStartedIo);
                    m_tries = 0;
                } else if (isRunning == 1) {
                    trace.info(sRunningIo);
                } else if (isFound == 0) {
                    trace.info(sMissingIo);
                }
                delay = 50;
                break;
            }
            error = 1;
        }
        break;
    case 1:
        if (m_tries < 10) {
            if (m_mount.remount(1)) {
                error = 2;
            } else {
                m_tries++;
                delay = 50;
                break;
            }
        } else {
            error = 1;
        }
        break;
    case 2:
        if (m_tries < 10) {
            if (m_mount.unmount(1)) {
                error = 4;
            } else {
                m_tries++;
                delay = 50;
                break;
            }
        } else {
            error = 3;
        }
        break;
    }
    if (delay == -1) {
        checkError(&error);
        trace.info(sResult, error);
        finish();
    }
    return delay;
}
