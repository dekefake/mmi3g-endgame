/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN14CHeapReferenceD2Ev=0x08cc48ec _ZN14CHeapReferenceaSERKS_=0x08cc4914 */
#include "CGGdbRouteConversionTask.h"

void hbSleep(int milliseconds) __asm__("FUN_08080784");
CGGdbConvertedRouteReference createConvertedRoute(int size, CHeapObject *gdb) __asm__("FUN_08cc1278");
int convertVectors(CGGdbConvertedRoute *route, const CGGdbRawRouteReference &rawRoute, int count, SGGdbRouteConversion &conversion,
                   int loadAndWait, CHeapObject *gdb, CGGdbRouteConverter *converter) __asm__("FUN_08cc148c");

extern const CGnTraceContext traceExecute __asm__("d_09811dc4");
extern const char textGdb[] __asm__("s_09811c7c");
extern const char textGdbNotInitialised[] __asm__("s_09811c84");
extern const char textNumberOfConvertedRawVectors0[] __asm__("s_09811c9c");
extern const char textNothingConverted[] __asm__("s_09811cc8");
extern const char textNoConvertedRouteFound[] __asm__("s_09811ce0");
extern const char textConvRoute[] __asm__("s_09811cfc");
extern const char textNoRawRouteFound[] __asm__("s_09811d14");
extern const char textRawRoute[] __asm__("s_09811d28");
extern const char textEnlargeConvertedRoute[] __asm__("s_09811d34");
extern const char textCanNotAllocateEnlarged[] __asm__("s_09811d6c");

bool CGGdbRouteConversionTask::execute()
{
    CGnTraceScope trace(&traceExecute);
    CGnTraceNull startTrace;
    if (!m_gdb.isValid()) {
        GN_ASSERT(&traceExecute, GnError, 85, textGdb, (textGdbNotInitialised));
        return true;
    }
    if (!m_conversion.m_route.isValid()) {
        if (m_conversion.m_0)
            GN_ASSERT(&traceExecute, GnError, 92, textNumberOfConvertedRawVectors0, (textNothingConverted));
        int amount = m_rawRoute->m_path.getLastPoint();
        m_conversion.m_route =
            createConvertedRoute((amount >> 5) + (amount >> (m_conversion.m_level + 5)) + 160, m_gdb.operator->());
        if (!m_conversion.m_route.isValid()) {
            GN_ASSERT(&traceExecute, GnError, 99, textConvRoute, (textNoConvertedRouteFound));
            return true;
        }
    }
    if (!m_rawRoute.isValid()) {
        GN_ASSERT(&traceExecute, GnError, 106, textRawRoute, (textNoRawRouteFound));
        return true;
    }
    unsigned now = getMilliseconds();
    unsigned end = now + 250;
    unsigned yieldTime = now + 1;
    for (;;) {
        while (m_conversion.m_0 < m_rawRoute->m_path.getLastPoint()) {
            if (m_rawRoute->m_path.isTransferring() || m_rawRoute->m_path.isObsolete() ||
                (now = getMilliseconds()) >= end)
                break;
            if (now >= yieldTime) {
                yieldThread();
                yieldTime = getMilliseconds() + 1;
            }
            int amount = convertVectors(m_conversion.m_route.operator->(), m_rawRoute, 1, m_conversion, 0,
                                        m_gdb.operator->(), &m_converter);
            if (amount > 0) {
                int size = m_conversion.m_route->m_pointAmount + amount;
                int rest = m_rawRoute->m_path.getLastPoint() - m_conversion.m_0;
                size += rest >> 5;
                size += rest >> (m_conversion.getLevel() + 5);
                size += 160;
                CGGdbConvertedRouteReference route = createConvertedRoute(size, m_gdb.operator->());
                if (route.isValid()) {
                    GN_TRACE(&traceExecute, GnInfo, (textEnlargeConvertedRoute, m_rawRoute->m_path.getRouteId(),
                                                   m_conversion.m_level, m_conversion.m_route->m_pointAmount, size));
                    route->copy(m_conversion.m_route.operator->());
                    m_conversion.m_route = route;
                } else {
                    GN_TRACE(&traceExecute, GnInfo, (textCanNotAllocateEnlarged, m_conversion.m_route->m_pointAmount, size));
                    hbSleep(500);
                    break;
                }
            } else if (amount != 0) {
                hbSleep(500);
                break;
            }
        }
        break;
    }
    if (m_conversion.m_0 >= m_rawRoute->m_path.getLastPoint()) {
        m_conversion.m_route->m_isComplete = 1;
        m_conversion.m_route->complete();
    }
    GN_DEBUG();
    return true;
}
