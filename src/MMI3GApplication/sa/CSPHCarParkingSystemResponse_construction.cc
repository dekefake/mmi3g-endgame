/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SParkCapsBaseC1Ev=0x0915c828 _ZN20CCarPresListenerDataC1Ev=0x0915c8f4 _ZN21CCarPresListenerData2C1Ev=0x0915c978 _ZN21CCarPresListenerData3C1Ev=0x0915c9fc _ZN28CSPHCarParkingSystemResponseC1Ev=0x0915f148 */

class SParkCapsBase {
public:
    SParkCapsBase();
    ~SParkCapsBase();

    char m_data0[52];
};

class CCarPresListenerData {
public:
    CCarPresListenerData();
    ~CCarPresListenerData();

    char m_data0[16];
};

class CCarPresListenerData2 {
public:
    CCarPresListenerData2();
    ~CCarPresListenerData2();

    char m_data0[28];
};

class CCarPresListenerData3 {
public:
    CCarPresListenerData3();
    ~CCarPresListenerData3();

    char m_data[4];
};

class CSPHCarParkingSystemResponse {
public:
    CSPHCarParkingSystemResponse();

    SParkCapsBase m_0;
    CCarPresListenerData m_52;
    CCarPresListenerData2 m_68;
    CCarPresListenerData3 m_96;
};

CSPHCarParkingSystemResponse::CSPHCarParkingSystemResponse()
{
}
