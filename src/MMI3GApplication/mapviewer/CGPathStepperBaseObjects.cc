/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGPathStepperBase=0x0982e5ac _ZN17CGPathStepperBaseD1Ev=0x08d03d5c _ZN17CGPathStepperBaseD0Ev=0x08d03d78 _ZdlPv=0x0807e414 */

#pragma interface

class CGPathStepperBase {
public:
    virtual ~CGPathStepperBase();

private:
    int m_4[2];
    int m_12;
    int m_16;
    int m_20;
};

CGPathStepperBase::~CGPathStepperBase()
{
    m_12 = 0;
    m_20 = 0;
}
