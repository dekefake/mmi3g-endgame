/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CDiagItem9BaseC2Ev=0x08fd71ac _ZN22CDiagConfigMapBaseBaseD2Ev=0x08fd965c _ZN18CDiagConfigMapBaseD2Ev=0x08fd96b4 */

class CDiagConfigMapBaseBase {
public:
    ~CDiagConfigMapBaseBase();

    int m_0;
};

class CDiagConfigMapBase : public CDiagConfigMapBaseBase {
public:
    ~CDiagConfigMapBase();
};

class CDiagItem9Base {
public:
    CDiagItem9Base();

    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
};

CDiagItem9Base::CDiagItem9Base()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CDiagConfigMapBase::~CDiagConfigMapBase()
{
}
