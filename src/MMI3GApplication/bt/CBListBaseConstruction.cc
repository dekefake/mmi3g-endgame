/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CBListBaseBaseD2Ev=0x0881fa74 _ZN10CBListBaseD2Ev=0x0881facc */

class CBListBaseBase {
public:
    ~CBListBaseBase();

    int m_0;
};

class CBListBase : public CBListBaseBase {
public:
    ~CBListBase();
};

CBListBase::~CBListBase()
{
}
