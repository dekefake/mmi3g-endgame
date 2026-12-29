/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPDeviceAudiNetworkMasterImpl.h"

struct SNetworkMasterDevice {
    int m_0[565];
    int m_shutDownState[1];
};

struct SNetworkMasterMessage {
    int m_0[5];
    int m_kind;
};

int updateShutDownStatus(CPDeviceAudiNetworkMasterImpl *master, CNetworkMasterEvent *event,
    int *property) __asm__("FUN_09211c10");

int CPDeviceAudiNetworkMasterImpl::updateShutDownState(CNetworkMasterEvent *event)
{
    int *property = ((SNetworkMasterDevice *)m_20)->m_shutDownState;
    int kind = ((const SNetworkMasterMessage *)event)->m_kind;
    if (kind == 16)
        return updateShutDownStatus(this, event, property);
    return kind;
}
