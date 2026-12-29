#ifndef CSPHWAVEPLAYERSTUB_H
#define CSPHWAVEPLAYERSTUB_H

#include "CHBStubClient.h"

struct WavePlayerStubAttributes {
    short m_playToneInfo;
    int m_audioRequest;
};

struct WavePlayerStubMsg {
    char m_0[56];
    WavePlayerStubAttributes m_56;
    WavePlayerStubAttributes &attributes() { return m_56; }
};

class CSPHWavePlayerStub {
public:
    void setAudioRequest(const int &value) __asm__("FUN_091c6470");
    void sendAttribute(unsigned id) __asm__("FUN_091c63b0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    WavePlayerStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091c6248");
    void send(int client, WavePlayerStubMsg *msg) __asm__("FUN_0806ed8c");
    const short &playToneInfo() const { return m_attributes.m_playToneInfo; }
    const int &audioRequest() const { return m_attributes.m_audioRequest; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    WavePlayerStubAttributes m_attributes;
    int m_states[2];
};

#endif
