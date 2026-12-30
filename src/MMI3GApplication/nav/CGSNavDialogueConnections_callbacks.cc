/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CGSNavDialogueFileCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad55a _ZN25CGSNavDialogueFlagCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad656 _ZN25CGSNavDialogueModeCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad6c6 _ZN25CGSNavDialogueMuteCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad41e _ZN25CGSNavDialogueNameCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad672 _ZN26CGSNavDialogueClearCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad576 _ZN26CGSNavDialogueRangeCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad4e6 _ZN26CGSNavDialogueRouteCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad6aa _ZN27CGSNavDialogueAttachCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad702 _ZN27CGSNavDialogueFormatCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad602 _ZN27CGSNavDialogueMetricCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad61e _ZN27CGSNavDialogueNotifyCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad53e _ZN27CGSNavDialogueResultCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad522 _ZN27CGSNavDialogueStatusCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad456 _ZN27CGSNavDialogueUpdateCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad492 _ZN28CGSNavDialogueContextCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad4ca _ZN28CGSNavDialogueCountryCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad68e _ZN29CGSNavDialogueFileListCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad592 _ZN29CGSNavDialogueFileNameCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad5ca _ZN29CGSNavDialogueGuidanceCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad73a _ZN29CGSNavDialogueStrategyCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad43a _ZN30CGSNavDialogueAttributeCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad5e6 _ZN30CGSNavDialogueReferenceCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad71e _ZN31CGSNavDialogueFileStatusCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad5ae _ZN32CGSNavDialogueInputResultCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad4ae _ZN32CGSNavDialoguePoiStrategyCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad63a _ZN35CGSNavDialogueRemainingRouteCommand12setCallbacksEPvM20CGSNavDialogueObjectFvvEii=0x08dad756 */
#include "CNavCallbackCommand.h"

class CGSNavDialogueObject;
typedef void (CGSNavDialogueObject::*CGSNavDialogueCallback)();

class CGSNavDialogueMuteCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueStrategyCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueStatusCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueUpdateCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 1> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueInputResultCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 8> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueContextCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueRangeCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueResultCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueNotifyCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 1> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueFileCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueClearCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 1> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueFileListCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 8> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueFileStatusCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 6> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueFileNameCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueAttributeCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueFormatCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueMetricCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialoguePoiStrategyCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 6> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueFlagCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueNameCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueCountryCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueRouteCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 1> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueModeCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueAttachCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 1> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueReferenceCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 1> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueGuidanceCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 6> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

class CGSNavDialogueRemainingRouteCommand : public CNavCallbackCommand<void, CGSNavDialogueCallback, 5> {
public:
    void setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved);
};

void CGSNavDialogueMuteCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueStrategyCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueStatusCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueUpdateCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueInputResultCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueContextCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueRangeCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueResultCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueNotifyCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueFileCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueClearCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueFileListCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueFileStatusCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueFileNameCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueAttributeCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueFormatCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueMetricCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialoguePoiStrategyCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueFlagCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueNameCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueCountryCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueRouteCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueModeCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueAttachCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueReferenceCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueGuidanceCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}

void CGSNavDialogueRemainingRouteCommand::setCallbacks(void *target, CGSNavDialogueCallback callback, int isPending, int reserved)
{
    setCallback(target, callback, isPending, reserved);
}
