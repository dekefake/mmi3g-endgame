/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CPatternItemTableBaseC1ERKii=0x08e66db0 _ZN21CPatternItemTableBaseD0Ev=0x08e67bd4 _ZN9CMmeBaseCC2Ei=0x08c7bf4c _ZN9CMmeBaseCD2Ev=0x08c7c0c8 _ZTV21CPatternItemTableBase=0x0986dfb0 _ZdlPv=0x0807e414 */
#pragma interface

class CMmeBaseC {
public:
    CMmeBaseC(int);
    virtual ~CMmeBaseC();

    char m_unused4[40];
};

class CPatternItemTableBase : public CMmeBaseC {
public:
    CPatternItemTableBase(const int &value2, int value);
    virtual ~CPatternItemTableBase();
    void release() __asm__("FUN_08c7c054");

    int m_44;
};

CPatternItemTableBase::CPatternItemTableBase(const int &value2, int value)
    : CMmeBaseC(value), m_44(value2)
{
}

CPatternItemTableBase::~CPatternItemTableBase()
{
    release();
}
