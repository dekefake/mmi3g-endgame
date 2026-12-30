/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV9CTraceFSM=0x0957a32c _ZN9CTraceFSMC1EP7TraceAh=0x085aa2c0 _ZN13CNavSegmentIdC1Ev=0x083397bc _ZN10CSegmentIdC1Ev=0x085cee00 */
#include "CSPHNavTraceCtrl.h"

CTraceFSM::CTraceFSM(TraceAh *handler)
    : m_handler(handler), m_state(STATE_NONE), m_active(0), m_timestamp(0), m_routeResult(0), m_routeID(0), m_guidanceTraceID(0), m_renameTraceID(0),
      m_deleteTraceID(0)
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
    m_history[9] = STATE_NONE;
    m_history[10] = STATE_NONE;
    m_history[11] = STATE_NONE;
}
