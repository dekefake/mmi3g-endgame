/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CHBRunnable=0x093d6310 _ZN11CHBRunnableC2Ev=0x08082edc _ZN11CHBRunnableD2Ev=0x08082ef8 */

#pragma interface

class CHBRunnable {
public:
    CHBRunnable();
    virtual ~CHBRunnable();

private:
    int m_4;
};

CHBRunnable::CHBRunnable()
{
    m_4 = 0;
}

CHBRunnable::~CHBRunnable()
{
    m_4 = 0;
}
