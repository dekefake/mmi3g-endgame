/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGRouteSettingDataC1Ev=0x093416d0 _ZN16CGRouteSettingIdC1Eiiii=0x0934119c _ZN20CGRouteViewStateListC1Ei=0x09341668 */

class CGRouteViewStateList {
public:
    CGRouteViewStateList(int capacity);

private:
    int m_0[10];
};

class CGRouteSettingId {
public:
    CGRouteSettingId(int kind, int first, int last, int options);

private:
    int m_0[4];
};

class CGRouteSettingData {
public:
    CGRouteSettingData();

private:
    CGRouteSettingId m_id;
    int m_16;
    int m_20;
    CGRouteViewStateList m_viewStates;
    int m_references;
    int m_68;
    int m_72;
    int m_76;
};

CGRouteSettingData::CGRouteSettingData()
    : m_id(1, -1, -1, 0), m_16(0), m_20(-1), m_viewStates(0), m_references(0), m_68(1), m_72(1), m_76(1)
{
}
