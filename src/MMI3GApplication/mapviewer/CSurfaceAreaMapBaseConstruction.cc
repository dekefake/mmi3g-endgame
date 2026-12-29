/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CSurfaceAreaMapBaseBaseD2Ev=0x0936025c _ZN19CSurfaceAreaMapBaseD2Ev=0x093603a0 */

class CSurfaceAreaMapBaseBase {
public:
    ~CSurfaceAreaMapBaseBase();

    int m_0;
};

class CSurfaceAreaMapBase : public CSurfaceAreaMapBaseBase {
public:
    ~CSurfaceAreaMapBase();
};

CSurfaceAreaMapBase::~CSurfaceAreaMapBase()
{
}
