#ifndef NAVCOMMANDS_H
#define NAVCOMMANDS_H

#pragma interface

class CNavCommand {
public:
    CNavCommand();
    virtual ~CNavCommand();

    int m_4[12];
};

class CGSNavDialogueBusyCommand : public CNavCommand {
public:
    CGSNavDialogueBusyCommand();
    virtual ~CGSNavDialogueBusyCommand();
};

class CNavNotifyCommand : public CNavCommand {
public:
    CNavNotifyCommand();
    virtual ~CNavNotifyCommand();
};

class CGSNavDialogueUpdateCommand : public CNavCommand {
public:
    CGSNavDialogueUpdateCommand();
    virtual ~CGSNavDialogueUpdateCommand();
};

class CGSNavDialogueNotifyCommand : public CNavCommand {
public:
    CGSNavDialogueNotifyCommand();
    virtual ~CGSNavDialogueNotifyCommand();
};

class CGSNavDialogueClearCommand : public CNavCommand {
public:
    CGSNavDialogueClearCommand();
    virtual ~CGSNavDialogueClearCommand();
};

class CGSNavDialogueRouteCommand : public CNavCommand {
public:
    CGSNavDialogueRouteCommand();
    virtual ~CGSNavDialogueRouteCommand();
};

class CGSNavDialogueReferenceCommand : public CNavCommand {
public:
    CGSNavDialogueReferenceCommand();
    virtual ~CGSNavDialogueReferenceCommand();
};

class CGSNavDialogueRequestCommand : public CNavCommand {
public:
    CGSNavDialogueRequestCommand();
    virtual ~CGSNavDialogueRequestCommand();
};

class CNavCallbackCommand : public CNavCommand {
public:
    CNavCallbackCommand();
    virtual ~CNavCallbackCommand();
};

class CGSNavHmiCommand : public CNavCommand {
public:
    CGSNavHmiCommand();
    virtual ~CGSNavHmiCommand();
};

class CGSNavState : public CNavCommand {
public:
    CGSNavState();
    virtual ~CGSNavState();
};

class CGSNavDbIdCommand : public CNavCommand {
public:
    CGSNavDbIdCommand();
    virtual ~CGSNavDbIdCommand();
};

class CGSNavLiCommand : public CNavCommand {
public:
    CGSNavLiCommand();
    virtual ~CGSNavLiCommand();
};

class CGSNavCurrentLDFinishCommand : public CNavCommand {
public:
    CGSNavCurrentLDFinishCommand();
    virtual ~CGSNavCurrentLDFinishCommand();
};

class CGSNavCurrentLDCommand : public CNavCommand {
public:
    CGSNavCurrentLDCommand();
    virtual ~CGSNavCurrentLDCommand();
};

#endif
