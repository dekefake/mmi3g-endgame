/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN36CMOSTServiceBrokerAttribute8BaseBaseD2Ev=0x08062bc0 _ZN32CMOSTServiceBrokerAttribute8BaseD2Ev=0x08062c14 _ZN21CHBMOSTServiceKeyListD2Ev=0x08063688 _ZN32CMOSTServiceBrokerAttribute7BaseD2Ev=0x080636dc */

class CHBMOSTServiceKeyList {
public:
    ~CHBMOSTServiceKeyList();

    int m_0;
};

class CMOSTServiceBrokerAttribute7Base : public CHBMOSTServiceKeyList {
public:
    ~CMOSTServiceBrokerAttribute7Base();
};

class CMOSTServiceBrokerAttribute8BaseBase {
public:
    ~CMOSTServiceBrokerAttribute8BaseBase();

    int m_0;
};

class CMOSTServiceBrokerAttribute8Base : public CMOSTServiceBrokerAttribute8BaseBase {
public:
    ~CMOSTServiceBrokerAttribute8Base();
};

CMOSTServiceBrokerAttribute8Base::~CMOSTServiceBrokerAttribute8Base()
{
}

CMOSTServiceBrokerAttribute7Base::~CMOSTServiceBrokerAttribute7Base()
{
}
