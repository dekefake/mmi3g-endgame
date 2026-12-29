/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CSPHCarParkingSystemAttribute4D1Ev=0x0915ca32 _ZN30CSPHCarParkingSystemAttribute3D1Ev=0x0915c9b4 _ZN30CSPHCarParkingSystemAttribute2D1Ev=0x0915c930 _ZN13SParkCapsBaseD2Ev=0x0915c876 _ZN28CSPHCarParkingSystemResponseD1Ev=0x0915f254 */

class CSPHCarParkingSystemAttribute2 {
public:
    ~CSPHCarParkingSystemAttribute2();

    int m_0;
};

class CSPHCarParkingSystemAttribute3 {
public:
    ~CSPHCarParkingSystemAttribute3();

    int m_0;
};

class CSPHCarParkingSystemAttribute4 {
public:
    ~CSPHCarParkingSystemAttribute4();

    int m_0;
};

class SParkCapsBase {
public:
    ~SParkCapsBase();

    int m_0[13];
};

class CSPHCarParkingSystemResponse : public SParkCapsBase {
public:
    ~CSPHCarParkingSystemResponse();

private:
    CSPHCarParkingSystemAttribute2 m_52;
    int m_56[3];
    CSPHCarParkingSystemAttribute3 m_68;
    int m_72[6];
    CSPHCarParkingSystemAttribute4 m_96;
};

CSPHCarParkingSystemResponse::~CSPHCarParkingSystemResponse()
{
}
