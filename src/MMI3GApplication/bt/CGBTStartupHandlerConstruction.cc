/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGBTStartupHandler=0x099371b4 _ZN18CGBTStartupHandlerD1Ev=0x08f82a6c _ZN18CGBTStartupHandlerD0Ev=0x08f82a84 _ZdlPv=0x0807e414 _ZN18CGBTStartupHandlerD2Ev=0x08f82a54 */

#pragma interface

class CGBTStartupHandler {
public:
    virtual ~CGBTStartupHandler();
};

CGBTStartupHandler::~CGBTStartupHandler()
{
}
