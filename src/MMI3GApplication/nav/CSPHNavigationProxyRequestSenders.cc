/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

class CNavRouteOptionList {
public:
    CNavRouteOptionList &operator=(const CNavRouteOptionList &other) __asm__("FUN_0856acd0");
    char m_0[16];
};

struct SNavRequestPayload {
    void setValue872(const int &value) { m_value872 = value; }
    void setValue960(const int &value) { m_value960 = value; }
    void setValue1368(const int &value) { m_value1368 = value; }

    char m_0[140];
    CNavRouteOptionList m_routeOptions;
    char m_156[676];
    int m_id832;
    char m_836[32];
    CHBString m_text868;
    int m_value872;
    char m_876[84];
    int m_value960;
    char m_964[356];
    int m_id1320;
    char m_1324[40];
    CHBString m_text1364;
    int m_value1368;
};

struct SNavRequestMessage {
    char m_header[56];
    SNavRequestPayload m_payload;
};

class CSPHNavigationProxy {
public:
    void sendRequest44(const CHBString &text, int value) __asm__("FUN_08711e2c");
    void sendRequest64(const int &first, const int &second) __asm__("FUN_087120e0");
    void sendRequest82(const CHBString &text, int value) __asm__("FUN_087124c4");
    void sendRequest83(const CHBString &text, int value) __asm__("FUN_08712520");
    void sendRequest59(const CNavRouteOptionList &options, int value) __asm__("FUN_08713460");

private:
    SNavRequestMessage *createMessage(int kind) __asm__("FUN_08711134");
    void sendMessage(SNavRequestMessage *message) __asm__("FUN_08093164");

    char m_0[16];
    int m_16;
};

void CSPHNavigationProxy::sendRequest44(const CHBString &text, int value)
{
    SNavRequestMessage *message = createMessage(44);
    SNavRequestPayload *body = &message->m_payload;
    body->m_text868 = text;
    body->setValue872(value);
    sendMessage(message);
}

void CSPHNavigationProxy::sendRequest64(const int &first, const int &second)
{
    SNavRequestMessage *message = createMessage(64);
    SNavRequestPayload *body = &message->m_payload;
    body->m_id832 = first;
    body->m_id1320 = second;
    sendMessage(message);
}

void CSPHNavigationProxy::sendRequest82(const CHBString &text, int value)
{
    SNavRequestMessage *message = createMessage(82);
    SNavRequestPayload *body = &message->m_payload;
    body->m_text1364 = text;
    body->setValue1368(value);
    sendMessage(message);
}

void CSPHNavigationProxy::sendRequest83(const CHBString &text, int value)
{
    SNavRequestMessage *message = createMessage(83);
    SNavRequestPayload *body = &message->m_payload;
    body->m_text1364 = text;
    body->setValue1368(value);
    sendMessage(message);
}

void CSPHNavigationProxy::sendRequest59(const CNavRouteOptionList &options, int value)
{
    SNavRequestMessage *message = createMessage(59);
    SNavRequestPayload *body = &message->m_payload;
    body->m_routeOptions = options;
    body->setValue960(value);
    sendMessage(message);
}
