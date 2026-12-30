/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPDeviceAudiNetworkMasterImpl.h"

struct SNetworkMasterDevice {
    int m_0[496];
    int m_systemState[1];
};

struct SNetworkMasterMessage {
    int m_0[5];
    int m_kind;
};

int updateSystemStatus(CPDeviceAudiNetworkMasterImpl *master, CNetworkMasterEvent *event,
    int *property) __asm__("FUN_09211c50");

int CPDeviceAudiNetworkMasterImpl::updateSystemState(CNetworkMasterEvent *event)
{
    int *property = ((SNetworkMasterDevice *)m_20)->m_systemState;
    int kind = ((const SNetworkMasterMessage *)event)->m_kind;
    if (kind == 16)
        return updateSystemStatus(this, event, property);
    return kind;
}
