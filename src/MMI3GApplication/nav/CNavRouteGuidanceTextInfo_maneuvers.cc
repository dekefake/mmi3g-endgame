/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN11CNavPayloadC1Ei=0x0807dc60 _ZN11CNavPayloadD1Ev=0x0807d524 */
#include "CSNCNavRouteGuidanceImpl.h"

extern const CHBTraceInfo traceStrToMOST __asm__("d_09a7689c");
extern const CHBTraceInfo traceManeuverDescriptionList __asm__("d_09a768a8");
extern const char sourceFile[] __asm__("s_0941492c");
extern const char textInterfaceError[] __asm__("s_0941494c");
extern const char textReadCountError[] __asm__("s_09414a04");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct SManeuverListResult : public SNavCoreMessage {
    int m_error;
    unsigned m_size;
    char m_data[1];
};

const char *CNavRouteGuidanceTextInfo::RG_StrToMOST(int count, const char *text)
{
    CHBTrace trace(&traceStrToMOST);
    if (count <= 0) {
        text = m_text.c_str();
    } else if (count != 1) {
        hbAssertFailed(317, sourceFile);
        trace.info(textInterfaceError);
    }
    return text;
}

void CNavRouteGuidanceTextInfo::readRG_ManeuverDescriptionList(const SNavCoreMessage *message)
{
    const SManeuverListResult *result = (const SManeuverListResult *)message;
    int size = (unsigned short)result->m_size;
    CNavPayload data(size);
    CNavPayloadSink *sink = &data;
    int count = sink->write(result->m_data, size);
    if (count == size) {
        m_impl->setManeuverDescriptionList(data);
    } else {
        CHBTrace trace(&traceManeuverDescriptionList);
        trace.error(textReadCountError, count, size);
    }
}
