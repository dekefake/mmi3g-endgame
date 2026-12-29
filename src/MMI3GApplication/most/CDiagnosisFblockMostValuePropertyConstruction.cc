/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CDiagnosisFblockMostValueProperty=0x095e0d7c _ZN13CHBParaStreamD1Ev=0x0809b908 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN18CMostValuePropertyD2Ev=0x080988e4 _ZN33CDiagnosisFblockMostValuePropertyD1Ev=0x0874c720 _ZN33CDiagnosisFblockMostValuePropertyD0Ev=0x0874c768 _ZdlPv=0x0807e414 _ZTV34CDiagnosisFblockMostValueProperty2=0x095e0df4 _ZN34CDiagnosisFblockMostValueProperty2D1Ev=0x0874c90c _ZN34CDiagnosisFblockMostValueProperty2D0Ev=0x0874c960 _ZTV34CDiagnosisFblockMostValueProperty3=0x095e0e6c _ZN34CDiagnosisFblockMostValueProperty3D1Ev=0x0874cb38 _ZN34CDiagnosisFblockMostValueProperty3D0Ev=0x0874cb94 */

#pragma interface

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

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CDiagnosisFblockMostValueProperty : public CMostValueProperty {
public:
    virtual ~CDiagnosisFblockMostValueProperty();

    CHBParaTag m_332;
    int m_336[5];
    CHBParaStream m_356;
};

class CDiagnosisFblockMostValueProperty2 : public CMostValueProperty {
public:
    virtual ~CDiagnosisFblockMostValueProperty2();

    CHBParaTag m_332;
    int m_336[5];
    CHBParaTag m_356;
    int m_360[5];
    CHBParaStream m_380;
};

class CDiagnosisFblockMostValueProperty3 : public CMostValueProperty {
public:
    virtual ~CDiagnosisFblockMostValueProperty3();

    CHBParaTag m_332;
    int m_336[5];
    CHBParaTag m_356;
    int m_360[5];
    CHBParaTag m_380;
    int m_384[5];
    CHBParaStream m_404;
};

CDiagnosisFblockMostValueProperty::~CDiagnosisFblockMostValueProperty()
{
}

CDiagnosisFblockMostValueProperty2::~CDiagnosisFblockMostValueProperty2()
{
}

CDiagnosisFblockMostValueProperty3::~CDiagnosisFblockMostValueProperty3()
{
}
