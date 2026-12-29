/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHDBlendingAttribute10setSpsMuteEh=0x087dc0e4 _ZN20CHDBlendingAttribute12setSpsDemuteEh=0x087dc130 _ZN20CHDBlendingAttribute6setMpsEh=0x087dc17c _ZN20CHDBlendingAttribute7setModeEi=0x087dc090 */
#include "../most/CMostRequestFunction.h"

class CHDBlendingAttribute : public CMostPropertyRequest {
public:
    int setMode(int mode);
    int setSpsMute(unsigned char threshold);
    int setSpsDemute(unsigned char threshold);
    int setMps(unsigned char threshold);

private:
    CHBParaNumber m_mode;
    CHBParaNumber m_spsMute;
    CHBParaNumber m_spsDemute;
    CHBParaNumber m_mps;
};

int CHDBlendingAttribute::setMode(int mode)
{
    int changed = m_mode.set((unsigned char)mode);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(5);
        m_setParameters.set(10);
    }
    return changed;
}

int CHDBlendingAttribute::setSpsMute(unsigned char threshold)
{
    int changed = m_spsMute.set(threshold);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(6);
    }
    return changed;
}

int CHDBlendingAttribute::setSpsDemute(unsigned char threshold)
{
    int changed = m_spsDemute.set(threshold);
    if (changed) {
        m_setParameters.set(2);
        m_setParameters.set(7);
    }
    return changed;
}

int CHDBlendingAttribute::setMps(unsigned char threshold)
{
    int changed = m_mps.set(threshold);
    if (changed) {
        m_setParameters.set(3);
        m_setParameters.set(8);
    }
    return changed;
}
