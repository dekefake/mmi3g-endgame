/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CSceneryMaterialIndexBaseBaseD2Ev=0x0936bfec _ZN25CSceneryMaterialIndexBaseD2Ev=0x0936cc24 _ZN22CGSceneryMaterialIndexC1Ev=0x0936cc7c _ZN24CSceneryRangeMapBaseBaseD2Ev=0x0936c3dc _ZN20CSceneryRangeMapBaseD2Ev=0x0936d0d0 _ZN17CGSceneryRangeMapC1Ev=0x0936d0e8 */

class CGSceneryMaterialIndex {
public:
    CGSceneryMaterialIndex();
    void init(int value7) __asm__("FUN_0936cc54");
};

class CGSceneryRangeMap {
public:
    CGSceneryRangeMap();
    void init(int value7) __asm__("FUN_0936d0ac");
};

class CSceneryMaterialIndexBaseBase {
public:
    ~CSceneryMaterialIndexBaseBase();

    int m_0;
};

class CSceneryMaterialIndexBase : public CSceneryMaterialIndexBaseBase {
public:
    ~CSceneryMaterialIndexBase();
};

class CSceneryRangeMapBaseBase {
public:
    ~CSceneryRangeMapBaseBase();

    int m_0;
};

class CSceneryRangeMapBase : public CSceneryRangeMapBaseBase {
public:
    ~CSceneryRangeMapBase();
};

CSceneryMaterialIndexBase::~CSceneryMaterialIndexBase()
{
}

CGSceneryMaterialIndex::CGSceneryMaterialIndex()
{
    init(0);
}

CSceneryRangeMapBase::~CSceneryRangeMapBase()
{
}

CGSceneryRangeMap::CGSceneryRangeMap()
{
    init(0);
}
