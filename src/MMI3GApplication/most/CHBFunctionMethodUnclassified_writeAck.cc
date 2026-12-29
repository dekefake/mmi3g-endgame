/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN10CHBParaTagC1Ei=0x0809cbd0 _ZN10CHBParaTagD1Ev=0x0809cfb4 */
#include "CHBTrace.h"
#include "CHBParaTag.h"

extern const CHBTraceInfo traceWriteAck __asm__("d_09d83644");
extern const char sCouldNotSetSenderHandle[] __asm__("s_099efb00");
extern const char sCouldNotWriteSenderHandle[] __asm__("s_099efb1c");

class CHBFunctionMethodUnclassifiedAck {
public:
    void writeAckParams(unsigned long long sessionId, CHBMessageStream *stream) __asm__("FUN_0923fd34");
};

void CHBFunctionMethodUnclassifiedAck::writeAckParams(unsigned long long sessionId, CHBMessageStream *stream)
{
    CHBTrace trace(&traceWriteAck);
    unsigned short sender = sessionId;
    CHBParaTag handle(0);
    if (!handle.setCurrentValue(sender))
        trace.error(sCouldNotSetSenderHandle);
    if (!handle.write(stream))
        trace.error(sCouldNotWriteSenderHandle);
}
