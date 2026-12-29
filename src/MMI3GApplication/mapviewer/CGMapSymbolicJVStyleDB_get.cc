/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
#include "CGMapJVRenderer.h"

void convertColor(int color, CGLineColor *target) __asm__("FUN_080beff8");

struct STunnelStyle {
    int m_color;
    int m_shadeColor;
    int m_8[2];
};

struct STunnelStyles {
    int m_0[63];
    unsigned m_viewport;
    int m_256[59];
    const STunnelStyle *m_tunnels;
};

void CGMapSymbolicJVStyleDB::getTunnelColor(CGLineColor *color) const
{
    const STunnelStyles *styles = (const STunnelStyles *)this;
    if (styles->m_tunnels) {
        int tunnelColor = styles->m_tunnels[styles->m_viewport].m_color;
        if (tunnelColor)
            convertColor(tunnelColor, color);
    }
}

void CGMapSymbolicJVStyleDB::getTunnelShadeColor(CGLineColor *color) const
{
    const STunnelStyles *styles = (const STunnelStyles *)this;
    if (styles->m_tunnels) {
        int shadeColor = styles->m_tunnels[styles->m_viewport].m_shadeColor;
        if (shadeColor)
            convertColor(shadeColor, color);
    }
}
