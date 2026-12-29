/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct NavigationValueA {
    NavigationValueA &operator=(const NavigationValueA &other) __asm__("FUN_08709244");
    char m_0[16];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct NavigationValueB {
    NavigationValueB &operator=(const NavigationValueB &other) __asm__("FUN_085655c4");
    char m_0[16];
};

struct CSPHNavigationRequestData {
    char m_0[8];
    int m_8;
    char m_12[4];
    int m_16;
    char m_20[264];
    NavigationValueA m_284;
    NavigationValueB m_300;
    char m_316[88];
    CHBString m_404;
    char m_408[268];
    NavigationValueB m_676;
};

struct CSPHNavigationRequest : public CHBRequestMessage {
    CSPHNavigationRequestData &data() { return m_data; }

    CSPHNavigationRequestData m_data;
};

class CSPHNavigationProxy : public CHBRequestProxy {
public:
    int requestLiRestoreState(const void *owner, const NavigationValueA &value) __asm__("FUN_087114f4");
    int requestLispAddCharacter(const void *owner, const CHBString &value) __asm__("FUN_0871155c");
    int requestGetDetailsForLD(const void *owner, const NavigationValueB &value) __asm__("FUN_0871317c");
    int requestLiSetCurrentLD(const void *owner, const NavigationValueB &value) __asm__("FUN_08713274");
    void requestAfaSetMode(const int &value) __asm__("FUN_087111ec");
    void requestEtcSetMetricSystem(const int &value) __asm__("FUN_0871125c");

private:
    CSPHNavigationRequest *createMessage(int kind) __asm__("FUN_08711134");
};

int CSPHNavigationProxy::requestLiRestoreState(const void *owner, const NavigationValueA &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSPHNavigationRequest *message = createMessage(22);
    message->data().m_284 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHNavigationProxy::requestLispAddCharacter(const void *owner, const CHBString &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSPHNavigationRequest *message = createMessage(9);
    message->data().m_404 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHNavigationProxy::requestGetDetailsForLD(const void *owner, const NavigationValueB &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSPHNavigationRequest *message = createMessage(37);
    message->data().m_676 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHNavigationProxy::requestLiSetCurrentLD(const void *owner, const NavigationValueB &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSPHNavigationRequest *message = createMessage(7);
    message->data().m_300 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSPHNavigationProxy::requestAfaSetMode(const int &value)
{
    CSPHNavigationRequest *message = createMessage(19);
    message->data().m_8 = value;
    post(message);
}

void CSPHNavigationProxy::requestEtcSetMetricSystem(const int &value)
{
    CSPHNavigationRequest *message = createMessage(24);
    message->data().m_16 = value;
    post(message);
}
