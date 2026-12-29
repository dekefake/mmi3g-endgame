#ifndef CSPHDABTUNERENGINEERINGSTUB_H
#define CSPHDABTUNERENGINEERINGSTUB_H

#include "CHBStubClient.h"

struct DABTunerEngineeringStubValueA {
    DABTunerEngineeringStubValueA &operator=(const DABTunerEngineeringStubValueA &other) __asm__("FUN_0916d548");
    int m_0[6];
};

struct DABTunerEngineeringStubValueB {
    DABTunerEngineeringStubValueB &operator=(const DABTunerEngineeringStubValueB &other) __asm__("FUN_0916d2d8");
    int m_0[5];
};

struct DABTunerEngineeringStubValueC {
    DABTunerEngineeringStubValueC &operator=(const DABTunerEngineeringStubValueC &other) __asm__("FUN_0916d3a4");
    int m_0[6];
};

struct DABTunerEngineeringStubValueD {
    DABTunerEngineeringStubValueD &operator=(const DABTunerEngineeringStubValueD &other) __asm__("FUN_0916d474");
    int m_0[15];
};

struct CHBLogDevInfo {
    CHBLogDevInfo &operator=(const CHBLogDevInfo &other) __asm__("FUN_0808ab5c");
    int m_0[4];
};

struct DABTunerEngineeringStubPair8 {
    int m_0[2];
};

struct DABTunerEngineeringStubRecord7 {
    char m_0[7];
};

struct DABTunerEngineeringStubRecord10 {
    char m_0[10];
};

struct DABTunerEngineeringStubRecord12 {
    char m_0[12];
};

struct DABTunerEngineeringStubAttributes {
    int m_0;
    DABTunerEngineeringStubRecord10 m_4;
    char m_pad14[2];
    DABTunerEngineeringStubRecord10 m_16;
    char m_pad26[2];
    signed char m_28;
    signed char m_29;
    int m_32;
    DABTunerEngineeringStubRecord12 m_36;
    DABTunerEngineeringStubRecord7 m_48;
    DABTunerEngineeringStubValueA m_56;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    DABTunerEngineeringStubPair8 m_100;
    int m_108;
    DABTunerEngineeringStubValueB m_112;
    DABTunerEngineeringStubValueC m_132;
    DABTunerEngineeringStubValueD m_156;
    signed char m_216;
    short m_218;
    int m_220;
    short m_224;
    int m_228;
    short m_232;
    CHBLogDevInfo m_236;
};

struct DABTunerEngineeringStubMsg {
    char m_0[56];
    DABTunerEngineeringStubAttributes m_56;
    DABTunerEngineeringStubAttributes &attributes() { return m_56; }
};

class CSPHDABTunerEngineeringStub {
public:
    void setAttribute16(int value) __asm__("FUN_0916e200");
    void setAttribute12(const int &value) __asm__("FUN_0916e314");
    void sendAttribute(unsigned id) __asm__("FUN_0916d588");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    DABTunerEngineeringStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0916cd74");
    void send(int client, DABTunerEngineeringStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &v0() const { return m_attributes.m_0; }
    const DABTunerEngineeringStubRecord10 &v4() const { return m_attributes.m_4; }
    const DABTunerEngineeringStubRecord10 &v16() const { return m_attributes.m_16; }
    const signed char &v28() const { return m_attributes.m_28; }
    const signed char &v29() const { return m_attributes.m_29; }
    const int &v32() const { return m_attributes.m_32; }
    const DABTunerEngineeringStubRecord12 &v36() const { return m_attributes.m_36; }
    const DABTunerEngineeringStubRecord7 &v48() const { return m_attributes.m_48; }
    const DABTunerEngineeringStubValueA &v56() const { return m_attributes.m_56; }
    const int &v80() const { return m_attributes.m_80; }
    const int &v84() const { return m_attributes.m_84; }
    const int &v88() const { return m_attributes.m_88; }
    const int &v92() const { return m_attributes.m_92; }
    const int &v96() const { return m_attributes.m_96; }
    const DABTunerEngineeringStubPair8 &v100() const { return m_attributes.m_100; }
    const int &v108() const { return m_attributes.m_108; }
    const DABTunerEngineeringStubValueB &v112() const { return m_attributes.m_112; }
    const DABTunerEngineeringStubValueC &v132() const { return m_attributes.m_132; }
    const DABTunerEngineeringStubValueD &v156() const { return m_attributes.m_156; }
    const signed char &v216() const { return m_attributes.m_216; }
    const short &v218() const { return m_attributes.m_218; }
    const int &v220() const { return m_attributes.m_220; }
    const short &v224() const { return m_attributes.m_224; }
    const int &v228() const { return m_attributes.m_228; }
    const short &v232() const { return m_attributes.m_232; }
    const CHBLogDevInfo &v236() const { return m_attributes.m_236; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    DABTunerEngineeringStubAttributes m_attributes;
    int m_states[26];
};

#endif
