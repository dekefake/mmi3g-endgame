/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CGNavDevLIPrepareRouteSMC1EP12CGNavDevCtrl=0x08d972f4 */

void *operator new(unsigned size) throw();

class CGNavDevCtrl;

class CGNavDevLIPrepareRouteSM {
public:
    CGNavDevLIPrepareRouteSM(CGNavDevCtrl *controller);

private:
    int m_0[106];
};

class CGNavDevStateMachineFactory {
public:
    CGNavDevLIPrepareRouteSM *createLIPrepareRouteSM(CGNavDevCtrl *controller) __asm__("FUN_08d7bd10");
};

CGNavDevLIPrepareRouteSM *CGNavDevStateMachineFactory::createLIPrepareRouteSM(CGNavDevCtrl *controller)
{
    return new CGNavDevLIPrepareRouteSM(controller);
}
