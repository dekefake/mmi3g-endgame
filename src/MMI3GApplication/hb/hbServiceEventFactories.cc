/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHbResponseEvent1C1ERK10CHBAddressij=0x087038a0 _ZN17CHbResponseEvent2C1ERK10CHBAddressij=0x087062b0 _ZN10CHBAddressD1Ev=0x0806b194 _ZN16CHbRequestEvent3C1ERK10CHBAddressi=0x08706654 _ZN16CHbRequestEvent4C1ERK10CHBAddressi=0x087075c4 _ZN17CHbResponseEvent5C1ERK10CHBAddressij=0x08708b58 _ZN16CHbRequestEvent6C1ERK10CHBAddressi=0x08708eec _ZN17CHbResponseEvent7C1ERK10CHBAddressij=0x087151c4 _ZN17CHbRequestEvent10C1ERK10CHBAddressi=0x0871d570 _ZN17CHbRequestEvent11C1ERK10CHBAddressi=0x0871ecf4 _ZN18CHbResponseEvent12C1ERK10CHBAddressij=0x08721f20 _ZN17CHbRequestEvent15C1ERK10CHBAddressi=0x0872275c _ZN18CHbResponseEvent16C1ERK10CHBAddressij=0x087249e8 _ZN17CHbRequestEvent19C1ERK10CHBAddressi=0x08725124 _ZN18CHbResponseEvent20C1ERK10CHBAddressij=0x08727680 _ZN17CHbRequestEvent21C1ERK10CHBAddressi=0x08727ea8 _ZN18CHbResponseEvent22C1ERK10CHBAddressij=0x0872d504 _ZN18CHbResponseEvent25C1ERK10CHBAddressij=0x0872f91c _ZN17CHbRequestEvent26C1ERK10CHBAddressi=0x087698bc _ZN18CHbResponseEvent27C1ERK10CHBAddressij=0x0876c84c _ZN17CHbRequestEvent28C1ERK10CHBAddressi=0x0876cd48 _ZN18CHbResponseEvent29C1ERK10CHBAddressij=0x088d3174 _ZN18CHbResponseEvent30C1ERK10CHBAddressij=0x088d443c _ZN18CHbResponseEvent31C1ERK10CHBAddressij=0x0895e67c _ZN18CHbResponseEvent34C1ERK10CHBAddressij=0x089ca0d0 _ZN18CHbResponseEvent35C1ERK10CHBAddressij=0x089cb88c _ZN18CHbResponseEvent38C1ERK10CHBAddressij=0x089d6f5c _ZN18CHbResponseEvent39C1ERK10CHBAddressij=0x089da518 _ZN18CHbResponseEvent40C1ERK10CHBAddressij=0x089dd628 _ZN18CHbResponseEvent41C1ERK10CHBAddressij=0x089ea6bc _ZN18CHbResponseEvent42C1ERK10CHBAddressij=0x089ef034 */
#include "CHBServiceEventOps.h"

