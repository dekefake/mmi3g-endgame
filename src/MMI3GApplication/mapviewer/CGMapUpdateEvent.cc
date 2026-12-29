/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN16CGMapUpdateEventC1ERKS_=0x08126c7a _ZN16CGMapUpdateEventC1Eihii=0x08126c52 */
#include "CGMapViewCtrl.h"

CGMapUpdateEvent::CGMapUpdateEvent(int type, unsigned char role, int instance, int id)
    : m_type(type), m_instance(instance), m_id(id), m_role(role)
{
}

CGMapUpdateEvent::CGMapUpdateEvent(const CGMapUpdateEvent &other)
    : m_type(other.m_type), m_instance(other.m_instance), m_id(other.m_id), m_role(other.m_role)
{
}
