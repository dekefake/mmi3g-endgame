/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin-ceilf -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#define CG3DJVSYMBOLICFORK2_FLAT_VERTICES
#include "CG3dJVSymbolicFork2.h"
#include "CGManeuverTile.h"
#include "CGMapJVRenderer.h"

extern "C" float ceilf(float value) __asm__("FUN_0804c594");

inline int isOdd(unsigned short amount)
{
    return amount & 1;
}

int CG3dJVSymbolicFork2::calculate(const CGManeuverTile *tile, int street, int isReversed,
                                   const CGMapSymbolicJVStyleDB *const style)
{
    int isCalculated = 0;
    if (street >= 0) {
        isCalculated = 1;
        m_amount = tile->laneAmount(street, isReversed);
        int rightDirection = isReversed ^ 1;
        int right = tile->nextStreet(street, &rightDirection);
        int leftDirection = rightDirection;
        int left = tile->nextStreet(right, &leftDirection);
        unsigned char index = CGManeuverTile::NoManeuver;
        if (street == tile->streetOf(0))
            index = 0;
        if (street == tile->streetOf(1))
            index = 1;
        const CGManeuverSymbol *symbol = tile->symbol(tile->maneuver(index));
        if (symbol->side() == 2) {
            right = street + 1;
            leftDirection = rightDirection = tile->street(right).isLink();
            left = tile->narrowestTurn((unsigned short)right, &leftDirection);
        } else {
            left = street + 1;
            rightDirection = leftDirection = tile->street(left).isLink();
            right = tile->widestTurn((unsigned short)left, &rightDirection);
        }
        m_isMirrored = symbol->side() == 2;
        m_leftAmount = tile->laneAmount(left, leftDirection);
        m_rightAmount = tile->laneAmount(right, rightDirection);
        if (m_amount < m_leftAmount)
            m_amount = m_leftAmount;
        if (m_amount < m_rightAmount)
            m_amount = m_rightAmount;
        if (m_leftAmount + m_rightAmount < m_amount)
            m_amount = m_leftAmount + m_rightAmount;
        m_points[0][0] = 0.0f;
        m_points[0][1] = 100.0f;
        m_points[0][2] = 0.0f;
        m_points[1][0] = 0.0f;
        m_points[1][1] = 0.0f;
        m_points[1][2] = 0.0f;
        float offset;
        if (m_isMirrored)
            offset = (m_amount - m_rightAmount) * 0.5f;
        else
            offset = (m_leftAmount - m_amount) * 0.5f;
        if (style->m_17c != 1) {
            if ((!isOdd(m_amount) && offset == ceilf(offset)) ||
                (isOdd(m_amount) && offset != ceilf(offset) && offset != 0.0f)) {
                if (offset == 0.0f)
                    offset = m_isMirrored ? 1.0f : -1.0f;
                if (offset > 0.0f)
                    offset -= 0.5f;
                else
                    offset += 0.5f;
            }
        }
        offset *= style->laneWidth();
        m_left[0][0] = offset;
        m_left[0][1] = 100.0f;
        m_left[0][2] = 0.0f;
        m_left[1][0] = offset;
        m_left[1][1] = 50.0f;
        m_left[1][2] = 0.0f;
        m_left[2][0] = offset;
        m_left[2][1] = 0.0f;
        m_left[2][2] = 0.0f;
        m_right[0][0] = offset;
        m_right[0][1] = 0.0f;
        m_right[0][2] = 0.0f;
        if (m_amount < m_leftAmount + m_rightAmount) {
            m_right[1][0] = offset;
            m_right[1][1] = -10.0f;
            m_right[1][2] = 0.0f;
            if (m_isMirrored)
                offset += 3.2f;
            else
                offset -= 3.2f;
            m_right[2][0] = offset;
            m_right[2][1] = -23.0f;
            m_right[2][2] = 0.0f;
        } else {
            m_right[1][0] = offset;
            m_right[1][1] = -5.0f;
            m_right[1][2] = 0.0f;
            if (m_isMirrored)
                offset += 1.5f;
            else
                offset -= 1.5f;
            m_right[2][0] = offset;
            m_right[2][1] = -13.0f;
            m_right[2][2] = 0.0f;
        }
    }
    return isCalculated;
}
