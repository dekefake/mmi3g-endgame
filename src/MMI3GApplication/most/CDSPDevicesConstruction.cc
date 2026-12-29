/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem33C1Ev=0x0873dc1c _ZN16CDSPSessionsBaseD2Ev=0x0873dc54 _ZN12CDSPSessionsD1Ev=0x0873dc6c _ZN11SMostItem34C1Ev=0x0873dcdc _ZN15CDSPDevicesBaseD2Ev=0x0873dd10 _ZN11CDSPDevicesD1Ev=0x0873dd28 */

class CDSPDevicesBase {
public:
    ~CDSPDevicesBase();

    int m_0;
};

class CDSPDevices : public CDSPDevicesBase {
public:
    ~CDSPDevices();
};

class CDSPSessionsBase {
public:
    ~CDSPSessionsBase();

    int m_0;
};

class CDSPSessions : public CDSPSessionsBase {
public:
    ~CDSPSessions();
};

class SMostItem33 {
public:
    SMostItem33();

    short m_0;
    short m_2;
    int m_4;
};

class SMostItem34 {
public:
    SMostItem34();

    int m_0;
    int m_4;
};

SMostItem33::SMostItem33()
{
    m_0 = 0;
    m_4 = 0;
}

CDSPSessions::~CDSPSessions()
{
}

SMostItem34::SMostItem34()
{
    m_0 = 0;
    m_4 = 0;
}

CDSPDevices::~CDSPDevices()
{
}
