/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN32CSceneryImageManagerDataBaseBaseD2Ev=0x09368030 _ZN28CSceneryImageManagerDataBaseD2Ev=0x093681e0 */

class CSceneryImageManagerDataBaseBase {
public:
    ~CSceneryImageManagerDataBaseBase();

    int m_0;
};

class CSceneryImageManagerDataBase : public CSceneryImageManagerDataBaseBase {
public:
    ~CSceneryImageManagerDataBase();
};

CSceneryImageManagerDataBase::~CSceneryImageManagerDataBase()
{
}
