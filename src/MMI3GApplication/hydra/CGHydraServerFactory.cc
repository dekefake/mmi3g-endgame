/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CGHydraServerC1Ev=0x080b0878 */

void *operator new(unsigned size) throw();

class CGHydraServer {
public:
    CGHydraServer();

private:
    int m_0[239];
};

CGHydraServer *createCGHydraServer() __asm__("FUN_0804edb0");

CGHydraServer *createCGHydraServer()
{
    return new CGHydraServer;
}
