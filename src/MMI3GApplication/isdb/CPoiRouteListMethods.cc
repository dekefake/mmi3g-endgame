/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPoiRouteListData {
public:
    int m_0;
};

class CPoiRouteList {
public:
    SPoiRouteListData *vf0c() __asm__("FUN_0822c264");

private:
    int m_0[1008];
    SPoiRouteListData m_4032;
};

SPoiRouteListData *CPoiRouteList::vf0c()
{
    return &m_4032;
}
