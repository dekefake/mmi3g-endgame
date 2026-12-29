/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memset=0x0804b7cc _ZN12CGraIZServerC1Ev=0x08f2edf8 _ZN19CGraIZRouteExpanderC1Ej=0x08f32a18 */
#include "CGraIZServer.h"
#include "cdmMutex.h"

extern SCdmMutex s_mutex __asm__("d_09d66a2c");
extern "C" void *memset(void *target, int value, unsigned size);

CGraIZServer::CGraIZServer()
    : m_expander(256), m_next(0), m_first(0), m_count(0), m_lastId(0), m_maneuver(), m_arms(), m_startDistance(0), m_distance(0),
      m_sendTime(0), m_id(-1), m_state(), m_armState(), m_way(0), m_ways(), m_isCleared(0), m_descriptionIndex(0)
{
    createCdmMutex(&s_mutex);
    m_expander.create();
    memset(m_slots, 0, sizeof(m_slots));
    memset(&m_armState, 0, sizeof(m_armState));
    memset(&m_arms, 0, sizeof(m_arms));
}
