/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPMMETemperature=0x095f0458 _ZN17CMediaKeyReleasedD1Ev=0x087837bc _ZN16CMediaKeyPressedD1Ev=0x08783524 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN16CPMMETemperatureD0Ev=0x087837ec _ZdlPv=0x0807e414 */

#pragma interface

class CMediaKeyPressed {
public:
    ~CMediaKeyPressed();

    int m_0;
};

class CMediaKeyReleased {
public:
    ~CMediaKeyReleased();

    int m_0;
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CPMMETemperature : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPMMETemperature();

private:
    int m_24;
    CMediaKeyPressed m_28;
    int m_32[6];
    CMediaKeyReleased m_56;
};

CPMMETemperature::~CPMMETemperature()
{
    m_24 = 0;
}
