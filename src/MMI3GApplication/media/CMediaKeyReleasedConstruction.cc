/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMediaKeyReleased=0x095f0448 _ZN1TD1Ev=0x0878372c _ZN10CEventBaseD2Ev=0x085236ec _ZN17CMediaKeyReleasedD1Ev=0x087837bc _ZTV16CPMMETemperature=0x095f0458 _ZN16CMediaKeyPressedD1Ev=0x08783524 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN16CPMMETemperatureD1Ev=0x08783834 */

#pragma interface

class CEventBase {
public:
    virtual ~CEventBase();

    int m_4[5];
};

class CMediaKeyPressed {
public:
    ~CMediaKeyPressed();

    int m_0;
};

class T {
public:
    ~T();

    int m_0;
};

class CMediaKeyReleased : public CEventBase {
public:
    virtual ~CMediaKeyReleased();

    T m_24;
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CPMMETemperature : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPMMETemperature();

    int m_24;
    CMediaKeyPressed m_28;
    int m_32[6];
    CMediaKeyReleased m_56;
};

CMediaKeyReleased::~CMediaKeyReleased()
{
}

CPMMETemperature::~CPMMETemperature()
{
    m_24 = 0;
}
