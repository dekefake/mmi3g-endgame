/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CWaveJobIndexMapBaseBaseD2Ev=0x08548878 _ZN20CWaveJobIndexMapBaseD2Ev=0x085488e0 _ZN16CWaveJobIndexMapC1Ev=0x08548b10 _ZN27CWavePlayerStateMapBaseBaseD2Ev=0x08548910 _ZN23CWavePlayerStateMapBaseD2Ev=0x08548bac _ZN20CGWavePlayerStateMapC1Ei=0x08548c20 */

class CGWavePlayerStateMap {
public:
    CGWavePlayerStateMap(int value);
    void init(int value7, int value) __asm__("FUN_08548bec");
};

class CWaveJobIndexMap {
public:
    CWaveJobIndexMap();
    void init(int value7) __asm__("FUN_08548ae0");
};

class CWaveJobIndexMapBaseBase {
public:
    ~CWaveJobIndexMapBaseBase();

    int m_0;
};

class CWaveJobIndexMapBase : public CWaveJobIndexMapBaseBase {
public:
    ~CWaveJobIndexMapBase();
};

class CWavePlayerStateMapBaseBase {
public:
    ~CWavePlayerStateMapBaseBase();

    int m_0;
};

class CWavePlayerStateMapBase : public CWavePlayerStateMapBaseBase {
public:
    ~CWavePlayerStateMapBase();
};

CWaveJobIndexMapBase::~CWaveJobIndexMapBase()
{
}

CWaveJobIndexMap::CWaveJobIndexMap()
{
    init(0);
}

CWavePlayerStateMapBase::~CWavePlayerStateMapBase()
{
}

CGWavePlayerStateMap::CGWavePlayerStateMap(int value)
{
    init(0, value);
}
