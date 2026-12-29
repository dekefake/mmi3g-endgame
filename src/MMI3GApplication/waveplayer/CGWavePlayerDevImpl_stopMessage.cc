/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-strict-aliasing */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13CMOSTByteItemC2Ei=0x0809c988 _ZN13CMOSTByteItemC1Ei=0x0809c988 _ZN13CMOSTByteItemD1Ev=0x0809cfb4 _ZN13CMOSTByteItemD2Ev=0x0809cfb4 _ZN11CMOSTStreamC1Ev=0x0807dd08 _ZN11CMOSTStreamD1Ev=0x0807d524 _ZN10MOSTHeaderC1Eiiiht=0x0808d130 _ZN10MOSTHeaderD1Ev=0x0808d21c _ZN12CMOSTRequestC1Eittix=0x0809a89c _ZN12CMOSTRequestD1Ev=0x0809a928 */
#include "CGWavePlayerDevImpl.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceStopMessage __asm__("d_09cdfe84");
extern const char errorSerialize[] __asm__("s_095564d0");

void CGWavePlayerDevImpl::buildMOSTStopMsg()
{
    CHBTrace trace(&traceStopMessage);
    CMOSTWaveAction action(0);
    CMOSTStream stream;
    if (!action.writeTo(&stream))
        trace.warning(errorSerialize, m_instanceId);
    MOSTHeader header(0, m_fblock->address(), 0x201, 0, stream.size());
    CMOSTStopMessage &message = m_stopMessage;
    message.m_header = header;
    message.m_data = stream;
    CMOSTRequest request(0, m_fblock->address(), 0x201, -1, 0xffff);
    m_stopMessage.m_event = request.createEvent();
}
