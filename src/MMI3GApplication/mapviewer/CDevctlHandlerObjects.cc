/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDevctlHandler=0x09806178 _ZN14CDevctlHandlerD1Ev=0x08c75060 _ZN14CDevctlHandlerD0Ev=0x08c75078 _ZdlPv=0x0807e414 */

#pragma interface

class CDevctlHandler {
public:
    virtual ~CDevctlHandler();
};

CDevctlHandler::~CDevctlHandler()
{
}
