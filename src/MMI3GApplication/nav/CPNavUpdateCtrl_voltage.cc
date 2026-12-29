/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN10CMediaListC1Ev=0x083d0758 _ZN10CMediaListC1ERKS_=0x084681fc _ZN10CMediaListD1Ev=0x083d093c */
#include "CPNavUpdateCtrl.h"

extern CPNavUpdateCtrl *updateCtrl __asm__("d_09a37a80");

static inline void reportVoltage(CPNavUpdateCtrl *ctrl, int critical, int state)
{
    int isCritical = critical;
    int status = state;
    ctrl->onCriticalVoltageModeUpdate(isCritical, status);
}

int CPNavUpdateCtrl::simulateCriticalVoltage(int isNormal)
{
    if (updateCtrl != 0) {
        int isCritical = isNormal == 0;
        reportVoltage(updateCtrl, isCritical, 2);
        CMediaList empty;
        if (isCritical > 0) {
            CMediaList media(updateCtrl->m_allMedia);
            updateCtrl->onAllMediaUpdate(empty, 2);
            updateCtrl->m_allMedia = media;
        } else {
            updateCtrl->onAllMediaUpdate(updateCtrl->m_allMedia, 2);
        }
    }
    return 1;
}
