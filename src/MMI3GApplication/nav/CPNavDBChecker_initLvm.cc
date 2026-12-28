/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CPNavDBChecker.h"

struct CSignalMask {
    unsigned int m_bits[2];
};

struct CSignalAction {
    void (*m_handler)(int);
    int m_flags;
    CSignalMask m_mask;
};

struct CSpawnInheritance {
    unsigned int m_flags;
    int m_group;
    CSignalMask m_mask;
    CSignalMask m_defaults;
    int m_stack;
    int m_policy;
    int m_parameters[14];
};

int access(const char *path, int mode) __asm__("FUN_0804c620");
int *errorNumber() __asm__("FUN_0804acc0") __attribute__((const));
int touchFile(const char *path) __asm__("FUN_085d0a90");
int sigemptyset(CSignalMask *set) __asm__("FUN_08049184");
int sigfillset(CSignalMask *set) __asm__("FUN_0804b414");
int sigaddset(CSignalMask *set, int signal) __asm__("FUN_0804a208");
int sigaction(int signal, const CSignalAction *action, CSignalAction *old) __asm__("FUN_0804b580");
int sigprocmask(int how, const CSignalMask *set, CSignalMask *old) __asm__("FUN_0804d2d0");
int spawn(const char *path, int count, const int *map, const CSpawnInheritance *inherit, const char *const *arguments,
          const char *const *environment) __asm__("FUN_0804a4a8");

extern const CHBTraceInfo traceChecker __asm__("d_09ce0ab0");
extern int isLvmTriggered __asm__("d_09a37a74");
extern const CHBString lvmTrigger __asm__("d_09ce0a8c");
extern const CHBString lvmPath __asm__("d_09ce0aac");
extern const CHBString lvmServer __asm__("d_09ce0aa8");
extern const CHBString lvmDevice __asm__("d_09ce0aa4");
extern const char sPrefixOption[] __asm__("d_095693fc");
extern const char sModules[] __asm__("s_09569400");
extern const char sOptionA[] __asm__("d_09569410");
extern const char sOptionB[] __asm__("d_09569414");
extern const char sVerboseOption[] __asm__("s_09569418");
extern const char sForceOption[] __asm__("d_09569420");
extern const char sCreateTriggerFile[] __asm__("s_0956927c");
extern const char sStartInitTimer[] __asm__("s_095692d0");
extern const char sWaitForInitTimer[] __asm__("s_09569300");
extern const char sAlreadyRunning[] __asm__("s_09569340");
extern const char sStartDirectly[] __asm__("s_09569380");
extern const char sCannotAccess[] __asm__("s_095693cc");
extern const char sSpawned[] __asm__("s_09569424");

int CPNavDBChecker::initLvm()
{
    if (m_isLvmRunning)
        return 1;
    CHBTrace trace(&traceChecker);
    if (!isLvmTriggered) {
        if (trace.isEnabled(64))
            trace.debug(sCreateTriggerFile, lvmTrigger.c_str());
        isLvmTriggered = 1;
        touchFile(lvmTrigger.c_str());
        if (trace.isEnabled(64))
            trace.debug(sStartInitTimer);
        m_lvmTimer.start(3000, 1);
        return 1;
    }
    if (m_lvmTimer.isRunning()) {
        if (trace.isEnabled(64))
            trace.debug(sWaitForInitTimer);
        return 1;
    }
    if (access(lvmPath.c_str(), 0) != -1) {
        if (trace.isEnabled(64))
            trace.debug(sAlreadyRunning, lvmPath.c_str());
        m_isLvmRunning = 1;
        return 1;
    }
    if (trace.isEnabled(64))
        trace.debug(sStartDirectly);
    if (access(lvmServer.c_str(), 0) == -1) {
        if (trace.isEnabled(64))
            trace.debug(sCannotAccess, lvmServer.c_str(), *errorNumber());
        return 0;
    }
    int error = 0;
    int map[3];
    map[0] = 0;
    map[1] = 1;
    map[2] = 2;
    CSpawnInheritance inherit;
    CSignalAction ignore;
    CSignalAction interrupt;
    CSignalAction quit;
    const char *arguments[10];
    const char *environment[10];
    arguments[0] = lvmServer.c_str();
    arguments[1] = sPrefixOption;
    arguments[2] = sModules;
    arguments[3] = sOptionA;
    arguments[4] = sOptionB;
    arguments[5] = lvmDevice.c_str();
    arguments[6] = sVerboseOption;
    arguments[7] = sForceOption;
    arguments[8] = 0;
    environment[0] = 0;
    inherit.m_flags = 0;
    ignore.m_handler = (void (*)(int))1;
    sigemptyset(&ignore.m_mask);
    ignore.m_flags = 0;
    sigaction(2, &ignore, &interrupt);
    sigaction(3, &ignore, &quit);
    sigaddset(&ignore.m_mask, 18);
    sigprocmask(0, &ignore.m_mask, &inherit.m_mask);
    sigfillset(&inherit.m_defaults);
    inherit.m_flags = 0x2006;
    int process = spawn(lvmServer.c_str(), 3, map, &inherit, arguments, environment);
    error = *errorNumber();
    sigaction(2, &interrupt, 0);
    sigaction(3, &quit, 0);
    sigprocmask(2, &inherit.m_mask, 0);
    if (trace.isEnabled(64))
        trace.debug(sSpawned, lvmServer.c_str(), 3, process, error);
    if (process == -1)
        return 0;
    m_isLvmRunning = 1;
    return 1;
}
