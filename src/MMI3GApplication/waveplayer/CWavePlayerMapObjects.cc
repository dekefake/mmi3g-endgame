/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CWavePlayerMapBaseBaseD2Ev=0x08543648 _ZN18CWavePlayerMapBaseD2Ev=0x085437d8 _ZN14CWavePlayerMapC1Ev=0x08543848 */

class CWavePlayerMap {
public:
    CWavePlayerMap();
    void init(int value7) __asm__("FUN_08543818");
};

class CWavePlayerMapBaseBase {
public:
    ~CWavePlayerMapBaseBase();

    int m_0;
};

class CWavePlayerMapBase : public CWavePlayerMapBaseBase {
public:
    ~CWavePlayerMapBase();
};

CWavePlayerMapBase::~CWavePlayerMapBase()
{
}

CWavePlayerMap::CWavePlayerMap()
{
    init(0);
}
