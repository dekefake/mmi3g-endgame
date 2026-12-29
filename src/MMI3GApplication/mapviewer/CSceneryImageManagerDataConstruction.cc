/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSceneryImageManagerDataBaseD2Ev=0x093681e0 _ZN24CSceneryImageManagerDataD1Ev=0x093681f8 */

class CSceneryImageManagerDataBase {
public:
    ~CSceneryImageManagerDataBase();

    int m_0;
};

class CSceneryImageManagerData : public CSceneryImageManagerDataBase {
public:
    ~CSceneryImageManagerData();
};

CSceneryImageManagerData::~CSceneryImageManagerData()
{
}
