/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CNavExDeviceRouteGuidance.h"

extern const CHBTraceInfo responseRGSignPostTrace __asm__("d_09d108c8");
extern const char responseRGSignPostErrorMessage[] __asm__("d_0986387c");

class CNavExSignPostResponse : public CNavExFunction {
public:
    int setSignPost(const CNavDataBuffer &signPost) __asm__("FUN_08e0afb4");
};

void CNavExDeviceRouteGuidance::responseRG_SignPost(const CNavWritable &signPost)
{
    CHBTrace trace(&responseRGSignPostTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExSignPostResponse &function = *(CNavExSignPostResponse *)((char *)m_device + 0xBA48);
    if (signPost.write(buffer) && function.setSignPost(buffer)) {
        function.send();
    } else {
        trace.info(responseRGSignPostErrorMessage);
    }
}
