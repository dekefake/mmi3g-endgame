/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SParkCapsBaseC1Ev=0x0915c828 _ZN13SSaNosibPartBC1Ev=0x09159d24 _ZN20CCarPresListenerDataC1Ev=0x09159ddc _ZN20CSPHCarLightResponseC1ER15CHBOutputStream=0x0915c0d0 _ZN21CCarPresListenerData2C1Ev=0x0915c8f4 _ZN21CCarPresListenerData3C1Ev=0x0915c9fc _ZN26CarParkingSystemStubValueCC1Ev=0x0915c978 _ZN28CSPHCarParkingSystemResponseC1ER15CHBOutputStream=0x0915f38c */
class CHBOutputStream;

class CCarPresListenerData {
public:
    CCarPresListenerData();
    ~CCarPresListenerData();

    char m_data0[64];
};

class SSaNosibPartB {
public:
    SSaNosibPartB();
    ~SSaNosibPartB();

    char m_data[4];
};

class CSPHCarLightResponse {
public:
    CSPHCarLightResponse(CHBOutputStream &stream);

    CCarPresListenerData m_0;
    SSaNosibPartB m_64;
};

class SParkCapsBase {
public:
    SParkCapsBase();
    ~SParkCapsBase();

    char m_data0[52];
};

class CCarPresListenerData2 {
public:
    CCarPresListenerData2();
    ~CCarPresListenerData2();

    char m_data0[16];
};

class CarParkingSystemStubValueC {
public:
    CarParkingSystemStubValueC();
    ~CarParkingSystemStubValueC();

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
    CSPHCarParkingSystemResponse(CHBOutputStream &stream);

    SParkCapsBase m_0;
    CCarPresListenerData2 m_52;
    CarParkingSystemStubValueC m_68;
    CCarPresListenerData3 m_96;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CCarPresListenerData &value) __asm__("FUN_0915c010");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SParkCapsBase &value) __asm__("FUN_0915f294");

CSPHCarLightResponse::CSPHCarLightResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CSPHCarParkingSystemResponse::CSPHCarParkingSystemResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
