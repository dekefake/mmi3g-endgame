/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN16CGMapGeoPositionC1ERK12CNavPosition=0x08d66588 _ZNK7CHBListI20CGMapRestrictionInfoEixEi=0x08114288 _ZN7CHBListI16CGMapRestrictionE6appendERKS0_=0x081247f0 _ZN7CHBListI16CGMapRestrictionED1Ev=0x08123058 _ZN7CHBListI16CGMapRestrictionEC1Ev=0x08122f14 _ZNK7CHBListI15CGMapObjectFlagEixEi=0x08114250 _ZN7CHBListI16CGMapObjectStateE6appendERKS0_=0x08124584 _ZN7CHBListI16CGMapObjectStateED1Ev=0x08123080 _ZN7CHBListI16CGMapObjectStateEC1Ev=0x08d32668 _ZN11CGMap2DCtrl16showRestrictionsERK7CHBListI20CGMapRestrictionInfoE=0x0812480c _ZN11CGMap2DCtrl16showObjectStatesERK7CHBListI15CGMapObjectFlagE=0x081245a0 */
#include "CGMap2DCtrl.h"
#include "CGMapRestriction.h"

void CGMap2DCtrl::showObjectStates(const CHBList<CGMapObjectFlag> &flags)
{
    CHBList<CGMapObjectState> states;
    CGMapObjectState state;
    for (int i = 0; i < flags.m_count; i++) {
        state.m_id = flags[i].m_id;
        state.m_state = flags[i].m_state;
        states.append(state);
    }
    m_proxy->showObjectStates(states);
}

void CGMap2DCtrl::showRestrictions(const CHBList<CGMapRestrictionInfo> &infos)
{
    CHBList<CGMapRestriction> restrictions;
    CGMapPosition position(0.0, 0.0);
    for (int i = 0; i < infos.m_count; i++) {
        position = CGMapGeoPosition(infos[i].m_position).toPosition();
        int type = infos[i].m_type;
        int x = (int)position.m_x;
        int y = (int)position.m_y;
        unsigned short state = infos[i].m_state;
        restrictions.append(CGMapRestriction(x, y, type, state, infos[i].m_id));
    }
    m_proxy->showRestrictions(restrictions);
}
