/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CVideoFeatureEntryEvent7=0x09512b10 _ZN17CVideoFeatureListD1Ev=0x0842c8c8 _ZN10CEventBaseD2Ev=0x085236ec _ZN24CVideoFeatureEntryEvent7D1Ev=0x0842c958 _ZN24CVideoFeatureEntryEvent7D0Ev=0x0842c920 _ZdlPv=0x0807e414 _ZTV24CVideoFeatureEntryEvent6=0x09512b00 _ZN24CVideoFeatureEntryEvent6D1Ev=0x0842ca24 _ZN24CVideoFeatureEntryEvent6D0Ev=0x0842c9ec _ZTV24CVideoFeatureEntryEvent5=0x09512af0 _ZN24CVideoFeatureEntryEvent5D1Ev=0x0842caf0 _ZN24CVideoFeatureEntryEvent5D0Ev=0x0842cab8 _ZTV24CVideoFeatureEntryEvent4=0x09512ae0 _ZN24CVideoFeatureEntryEvent4D1Ev=0x0842cbbc _ZN24CVideoFeatureEntryEvent4D0Ev=0x0842cb84 _ZTV24CVideoFeatureEntryEvent3=0x09512ad0 _ZN24CVideoFeatureEntryEvent3D1Ev=0x0842cc88 _ZN24CVideoFeatureEntryEvent3D0Ev=0x0842cc50 _ZTV24CVideoFeatureEntryEvent2=0x09512ac0 _ZN24CVideoFeatureEntryEvent2D1Ev=0x0842cd54 _ZN24CVideoFeatureEntryEvent2D0Ev=0x0842cd1c _ZTV23CVideoFeatureEntryEvent=0x09512ab0 _ZN23CVideoFeatureEntryEventD1Ev=0x0842ce20 _ZN23CVideoFeatureEntryEventD0Ev=0x0842cde8 _ZTV16CVideoStubAccess=0x09512b20 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN16CVideoStubAccessD1Ev=0x0842cef0 _ZN16CVideoStubAccessD0Ev=0x0842ce50 */

#pragma interface

class CEventBase {
public:
    virtual ~CEventBase();

    int m_4[5];
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CVideoFeatureList {
public:
    ~CVideoFeatureList();

    int m_0;
};

class CVideoFeatureEntryEvent : public CEventBase {
public:
    virtual ~CVideoFeatureEntryEvent();

    CVideoFeatureList m_24;
};

class CVideoFeatureEntryEvent2 : public CEventBase {
public:
    virtual ~CVideoFeatureEntryEvent2();

    CVideoFeatureList m_24;
};

class CVideoFeatureEntryEvent3 : public CEventBase {
public:
    virtual ~CVideoFeatureEntryEvent3();

    CVideoFeatureList m_24;
};

class CVideoFeatureEntryEvent4 : public CEventBase {
public:
    virtual ~CVideoFeatureEntryEvent4();

    CVideoFeatureList m_24;
};

class CVideoFeatureEntryEvent5 : public CEventBase {
public:
    virtual ~CVideoFeatureEntryEvent5();

    CVideoFeatureList m_24;
};

class CVideoFeatureEntryEvent6 : public CEventBase {
public:
    virtual ~CVideoFeatureEntryEvent6();

    CVideoFeatureList m_24;
};

class CVideoFeatureEntryEvent7 : public CEventBase {
public:
    virtual ~CVideoFeatureEntryEvent7();

    CVideoFeatureList m_24;
};

class CVideoStubAccess : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CVideoStubAccess();

    int m_24;
    CVideoFeatureEntryEvent m_28;
    int m_56[9];
    CVideoFeatureEntryEvent2 m_92;
    int m_120[9];
    CVideoFeatureEntryEvent3 m_156;
    int m_184[9];
    CVideoFeatureEntryEvent4 m_220;
    int m_248[9];
    CVideoFeatureEntryEvent5 m_284;
    int m_312[9];
    CVideoFeatureEntryEvent6 m_348;
    int m_376[9];
    CVideoFeatureEntryEvent7 m_412;
};

CVideoFeatureEntryEvent7::~CVideoFeatureEntryEvent7()
{
}

CVideoFeatureEntryEvent6::~CVideoFeatureEntryEvent6()
{
}

CVideoFeatureEntryEvent5::~CVideoFeatureEntryEvent5()
{
}

CVideoFeatureEntryEvent4::~CVideoFeatureEntryEvent4()
{
}

CVideoFeatureEntryEvent3::~CVideoFeatureEntryEvent3()
{
}

CVideoFeatureEntryEvent2::~CVideoFeatureEntryEvent2()
{
}

CVideoFeatureEntryEvent::~CVideoFeatureEntryEvent()
{
}

CVideoStubAccess::~CVideoStubAccess()
{
    m_24 = 0;
}
