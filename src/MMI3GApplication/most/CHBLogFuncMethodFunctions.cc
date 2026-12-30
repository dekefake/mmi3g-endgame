/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBMethodSession;
class CHBParameter;

class CHBLogFuncMethod {
public:
    CHBMethodSession *session(unsigned short) __asm__("FUN_08c67528");
    int addStartAckParam(unsigned short, CHBParameter *) __asm__("FUN_08c66dac");
    int addResultAckParam(unsigned short, CHBParameter *) __asm__("FUN_08c66ddc");
    void setSessionState(unsigned short value, int value2) __asm__("FUN_08c67c0c");
};

class CHBMethodSession {
public:
    int m_pad[2];
    int m_value;
};

extern const CHBTraceInfo traceSetSessionState __asm__("d_09d0aa98");
extern const CHBTraceInfo traceAddResultAckList __asm__("d_09d0aad4");
extern const CHBTraceInfo traceAddStartAckList __asm__("d_09d0aae0");
extern const char sInvalidSession[] __asm__("s_09804018");

int CHBLogFuncMethod::addStartAckParam(unsigned short, CHBParameter *)
{
    CHBTrace trace(&traceAddStartAckList);
    return 1;
}

int CHBLogFuncMethod::addResultAckParam(unsigned short, CHBParameter *)
{
    CHBTrace trace(&traceAddResultAckList);
    return 1;
}

void CHBLogFuncMethod::setSessionState(unsigned short value, int value2)
{
    CHBTrace trace(&traceSetSessionState);
    CHBMethodSession *session2 = session(value);
    if (session2)
        session2->m_value = value2;
    else
        trace.error(sInvalidSession);
}
