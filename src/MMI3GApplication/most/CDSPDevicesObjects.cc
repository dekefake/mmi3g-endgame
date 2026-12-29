/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CDSPSessionsBaseBaseD2Ev=0x0873da24 _ZN16CDSPSessionsBaseD2Ev=0x0873dc54 _ZN12CDSPSessionsC1Ev=0x0873dcc4 _ZN19CDSPDevicesBaseBaseD2Ev=0x0873da7c _ZN15CDSPDevicesBaseD2Ev=0x0873dd10 _ZN11CDSPDevicesC1Ev=0x0873dd80 */

class CDSPDevices {
public:
    CDSPDevices();
    void init(int value7) __asm__("FUN_0873dd50");
};

class CDSPDevicesBaseBase {
public:
    ~CDSPDevicesBaseBase();

    int m_0;
};

class CDSPDevicesBase : public CDSPDevicesBaseBase {
public:
    ~CDSPDevicesBase();
};

class CDSPSessions {
public:
    CDSPSessions();
    void init(int value7) __asm__("FUN_0873dc94");
};

class CDSPSessionsBaseBase {
public:
    ~CDSPSessionsBaseBase();

    int m_0;
};

class CDSPSessionsBase : public CDSPSessionsBaseBase {
public:
    ~CDSPSessionsBase();
};

CDSPSessionsBase::~CDSPSessionsBase()
{
}

CDSPSessions::CDSPSessions()
{
    init(0);
}

CDSPDevicesBase::~CDSPDevicesBase()
{
}

CDSPDevices::CDSPDevices()
{
    init(0);
}
