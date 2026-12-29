#ifndef AMCHANLISTS_H
#define AMCHANLISTS_H

#pragma interface

class AMChanList {
public:
    AMChanList();
    virtual ~AMChanList();
};

class CStateUnused : public AMChanList {
public:
    CStateUnused();
    virtual ~CStateUnused();
};

class CStatePendingResourceRequest : public AMChanList {
public:
    CStatePendingResourceRequest();
    virtual ~CStatePendingResourceRequest();
};

class CStateConnected : public AMChanList {
public:
    CStateConnected();
    virtual ~CStateConnected();
};

class CStatePendingAudioSettings : public AMChanList {
public:
    CStatePendingAudioSettings();
    virtual ~CStatePendingAudioSettings();
};

class CStateFadedOut : public AMChanList {
public:
    CStateFadedOut();
    virtual ~CStateFadedOut();
};

class CStatePendingFadeIn : public AMChanList {
public:
    CStatePendingFadeIn();
    virtual ~CStatePendingFadeIn();
};

class CStateFadedIn : public AMChanList {
public:
    CStateFadedIn();
    virtual ~CStateFadedIn();
};

class CStatePendingFadeOut : public AMChanList {
public:
    CStatePendingFadeOut();
    virtual ~CStatePendingFadeOut();
};

class CStatePendingChangeAudioSettings : public AMChanList {
public:
    CStatePendingChangeAudioSettings();
    virtual ~CStatePendingChangeAudioSettings();
};

class CStateStopped : public AMChanList {
public:
    CStateStopped();
    virtual ~CStateStopped();
};

class CStatePendingReject : public AMChanList {
public:
    CStatePendingReject();
    virtual ~CStatePendingReject();
};

#endif
