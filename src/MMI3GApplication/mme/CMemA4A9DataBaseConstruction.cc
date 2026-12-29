/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CMemA4A9DataBaseBaseD2Ev=0x087b3da0 _ZN16CMemA4A9DataBaseD2Ev=0x087b4434 */

class CMemA4A9DataBaseBase {
public:
    ~CMemA4A9DataBaseBase();

    int m_0;
};

class CMemA4A9DataBase : public CMemA4A9DataBaseBase {
public:
    ~CMemA4A9DataBase();
};

CMemA4A9DataBase::~CMemA4A9DataBase()
{
}
