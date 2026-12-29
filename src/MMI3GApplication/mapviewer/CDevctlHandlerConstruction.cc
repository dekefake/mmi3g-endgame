/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDevctlHandler=0x09806178 _ZN14CDevctlHandlerC2Ev=0x08c75030 _ZN14CDevctlHandlerD2Ev=0x08c75048 */

#pragma interface

class CDevctlHandler {
public:
    CDevctlHandler();
    virtual ~CDevctlHandler();
};

CDevctlHandler::CDevctlHandler()
{
}

CDevctlHandler::~CDevctlHandler()
{
}
