/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CComponentMapBaseBaseD2Ev=0x08052c1c _ZN17CComponentMapBaseD2Ev=0x08052d48 */

class CComponentMapBaseBase {
public:
    ~CComponentMapBaseBase();

    int m_0;
};

class CComponentMapBase : public CComponentMapBaseBase {
public:
    ~CComponentMapBase();
};

CComponentMapBase::~CComponentMapBase()
{
}
