/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CGeneralDeviceMethod120LogDev=0x0951a830 _ZN25CGeneralDeviceProperty123D1Ev=0x0843f188 _ZN23CGeneralDeviceMethod125D1Ev=0x0843ed88 _ZN23CGeneralDeviceMethod120D1Ev=0x0843e9c0 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN29CGeneralDeviceMethod120LogDevD1Ev=0x0843f2c0 _ZN29CGeneralDeviceMethod120LogDevD0Ev=0x0843f314 _ZdlPv=0x0807e414 */

#pragma interface

class CGeneralDeviceMethod120 {
public:
    ~CGeneralDeviceMethod120();

    int m_0;
};

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CGeneralDeviceProperty123 {
public:
    ~CGeneralDeviceProperty123();

    int m_0;
};

class CGeneralDeviceMethod125 {
public:
    ~CGeneralDeviceMethod125();

    int m_0;
};

class CGeneralDeviceMethod120LogDev : public CHBLogDevBase {
public:
    virtual ~CGeneralDeviceMethod120LogDev();

private:
    CGeneralDeviceMethod120 m_92;
    int m_96[119];
    CGeneralDeviceMethod125 m_572;
    int m_576[155];
    CGeneralDeviceProperty123 m_1196;
};

CGeneralDeviceMethod120LogDev::~CGeneralDeviceMethod120LogDev()
{
}
