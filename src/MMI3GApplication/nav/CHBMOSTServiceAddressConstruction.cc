/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHBMOSTServiceAddressC1Ev=0x08063a9c _ZTV20CMostDispatcherLocal=0x093d3824 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN20CMostDispatcherLocalC1Ev=0x08063db8 */

#pragma interface

class CHBMOSTServiceAddress {
public:
    CHBMOSTServiceAddress();

    short m_0;
    short m_2;
    short m_4;
    short m_6;
    int m_8;
};

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CMostDispatcherLocal : public CHBThreadLocalBase {
public:
    CMostDispatcherLocal();
    virtual ~CMostDispatcherLocal();
};

CHBMOSTServiceAddress::CHBMOSTServiceAddress()
{
    m_0 = 32767;
    m_2 = 0;
    m_4 = 0;
    m_8 = 1;
}

CMostDispatcherLocal::CMostDispatcherLocal()
{
}
