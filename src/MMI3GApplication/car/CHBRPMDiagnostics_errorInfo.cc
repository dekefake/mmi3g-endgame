/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09981c80 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceRPMDiagnostics __asm__("d_09d7da04");

class CHBMemoryStream
{
public:
    const unsigned char *data() const __asm__("FUN_0807d964");

    unsigned size() const { return m_size; }

    int m_0[4];
    unsigned m_size;
};

class CHBRPMDiagnostics
{
public:
    unsigned char getErrorInfo(const CHBMemoryStream &stream) __asm__("FUN_09041690");
};

unsigned char CHBRPMDiagnostics::getErrorInfo(const CHBMemoryStream &stream)
{
    unsigned char result = 255;
    CHBTrace trace(&traceRPMDiagnostics);
    if (stream.size()) {
        result = stream.data()[0];
        for (unsigned i = 0; i < stream.size(); i++)
            trace.info("CHBRPMDiagnostics::getErrorInfo(): Error info 0x%02X.", stream.data()[i]);
    }
    return result;
}
