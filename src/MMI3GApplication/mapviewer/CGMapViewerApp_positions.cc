/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CGMapGeoPositionC1Ev=0x08d66538 */
#include "CGMapPosInfoCollector.h"

extern const CHBTraceInfo traceSetViewport __asm__("d_09a6ccf0");
extern const char s_setViewport[] __asm__("s_093e9808");
CHBInputStream &operator>>(CHBInputStream &stream, CGMapGeoPosition &position) __asm__("FUN_08d6668c");

int CGMapViewerApp::setViewportToPositions(CHBMemoryStream &stream)
{
    CHBTrace trace(&traceSetViewport);
    if (m_camera) {
        CGMapPosition first(0, 0), second(0, 0);
        CGMapGeoPosition position;
        int mode;
        unsigned char type;
        readEnum(stream, mode);
        stream >> type;
        stream >> position;
        if (type == 1) {
            first = position.toPosition();
            stream >> type;
            stream >> position;
            second = position.toPosition();
        } else if (type == 2) {
            second = position.toPosition();
            stream >> type;
            stream >> position;
            first = position.toPosition();
        }
        if (trace.isEnabled(64))
            trace.debug(s_setViewport, first.m_x, first.m_y, second.m_x, second.m_y);
        m_camera->transform(first, second, 50, mode);
    }
    return 1;
}
