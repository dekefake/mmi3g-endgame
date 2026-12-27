/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SGGlobeHintC1Ev=0x093c5544 */
#include "CG3DBrunnelMgr.h"
#include "CGGlobeRenderer.h"
#include "CGFaceRenderer.h"

class CGTerrainFace {
public:
    int updateHeight(CGGlobeListener *listener, CG3DBrunnelMgr *brunnels) __asm__("FUN_092acfc4");

private:
    int m_0[5];
    SGFacePosition m_position;
    int m_32[10];
    SGGlobeHint m_hint;
    SGBrunnelNamingHint m_brunnelHint;
    unsigned long long m_tile;
    unsigned short m_element;
};

int CGTerrainFace::updateHeight(CGGlobeListener *listener, CG3DBrunnelMgr *brunnels)
{
    if (brunnels) {
        float height = m_position.m_z;
        const unsigned short element = m_element;
        if (brunnels->checkSegment(m_tile, element, height, &m_brunnelHint, m_position.m_x, m_position.m_y)) {
            m_position.m_z = height;
            m_hint = SGGlobeHint();
            return 1;
        }
    }
    return listener->heightAt(SGGlobeVector(m_position.m_x, m_position.m_y), m_position.m_z, m_hint);
}
