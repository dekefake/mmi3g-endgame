/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-cse-skip-blocks -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHBDebugClientD2Ev=0x080753b4 _ZN13CLogDevClientD2Ev=0x080b43a4 _ZN30CSPHInfotainmentRecorderClientD2Ev=0x0917edd8 _ZN15CIRCLogFileListD1Ev=0x088f7b20 _ZN12CDiagBusDataD1Ev=0x0807d524 _ZN12CIRCPresCtrlD1Ev=0x088f7c70 _ZN12CIRCPresCtrlD0Ev=0x088f7b60 _ZTV12CIRCPresCtrl=0x096b35c0 _ZdlPv=0x0807e414 _ZThn36_N12CIRCPresCtrlD1Ev=0x088f7c58 _ZThn20_N12CIRCPresCtrlD1Ev=0x088f7c64 _ZThn36_N12CIRCPresCtrlD0Ev=0x088f7b48 _ZThn20_N12CIRCPresCtrlD0Ev=0x088f7b54 */
#include "CPersistencePresCtrl.h"

extern const char recorderName[] __asm__("s_096b373c");

CIRCPresCtrl::~CIRCPresCtrl()
{
    m_device->status()->detach(this);
    m_device->result()->detach(this);
    m_device->erase()->detach(this);
    m_device->notification()->detach(this);
    m_device->detach(this);
    releaseTriggers();
    if (m_recorder)
        CSPHInfotainmentRecorderBroker::detach(recorderName);
    m_deviceId = 0;
    m_functionId = 0;
}
