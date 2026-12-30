/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dsi */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CDSIControllerC2Ev=0x086fa4b4 _ZTV15CPDSIController=0x093cb150 _ZN15CPDSIControllerC1Ev=0x0804de5c */
#pragma interface

#include "CDSIController.h"

void *operator new(unsigned size) throw();

class CPDSIController : public CDSIController {
public:
    CPDSIController();
    virtual ~CPDSIController();
};

CPDSIController::CPDSIController()
{
}

CDSITimers *createCPDSIController() __asm__("FUN_0804de90");
CDSITimers *createCPDSIController()
{
    return new CPDSIController;
}
