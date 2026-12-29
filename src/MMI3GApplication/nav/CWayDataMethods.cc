/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWay;
class CWayData;

class CWayInfoEnd {
public:
    void update(CWay *way, const CWayData *reader) __asm__("FUN_0822b3fc");

    int m_0;
};

class CWayData {
public:
    void setInfo(CWay *owner, const CWayData *way) __asm__("FUN_082283f8");

private:
    int m_0[10];
    CWayInfoEnd m_40;
};

void CWayData::setInfo(CWay *owner, const CWayData *way)
{
    m_40.update(owner, way);
}
