/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN17CISGyroBiasKalman15applyCorrectionEi=0x0937ae00 */
#include "CISGyroBiasKalman.h"

void CISGyroBiasKalman::applyCorrection(int row)
{
    m_c0 += m_correction[1];
    m_c1 += m_correction[2];
    m_c2 += m_correction[3];
    m_c3 += m_correction[4];
}
