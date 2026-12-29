/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CGNavDevSOSMC1EP12CGNavDevCtrl=0x08d92194 */

void *operator new(unsigned size) throw();

class CGNavDevCtrl;

class CGNavDevSOSM {
public:
    CGNavDevSOSM(CGNavDevCtrl *controller);

private:
    int m_0[121];
};

class CGNavDevStateMachineFactory {
public:
    CGNavDevSOSM *createSOSM(CGNavDevCtrl *controller) __asm__("FUN_08d7bb64");
};

CGNavDevSOSM *CGNavDevStateMachineFactory::createSOSM(CGNavDevCtrl *controller)
{
    return new CGNavDevSOSM(controller);
}
