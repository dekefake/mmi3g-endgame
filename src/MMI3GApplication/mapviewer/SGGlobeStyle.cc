/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGMapStyleSky;
class SGMapStyleSky;

class SGGlobeStyle {
public:
    SGMapStyleSky *background() __asm__("FUN_0926d8d8");

    int m_pad[383];
    CGMapStyleSky *m_mapStyleSky;
};

class CGMapStyleSky {
public:
    SGMapStyleSky *sky() __asm__("FUN_09273658");
};

extern const CHBTraceInfo traceGetSkySettings __asm__("d_09d8553c");

SGMapStyleSky *SGGlobeStyle::background()
{
    CHBTrace trace(&traceGetSkySettings);
    CGMapStyleSky *mapStyleSky = m_mapStyleSky;
    if (mapStyleSky)
        return mapStyleSky->sky();
    else
        return 0;
}
