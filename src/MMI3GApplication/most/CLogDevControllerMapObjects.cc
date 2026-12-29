/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CLogDevControllerMapBaseBaseD2Ev=0x09038b78 _ZN24CLogDevControllerMapBaseD2Ev=0x09038c8c _ZN20CLogDevControllerMapC1Ev=0x09038cfc */

class CLogDevControllerMap {
public:
    CLogDevControllerMap();
    void init(int value7) __asm__("FUN_09038ccc");
};

class CLogDevControllerMapBaseBase {
public:
    ~CLogDevControllerMapBaseBase();

    int m_0;
};

class CLogDevControllerMapBase : public CLogDevControllerMapBaseBase {
public:
    ~CLogDevControllerMapBase();
};

CLogDevControllerMapBase::~CLogDevControllerMapBase()
{
}

CLogDevControllerMap::CLogDevControllerMap()
{
    init(0);
}
