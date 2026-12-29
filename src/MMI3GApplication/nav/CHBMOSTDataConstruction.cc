/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN11CHBMOSTDataC1Ev=0x08ddab7c _ZN12CMostPayloadD1Ev=0x0807d524 _ZN11CHBMOSTDataD1Ev=0x08ddab98 */

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CHBMOSTData {
public:
    CHBMOSTData();
    ~CHBMOSTData();

private:
    signed char m_0;
    char m_1[3];
    CMostPayload m_4;
};

CHBMOSTData::CHBMOSTData()
    : m_0(0)
{
}

CHBMOSTData::~CHBMOSTData()
{
}