class CHbResponseEvent1 : public CHBServiceEvent {
public:
    CHbResponseEvent1(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[16];
};

class CHbServiceStub1 : public CHBServiceStub {
public:
    CHbResponseEvent1 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_08703588");
};

class CHbResponseEvent2 : public CHBServiceEvent {
public:
    CHbResponseEvent2(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[24];
};

class CHbServiceStub2 : public CHBServiceStub {
public:
    CHbResponseEvent2 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_0870557c");
};

class CHbRequestEvent3 : public CHBServiceEvent {
public:
    CHbRequestEvent3(const CHBAddress &address, int kind);
private:
    char m_44[24];
};

class CHbServiceProxy3 : public CHBServiceProxy {
public:
    CHbRequestEvent3 *createRequestEvent(int kind) __asm__("FUN_087059fc");
};

class CHbRequestEvent4 : public CHBServiceEvent {
public:
    CHbRequestEvent4(const CHBAddress &address, int kind);
private:
    char m_44[40];
};

class CHbServiceProxy4 : public CHBServiceProxy {
public:
    CHbRequestEvent4 *createRequestEvent(int kind) __asm__("FUN_08706970");
};

class CHbResponseEvent5 : public CHBServiceEvent {
public:
    CHbResponseEvent5(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[36];
};

class CHbServiceStub5 : public CHBServiceStub {
public:
    CHbResponseEvent5 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_08707c50");
};

class CHbRequestEvent6 : public CHBServiceEvent {
public:
    CHbRequestEvent6(const CHBAddress &address, int kind);
private:
    char m_44[24];
};

class CHbServiceProxy6 : public CHBServiceProxy {
public:
    CHbRequestEvent6 *createRequestEvent(int kind) __asm__("FUN_08708218");
};

class CHbResponseEvent7 : public CHBServiceEvent {
public:
    CHbResponseEvent7(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[2584];
};

class CHbServiceStub7 : public CHBServiceStub {
public:
    void sendStateEvent(const CHBStubClient &client) __asm__("FUN_087092e0");
};

class CHbSubscriptionStub8 : public CHBServiceStub {
public:
    void notifyClient(CHBStubClient &client) __asm__("FUN_087092e0");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08709334");
};

class CHbServiceStub9 : public CHBServiceStub {
public:
    CHbResponseEvent7 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_0870a05c");
};

class CHbRequestEvent10 : public CHBServiceEvent {
public:
    CHbRequestEvent10(const CHBAddress &address, int kind);
private:
    char m_44[24];
};

class CHbServiceProxy10 : public CHBServiceProxy {
public:
    CHbRequestEvent10 *createRequestEvent(int kind) __asm__("FUN_0871b8a8");
};

class CHbRequestEvent11 : public CHBServiceEvent {
public:
    CHbRequestEvent11(const CHBAddress &address, int kind);
private:
    char m_44[20];
};

class CHbServiceProxy11 : public CHBServiceProxy {
public:
    CHbRequestEvent11 *createRequestEvent(int kind) __asm__("FUN_0871deb8");
};

class CHbResponseEvent12 : public CHBServiceEvent {
public:
    CHbResponseEvent12(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[212];
};

class CHbServiceStub12 : public CHBServiceStub {
public:
    void sendStateEvent(const CHBStubClient &client) __asm__("FUN_0871f9cc");
};

class CHbSubscriptionStub13 : public CHBServiceStub {
public:
    void notifyClient(CHBStubClient &client) __asm__("FUN_0871f9cc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0871fa20");
};

class CHbServiceStub14 : public CHBServiceStub {
public:
    CHbResponseEvent12 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_0871fcec");
};

class CHbRequestEvent15 : public CHBServiceEvent {
public:
    CHbRequestEvent15(const CHBAddress &address, int kind);
private:
    char m_44[24];
};

class CHbServiceProxy15 : public CHBServiceProxy {
public:
    CHbRequestEvent15 *createRequestEvent(int kind) __asm__("FUN_08720cfc");
};

class CHbResponseEvent16 : public CHBServiceEvent {
public:
    CHbResponseEvent16(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[168];
};

class CHbServiceStub16 : public CHBServiceStub {
public:
    void sendStateEvent(const CHBStubClient &client) __asm__("FUN_087230dc");
};

class CHbSubscriptionStub17 : public CHBServiceStub {
public:
    void notifyClient(CHBStubClient &client) __asm__("FUN_087230dc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08723130");
};

class CHbServiceStub18 : public CHBServiceStub {
public:
    CHbResponseEvent16 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_087232b8");
};

class CHbRequestEvent19 : public CHBServiceEvent {
public:
    CHbRequestEvent19(const CHBAddress &address, int kind);
private:
    char m_44[20];
};

class CHbServiceProxy19 : public CHBServiceProxy {
public:
    CHbRequestEvent19 *createRequestEvent(int kind) __asm__("FUN_08723c44");
};

class CHbResponseEvent20 : public CHBServiceEvent {
public:
    CHbResponseEvent20(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[132];
};

class CHbServiceStub20 : public CHBServiceStub {
public:
    CHbResponseEvent20 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_08725cc4");
};

class CHbRequestEvent21 : public CHBServiceEvent {
public:
    CHbRequestEvent21(const CHBAddress &address, int kind);
private:
    char m_44[28];
};

class CHbServiceProxy21 : public CHBServiceProxy {
public:
    CHbRequestEvent21 *createRequestEvent(int kind) __asm__("FUN_08726a68");
};

class CHbResponseEvent22 : public CHBServiceEvent {
public:
    CHbResponseEvent22(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[352];
};

class CHbServiceStub22 : public CHBServiceStub {
public:
    void sendStateEvent(const CHBStubClient &client) __asm__("FUN_08729308");
};

class CHbSubscriptionStub23 : public CHBServiceStub {
public:
    void notifyClient(CHBStubClient &client) __asm__("FUN_08729308");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0872935c");
};

class CHbServiceStub24 : public CHBServiceStub {
public:
    CHbResponseEvent22 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_087297f4");
};

class CHbResponseEvent25 : public CHBServiceEvent {
public:
    CHbResponseEvent25(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[204];
};

class CHbServiceStub25 : public CHBServiceStub {
public:
    CHbResponseEvent25 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_0872e69c");
};

class CHbRequestEvent26 : public CHBServiceEvent {
public:
    CHbRequestEvent26(const CHBAddress &address, int kind);
private:
    char m_44[36];
};

class CHbServiceProxy26 : public CHBServiceProxy {
public:
    CHbRequestEvent26 *createRequestEvent(int kind) __asm__("FUN_08768900");
};

class CHbResponseEvent27 : public CHBServiceEvent {
public:
    CHbResponseEvent27(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[68];
};

class CHbServiceStub27 : public CHBServiceStub {
public:
    CHbResponseEvent27 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_0876a798");
};

class CHbRequestEvent28 : public CHBServiceEvent {
public:
    CHbRequestEvent28(const CHBAddress &address, int kind);
private:
    char m_44[76];
};

class CHbServiceProxy28 : public CHBServiceProxy {
public:
    CHbRequestEvent28 *createRequestEvent(int kind) __asm__("FUN_0876b768");
};

class CHbResponseEvent29 : public CHBServiceEvent {
public:
    CHbResponseEvent29(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[16];
};

class CHbServiceStub29 : public CHBServiceStub {
public:
    CHbResponseEvent29 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_088d27cc");
};

class CHbResponseEvent30 : public CHBServiceEvent {
public:
    CHbResponseEvent30(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[16];
};

class CHbServiceStub30 : public CHBServiceStub {
public:
    CHbResponseEvent30 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_088d3824");
};

class CHbResponseEvent31 : public CHBServiceEvent {
public:
    CHbResponseEvent31(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[80];
};

class CHbServiceStub31 : public CHBServiceStub {
public:
    void sendStateEvent(const CHBStubClient &client) __asm__("FUN_08968db8");
};

class CHbSubscriptionStub32 : public CHBServiceStub {
public:
    void notifyClient(CHBStubClient &client) __asm__("FUN_08968db8");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08968e08");
};

class CHbServiceStub33 : public CHBServiceStub {
public:
    CHbResponseEvent31 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_08968f5c");
};

class CHbResponseEvent34 : public CHBServiceEvent {
public:
    CHbResponseEvent34(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[20];
};

class CHbServiceStub34 : public CHBServiceStub {
public:
    CHbResponseEvent34 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_089c92a8");
};

class CHbResponseEvent35 : public CHBServiceEvent {
public:
    CHbResponseEvent35(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[56];
};

class CHbServiceStub35 : public CHBServiceStub {
public:
    void sendStateEvent(const CHBStubClient &client) __asm__("FUN_089caf58");
};

class CHbSubscriptionStub36 : public CHBServiceStub {
public:
    void notifyClient(CHBStubClient &client) __asm__("FUN_089caf58");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_089cafa8");
};

class CHbServiceStub37 : public CHBServiceStub {
public:
    CHbResponseEvent35 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_089cb0dc");
};

class CHbResponseEvent38 : public CHBServiceEvent {
public:
    CHbResponseEvent38(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[16];
};

class CHbServiceStub38 : public CHBServiceStub {
public:
    CHbResponseEvent38 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_089d6c50");
};

class CHbResponseEvent39 : public CHBServiceEvent {
public:
    CHbResponseEvent39(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[16];
};

class CHbServiceStub39 : public CHBServiceStub {
public:
    CHbResponseEvent39 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_089da20c");
};

class CHbResponseEvent40 : public CHBServiceEvent {
public:
    CHbResponseEvent40(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[16];
};

class CHbServiceStub40 : public CHBServiceStub {
public:
    CHbResponseEvent40 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_089dd31c");
};

class CHbResponseEvent41 : public CHBServiceEvent {
public:
    CHbResponseEvent41(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[16];
};

class CHbServiceStub41 : public CHBServiceStub {
public:
    CHbResponseEvent41 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_089ea3b0");
};

class CHbResponseEvent42 : public CHBServiceEvent {
public:
    CHbResponseEvent42(const CHBAddress &address, int kind, unsigned id);
private:
    char m_44[32];
};

class CHbServiceStub42 : public CHBServiceStub {
public:
    void sendStateEvent(const CHBStubClient &client) __asm__("FUN_089edcf4");
};

class CHbSubscriptionStub43 : public CHBServiceStub {
public:
    void notifyClient(CHBStubClient &client) __asm__("FUN_089edcf4");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_089edd44");
};

class CHbServiceStub44 : public CHBServiceStub {
public:
    CHbResponseEvent42 *createResponseEvent(const CHBStubClient &client) __asm__("FUN_089ede7c");
};

CHbResponseEvent1 *CHbServiceStub1::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent1(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent2 *CHbServiceStub2::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent2(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent3 *CHbServiceProxy3::createRequestEvent(int kind)
{
    return new CHbRequestEvent3(address(), kind);
}

CHbRequestEvent4 *CHbServiceProxy4::createRequestEvent(int kind)
{
    return new CHbRequestEvent4(address(), kind);
}

CHbResponseEvent5 *CHbServiceStub5::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent5(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent6 *CHbServiceProxy6::createRequestEvent(int kind)
{
    return new CHbRequestEvent6(address(), kind);
}

void CHbServiceStub7::sendStateEvent(const CHBStubClient &client)
{
    CHbResponseEvent7 *event = new CHbResponseEvent7(client.m_address, SERVICE_EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHbSubscriptionStub8::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        notifyClient(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHbResponseEvent7 *CHbServiceStub9::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent7(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent10 *CHbServiceProxy10::createRequestEvent(int kind)
{
    return new CHbRequestEvent10(address(), kind);
}

CHbRequestEvent11 *CHbServiceProxy11::createRequestEvent(int kind)
{
    return new CHbRequestEvent11(address(), kind);
}

void CHbServiceStub12::sendStateEvent(const CHBStubClient &client)
{
    CHbResponseEvent12 *event = new CHbResponseEvent12(client.m_address, SERVICE_EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHbSubscriptionStub13::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        notifyClient(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHbResponseEvent12 *CHbServiceStub14::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent12(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent15 *CHbServiceProxy15::createRequestEvent(int kind)
{
    return new CHbRequestEvent15(address(), kind);
}

void CHbServiceStub16::sendStateEvent(const CHBStubClient &client)
{
    CHbResponseEvent16 *event = new CHbResponseEvent16(client.m_address, SERVICE_EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHbSubscriptionStub17::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        notifyClient(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHbResponseEvent16 *CHbServiceStub18::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent16(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent19 *CHbServiceProxy19::createRequestEvent(int kind)
{
    return new CHbRequestEvent19(address(), kind);
}

CHbResponseEvent20 *CHbServiceStub20::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent20(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent21 *CHbServiceProxy21::createRequestEvent(int kind)
{
    return new CHbRequestEvent21(address(), kind);
}

void CHbServiceStub22::sendStateEvent(const CHBStubClient &client)
{
    CHbResponseEvent22 *event = new CHbResponseEvent22(client.m_address, SERVICE_EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHbSubscriptionStub23::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        notifyClient(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHbResponseEvent22 *CHbServiceStub24::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent22(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent25 *CHbServiceStub25::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent25(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent26 *CHbServiceProxy26::createRequestEvent(int kind)
{
    return new CHbRequestEvent26(address(), kind);
}

CHbResponseEvent27 *CHbServiceStub27::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent27(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbRequestEvent28 *CHbServiceProxy28::createRequestEvent(int kind)
{
    return new CHbRequestEvent28(address(), kind);
}

CHbResponseEvent29 *CHbServiceStub29::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent29(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent30 *CHbServiceStub30::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent30(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

void CHbServiceStub31::sendStateEvent(const CHBStubClient &client)
{
    CHbResponseEvent31 *event = new CHbResponseEvent31(client.m_address, SERVICE_EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHbSubscriptionStub32::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        notifyClient(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHbResponseEvent31 *CHbServiceStub33::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent31(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent34 *CHbServiceStub34::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent34(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

void CHbServiceStub35::sendStateEvent(const CHBStubClient &client)
{
    CHbResponseEvent35 *event = new CHbResponseEvent35(client.m_address, SERVICE_EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHbSubscriptionStub36::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        notifyClient(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHbResponseEvent35 *CHbServiceStub37::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent35(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent38 *CHbServiceStub38::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent38(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent39 *CHbServiceStub39::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent39(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent40 *CHbServiceStub40::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent40(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

CHbResponseEvent41 *CHbServiceStub41::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent41(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}

void CHbServiceStub42::sendStateEvent(const CHBStubClient &client)
{
    CHbResponseEvent42 *event = new CHbResponseEvent42(client.m_address, SERVICE_EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHbSubscriptionStub43::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        notifyClient(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHbResponseEvent42 *CHbServiceStub44::createResponseEvent(const CHBStubClient &client)
{
    return new CHbResponseEvent42(client.m_address, SERVICE_EVENT_RESPONSE, client.m_id);
}
