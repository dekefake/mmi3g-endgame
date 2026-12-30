#ifndef CHBSTUBBASE_H
#define CHBSTUBBASE_H

#pragma interface

struct CHBProcess {
    int m_0[2];
};

struct CHBStubClient {
    CHBStubClient(unsigned id, int state, const CHBProcess &process);

    unsigned m_id;
    int m_state;
    CHBProcess m_process;
};

struct CHBStubClientList {
    int find(const CHBStubClient &client) __asm__("FUN_08060c28");
    int insert(const CHBStubClient &client) __asm__("FUN_080615b8");
    void remove(int from, int to) __asm__("FUN_0806162c");
    void remove(const CHBStubClient &client) __asm__("FUN_080616a4");
    CHBStubClient &operator[](int i) __asm__("FUN_08060bb0");
    CHBStubClient &at(int i) __asm__("FUN_08060c80");
    char m_0[36];
};

struct CHBStubMessage {
    enum { Response = 0x200, RequestError, Attribute, AttributeError, RequestRejected, RequestBusy };
    char m_0[40];
    int m_40;
    char m_44[12];
};

class CHBStubBase {
public:
    CHBStubBase(const char *name, int version);
    virtual ~CHBStubBase();
    void deliver(CHBStubMessage *msg) __asm__("FUN_0806ebec");
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    bool hasClient(unsigned id) __asm__("FUN_0806ee98");
    void addClient(CHBStubClient &client, int state, unsigned id) __asm__("FUN_0806f254");
    void removeClients(const CHBProcess &process, unsigned *ids, int &count) __asm__("FUN_0806f5a4");
    int newRequest() __asm__("FUN_0806fb00");
    void resumeRequest(int handle) __asm__("FUN_0806f7f0");
    void sendAttribute(int client, CHBStubMessage *msg) __asm__("FUN_0806ed8c");
    void sendResponse(int client, CHBStubMessage *msg) __asm__("FUN_0806f404");
    void sendErrorMessage(int client, CHBStubMessage *msg) __asm__("FUN_0806f2a0");

protected:
    int m_4[3];
    CHBStubClientList m_clients;
    int m_address[2];
    int m_notifiers[10];
    int m_notifier;
    int m_notifierId;
};

#endif
