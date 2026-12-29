/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSurfaceAreaMapBaseD2Ev=0x093603a0 _ZN16CGSurfaceAreaMapD1Ev=0x093603b8 */

class CSurfaceAreaMapBase {
public:
    ~CSurfaceAreaMapBase();

    int m_0;
};

class CGSurfaceAreaMap : public CSurfaceAreaMapBase {
public:
    ~CGSurfaceAreaMap();
};

CGSurfaceAreaMap::~CGSurfaceAreaMap()
{
}
