/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGTelStartupHandler=0x0950b57c _ZN19CGTelStartupHandlerD1Ev=0x08415ba8 _ZN19CGTelStartupHandlerD0Ev=0x08415bc0 _ZdlPv=0x0807e414 */

#pragma interface

class CGTelStartupHandler {
public:
    virtual ~CGTelStartupHandler();
};

CGTelStartupHandler::~CGTelStartupHandler()
{
}
