#ifndef EVENTS_H
#define EVENTS_H

#pragma interface
#include "../object/CHBString.h"
#include "CHBMemoryStream.h"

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

    CHBMemoryStream m_mostPayload;
};

class SProfileBass : public CEventBase {
public:
    SProfileBass();
    virtual ~SProfileBass();

    CHBMemoryStream m_mostPayload;
};

class SProfileTreble : public CEventBase {
public:
    SProfileTreble();
    virtual ~SProfileTreble();

    CHBMemoryStream m_mostPayload;
};

class SProfileBalance : public CEventBase {
public:
    SProfileBalance();
    virtual ~SProfileBalance();

    CHBMemoryStream m_mostPayload;
};

class SProfileFader : public CEventBase {
public:
    SProfileFader();
    virtual ~SProfileFader();

    CHBMemoryStream m_mostPayload;
};

class SProfileInputGain : public CEventBase {
public:
    SProfileInputGain();
    virtual ~SProfileInputGain();

    CHBMemoryStream m_mostPayload;
};

class SProfileVolEntNav : public CEventBase {
public:
    SProfileVolEntNav();
    virtual ~SProfileVolEntNav();

    CHBMemoryStream m_mostPayload;
};

class SProfileVolEntAps : public CEventBase {
public:
    SProfileVolEntAps();
    virtual ~SProfileVolEntAps();

    CHBMemoryStream m_mostPayload;
};

class SProfileSubwoofer : public CEventBase {
public:
    SProfileSubwoofer();
    virtual ~SProfileSubwoofer();

    CHBMemoryStream m_mostPayload;
};

class SProfileSurrLevel : public CEventBase {
public:
    SProfileSurrLevel();
    virtual ~SProfileSurrLevel();

    CHBMemoryStream m_mostPayload;
};

class SProfileSoundSet : public CEventBase {
public:
    SProfileSoundSet();
    virtual ~SProfileSoundSet();

    CHBMemoryStream m_mostPayload;
};

class SProfileDynSndCtrl : public CEventBase {
public:
    SProfileDynSndCtrl();
    virtual ~SProfileDynSndCtrl();

    CHBMemoryStream m_mostPayload;
};

class SProfileOnVolPlayMin : public CEventBase {
public:
    SProfileOnVolPlayMin();
    virtual ~SProfileOnVolPlayMin();

    CHBMemoryStream m_mostPayload;
};

class SProfileOnVolPlayMax : public CEventBase {
public:
    SProfileOnVolPlayMax();
    virtual ~SProfileOnVolPlayMax();

    CHBMemoryStream m_mostPayload;
};

class SProfileVolLevel : public CEventBase {
public:
    SProfileVolLevel();
    virtual ~SProfileVolLevel();

    CHBMemoryStream m_mostPayload;
};

class SProfileSubActivity : public CEventBase {
public:
    SProfileSubActivity();
    virtual ~SProfileSubActivity();

    CHBMemoryStream m_mostPayload;
};

class SProfileSurroundMode : public CEventBase {
public:
    SProfileSurroundMode();
    virtual ~SProfileSurroundMode();

    CHBMemoryStream m_mostPayload;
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
