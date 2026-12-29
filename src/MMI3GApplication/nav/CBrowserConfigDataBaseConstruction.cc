/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGSNavParameterListD2Ev=0x0868a6d4 _ZN22CBrowserConfigDataBaseD2Ev=0x0868a73c */

class CGSNavParameterList {
public:
    ~CGSNavParameterList();

    int m_0;
};

class CBrowserConfigDataBase : public CGSNavParameterList {
public:
    ~CBrowserConfigDataBase();
};

CBrowserConfigDataBase::~CBrowserConfigDataBase()
{
}
