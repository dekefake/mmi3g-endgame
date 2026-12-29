/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CLogDevAdminDataBaseD2Ev=0x08066fac _ZN16CLogDevAdminDataD1Ev=0x08066fc4 _ZN16CLogDevAdminDataC1Ev=0x0808dfac _ZN17CLogDevAdminData2C1Ev=0x08067058 _ZN14CHBLogDevAdminC1EPK14CHBMOSTDevices=0x08067070 */

class CHBMOSTDevices;

class CLogDevAdminDataBase {
public:
    ~CLogDevAdminDataBase();

    int m_0;
};

class CLogDevAdminData : public CLogDevAdminDataBase {
public:
    CLogDevAdminData();
    ~CLogDevAdminData();
};

class CLogDevAdminData2 {
public:
    CLogDevAdminData2();

    int m_0;
};

class CHBLogDevAdmin {
public:
    CHBLogDevAdmin(const CHBMOSTDevices *mostDevices);

    const CHBMOSTDevices *m_0;
    CLogDevAdminData m_4;
    int m_8[27];
    CLogDevAdminData2 m_116;
    int m_120[6];
    int m_144;
};

class CHBMOSTServiceBrokerProxy {
public:
    static int createProxy(const char *name) __asm__("FUN_08089fc0");
};

extern const char textMOSTServiceBroker[] __asm__("s_093d39b8");

CLogDevAdminData::~CLogDevAdminData()
{
}

CHBLogDevAdmin::CHBLogDevAdmin(const CHBMOSTDevices *mostDevices)
    : m_0(mostDevices), m_144(CHBMOSTServiceBrokerProxy::createProxy(textMOSTServiceBroker))
{
}
