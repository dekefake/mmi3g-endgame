/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CDSIDeviceInfoObject=0x095d0030 _ZN24CDSIDeviceInfoObjectDataD1Ev=0x08094ad8 _ZN14CSWTimerObjectD2Ev=0x086ed1c4 _ZN20CDSIDeviceInfoObjectD1Ev=0x086ef464 _ZN20CDSIDeviceInfoObjectD0Ev=0x086ef494 _ZdlPv=0x0807e414 */

#pragma interface

class CSWTimerObject {
public:
    virtual ~CSWTimerObject();

    int m_4;
};

class CDSIDeviceInfoObjectData {
public:
    ~CDSIDeviceInfoObjectData();

    int m_0;
};

class CDSIDeviceInfoObject : public CSWTimerObject {
public:
    virtual ~CDSIDeviceInfoObject();

private:
    CDSIDeviceInfoObjectData m_8;
};

CDSIDeviceInfoObject::~CDSIDeviceInfoObject()
{
}
