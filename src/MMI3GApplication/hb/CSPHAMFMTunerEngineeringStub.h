#ifndef CSPHAMFMTUNERENGINEERINGSTUB_H
#define CSPHAMFMTUNERENGINEERINGSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct AMFMTunerEngineeringStubValueA {
    AMFMTunerEngineeringStubValueA &operator=(const AMFMTunerEngineeringStubValueA &other) __asm__("FUN_09074994");
    int m_0[4];
};

struct AMFMTunerEngineeringStubValueB {
    AMFMTunerEngineeringStubValueB &operator=(const AMFMTunerEngineeringStubValueB &other) __asm__("FUN_09074b7c");
    int m_0[4];
};

struct AMFMTunerEngineeringStubValueC {
    AMFMTunerEngineeringStubValueC &operator=(const AMFMTunerEngineeringStubValueC &other) __asm__("FUN_09075076");
    int m_0[4];
};

struct AMFMTunerEngineeringStubValueD {
    AMFMTunerEngineeringStubValueD &operator=(const AMFMTunerEngineeringStubValueD &other) __asm__("FUN_09074cdc");
    int m_0[7];
};

struct AMFMTunerEngineeringStubValueE {
    AMFMTunerEngineeringStubValueE &operator=(const AMFMTunerEngineeringStubValueE &other) __asm__("FUN_09074f9e");
    int m_0[10];
};

struct AMFMTunerEngineeringStubValueF {
    AMFMTunerEngineeringStubValueF &operator=(const AMFMTunerEngineeringStubValueF &other) __asm__("FUN_09074db0");
    int m_0[3];
};

struct AMFMTunerEngineeringStubRecord12 {
    int m_0[3];
};

struct AMFMTunerEngineeringStubRecord44 {
    int m_0[11];
};

struct AMFMTunerEngineeringStubRecord11 {
    char m_0[11];
};

struct AMFMTunerEngineeringStubRecord28 {
    int m_0[7];
};

struct AMFMTunerEngineeringStubRecord40 {
    int m_0[10];
};

struct AMFMTunerEngineeringStubAttributes {
    int m_0;
    AMFMTunerEngineeringStubRecord12 m_4;
    AMFMTunerEngineeringStubRecord44 m_16;
    AMFMTunerEngineeringStubRecord11 m_60;
    AMFMTunerEngineeringStubRecord28 m_72;
    AMFMTunerEngineeringStubRecord40 m_100;
    AMFMTunerEngineeringStubValueA m_140;
    int m_156;
    AMFMTunerEngineeringStubValueB m_160;
    int m_176;
    int m_180;
    CHBString m_184;
    signed char m_188;
    int m_192;
    int m_196;
    AMFMTunerEngineeringStubValueC m_200;
    signed char m_216;
    AMFMTunerEngineeringStubValueD m_220;
    CHBString m_248;
    AMFMTunerEngineeringStubValueE m_252;
    AMFMTunerEngineeringStubValueF m_292;
    int m_304;
    int m_308;
};

struct AMFMTunerEngineeringStubMsg {
    char m_0[56];
    AMFMTunerEngineeringStubAttributes m_56;
    AMFMTunerEngineeringStubAttributes &attributes() { return m_56; }
};

class CSPHAMFMTunerEngineeringStub {
public:
    void setAttribute11(const int &value) __asm__("FUN_0912eb70");
    void sendAttribute(unsigned id) __asm__("FUN_0912de24");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    AMFMTunerEngineeringStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0912dde4");
    void send(int client, AMFMTunerEngineeringStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &v0() const { return m_attributes.m_0; }
    const AMFMTunerEngineeringStubRecord12 &v4() const { return m_attributes.m_4; }
    const AMFMTunerEngineeringStubRecord44 &v16() const { return m_attributes.m_16; }
    const AMFMTunerEngineeringStubRecord11 &v60() const { return m_attributes.m_60; }
    const AMFMTunerEngineeringStubRecord28 &v72() const { return m_attributes.m_72; }
    const AMFMTunerEngineeringStubRecord40 &v100() const { return m_attributes.m_100; }
    const AMFMTunerEngineeringStubValueA &v140() const { return m_attributes.m_140; }
    const int &v156() const { return m_attributes.m_156; }
    const AMFMTunerEngineeringStubValueB &v160() const { return m_attributes.m_160; }
    const int &v176() const { return m_attributes.m_176; }
    const int &v180() const { return m_attributes.m_180; }
    const CHBString &v184() const { return m_attributes.m_184; }
    const signed char &v188() const { return m_attributes.m_188; }
    const int &v192() const { return m_attributes.m_192; }
    const int &v196() const { return m_attributes.m_196; }
    const AMFMTunerEngineeringStubValueC &v200() const { return m_attributes.m_200; }
    const signed char &v216() const { return m_attributes.m_216; }
    const AMFMTunerEngineeringStubValueD &v220() const { return m_attributes.m_220; }
    const CHBString &v248() const { return m_attributes.m_248; }
    const AMFMTunerEngineeringStubValueE &v252() const { return m_attributes.m_252; }
    const AMFMTunerEngineeringStubValueF &v292() const { return m_attributes.m_292; }
    const int &v304() const { return m_attributes.m_304; }
    const int &v308() const { return m_attributes.m_308; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    AMFMTunerEngineeringStubAttributes m_attributes;
    int m_states[23];
};

#endif
