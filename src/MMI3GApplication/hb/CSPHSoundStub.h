#ifndef CSPHSOUNDSTUB_H
#define CSPHSOUNDSTUB_H

#include "CHBStubClient.h"

struct SoundStubValueA {
    SoundStubValueA &operator=(const SoundStubValueA &other) __asm__("FUN_091a9f8c");
    int m_0[2];
};

struct SoundStubValueB {
    SoundStubValueB &operator=(const SoundStubValueB &other) __asm__("FUN_091a9fe4");
    int m_0[2];
};

struct SoundStubValueC {
    SoundStubValueC &operator=(const SoundStubValueC &other) __asm__("FUN_091aa028");
    int m_0[2];
};

struct SoundStubValueD {
    SoundStubValueD &operator=(const SoundStubValueD &other) __asm__("FUN_091aa06c");
    int m_0[2];
};

struct SoundStubValueE {
    SoundStubValueE &operator=(const SoundStubValueE &other) __asm__("FUN_091aa0b0");
    int m_0[2];
};

struct SoundStubValueF {
    SoundStubValueF &operator=(const SoundStubValueF &other) __asm__("FUN_091aa138");
    int m_0[2];
};

struct SoundStubValueG {
    SoundStubValueG &operator=(const SoundStubValueG &other) __asm__("FUN_091aa17c");
    int m_0[2];
};

struct SoundStubValueH {
    SoundStubValueH &operator=(const SoundStubValueH &other) __asm__("FUN_091aa1c0");
    int m_0[2];
};

struct SoundStubValueI {
    SoundStubValueI &operator=(const SoundStubValueI &other) __asm__("FUN_091aa202");
    int m_0[2];
};

struct SoundStubValueJ {
    SoundStubValueJ &operator=(const SoundStubValueJ &other) __asm__("FUN_091a9f40");
    int m_0[3];
};

struct SoundStubValueK {
    SoundStubValueK &operator=(const SoundStubValueK &other) __asm__("FUN_091aa0f4");
    int m_0[2];
};

struct SoundStubValueL {
    SoundStubValueL &operator=(const SoundStubValueL &other) __asm__("FUN_091aa242");
    int m_0[2];
};

struct SoundStubValueM {
    SoundStubValueM &operator=(const SoundStubValueM &other) __asm__("FUN_091aa286");
    int m_0;
};

struct SoundStubValueN {
    SoundStubValueN &operator=(const SoundStubValueN &other) __asm__("FUN_091aa2f2");
    int m_0[12];
};

struct SoundStubValueO {
    SoundStubValueO &operator=(const SoundStubValueO &other) __asm__("FUN_091aa362");
    int m_0[7];
};

struct SoundStubAttributes {
    SoundStubValueJ m_loweringEntertainment;
    SoundStubValueA m_volume;
    SoundStubValueB m_treble;
    SoundStubValueC m_bass;
    SoundStubValueD m_balance;
    SoundStubValueE m_fader;
    SoundStubValueK m_subwoofer;
    SoundStubValueF m_dynSoundControl;
    SoundStubValueG m_surroundLevel;
    SoundStubValueH m_volumeLeveling;
    SoundStubValueI m_soundSet;
    SoundStubValueL m_inputGainOffset;
    SoundStubValueM m_volumeRange;
    SoundStubValueM m_trebleRange;
    SoundStubValueM m_bassRange;
    SoundStubValueM m_balanceRange;
    SoundStubValueM m_faderRange;
    SoundStubValueM m_subwooferRange;
    SoundStubValueM m_surrLevelRange;
    SoundStubValueM m_volLevelRange;
    int m_mutePinState;
    SoundStubValueN m_soundSetList;
    SoundStubValueO m_activeAmplifiers;
    int m_currentConnection;
};

struct SoundStubMsg {
    char m_0[56];
    SoundStubAttributes m_56;
    SoundStubAttributes &attributes() { return m_56; }
};

class CSPHSoundStub {
public:
    void setCurrentConnection(const int &value) __asm__("FUN_091ac154");
    void setMutePinState(int value) __asm__("FUN_091ac1d8");
    void sendAttribute(unsigned id) __asm__("FUN_091ab950");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    SoundStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091ab500");
    void send(int client, SoundStubMsg *msg) __asm__("FUN_0806ed8c");
    const SoundStubValueJ &loweringEntertainment() const { return m_attributes.m_loweringEntertainment; }
    const SoundStubValueA &volume() const { return m_attributes.m_volume; }
    const SoundStubValueB &treble() const { return m_attributes.m_treble; }
    const SoundStubValueC &bass() const { return m_attributes.m_bass; }
    const SoundStubValueD &balance() const { return m_attributes.m_balance; }
    const SoundStubValueE &fader() const { return m_attributes.m_fader; }
    const SoundStubValueK &subwoofer() const { return m_attributes.m_subwoofer; }
    const SoundStubValueF &dynSoundControl() const { return m_attributes.m_dynSoundControl; }
    const SoundStubValueG &surroundLevel() const { return m_attributes.m_surroundLevel; }
    const SoundStubValueH &volumeLeveling() const { return m_attributes.m_volumeLeveling; }
    const SoundStubValueI &soundSet() const { return m_attributes.m_soundSet; }
    const SoundStubValueL &inputGainOffset() const { return m_attributes.m_inputGainOffset; }
    const SoundStubValueM &volumeRange() const { return m_attributes.m_volumeRange; }
    const SoundStubValueM &trebleRange() const { return m_attributes.m_trebleRange; }
    const SoundStubValueM &bassRange() const { return m_attributes.m_bassRange; }
    const SoundStubValueM &balanceRange() const { return m_attributes.m_balanceRange; }
    const SoundStubValueM &faderRange() const { return m_attributes.m_faderRange; }
    const SoundStubValueM &subwooferRange() const { return m_attributes.m_subwooferRange; }
    const SoundStubValueM &surrLevelRange() const { return m_attributes.m_surrLevelRange; }
    const SoundStubValueM &volLevelRange() const { return m_attributes.m_volLevelRange; }
    const int &mutePinState() const { return m_attributes.m_mutePinState; }
    const SoundStubValueN &soundSetList() const { return m_attributes.m_soundSetList; }
    const SoundStubValueO &activeAmplifiers() const { return m_attributes.m_activeAmplifiers; }
    const int &currentConnection() const { return m_attributes.m_currentConnection; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    SoundStubAttributes m_attributes;
    int m_states[24];
};

#endif
