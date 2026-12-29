/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CSmsPresCntrlActionHandler=0x096ed9d0 _ZN30CSmsPresCntrlActionHandlerBaseD2Ev=0x08972a7c _ZN26CSmsPresCntrlActionHandlerD0Ev=0x08969f4c _ZdlPv=0x0807e414 */

#pragma interface

class CSmsPresCntrlActionHandlerBase {
public:
    virtual ~CSmsPresCntrlActionHandlerBase();
};

class CSmsPresCntrlActionHandler : public CSmsPresCntrlActionHandlerBase {
public:
    virtual ~CSmsPresCntrlActionHandler();
};

CSmsPresCntrlActionHandler::~CSmsPresCntrlActionHandler()
{
}
