/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGSNavLiCommand7connectEP8CGSNavLIMS0_FvvEii=0x08dc30ac _ZN16CGSNavHmiCommand7connectEP9CGSNavHMIMS0_FvvEii=0x08db716c _ZN17CGSNavDbIdCommand7connectEP10CGSNavDBIDMS0_FvvEii=0x08dc2934 _ZN22CGSNavCurrentLDCommand7connectEP15CGSNavCurrentLDMS0_FvvEii=0x08dc5f74 */
#include "CNavCallbackCommand.h"

class CGSNavHMI;
typedef void (CGSNavHMI::*GSNavHmiCallback)();

class CGSNavHmiCommand : public CNavCallbackCommand<CGSNavHMI, GSNavHmiCallback, 1> {
public:
    void connect(CGSNavHMI *target, GSNavHmiCallback callback, int isPending, int reserved);
};

void CGSNavHmiCommand::connect(CGSNavHMI *target, GSNavHmiCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

class CGSNavDBID;
typedef void (CGSNavDBID::*GSNavDbIdCallback)();

class CGSNavDbIdCommand : public CNavCallbackCommand<CGSNavDBID, GSNavDbIdCallback, 1> {
public:
    void connect(CGSNavDBID *target, GSNavDbIdCallback callback, int isPending, int reserved);
};

void CGSNavDbIdCommand::connect(CGSNavDBID *target, GSNavDbIdCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

class CGSNavLI;
typedef void (CGSNavLI::*GSNavLiCallback)();

class CGSNavLiCommand : public CNavCallbackCommand<CGSNavLI, GSNavLiCallback, 1> {
public:
    void connect(CGSNavLI *target, GSNavLiCallback callback, int isPending, int reserved);
};

void CGSNavLiCommand::connect(CGSNavLI *target, GSNavLiCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

class CGSNavCurrentLD;
typedef void (CGSNavCurrentLD::*GSNavCurrentLDCallback)();

class CGSNavCurrentLDCommand : public CNavCallbackCommand<CGSNavCurrentLD, GSNavCurrentLDCallback, 1> {
public:
    void connect(CGSNavCurrentLD *target, GSNavCurrentLDCallback callback, int isPending, int reserved);
};

void CGSNavCurrentLDCommand::connect(CGSNavCurrentLD *target, GSNavCurrentLDCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}
