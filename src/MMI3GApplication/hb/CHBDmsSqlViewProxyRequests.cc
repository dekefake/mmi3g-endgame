/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct DmsSqlViewValueA {
    DmsSqlViewValueA &operator=(const DmsSqlViewValueA &other) __asm__("FUN_08316610");
    char m_0[4];
};

struct DmsSqlViewValueB {
    DmsSqlViewValueB &operator=(const DmsSqlViewValueB &other) __asm__("FUN_08315a20");
    char m_0[4];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CHBDmsSqlViewRequestData {
    char m_0[36];
    DmsSqlViewValueB m_36;
    DmsSqlViewValueA m_40;
    int m_44;
    char m_48[8];
    CHBString m_56;
};

struct CHBDmsSqlViewRequest : public CHBRequestMessage {
    CHBDmsSqlViewRequestData &data() { return m_data; }

    CHBDmsSqlViewRequestData m_data;
};

class CHBDmsSqlViewProxy : public CHBRequestProxy {
public:
    int select(const void *owner, const DmsSqlViewValueA &value) __asm__("FUN_08f5f4b8");
    int request11(const void *owner, const int &value) __asm__("FUN_08f5f760");
    int request12(const void *owner, const DmsSqlViewValueB &value) __asm__("FUN_08f5f7b8");
    int request13(const void *owner, const DmsSqlViewValueB &value) __asm__("FUN_08f5f81c");
    int request15(const void *owner, const DmsSqlViewValueB &value) __asm__("FUN_08f5f8c8");
    int request16(const void *owner, const DmsSqlViewValueB &value) __asm__("FUN_08f5f92c");
    int request4(const void *owner, const DmsSqlViewValueA &value1, const CHBString &value2) __asm__("FUN_08f5f5f8");

private:
    CHBDmsSqlViewRequest *createMessage(int kind) __asm__("FUN_08f5f284");
};

int CHBDmsSqlViewProxy::select(const void *owner, const DmsSqlViewValueA &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBDmsSqlViewRequest *message = createMessage(7);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBDmsSqlViewProxy::request11(const void *owner, const int &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBDmsSqlViewRequest *message = createMessage(11);
    message->data().m_44 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBDmsSqlViewProxy::request12(const void *owner, const DmsSqlViewValueB &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBDmsSqlViewRequest *message = createMessage(12);
    message->data().m_36 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBDmsSqlViewProxy::request13(const void *owner, const DmsSqlViewValueB &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBDmsSqlViewRequest *message = createMessage(13);
    message->data().m_36 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBDmsSqlViewProxy::request15(const void *owner, const DmsSqlViewValueB &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBDmsSqlViewRequest *message = createMessage(15);
    message->data().m_36 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBDmsSqlViewProxy::request16(const void *owner, const DmsSqlViewValueB &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBDmsSqlViewRequest *message = createMessage(16);
    message->data().m_36 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBDmsSqlViewProxy::request4(const void *owner, const DmsSqlViewValueA &value1, const CHBString &value2)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBDmsSqlViewRequest *message = createMessage(4);
    message->data().m_40 = value1;
    message->data().m_56 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
