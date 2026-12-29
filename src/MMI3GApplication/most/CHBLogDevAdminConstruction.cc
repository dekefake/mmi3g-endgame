/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CLogDevAdminDataD1Ev=0x08066fc4 _ZN17CHBLogDevRegistryD1Ev=0x0808de88 _ZN14CHBLogDevAdminD1Ev=0x08066fdc _ZN19CDeviceListBaseBaseD2Ev=0x080683a8 _ZN15CDeviceListBaseD2Ev=0x0806874c _ZN22CDeviceNameMapBaseBaseD2Ev=0x080687e4 _ZN18CDeviceNameMapBaseD2Ev=0x0806883c */

class CDeviceListBaseBase {
public:
    ~CDeviceListBaseBase();

    int m_0;
};

class CDeviceListBase : public CDeviceListBaseBase {
public:
    ~CDeviceListBase();
};

class CDeviceNameMapBaseBase {
public:
    ~CDeviceNameMapBaseBase();

    int m_0;
};

class CDeviceNameMapBase : public CDeviceNameMapBaseBase {
public:
    ~CDeviceNameMapBase();
};

class CLogDevAdminData {
public:
    ~CLogDevAdminData();

    int m_0;
};

class CHBLogDevRegistry {
public:
    ~CHBLogDevRegistry();

    int m_0;
};

class CHBLogDevAdmin {
public:
    ~CHBLogDevAdmin();

    int m_0;
    CHBLogDevRegistry m_4;
    int m_8[27];
    CLogDevAdminData m_116;
};

class CHBMOSTServiceBrokerProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0808a01c");
};

extern const char textMOSTServiceBroker[] __asm__("s_093d39b8");

CHBLogDevAdmin::~CHBLogDevAdmin()
{
    CHBMOSTServiceBrokerProxy::releaseProxy(textMOSTServiceBroker);
}

CDeviceListBase::~CDeviceListBase()
{
}

CDeviceNameMapBase::~CDeviceNameMapBase()
{
}
