/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CGNavDevLISMC1EP12CGNavDevCtrl=0x08d9927c */

void *operator new(unsigned size) throw();

class CGNavDevCtrl;

class CGNavDevLISM {
public:
    CGNavDevLISM(CGNavDevCtrl *controller);

private:
    int m_0[273];
};

class CGNavDevStateMachineFactory {
public:
    CGNavDevLISM *createLISM(CGNavDevCtrl *controller) __asm__("FUN_08d7babc");
};

CGNavDevLISM *CGNavDevStateMachineFactory::createLISM(CGNavDevCtrl *controller)
{
    return new CGNavDevLISM(controller);
}
