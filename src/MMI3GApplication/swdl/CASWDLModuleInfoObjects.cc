/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CASWDLModuleInfo=0x095cdd18 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN16CASWDLModuleInfoD0Ev=0x086df3b0 _ZdlPv=0x0807e414 _ZTV18CSwdlTargetObject2=0x095cdd38 _ZN22CSwdlTargetObject2DataD1Ev=0x086df780 _ZN18CSwdlTargetObject2D1Ev=0x086df7d4 _ZN18CSwdlTargetObject2D0Ev=0x086df7f4 _ZTV18CSwdlTargetObject3=0x095cdd48 _ZN22CSwdlTargetObject3DataD1Ev=0x086df88c _ZN18CSwdlTargetObject3D1Ev=0x086df8e0 _ZN18CSwdlTargetObject3D0Ev=0x086df950 _ZTV17CSwdlTargetObject=0x095cdd28 _ZN17CSwdlTargetObjectD1Ev=0x086df930 _ZN17CSwdlTargetObjectD0Ev=0x086df900 */

#pragma interface

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CASWDLModuleInfo {
public:
    virtual ~CASWDLModuleInfo();

    CASWDLString m_4;
    int m_8[7];
    CASWDLString m_36;
    int m_40[2];
    CASWDLString m_48;
};

class CSwdlTargetObject3Data {
public:
    ~CSwdlTargetObject3Data();

    int m_0;
};

class CSwdlTargetObject3 {
public:
    virtual ~CSwdlTargetObject3();

    CSwdlTargetObject3Data m_4;
};

class CSwdlTargetObject {
public:
    virtual ~CSwdlTargetObject();

    CSwdlTargetObject3 m_4;
};

class CSwdlTargetObject2Data {
public:
    ~CSwdlTargetObject2Data();

    int m_0;
};

class CSwdlTargetObject2 {
public:
    virtual ~CSwdlTargetObject2();

    CSwdlTargetObject2Data m_4;
};

CASWDLModuleInfo::~CASWDLModuleInfo()
{
}

CSwdlTargetObject2::~CSwdlTargetObject2()
{
}

CSwdlTargetObject3::~CSwdlTargetObject3()
{
}

CSwdlTargetObject::~CSwdlTargetObject()
{
}
