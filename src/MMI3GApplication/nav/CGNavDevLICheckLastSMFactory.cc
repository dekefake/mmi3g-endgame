/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CGNavDevLICheckLastSMC1EP12CGNavDevCtrl=0x08d97d38 */

void *operator new(unsigned size) throw();

class CGNavDevCtrl;

class CGNavDevLICheckLastSM {
public:
    CGNavDevLICheckLastSM(CGNavDevCtrl *controller);

private:
    int m_0[66];
};

class CGNavDevStateMachineFactory {
public:
    CGNavDevLICheckLastSM *createLICheckLastSM(CGNavDevCtrl *controller) __asm__("FUN_08d7bd48");
};

CGNavDevLICheckLastSM *CGNavDevStateMachineFactory::createLICheckLastSM(CGNavDevCtrl *controller)
{
    return new CGNavDevLICheckLastSM(controller);
}
