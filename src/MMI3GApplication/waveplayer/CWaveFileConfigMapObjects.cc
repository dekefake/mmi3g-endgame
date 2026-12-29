/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CWaveFileConfigMapBaseBaseD2Ev=0x0854474c _ZN22CWaveFileConfigMapBaseD2Ev=0x08544e20 _ZN24CWaveHWConfigMapBaseBaseD2Ev=0x08544908 _ZN20CWaveHWConfigMapBaseD2Ev=0x08544e50 _ZN18CWaveFileConfigMapC1Ev=0x08544ec0 */

class CWaveFileConfigMap {
public:
    CWaveFileConfigMap();
    void init(int value7) __asm__("FUN_08544e90");
};

class CWaveFileConfigMapBaseBase {
public:
    ~CWaveFileConfigMapBaseBase();

    int m_0;
};

class CWaveFileConfigMapBase : public CWaveFileConfigMapBaseBase {
public:
    ~CWaveFileConfigMapBase();
};

class CWaveHWConfigMapBaseBase {
public:
    ~CWaveHWConfigMapBaseBase();

    int m_0;
};

class CWaveHWConfigMapBase : public CWaveHWConfigMapBaseBase {
public:
    ~CWaveHWConfigMapBase();
};

CWaveFileConfigMapBase::~CWaveFileConfigMapBase()
{
}

CWaveHWConfigMapBase::~CWaveHWConfigMapBase()
{
}

CWaveFileConfigMap::CWaveFileConfigMap()
{
    init(0);
}
