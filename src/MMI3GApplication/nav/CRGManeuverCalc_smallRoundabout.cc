/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-gcse -Isrc/MMI3GApplication/nav -fno-rerun-cse-after-loop */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#include "CRGManeuverCalc.h"

class CManPoint {
public:
    int index() const __asm__("FUN_0828c410");
    int distance() const __asm__("FUN_0828c420");
};

struct SRoundaboutLimits {
    int m_0[6];
    int m_exitLimit;
};

extern const SRoundaboutLimits roundaboutLimits __asm__("d_09874a28");

const CManPoint *manPoint(const CRGManeuver *maneuver) __asm__("FUN_0828c442");
void setLanes(const CRGManeuverCalc *calculator, CRGManeuver *maneuver) __asm__("FUN_0828f9e0");

int CRGManeuverCalc::isSmallRoundabout(CRGManeuver *maneuver)
{
    const int limit = roundaboutLimits.m_exitLimit;
    if (limit) {
        setLanes(this, maneuver);
        const CManPoint *point = manPoint(maneuver);
        if (point->index() > 1 && point->index() <= limit)
            return 1;
        if (point->distance() > 0 && point->distance() < (float)limit * 6.28)
            return 1;
    }
    return 0;
}
