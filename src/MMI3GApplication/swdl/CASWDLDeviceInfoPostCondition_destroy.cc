/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CDeviceInfoConditionD2Ev=0x086c4e54 _ZN29CASWDLDeviceInfoPostConditionD0Ev=0x08654828 _ZTV29CASWDLDeviceInfoPostCondition=0x095b2528 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CDeviceInfoCondition {
public:
    virtual ~CDeviceInfoCondition();

private:
    int m_4;
};

class CASWDLDeviceInfoPostCondition : public CDeviceInfoCondition {
public:
    virtual ~CASWDLDeviceInfoPostCondition();

private:
    CObject *m_8;
    CObject *m_12;
};

CASWDLDeviceInfoPostCondition::~CASWDLDeviceInfoPostCondition()
{
    if (m_8) {
        delete m_8;
        m_8 = 0;
    }
    if (m_12) {
        delete m_12;
        m_12 = 0;
    }
}
