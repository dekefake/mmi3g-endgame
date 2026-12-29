/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "SotWayPointTracer.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char sotTraceData[] __asm__("d_09d6fc08");
extern const char textNoTracer[] __asm__("s_09924bf0");

void SotOperatingMode::suspend()
{
    if (!m_tracer)
        reportMessage(sotTraceData, textNoTracer, 99);
    else
        m_tracer->setRecording(0);
}

void SotOperatingMode::resume()
{
    if (!m_tracer)
        reportMessage(sotTraceData, textNoTracer, 107);
    else
        m_tracer->setRecording(1);
}
