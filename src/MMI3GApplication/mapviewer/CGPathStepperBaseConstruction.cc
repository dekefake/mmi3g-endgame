/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGPathStepperBase=0x0982e5ac _ZN17CGPathStepperBaseC2Ev=0x08d03d18 _ZN17CGPathStepperBaseD2Ev=0x08d03d40 _ZN14CGMapSignFontsC1Ev=0x08d04404 */

#pragma interface

class CGMapSignFonts {
public:
    CGMapSignFonts();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGPathStepperBase {
public:
    CGPathStepperBase();
    virtual ~CGPathStepperBase();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CGPathStepperBase::CGPathStepperBase()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 1;
}

CGPathStepperBase::~CGPathStepperBase()
{
    m_12 = 0;
    m_20 = 0;
}

CGMapSignFonts::CGMapSignFonts()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
