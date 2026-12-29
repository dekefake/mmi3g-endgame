/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CMapStyleScalesDataBaseBaseD2Ev=0x092743d0 _ZN23CMapStyleScalesDataBaseD2Ev=0x09274564 */

class CMapStyleScalesDataBaseBase {
public:
    ~CMapStyleScalesDataBaseBase();

    int m_0;
};

class CMapStyleScalesDataBase : public CMapStyleScalesDataBaseBase {
public:
    ~CMapStyleScalesDataBase();
};

CMapStyleScalesDataBase::~CMapStyleScalesDataBase()
{
}
