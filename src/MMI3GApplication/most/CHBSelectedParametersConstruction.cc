/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSelectedParametersBaseBaseD2Ev=0x080a24d8 _ZN23CSelectedParametersBaseD2Ev=0x080a4c58 _ZN21CHBSelectedParametersC1Ev=0x080a4f7c */

class CHBSelectedParameters {
public:
    CHBSelectedParameters();
    void init(int value7) __asm__("FUN_080a4f4c");
};

class CSelectedParametersBaseBase {
public:
    ~CSelectedParametersBaseBase();

    int m_0;
};

class CSelectedParametersBase : public CSelectedParametersBaseBase {
public:
    ~CSelectedParametersBase();
};

CSelectedParametersBase::~CSelectedParametersBase()
{
}

CHBSelectedParameters::CHBSelectedParameters()
{
    init(0);
}
