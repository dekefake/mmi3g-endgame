/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CDisplayableEntryC1ERKiRK12CDisplayable=0x085e75d0 _ZN19CDisplayMapBaseBaseD2Ev=0x085e74cc _ZN15CDisplayMapBaseD2Ev=0x085e795c _ZN23CDisplayableMapBaseBaseD2Ev=0x085e7474 _ZN19CDisplayableMapBaseD2Ev=0x085e798c _ZN15CDisplayableMapC1Ev=0x085e80a8 _ZN11CDisplayMapC1Ev=0x085e8148 */

class CDisplayable;

class CDisplayMap {
public:
    CDisplayMap();
    void init(int value7) __asm__("FUN_085e8118");
};

class CDisplayMapBaseBase {
public:
    ~CDisplayMapBaseBase();

    int m_0;
};

class CDisplayMapBase : public CDisplayMapBaseBase {
public:
    ~CDisplayMapBase();
};

class CDisplayableEntryData {
public:
    void init(const CDisplayable &displayable) __asm__("FUN_085ef190");

    int m_0;
};

class CDisplayableEntry {
public:
    CDisplayableEntry(const int &value, const CDisplayable &displayable);

    int m_0;
    CDisplayableEntryData m_4;
};

class CDisplayableMap {
public:
    CDisplayableMap();
    void init(int value7) __asm__("FUN_085e8074");
};

class CDisplayableMapBaseBase {
public:
    ~CDisplayableMapBaseBase();

    int m_0;
};

class CDisplayableMapBase : public CDisplayableMapBaseBase {
public:
    ~CDisplayableMapBase();
};

CDisplayableEntry::CDisplayableEntry(const int &value, const CDisplayable &displayable)
{
    m_0 = value;
    m_4.init(displayable);
}

CDisplayMapBase::~CDisplayMapBase()
{
}

CDisplayableMapBase::~CDisplayableMapBase()
{
}

CDisplayableMap::CDisplayableMap()
{
    init(0);
}

CDisplayMap::CDisplayMap()
{
    init(0);
}
