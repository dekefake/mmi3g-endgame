/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CTrailPointC1Ev=0x0822a308 */
class CTrail;
class CTrailPoint;
class CTrailState;

class CTrailState {
public:
    int m_0[4];
    int m_16;
    short m_20;
    int m_24;
};

class CTrailPoint {
public:
    CTrailPoint();
    CTrailPoint(const CTrailPoint &other);

    int m_0[223];
    CTrailState m_892;
};

class CTrail {
public:
    CTrailPoint point() const __asm__("FUN_0820cd38");

    short m_0;
};

CTrailPoint CTrail::point() const
{
    CTrailPoint point;
    point.m_892.m_20 = m_0;
    point.m_892.m_16 = 0;
    point.m_892.m_24 = 0;
    return point;
}
