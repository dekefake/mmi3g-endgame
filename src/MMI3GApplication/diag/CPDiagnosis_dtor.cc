/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -Isrc/MMI3GApplication/diag */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN11CPDiagnosisD0Ev=0x086f2894 _ZN11CPDiagnosisD1Ev=0x086f2a0c _ZTV11CPDiagnosis=0x095d0e04 _ZN11CDiagFblockD2Ev=0x08fd3954 _ZN13CTimerHandlerD2Ev=0x080753b4 _ZN13COnOffHandlerD2Ev=0x08182f1c _ZN13CDiagObserverD2Ev=0x08c55ed0 _ZN14CPowerObserverD2Ev=0x0871a394 _ZN13CLockObserverD2Ev=0x08706eec _ZN13CTriggerPanelD2Ev=0x086f1e20 _ZN11CDiagStreamD1Ev=0x0807d524 _ZN14CDiagFunctionsD1Ev=0x086f2828 */
#include "CPDiagnosis.h"

CPDiagnosis::~CPDiagnosis()
{
    m_power->detach(this);
    m_power->release();
    m_lock->detach(this);
    m_lock->release();
    close();
}
