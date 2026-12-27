/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: _ZN19CRGJunctionCalcTurnC1EP15CRGManeuverInfo12CRGWgtConfig=0x082ec3a4 _ZN16CRGJunctionArms8C1Ev=0x082ea884 _ZN16CRGJunctionArms8D1Ev=0x082ea094 _ZN19CRGJunctionCalcTurnD1Ev=0x082ec3c4 _ZN8CRGLanesC1Ei=0x082ea128 memcpy=0x08049910 */
#include "CRGJunctionCalcTurn.h"

struct CRGWgtSymbols {
    void *m_current;
    void *m_next;
    void *m_sink;
};

class CRGLanes {
public:
    CRGLanes(int kind);

    char m_kind;
};

enum { ANGLE_RIGHT = 64, ANGLE_LEFT = 192 };
enum { MAXIMUM_CROSSINGS = 2, LANE_MASK = 15, LANE_BITS = 4 };

void showArm(CRGWgtSymbols *self, unsigned char angle) __asm__("FUN_082ea014");
void showCrossingBase(CRGWgtSymbols *self, int flags) __asm__("FUN_082ea0c0");
void showLanes(CRGWgtSymbols *self, int angle, CRGLanes lanes) __asm__("FUN_082ea140");
void showTurn(CRGWgtSymbols *self, int angle) __asm__("FUN_082ea1b4");
void showCrossing(CRGWgtSymbols *self, int angle, int turn, CRGManeuverInfo *info, const CRGWgtConfig &config)
    __asm__("FUN_082ea8b4");

void showCrossing(CRGWgtSymbols *self, int angle, int turn, CRGManeuverInfo *info, const CRGWgtConfig &config)
{
    CRGJunctionArms8 arms;
    unsigned char exit;
    CRGJunctionCalcTurn calc(info, config);
    calc.turnArms(arms, exit);
    int symbol = angle == ANGLE_LEFT ? (unsigned char)-turn : (unsigned char)turn;
    if (config.m_4 && info->getElement()) {
        int count = 0;
        unsigned lanes = info->getElement()->m_directions;
        unsigned rest = lanes;
        while (rest & LANE_MASK) {
            count++;
            unsigned next = rest >> LANE_BITS;
            rest = next;
        }
        lanes = info->getElement()->m_directions;
        while (count > MAXIMUM_CROSSINGS) {
            count--;
            lanes >>= LANE_BITS;
        }
        for (; count; count--) {
            showCrossingBase(self, 0);
            if (lanes & 1)
                showArm(self, ANGLE_LEFT);
            else if (config.m_8 && ((lanes >> 2) & 1))
                showLanes(self, ANGLE_LEFT, CRGLanes(2));
            if ((lanes >> 1) & 1)
                showArm(self, ANGLE_RIGHT);
            else if (config.m_8 && ((lanes >> 3) & 1))
                showLanes(self, ANGLE_RIGHT, CRGLanes(2));
            lanes >>= LANE_BITS;
        }
    } else if (exit) {
        while (exit--) {
            showCrossingBase(self, 0);
            showArm(self, angle);
        }
    }
    showTurn(self, symbol);
    for (unsigned int i = 0; i < arms.count(); i++)
        showArm(self, arms.get(i));
}
