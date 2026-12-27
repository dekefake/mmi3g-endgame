/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08050968 _ZN8CHBTraceD1Ev=0x0805091c */
#include "CHBTrace.h"

struct HBFile;

extern "C" {
int fprintf(HBFile *file, const char *format, ...);
void exit(int status) __attribute__((noreturn));
}
void hbLog(int channel, int level, const char *format, ...) __asm__("FUN_08059664");

struct AssertionLimit {
    unsigned m_count;
    unsigned m_ignored;
};

struct TerminationHandler {
    void (*m_function)(void *argument);
    void *m_argument;
};

extern const CHBTraceInfo assertionTrace __asm__("d_080806e4");
AssertionLimit s_assertionLimit __asm__("d_0807fac0") = { 0 };
extern HBFile hbStderr __asm__("_Stderr");
extern const char traceConditionFailed[] __asm__("s_0807783c") = "%s:%u: ASSERTION \"%s\" failed";
extern const char printConditionFailed[] __asm__("s_0807785c") = "\n%s:%u: ASSERTION \"%s\" failed\n";
extern const char traceFailed[] __asm__("s_0807787c") = "%s:%u: ASSERTION failed";
extern const char printFailed[] __asm__("s_08077894") = "\n%s:%u: ASSERTION failed\n";
extern TerminationHandler s_terminationHandler __asm__("d_0807fac8");
extern const TerminationHandler defaultTerminationHandler __asm__("d_08077990");
extern const char terminatingExit[] __asm__("s_080779a0");

int hbReportAssertion(int line, const char *file, const char *condition) __asm__("FUN_080587d4");

int hbReportAssertion(int line, const char *file, const char *condition)
{
    CHBTrace trace(&assertionTrace);
    int reported = 0;
    if (s_assertionLimit.m_count++ >= s_assertionLimit.m_ignored) {
        const char *traceFormat = traceConditionFailed;
        const char *printFormat = printConditionFailed;
        reported = 1;
        if (condition == 0) {
            traceFormat = traceFailed;
            printFormat = printFailed;
        }
        trace.error(traceFormat, file, line, condition);
        fprintf(&hbStderr, printFormat, file, line, condition);
    }
    return reported;
}

void hbTerminateByExit()
{
    s_terminationHandler = defaultTerminationHandler;
    hbLog(0, 5, terminatingExit);
    exit(1);
}

void terminateByExit(void *argument) __asm__("FUN_08058bd8");
TerminationHandler s_terminationHandler __asm__("d_0807fac8") = { terminateByExit, 0 };
void terminateByAbort(void *argument) __asm__("FUN_08058c10");
extern const TerminationHandler defaultTerminationHandler __asm__("d_08077990") = { terminateByAbort, 0 };
