/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memset=0x0804b7cc */
#include "CGMapStyleStreetHandler.h"

void CGMapStyleStreetRules::add(const SGMapStreetRule *rules, int count, CGMapStyleStreet **styles)
{
    if (((styles != 0) & (rules != 0)) != 0) {
        if (!count)
            return;
        for (int i = 0; i < count; i++) {
            if ((rules[i].m_mask & SGMapStreetRule::MaskSingle) != SGMapStreetRule::MaskSingle) {
                unsigned firstClass = 0;
                unsigned lastClass = m_count - 1;
                if (rules[i].has(SGMapStreetRule::MaskClass))
                    lastClass = firstClass = rules[i].m_value & 7;
                unsigned firstSubClass = 0;
                unsigned lastSubClass = 7;
                if (rules[i].has(SGMapStreetRule::MaskSubClass))
                    firstSubClass = lastSubClass = rules[i].m_value >> 3 & 7;
                unsigned firstTunnel = 0;
                unsigned lastTunnel = 1;
                if (rules[i].has(SGMapStreetRule::MaskTunnel)) {
                    if (rules[i].m_value >> 6 & 1)
                        firstTunnel = 1;
                    lastTunnel = firstTunnel;
                }
                unsigned firstBridge = 0;
                unsigned lastBridge = 1;
                if (rules[i].has(SGMapStreetRule::MaskBridge)) {
                    if (rules[i].m_value >> 7 & 1)
                        firstBridge = 1;
                    lastBridge = firstBridge;
                }
                unsigned firstControlled = 0;
                unsigned lastControlled = 1;
                if (rules[i].has(SGMapStreetRule::MaskControlled)) {
                    if (rules[i].m_value >> 8 & 1)
                        firstControlled = 1;
                    lastControlled = firstControlled;
                }
                unsigned firstRamp = 0;
                unsigned lastRamp = 1;
                if (rules[i].has(SGMapStreetRule::MaskRamp)) {
                    if (rules[i].m_value >> 9 & 1)
                        firstRamp = 1;
                    lastRamp = firstRamp;
                }
                unsigned firstGroup = 0;
                unsigned lastGroup = 3;
                if (rules[i].has(SGMapStreetRule::MaskGroup))
                    firstGroup = lastGroup = rules[i].m_value >> 10 & 3;
                unsigned firstDirection = 0;
                unsigned lastDirection = 3;
                if (rules[i].has(SGMapStreetRule::MaskDirection))
                    firstDirection = lastDirection = rules[i].m_value >> 12 & 3;
                for (; firstClass <= lastClass; firstClass++)
                    for (unsigned subClass = firstSubClass; subClass <= lastSubClass; subClass++)
                        for (unsigned tunnel = firstTunnel; tunnel <= lastTunnel; tunnel++)
                            for (unsigned bridge = firstBridge; bridge <= lastBridge; bridge++)
                                for (unsigned controlled = firstControlled; controlled <= lastControlled; controlled++)
                                    for (unsigned ramp = firstRamp; ramp <= lastRamp; ramp++)
                                        for (unsigned group = firstGroup; group <= lastGroup; group++)
                                            for (unsigned direction = firstDirection; direction <= lastDirection; direction++)
                                                set(styles[rules[i].m_style], firstClass, subClass, tunnel, bridge, controlled, ramp, group,
                                                    direction);
            } else {
                set(styles[rules[i].m_style], rules[i].m_value & 7, rules[i].m_value >> 3 & 7,
                    rules[i].m_value >> 6 & 1, rules[i].m_value >> 7 & 1, rules[i].m_value >> 8 & 1,
                    rules[i].m_value >> 9 & 1, rules[i].m_value >> 10 & 3, rules[i].m_value >> 12 & 3);
            }
        }
    }
}
