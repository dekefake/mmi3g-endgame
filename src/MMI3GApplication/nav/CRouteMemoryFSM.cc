/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CNavRouteC1Ev=0x0833eed4 _ZTV15CRouteMemoryFSM=0x09579bdc _ZN15CRouteMemoryFSMC1EP13RouteMemoryAh=0x085a87c0 */
#include "CSPHNavRouteMemoryCtrl.h"

CRouteMemoryFSM::CRouteMemoryFSM(RouteMemoryAh *handler)
    : m_handler(handler), m_state(STATE_NONE), m_active(0), m_resultRouteID(0), m_currentRouteID(0), m_deleteRouteID(0), m_getRouteID(0), m_routeID(0)
{
    m_history[0] = STATE_INIT;
    m_history[1] = STATE_IDLE;
    m_history[2] = STATE_NONE;
    m_history[3] = STATE_NONE;
    m_history[4] = STATE_NONE;
    m_history[5] = STATE_NONE;
    m_history[6] = STATE_NONE;
    m_history[7] = STATE_NONE;
    m_history[8] = STATE_NONE;
}
