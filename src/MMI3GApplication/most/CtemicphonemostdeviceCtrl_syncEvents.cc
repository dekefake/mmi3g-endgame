/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CtemicphonemostdeviceCtrl.h"

void CtemicphonemostdeviceCtrl::processSyncResponse(const CHBSyncEvent &event)
{
    CHBTrace trace(&phoneTrace);
    CHBString client;
    int status = 0;
    CSyncConnection *connection = m_connection;
    status = connection->m_state;
    int request = connection->m_request.value();
    connection->getStatus(status);
    client = connection->m_client;
    switch (event.m_type) {
    case (int)0x80000000:
        if (compareText(client.c_str(), mostSubSystemName()) == 0)
            processConnectSyncInitResource(request, status);
        else
            m_syncClient.processEvent(event);
        break;
    case (int)0x80000001:
        if (compareText(client.c_str(), mostSubSystemName()) == 0)
            processDisconnectSyncDeinitResource(request, status);
        else
            m_syncClient.processEvent(event);
        break;
    default:
        m_syncClient.processEvent(event);
        break;
    }
}
