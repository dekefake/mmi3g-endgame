/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGGRLineStyleD1Ev=0x092d23f4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

class CGFrameBuffer;
class CGGRLineStyle;
class CGRenderTarget;
struct MapviewerObject2;
struct MapviewerObject3;

class CGFrameBuffer {
public:
    void end() __asm__("FUN_08d0f6b0");
};

class CGGRLineStyle {
public:
    ~CGGRLineStyle();
};

class CGRenderTarget : public CGFrameBuffer {
public:
    void lock() __asm__("FUN_08d0f5f0");

    int m_0;
};

struct MapviewerObject2 {
    int m_pad0[6];
    CGGRLineStyle *m_24;
    MapviewerObject3 *m_28;
};

struct MapviewerObject3 {
    int m_pad0[2];
    CGRenderTarget m_8;
};

extern const CHBTraceInfo traceInfo __asm__("d_09d8a778");

void mapviewerObjectCall(MapviewerObject2 *object) __asm__("FUN_093280d8");

void mapviewerObjectCall(MapviewerObject2 *object)
{
    CHBTrace trace(&traceInfo);
    if (object->m_24) {
        object->m_28->m_8.lock();
        delete object->m_24;
        object->m_28->m_8.end();
    }
}
