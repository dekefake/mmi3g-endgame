/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CDiagWrapper.h"

int CDiagWrapperImpl::request21(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    if (client && !registerClient(scope, id, subIndex, 21, client, 1))
        return 0;
    if (m_transport)
        m_transport->sendRequest(21, scope, id, subIndex, parameters, -2);
    return 1;
}

int CDiagWrapperImpl::clear(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    if (client && !registerClient(scope, id, subIndex, 22, client, 1))
        return 0;
    if (m_transport)
        m_transport->sendRequest(22, scope, id, subIndex, parameters, -2);
    return 1;
}

int CDiagWrapperImpl::deactivateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    if (client && !registerClient(scope, id, subIndex, 20, client, 1))
        return 0;
    if (m_transport)
        m_transport->sendRequest(20, scope, id, subIndex, parameters, -2);
    return 1;
}

int CDiagWrapperImpl::activateErrorCode(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    if (client && !registerClient(scope, id, subIndex, 19, client, 1))
        return 0;
    if (m_transport)
        m_transport->sendRequest(19, scope, id, subIndex, parameters, -2);
    return 1;
}

int CDiagWrapperImpl::closeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    if (client && !registerClient(scope, id, subIndex, 9, client, 1))
        return 0;
    if (m_transport)
        m_transport->sendRequest(9, scope, id, subIndex, parameters, -2);
    return 1;
}

int CDiagWrapperImpl::writeFile(int scope, int id, int subIndex, CDiagParameters *parameters, CDiagClient *client)
{
    if (client && !registerClient(scope, id, subIndex, 7, client, 1))
        return 0;
    if (m_transport)
        m_transport->sendRequest(7, scope, id, subIndex, parameters, -2);
    return 1;
}
