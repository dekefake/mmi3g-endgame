/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV19CNavEngineSlotPool0=0x09423e68 _ZN19CNavEngineSlotPool0D1Ev=0x0822c12c _ZN19CNavEngineSlotPool0D0Ev=0x0822c358 _ZTV19CNavEngineSlotPool1=0x09461038 _ZN19CNavEngineSlotPool1D1Ev=0x082a44f8 _ZN19CNavEngineSlotPool1D0Ev=0x082a70f8 _ZTV19CNavEngineSlotPool2=0x09466ad0 _ZN19CNavEngineSlotPool2D1Ev=0x082bc844 _ZN19CNavEngineSlotPool2D0Ev=0x082bd098 _ZTV19CNavEngineSlotPool3=0x09466fb8 _ZN19CNavEngineSlotPool3D1Ev=0x082bee0c _ZN19CNavEngineSlotPool3D0Ev=0x082bf228 _ZTV22CNavEngineSubSlotPool0=0x09423e68 _ZN22CNavEngineSubSlotPool0D1Ev=0x0822c310 _ZTV22CNavEngineSubSlotPool1=0x09461038 _ZN22CNavEngineSubSlotPool1D1Ev=0x082a70b0 */

struct CNavEngineSlotItem0 {
    virtual ~CNavEngineSlotItem0();
    char m_data[2072];
};
struct CNavEngineSlotPool0 {
    virtual void key();
    virtual ~CNavEngineSlotPool0();
    CNavEngineSlotItem0 m_slots[8];
};
CNavEngineSlotPool0::~CNavEngineSlotPool0()
{
}

struct CNavEngineSlotItem1 {
    virtual ~CNavEngineSlotItem1();
    char m_data[1792];
};
struct CNavEngineSlotPool1 {
    virtual void key();
    virtual ~CNavEngineSlotPool1();
    CNavEngineSlotItem1 m_slots[8];
};
CNavEngineSlotPool1::~CNavEngineSlotPool1()
{
}

struct CNavEngineSlotItem2 {
    virtual ~CNavEngineSlotItem2();
    char m_data[1768];
};
struct CNavEngineSlotPool2 {
    virtual void key();
    virtual ~CNavEngineSlotPool2();
    CNavEngineSlotItem2 m_slots[8];
};
CNavEngineSlotPool2::~CNavEngineSlotPool2()
{
}

struct CNavEngineSlotItem3 {
    virtual ~CNavEngineSlotItem3();
    char m_data[720];
};
struct CNavEngineSlotPool3 {
    virtual void key();
    virtual ~CNavEngineSlotPool3();
    CNavEngineSlotItem3 m_slots[8];
};
CNavEngineSlotPool3::~CNavEngineSlotPool3()
{
}

struct CNavEngineSubSlotItem0 {
    virtual ~CNavEngineSubSlotItem0();
    char m_data[2072];
};
struct CNavEngineSubSlotPool0 {
    virtual void key();
    virtual ~CNavEngineSubSlotPool0();
    CNavEngineSubSlotItem0 m_slots[8];
};
CNavEngineSubSlotPool0::~CNavEngineSubSlotPool0()
{
}

struct CNavEngineSubSlotItem1 {
    virtual ~CNavEngineSubSlotItem1();
    char m_data[1792];
};
struct CNavEngineSubSlotPool1 {
    virtual void key();
    virtual ~CNavEngineSubSlotPool1();
    CNavEngineSubSlotItem1 m_slots[8];
};
CNavEngineSubSlotPool1::~CNavEngineSubSlotPool1()
{
}
