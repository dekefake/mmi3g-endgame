#ifndef CSPHTTSSTUB_H
#define CSPHTTSSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct CHBBuffer {
    bool operator==(const CHBBuffer &other) const __asm__("FUN_081d7d04");
    CHBBuffer &operator=(const CHBBuffer &other) __asm__("FUN_080b1208");
    int m_0[4];
};

struct TTSStubValueA {
    TTSStubValueA &operator=(const TTSStubValueA &other) __asm__("FUN_0873946a");
    int m_0[2];
};

struct TTSStubAttributes {
    TTSStubValueA m_audioRequest;
    CHBString m_language;
    CHBString m_voice;
    int m_volume;
    int m_speed;
    int m_pitch;
    CHBBuffer m_availableLanguages;
    CHBBuffer m_voiceList;
    int m_minVolume;
    int m_maxVolume;
    int m_minSpeed;
    int m_maxSpeed;
    int m_minPitch;
    int m_maxPitch;
};

struct TTSStubMsg {
    char m_0[56];
    TTSStubAttributes m_56;
    TTSStubAttributes &attributes() { return m_56; }
};

class CSPHTTSStub {
public:
    void setMaxPitch(int value) __asm__("FUN_091bc988");
    void setMinPitch(int value) __asm__("FUN_091bc9c0");
    void setMaxSpeed(int value) __asm__("FUN_091bc9fc");
    void setMinSpeed(int value) __asm__("FUN_091bca38");
    void setMaxVolume(int value) __asm__("FUN_091bca74");
    void setMinVolume(int value) __asm__("FUN_091bcab0");
    void setVoiceList(const CHBBuffer &value) __asm__("FUN_091bcaec");
    void setAvailableLanguages(const CHBBuffer &value) __asm__("FUN_091bcb4c");
    void setPitch(int value) __asm__("FUN_091bcbac");
    void setSpeed(int value) __asm__("FUN_091bcbe8");
    void setVolume(int value) __asm__("FUN_091bcc24");
    void sendAttribute(unsigned id) __asm__("FUN_091bc508");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    TTSStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091bbedc");
    void send(int client, TTSStubMsg *msg) __asm__("FUN_0806ed8c");
    const TTSStubValueA &audioRequest() const { return m_attributes.m_audioRequest; }
    const CHBString &language() const { return m_attributes.m_language; }
    const CHBString &voice() const { return m_attributes.m_voice; }
    const int &volume() const { return m_attributes.m_volume; }
    const int &speed() const { return m_attributes.m_speed; }
    const int &pitch() const { return m_attributes.m_pitch; }
    const CHBBuffer &availableLanguages() const { return m_attributes.m_availableLanguages; }
    const CHBBuffer &voiceList() const { return m_attributes.m_voiceList; }
    const int &minVolume() const { return m_attributes.m_minVolume; }
    const int &maxVolume() const { return m_attributes.m_maxVolume; }
    const int &minSpeed() const { return m_attributes.m_minSpeed; }
    const int &maxSpeed() const { return m_attributes.m_maxSpeed; }
    const int &minPitch() const { return m_attributes.m_minPitch; }
    const int &maxPitch() const { return m_attributes.m_maxPitch; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    TTSStubAttributes m_attributes;
    int m_states[14];
};

#endif
