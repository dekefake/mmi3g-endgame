/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CGNavDevRouteCalculationC1EP12CGNavDevCtrl=0x08d93cb4 */

void *operator new(unsigned size) throw();

class CGNavDevCtrl;

class CGNavDevRouteCalculation {
public:
    CGNavDevRouteCalculation(CGNavDevCtrl *controller);

private:
    int m_0[44];
};

class CGNavDevStateMachineFactory {
public:
    CGNavDevRouteCalculation *createRouteCalculation(CGNavDevCtrl *controller) __asm__("FUN_08d7bd80");
};

CGNavDevRouteCalculation *CGNavDevStateMachineFactory::createRouteCalculation(CGNavDevCtrl *controller)
{
    return new CGNavDevRouteCalculation(controller);
}
