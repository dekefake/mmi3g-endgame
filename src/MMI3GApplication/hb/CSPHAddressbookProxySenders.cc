/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct AddressbookValueA {
    AddressbookValueA &operator=(const AddressbookValueA &other) __asm__("FUN_080d6bd4");
    char m_0[16];
};

struct AddressbookValueB {
    AddressbookValueB &operator=(const AddressbookValueB &other) __asm__("FUN_0887d848");
    char m_0[16];
};

struct AddressbookValueC {
    AddressbookValueC &operator=(const AddressbookValueC &other) __asm__("FUN_085be3e0");
    char m_0[16];
};

struct CHBBuffer {
    CHBBuffer &operator=(const CHBBuffer &other) __asm__("FUN_080b1208");
    char m_0[16];
};

struct CSPHAddressbookRequestData {
    AddressbookValueC m_0;
    char m_16[328];
    int m_344;
    char m_348[16];
    CHBString m_364;
    AddressbookValueA m_368;
    char m_384[4];
    AddressbookValueB m_388;
    char m_404[4];
    CHBBuffer m_408;
    char m_424[4];
    CHBString m_428;
    CHBString m_432;
};

struct CSPHAddressbookRequest : public CHBRequestMessage {
    CSPHAddressbookRequestData &data() { return m_data; }

    CSPHAddressbookRequestData m_data;
};

class CSPHAddressbookProxy : public CHBRequestProxy {
public:
    int requestCreateBackupFile(const void *owner, const CHBString &value) __asm__("FUN_09126024");
    int requestImportBackupFile(const void *owner, const CHBString &value) __asm__("FUN_0912608c");
    int requestDeleteVoiceTags(const void *owner, const AddressbookValueA &value) __asm__("FUN_09126534");
    int requestGetEntireEntriesOfList(const void *owner, const AddressbookValueB &value) __asm__("FUN_0912659c");
    int requestGetEntriesOfList(const void *owner, const AddressbookValueB &value) __asm__("FUN_09126604");
    int requestInsertEntry(const void *owner, const AddressbookValueC &value) __asm__("FUN_091258fc");
    int requestSpellerAddChars(const void *owner, const CHBString &value) __asm__("FUN_09125c10");
    int requestSpellerAddChars2nd(const void *owner, const CHBString &value) __asm__("FUN_09125e8c");
    int requestResolvePhoneNumbers(const void *owner, const CHBBuffer &value) __asm__("FUN_0912666c");
    int requestUpdateEntry(const void *owner, const AddressbookValueC &value1, int value2) __asm__("FUN_091259c0");

private:
    CSPHAddressbookRequest *createMessage(int kind) __asm__("FUN_091258a8");
};

int CSPHAddressbookProxy::requestCreateBackupFile(const void *owner, const CHBString &value)
{
    attach(0x80000012, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(23);
    message->data().m_428 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestImportBackupFile(const void *owner, const CHBString &value)
{
    attach(0x80000013, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(24);
    message->data().m_432 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestDeleteVoiceTags(const void *owner, const AddressbookValueA &value)
{
    attach(0x80000009, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(11);
    message->data().m_368 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestGetEntireEntriesOfList(const void *owner, const AddressbookValueB &value)
{
    attach(0x80000015, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(27);
    message->data().m_388 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestGetEntriesOfList(const void *owner, const AddressbookValueB &value)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(13);
    message->data().m_388 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestInsertEntry(const void *owner, const AddressbookValueC &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(1);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestSpellerAddChars(const void *owner, const CHBString &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(7);
    message->data().m_364 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestSpellerAddChars2nd(const void *owner, const CHBString &value)
{
    attach(0x8000000e, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(18);
    message->data().m_364 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestResolvePhoneNumbers(const void *owner, const CHBBuffer &value)
{
    attach(0x8000000c, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(14);
    message->data().m_408 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHAddressbookProxy::requestUpdateEntry(const void *owner, const AddressbookValueC &value1, int value2)
{
    attach(0x80000003, ++m_sequence, owner);
    CSPHAddressbookRequest *message = createMessage(3);
    message->data().m_0 = value1;
    message->data().m_344 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
