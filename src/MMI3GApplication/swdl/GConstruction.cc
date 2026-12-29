/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV1G=0x095ced2c _ZN1GD1Ev=0x086eb108 */

#pragma interface

class CDSIMutex {
public:
    void unlock() __asm__("FUN_0807c6cc");
};

class G {
public:
    virtual ~G();

private:
    CDSIMutex *m_4;
};

G::~G()
{
    m_4->unlock();
}
