/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN32CMOSTServiceBrokerAttribute8BaseD2Ev=0x08062c14 _ZN30CHBMOSTServiceBrokerAttribute8D1Ev=0x08062c2c _ZN9CRegistryC1ERKS_=0x08063318 _ZN32CMOSTServiceBrokerAttribute7BaseD2Ev=0x080636dc _ZN30CHBMOSTServiceBrokerAttribute7D1Ev=0x080636f4 */

class CMOSTServiceBrokerAttribute7Base {
public:
    ~CMOSTServiceBrokerAttribute7Base();

    int m_0;
};

class CHBMOSTServiceBrokerAttribute7 : public CMOSTServiceBrokerAttribute7Base {
public:
    ~CHBMOSTServiceBrokerAttribute7();
};

class CMOSTServiceBrokerAttribute8Base {
public:
    ~CMOSTServiceBrokerAttribute8Base();

    int m_0;
};

class CHBMOSTServiceBrokerAttribute8 : public CMOSTServiceBrokerAttribute8Base {
public:
    ~CHBMOSTServiceBrokerAttribute8();
};

class CRegistry {
public:
    CRegistry(const CRegistry &other);
    void init(const CRegistry &other) __asm__("FUN_080632f0");
};

CHBMOSTServiceBrokerAttribute8::~CHBMOSTServiceBrokerAttribute8()
{
}

CRegistry::CRegistry(const CRegistry &other)
{
    init(other);
}

CHBMOSTServiceBrokerAttribute7::~CHBMOSTServiceBrokerAttribute7()
{
}
