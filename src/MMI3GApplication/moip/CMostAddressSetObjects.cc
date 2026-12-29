/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMostAddressListD2Ev=0x08063174 _ZN15CMostAddressSetD1Ev=0x0806318c _ZN16CMostAddressListC2Ei=0x080631a4 _ZN15CMostAddressSetC1Ev=0x080631c8 */

class CMostAddressList {
public:
    CMostAddressList(int value);
    ~CMostAddressList();

    int m_0;
};

class CMostAddressSet : public CMostAddressList {
public:
    CMostAddressSet();
    ~CMostAddressSet();
};

CMostAddressSet::~CMostAddressSet()
{
}

CMostAddressSet::CMostAddressSet()
    : CMostAddressList(0)
{
}
