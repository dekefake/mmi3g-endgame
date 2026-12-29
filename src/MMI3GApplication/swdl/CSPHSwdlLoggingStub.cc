/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBContactStub {
public:
    void sendError(unsigned) __asm__("FUN_087232f8");
};

class CSPHSwdlLoggingStub : public CHBContactStub {
public:
    void acceptSelectEntry(CHBString &update) __asm__("FUN_08631930");
    void acceptSelectSession(const unsigned short &selectSubUpdate) __asm__("FUN_08631988");
    void acceptGetDeviceInfo(const unsigned short &unusualEvent) __asm__("FUN_08631a48");
    void responseSelectEntry(const unsigned short &update) __asm__("FUN_08631a90");
    void responseError(unsigned error) __asm__("FUN_08631ae8");

    unsigned short m_value;
};

extern const CHBTraceInfo traceTrace __asm__("d_09ce33fc");
extern const char sRequestSetUpdate[] __asm__("s_095acac4");
extern const char sRequestSelectSubUpdate[] __asm__("s_095acae0");
extern const char sRequestGetUnusualEvent[] __asm__("s_095acb44");
extern const char sResponseSetUpdate[] __asm__("s_095acb64");
extern const char sError[] __asm__("s_095acb80");

void post(CSPHSwdlLoggingStub &, const unsigned short &) __asm__("FUN_08723700");

void CSPHSwdlLoggingStub::acceptSelectEntry(CHBString &update)
{
    CHBTrace trace(&traceTrace);
    if (trace.isEnabled(64))
        trace.debug(sRequestSetUpdate, update.c_str());
}

void CSPHSwdlLoggingStub::acceptSelectSession(const unsigned short &selectSubUpdate)
{
    CHBTrace trace(&traceTrace);
    trace.info(sRequestSelectSubUpdate, selectSubUpdate);
}

void CSPHSwdlLoggingStub::acceptGetDeviceInfo(const unsigned short &unusualEvent)
{
    CHBTrace trace(&traceTrace);
    trace.info(sRequestGetUnusualEvent, unusualEvent);
}

void CSPHSwdlLoggingStub::responseSelectEntry(const unsigned short &update)
{
    CHBTrace trace(&traceTrace);
    trace.info(sResponseSetUpdate, update);
    post(*this, update);
}

void CSPHSwdlLoggingStub::responseError(unsigned error)
{
    CHBTrace trace(&traceTrace);
    if (trace.isEnabled(64))
        trace.debug(sError, error);
    sendError(error);
}
