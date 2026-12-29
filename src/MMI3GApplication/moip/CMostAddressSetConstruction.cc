/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SMostItem1C1Ev=0x08062fd4 _ZN20CMostAddressListBaseD2Ev=0x0806311c _ZN16CMostAddressListD1Ev=0x08063174 */

class CMostAddressListBase {
public:
    ~CMostAddressListBase();

    int m_0;
};

class CMostAddressList : public CMostAddressListBase {
public:
    ~CMostAddressList();
};

class SMostItem1 {
public:
    SMostItem1();

    short m_0;
    signed char m_2;
};

SMostItem1::SMostItem1()
{
    m_0 = 32767;
    m_2 = 0;
}

CMostAddressList::~CMostAddressList()
{
}
