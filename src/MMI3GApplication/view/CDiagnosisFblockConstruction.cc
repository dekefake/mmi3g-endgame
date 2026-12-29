/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV34CDiagnosisFblockMostValueProperty4=0x095e0ee4 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN18CMostValuePropertyD2Ev=0x080988e4 _ZN34CDiagnosisFblockMostValueProperty4D1Ev=0x0874cd1c _ZN34CDiagnosisFblockMostValueProperty4D0Ev=0x0874cd50 _ZdlPv=0x0807e414 _ZTV16CDiagnosisFblock=0x095e0f5c _ZN34CDiagnosisFblockMostValueProperty3D1Ev=0x0874cb38 _ZN34CDiagnosisFblockMostValueProperty2D1Ev=0x0874c90c _ZN33CDiagnosisFblockMostValuePropertyD1Ev=0x0874c720 _ZN12CGMOSTDeviceD2Ev=0x0808f2b8 _ZN16CDiagnosisFblockD1Ev=0x0874cf24 _ZN16CDiagnosisFblockD0Ev=0x0874cf90 */

#pragma interface

class CGMOSTDevice {
public:
    virtual ~CGMOSTDevice();

    int m_4[45];
};

class CMostValueProperty {
public:
    virtual ~CMostValueProperty();

    int m_4[82];
};

class CHBParaStream {
public:
    ~CHBParaStream();

    int m_0;
};

class CDiagnosisFblockMostValueProperty4 : public CMostValueProperty {
public:
    virtual ~CDiagnosisFblockMostValueProperty4();

    CHBParaStream m_332;
};

class CDiagnosisFblockMostValueProperty3 {
public:
    ~CDiagnosisFblockMostValueProperty3();

    int m_0;
};

class CDiagnosisFblockMostValueProperty2 {
public:
    ~CDiagnosisFblockMostValueProperty2();

    int m_0;
};

class CDiagnosisFblockMostValueProperty {
public:
    ~CDiagnosisFblockMostValueProperty();

    int m_0;
};

class CDiagnosisFblock : public CGMOSTDevice {
public:
    virtual ~CDiagnosisFblock();

    CDiagnosisFblockMostValueProperty m_184;
    int m_188[105];
    CDiagnosisFblockMostValueProperty2 m_608;
    int m_612[111];
    CDiagnosisFblockMostValueProperty3 m_1056;
    int m_1060[117];
    CDiagnosisFblockMostValueProperty4 m_1528;
};

CDiagnosisFblockMostValueProperty4::~CDiagnosisFblockMostValueProperty4()
{
}

CDiagnosisFblock::~CDiagnosisFblock()
{
}
