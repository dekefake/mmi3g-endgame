/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSNavState12setCallbacksEP10CGSNavCtrlMS0_FvvEii=0x08db8bc4 _ZN15CGSNavFileState12setCallbacksEP10CGSNavCtrlMS0_FvvEii=0x08db8b70 _ZN19CGSNavFileInfoState12setCallbacksEP10CGSNavCtrlMS0_FvvEii=0x08db8b8c _ZN21CGSNavFileStatusState12setCallbacksEP10CGSNavCtrlMS0_FvvEii=0x08db8ba8 _ZN22CGSNavDestinationState12setCallbacksEP10CGSNavCtrlMS0_FvvEii=0x08db8be0 */
#include "CNavCallbackCommand.h"

class CGSNavCtrl;
typedef void (CGSNavCtrl::*GSNavCtrlCallback)();

class CGSNavFileState : public CNavCallbackCommand<CGSNavCtrl, GSNavCtrlCallback, 5> {
public:
    void setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved);
};

class CGSNavFileInfoState : public CNavCallbackCommand<CGSNavCtrl, GSNavCtrlCallback, 5> {
public:
    void setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved);
};

class CGSNavFileStatusState : public CNavCallbackCommand<CGSNavCtrl, GSNavCtrlCallback, 5> {
public:
    void setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved);
};

class CGSNavState : public CNavCallbackCommand<CGSNavCtrl, GSNavCtrlCallback, 1> {
public:
    void setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved);
};

class CGSNavDestinationState : public CNavCallbackCommand<CGSNavCtrl, GSNavCtrlCallback, 5> {
public:
    void setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved);
};

void CGSNavFileState::setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavFileInfoState::setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavFileStatusState::setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavState::setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDestinationState::setCallbacks(CGSNavCtrl *target, GSNavCtrlCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}
