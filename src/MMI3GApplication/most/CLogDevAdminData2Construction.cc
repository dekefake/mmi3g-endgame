/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CLogDevAdminDataBaseBaseD2Ev=0x080663d8 _ZN20CLogDevAdminDataBaseD2Ev=0x08066fac _ZN17CLogDevAdminData2C1Ev=0x08067058 */

class CLogDevAdminData2 {
public:
    CLogDevAdminData2();
    void init(int value) __asm__("FUN_08067028");
};

class CLogDevAdminDataBaseBase {
public:
    ~CLogDevAdminDataBaseBase();

    int m_0;
};

class CLogDevAdminDataBase : public CLogDevAdminDataBaseBase {
public:
    ~CLogDevAdminDataBase();
};

CLogDevAdminDataBase::~CLogDevAdminDataBase()
{
}

CLogDevAdminData2::CLogDevAdminData2()
{
    init(1);
}
