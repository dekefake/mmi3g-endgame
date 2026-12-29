#ifndef EVENTS_H
#define EVENTS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CMostPayload.h"

class CEventBase {
public:
    CEventBase();
    virtual ~CEventBase();

    int m_4[5];
};

class SProfileVolume : public CEventBase {
public:
    SProfileVolume();
    virtual ~SProfileVolume();

    CMostPayload m_mostPayload;
};

class SProfileBass : public CEventBase {
public:
    SProfileBass();
    virtual ~SProfileBass();

    CMostPayload m_mostPayload;
};

class SProfileTreble : public CEventBase {
public:
    SProfileTreble();
    virtual ~SProfileTreble();

    CMostPayload m_mostPayload;
};

class SProfileBalance : public CEventBase {
public:
    SProfileBalance();
    virtual ~SProfileBalance();

    CMostPayload m_mostPayload;
};

class SProfileFader : public CEventBase {
public:
    SProfileFader();
    virtual ~SProfileFader();

    CMostPayload m_mostPayload;
};

class SProfileInputGain : public CEventBase {
public:
    SProfileInputGain();
    virtual ~SProfileInputGain();

    CMostPayload m_mostPayload;
};

class SProfileVolEntNav : public CEventBase {
public:
    SProfileVolEntNav();
    virtual ~SProfileVolEntNav();

    CMostPayload m_mostPayload;
};

class SProfileVolEntAps : public CEventBase {
public:
    SProfileVolEntAps();
    virtual ~SProfileVolEntAps();

    CMostPayload m_mostPayload;
};

class SProfileSubwoofer : public CEventBase {
public:
    SProfileSubwoofer();
    virtual ~SProfileSubwoofer();

    CMostPayload m_mostPayload;
};

class SProfileSurrLevel : public CEventBase {
public:
    SProfileSurrLevel();
    virtual ~SProfileSurrLevel();

    CMostPayload m_mostPayload;
};

class SProfileSoundSet : public CEventBase {
public:
    SProfileSoundSet();
    virtual ~SProfileSoundSet();

    CMostPayload m_mostPayload;
};

class SProfileDynSndCtrl : public CEventBase {
public:
    SProfileDynSndCtrl();
    virtual ~SProfileDynSndCtrl();

    CMostPayload m_mostPayload;
};

class SProfileOnVolPlayMin : public CEventBase {
public:
    SProfileOnVolPlayMin();
    virtual ~SProfileOnVolPlayMin();

    CMostPayload m_mostPayload;
};

class SProfileOnVolPlayMax : public CEventBase {
public:
    SProfileOnVolPlayMax();
    virtual ~SProfileOnVolPlayMax();

    CMostPayload m_mostPayload;
};

class SProfileVolLevel : public CEventBase {
public:
    SProfileVolLevel();
    virtual ~SProfileVolLevel();

    CMostPayload m_mostPayload;
};

class SProfileSubActivity : public CEventBase {
public:
    SProfileSubActivity();
    virtual ~SProfileSubActivity();

    CMostPayload m_mostPayload;
};

class SProfileSurroundMode : public CEventBase {
public:
    SProfileSurroundMode();
    virtual ~SProfileSurroundMode();

    CMostPayload m_mostPayload;
};

class CGeneralTimeSettingsData : public CEventBase {
public:
    CGeneralTimeSettingsData();
    virtual ~CGeneralTimeSettingsData();

    int m_24[2];
    CHBString m_string;
};

class CPersistentNavSettings : public CEventBase {
public:
    CPersistentNavSettings();
    virtual ~CPersistentNavSettings();
};

class CPersistentNavOptions : public CEventBase {
public:
    CPersistentNavOptions();
    virtual ~CPersistentNavOptions();
};

class CPersistentNavVoice : public CEventBase {
public:
    CPersistentNavVoice();
    virtual ~CPersistentNavVoice();
};

class CPersistentNavDisplay : public CEventBase {
public:
    CPersistentNavDisplay();
    virtual ~CPersistentNavDisplay();
};

class CPersistentNavTraffic : public CEventBase {
public:
    CPersistentNavTraffic();
    virtual ~CPersistentNavTraffic();
};

class CPersistentNavState : public CEventBase {
public:
    CPersistentNavState();
    virtual ~CPersistentNavState();
};

class CMediaKeyPressed : public CEventBase {
public:
    CMediaKeyPressed();
    virtual ~CMediaKeyPressed();
};

#endif
