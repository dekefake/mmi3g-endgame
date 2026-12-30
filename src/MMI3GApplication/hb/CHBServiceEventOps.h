#ifndef CHBSERVICEEVENTOPS_H
#define CHBSERVICEEVENTOPS_H

class CHBAddress {
public:
    CHBAddress(const CHBAddress &other);
    ~CHBAddress();

private:
    int m_0[4];
};

enum {
    SERVICE_EVENT_RESPONSE = 514,
    SERVICE_EVENT_STATE = 517
};

class CHBServiceEvent {
public:
    static void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

    char m_0[40];
    int m_state;
};

struct CHBStubClient {
    unsigned m_id;
    int m_state;
    CHBAddress m_address;
};

class CHBServiceStub {
protected:
    int isKnown(unsigned id) const __asm__("FUN_0806ee98");
    void add(CHBStubClient &client, int state, unsigned id) __asm__("FUN_0806f254");
    void deliver(CHBServiceEvent *event) __asm__("FUN_0806ebec");
};

class CHBServiceProxy {
protected:
    CHBAddress address() const __asm__("FUN_0809313c");
};

#endif
