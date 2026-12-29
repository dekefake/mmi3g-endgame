/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGNavAppStateMachines.h"

int CGNavAppRISM::isRouteCalculated(int routeHandle)
{
    for (int i = 0; i < m_ctrl->getStub().m_ricRoutes.value().count(); i++) {
        if (m_ctrl->getStub().m_ricRoutes.value().at(i).m_routeHandle == routeHandle)
            return m_ctrl->getStub().m_ricRoutes.value().at(i).isCalculated(1);
    }
    return 0;
}

int CGNavAppRISM::hasRouteFailed(int routeHandle)
{
    for (int i = 0; i < m_ctrl->getStub().m_ricRoutes.value().count(); i++) {
        if (m_ctrl->getStub().m_ricRoutes.value().at(i).m_routeHandle == routeHandle)
            return m_ctrl->getStub().m_ricRoutes.value().at(i).hasFailed();
    }
    return 0;
}

void CGNavAppRISM::updateRouteInList(CGNavAppRouteList &routes, int routeHandle, int leg, int state, const CGNavAppRouteEvent &info)
{
    for (int i = 0; i < routes.count(); i++) {
        if (routes.at(i).m_routeHandle == routeHandle) {
            routes.at(i).setCalculationState(leg, state);
            routes.at(i).setCalculationInfo(leg, info);
            return;
        }
    }
}

void CGNavAppRISM::stopCalculation()
{
    m_ctrl->getNav()->cancelNotification(0xc0000035, this);
    if (!m_state)
        m_ctrl->getNav()->requestRG_StopRouteCalculation(0);
    if (m_state == 2)
        setState(3);
    if (!m_state)
        setState(1);
    m_ctrl->getNav()->requestNotification(0xc0000035, this);
}
