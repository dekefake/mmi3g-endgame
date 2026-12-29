/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CLimFunction=0x0991d54c _ZN12CLimFunctionD0Ev=0x08f03f7c _ZdlPv=0x0807e414 */

#pragma interface

class CLimFunction {
public:
    virtual ~CLimFunction();

private:
    int m_4;
    int m_8;
};

CLimFunction::~CLimFunction()
{
    m_8 = 0;
    m_4 = 0;
}
