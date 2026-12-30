/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNavRoadPositionC1Ev=0x0810f460 */

struct CNavRoadPositionBase {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    signed char m_16;
};

class CNavRoadPosition : public CNavRoadPositionBase {
public:
    CNavRoadPosition();

private:
    int m_20;
    int m_24;
    int m_28;
};

CNavRoadPosition::CNavRoadPosition()
{
    m_16 = -18;
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}
