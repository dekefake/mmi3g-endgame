#ifndef CSPHMEDIALISTSTUB_H
#define CSPHMEDIALISTSTUB_H

#include "CHBStubClient.h"

struct MedialistStubValueA {
    MedialistStubValueA &operator=(const MedialistStubValueA &other) __asm__("FUN_0918cd5c");
    int m_0[17];
};

struct MedialistStubValueB {
    bool operator==(const MedialistStubValueB &other) const __asm__("FUN_0918cd30");
    MedialistStubValueB &operator=(const MedialistStubValueB &other) __asm__("FUN_0918ce30");
    int m_0[10];
};

struct MedialistStubValueC {
    MedialistStubValueC &operator=(const MedialistStubValueC &other) __asm__("FUN_0918cf04");
    int m_0[8];
};

struct MedialistStubAttributes {
    MedialistStubValueA m_0;
    MedialistStubValueB m_68;
    int m_108;
    int m_112;
    MedialistStubValueC m_116;
};

struct MedialistStubMsg {
    char m_0[56];
    MedialistStubAttributes m_56;
    MedialistStubAttributes &attributes() { return m_56; }
};

class CSPHMedialistStub {
public:
    void setAttribute3(int value) __asm__("FUN_0918d114");
    void setAttribute1(int value) __asm__("FUN_0918d134");
    void setAttribute2(const MedialistStubValueB &value) __asm__("FUN_0918d170");
    void sendAttribute(unsigned id) __asm__("FUN_0918cf44");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    MedialistStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0918c964");
    void send(int client, MedialistStubMsg *msg) __asm__("FUN_0806ed8c");
    const MedialistStubValueA &v0() const { return m_attributes.m_0; }
    const MedialistStubValueB &v68() const { return m_attributes.m_68; }
    const int &v108() const { return m_attributes.m_108; }
    const int &v112() const { return m_attributes.m_112; }
    const MedialistStubValueC &v116() const { return m_attributes.m_116; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    MedialistStubAttributes m_attributes;
    int m_states[5];
};

#endif
