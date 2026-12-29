/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CGrmMostMsgReorderD1Ev=0x08203808 _ZN34CSectionOptionsGrmMostMsgRouteInfoD2Ev=0x082037e8 _ZTV18CGrmMostMsgReorder=0x0941b53c _ZdlPv=0x0807e414 */
#pragma interface

class CSectionOptionsGrmMostMsgRouteInfo {
public:
    virtual ~CSectionOptionsGrmMostMsgRouteInfo();

    int m_4[1025];
};

class CGrmMostMsgReorder : public CSectionOptionsGrmMostMsgRouteInfo {
public:
    virtual ~CGrmMostMsgReorder();

private:
    int m_4104;
};

CGrmMostMsgReorder::~CGrmMostMsgReorder()
{
    m_4104 = 0;
}
