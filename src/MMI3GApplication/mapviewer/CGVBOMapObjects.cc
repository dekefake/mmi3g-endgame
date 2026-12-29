/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CVBOMapBaseBaseD2Ev=0x093c3734 _ZN11CVBOMapBaseD2Ev=0x093c3de4 _ZN8CGVBOMapC1Ev=0x093c3e38 */

class CGVBOMap {
public:
    CGVBOMap();
    void init(int value7) __asm__("FUN_093c3e14");
};

class CVBOMapBaseBase {
public:
    ~CVBOMapBaseBase();

    int m_0;
};

class CVBOMapBase : public CVBOMapBaseBase {
public:
    ~CVBOMapBase();
};

CVBOMapBase::~CVBOMapBase()
{
}

CGVBOMap::CGVBOMap()
{
    init(0);
}
