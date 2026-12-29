/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CContextSwitch=0x09595358 _ZN14CContextSwitchD1Ev=0x085e67f0 _ZN14CContextSwitchC1Ev=0x085e6ba4 _ZN21CDisplayConfigurationC1Ev=0x085e71cc _ZN26CContextElementsDefinitionC1Ev=0x085e720c _ZN12CDisplayableD1Ev=0x085eef68 _ZN17CDisplayableEntryD1Ev=0x085e73d8 _ZN12CDisplayableC1Ev=0x085ee400 _ZN13SDisplayItem2C1Ev=0x085e7920 _ZN15CDisplayMapBaseD2Ev=0x085e795c _ZN11CDisplayMapD1Ev=0x085e7974 _ZN19CDisplayableMapBaseD2Ev=0x085e798c _ZN15CDisplayableMapD1Ev=0x085e79a4 _ZN17CDisplayItem3DataC1Ev=0x085ef8b8 _ZN13SDisplayItem3C1Ev=0x085e80dc _ZN17CDisplayItem4DataC1Ev=0x085edb98 _ZN13SDisplayItem4C1Ev=0x085e8160 _ZN18CDisplayContextMapC1Ev=0x085e81cc */

#pragma interface

class CDisplayConfiguration {
public:
    CDisplayConfiguration();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CContextElementsDefinition {
public:
    CContextElementsDefinition();

    int m_0;
    CDisplayConfiguration m_4;
};

class CContextSwitch {
public:
    CContextSwitch();
    virtual ~CContextSwitch();
    void reset(int force) __asm__("FUN_085e6b80");
};

class CDisplayContextMap {
public:
    CDisplayContextMap();
    void init(int value7) __asm__("FUN_085e819c");
};

class CDisplayItem3Data {
public:
    CDisplayItem3Data();

    int m_0;
};

class CDisplayItem4Data {
public:
    CDisplayItem4Data();

    int m_0;
};

class CDisplayMapBase {
public:
    ~CDisplayMapBase();

    int m_0;
};

class CDisplayMap : public CDisplayMapBase {
public:
    ~CDisplayMap();
};

class CDisplayable {
public:
    CDisplayable();
    ~CDisplayable();

    int m_0;
};

class CDisplayableEntry {
public:
    ~CDisplayableEntry();

    int m_0;
    CDisplayable m_4;
};

class CDisplayableMapBase {
public:
    ~CDisplayableMapBase();

    int m_0;
};

class CDisplayableMap : public CDisplayableMapBase {
public:
    ~CDisplayableMap();
};

class SDisplayItem2 {
public:
    SDisplayItem2();

    int m_0;
    CDisplayable m_4;
};

class SDisplayItem3 {
public:
    SDisplayItem3();

    int m_0;
    CDisplayItem3Data m_4;
};

class SDisplayItem4 {
public:
    SDisplayItem4();

    int m_0;
    CDisplayItem4Data m_4;
};

CContextSwitch::~CContextSwitch()
{
}

CContextSwitch::CContextSwitch()
{
    reset(0);
}

CDisplayConfiguration::CDisplayConfiguration()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CContextElementsDefinition::CContextElementsDefinition()
{
}

CDisplayableEntry::~CDisplayableEntry()
{
}

SDisplayItem2::SDisplayItem2()
    : m_0(0)
{
}

CDisplayMap::~CDisplayMap()
{
}

CDisplayableMap::~CDisplayableMap()
{
}

SDisplayItem3::SDisplayItem3()
    : m_0(0)
{
}

SDisplayItem4::SDisplayItem4()
    : m_0(0)
{
}

CDisplayContextMap::CDisplayContextMap()
{
    init(0);
}
