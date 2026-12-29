#ifndef BTTASKS_H
#define BTTASKS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CSvcList12.h"

class CBTTask {
public:
    CBTTask();
    virtual ~CBTTask();

    int m_4[3];
};

class CBTTaskInquiry : public CBTTask {
public:
    CBTTaskInquiry();
    virtual ~CBTTaskInquiry();
};

class CBTTaskRemoveAuthentication : public CBTTask {
public:
    CBTTaskRemoveAuthentication();
    virtual ~CBTTaskRemoveAuthentication();

    CHBString m_string1;
    CHBString m_string2;
};

class CBTTaskSwitchBTState : public CBTTask {
public:
    CBTTaskSwitchBTState();
    virtual ~CBTTaskSwitchBTState();
};

class CBTTaskAccessibleMode : public CBTTask {
public:
    CBTTaskAccessibleMode();
    virtual ~CBTTaskAccessibleMode();
};

class CBTTaskUserFriendlyName : public CBTTask {
public:
    CBTTaskUserFriendlyName();
    virtual ~CBTTaskUserFriendlyName();

    CHBString m_string;
};

class CBTTaskRequestCompleteList : public CBTTask {
public:
    CBTTaskRequestCompleteList();
    virtual ~CBTTaskRequestCompleteList();
};

class CBTTaskDisconnectService : public CBTTask {
public:
    CBTTaskDisconnectService();
    virtual ~CBTTaskDisconnectService();

    CHBString m_string;
};

class CBTTaskConnectService : public CBTTask {
public:
    CBTTaskConnectService();
    virtual ~CBTTaskConnectService();

    CHBString m_string;
};

class CBTTaskAcceptService : public CBTTask {
public:
    CBTTaskAcceptService();
    virtual ~CBTTaskAcceptService();

    CHBString m_string;
};

class CBTTaskAutopairing : public CBTTask {
public:
    CBTTaskAutopairing();
    virtual ~CBTTaskAutopairing();

    CHBString m_string;
};

class CBTTaskRestoreFactorySettings : public CBTTask {
public:
    CBTTaskRestoreFactorySettings();
    virtual ~CBTTaskRestoreFactorySettings();
};

class CBTTaskSendHCICommand : public CBTTask {
public:
    CBTTaskSendHCICommand();
    virtual ~CBTTaskSendHCICommand();

    CHBString m_string;
};

class CBTTaskSetSDPRecord : public CBTTask {
public:
    CBTTaskSetSDPRecord();
    virtual ~CBTTaskSetSDPRecord();

    CSvcList12 m_svcList12;
};

#endif
