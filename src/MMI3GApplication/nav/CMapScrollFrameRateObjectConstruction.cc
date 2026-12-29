/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapScrollMapper=0x09562d3c _ZN14CMapScrollModeD1Ev=0x0856dcb8 _ZN16CMapScrollSpeed3D1Ev=0x0856dbb4 _ZN16CMapScrollSpeed2D1Ev=0x0856daac _ZN16CMapScrollSpeed1D1Ev=0x0856d9a4 _ZN21CPersistentNavOptionsD1Ev=0x0856d89c _ZN19CMapScrollFrameRateD1Ev=0x0856d794 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN16CMapScrollMapperD1Ev=0x0856dde4 _ZN16CMapScrollMapperD0Ev=0x0856de60 _ZdlPv=0x0807e414 _ZTV25CMapScrollFrameRateObject=0x09562d60 _ZN29CMapScrollFrameRateObjectDataD1Ev=0x08dad32c _ZN9CHBObjectD2Ev=0x080753b4 _ZN25CMapScrollFrameRateObjectD1Ev=0x0856e820 _ZN25CMapScrollFrameRateObjectD0Ev=0x0856e850 */

#pragma interface

class CHBObject {
public:
    virtual ~CHBObject();

    int m_4[4];
};

class CMapScrollFrameRate {
public:
    ~CMapScrollFrameRate();

    int m_0;
};

class CMapScrollFrameRateObjectData {
public:
    ~CMapScrollFrameRateObjectData();

    int m_0;
};

class CMapScrollFrameRateObject : public CHBObject {
public:
    virtual ~CMapScrollFrameRateObject();

    CMapScrollFrameRateObjectData m_20;
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CMapScrollMode {
public:
    ~CMapScrollMode();

    int m_0;
};

class CMapScrollSpeed3 {
public:
    ~CMapScrollSpeed3();

    int m_0;
};

class CMapScrollSpeed2 {
public:
    ~CMapScrollSpeed2();

    int m_0;
};

class CMapScrollSpeed1 {
public:
    ~CMapScrollSpeed1();

    int m_0;
};

class CPersistentNavOptions {
public:
    ~CPersistentNavOptions();

    int m_0;
};

class CMapScrollMapper : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CMapScrollMapper();

    int m_24;
    CMapScrollFrameRate m_28;
    int m_32[6];
    CPersistentNavOptions m_56;
    int m_60[6];
    CMapScrollSpeed1 m_84;
    int m_88[6];
    CMapScrollSpeed2 m_112;
    int m_116[6];
    CMapScrollSpeed3 m_speed3;
    int m_144[6];
    CMapScrollMode m_mode;
};

CMapScrollMapper::~CMapScrollMapper()
{
    m_24 = 0;
}

CMapScrollFrameRateObject::~CMapScrollFrameRateObject()
{
}
