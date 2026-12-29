/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CHBRunnable=0x093d6310 _ZN11CHBRunnableD1Ev=0x08082f14 _ZN11CHBRunnableD0Ev=0x08082f30 _ZdlPv=0x0807e414 */

#pragma interface

class CHBRunnable {
public:
    virtual ~CHBRunnable();

private:
    int m_4;
};

CHBRunnable::~CHBRunnable()
{
    m_4 = 0;
}
