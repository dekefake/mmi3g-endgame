/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct NavAppValueA {
    NavAppValueA &operator=(const NavAppValueA &other) __asm__("FUN_0834498c");
    char m_0[16];
};

struct NavAppValueB {
    NavAppValueB &operator=(const NavAppValueB &other) __asm__("FUN_0833f170");
    char m_0[16];
};

struct NavAppValueC {
    NavAppValueC &operator=(const NavAppValueC &other) __asm__("FUN_08339850");
    char m_0[16];
};

struct CSGNavAppRequestData {
    void set12(const short &value) { m_12 = value; }
    char m_0[8];
    CHBString m_8;
    short m_12;
    char m_14[6];
    CHBString m_20;
    CHBString m_24;
    char m_28[8];
    int m_36;
    char m_40[20];
    CHBString m_60;
    char m_64[88];
    NavAppValueA m_152;
    char m_168[40];
    NavAppValueB m_208;
    char m_224[1948];
    NavAppValueC m_2172;
};

struct CSGNavAppRequest : public CHBRequestMessage {
    CSGNavAppRequestData &data() { return m_data; }

    CSGNavAppRequestData m_data;
};

class CSGNavAppProxy : public CHBRequestProxy {
public:
    int requestETC_CountryAbbreviation(const void *owner, const CHBString &value) __asm__("FUN_08105e70");
    int request41(const void *owner, const CHBString &value) __asm__("FUN_08105ed4");
    int sendAcLineCommand(const void *owner, const CHBString &value) __asm__("FUN_08105fb0");
    int requestLI_GetAvailableSelectionCriteria(const void *owner, const NavAppValueA &value) __asm__("FUN_08106134");
    int requestLI_GetDetails(const void *owner, const NavAppValueA &value) __asm__("FUN_0810619c");
    int requestLI_GetValueCount(const void *owner, const NavAppValueA &value) __asm__("FUN_08106310");
    int requestLI_GetLocationDescriptionTransform(const void *owner, const NavAppValueA &value) __asm__("FUN_08106378");
    int requestRG_PrepareRoute(const void *owner, const NavAppValueB &value) __asm__("FUN_081063e0");
    int requestWP_RemoveTrail(const void *owner, const NavAppValueC &value) __asm__("FUN_08106d00");
    void setMetricSystem(const int &value) __asm__("FUN_08105f78");
    void sendRequest62(const CHBString &value1, short value2) __asm__("FUN_08105d9c");
    int requestLI_ExpandZipCode(const void *owner, const NavAppValueA &value) __asm__("FUN_081060cc");
    int requestLI_GetSpellerData(const void *owner, const NavAppValueA &value) __asm__("FUN_08106204");

private:
    CSGNavAppRequest *createMessage(int kind) __asm__("FUN_08105c90");
};

int CSGNavAppProxy::requestETC_CountryAbbreviation(const void *owner, const CHBString &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(18);
    message->data().m_20 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::request41(const void *owner, const CHBString &value)
{
    attach(0x80000014, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(41);
    message->data().m_24 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::sendAcLineCommand(const void *owner, const CHBString &value)
{
    attach(0x80000010, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(30);
    message->data().m_60 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::requestLI_GetAvailableSelectionCriteria(const void *owner, const NavAppValueA &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(5);
    message->data().m_152 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::requestLI_GetDetails(const void *owner, const NavAppValueA &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(12);
    message->data().m_152 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::requestLI_GetValueCount(const void *owner, const NavAppValueA &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(22);
    message->data().m_152 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::requestLI_GetLocationDescriptionTransform(const void *owner, const NavAppValueA &value)
{
    attach(0x8000000a, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(23);
    message->data().m_152 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::requestRG_PrepareRoute(const void *owner, const NavAppValueB &value)
{
    attach(0x8000000c, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(26);
    message->data().m_208 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::requestWP_RemoveTrail(const void *owner, const NavAppValueC &value)
{
    attach(0x80000015, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(43);
    message->data().m_2172 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGNavAppProxy::setMetricSystem(const int &value)
{
    CSGNavAppRequest *message = createMessage(16);
    message->data().m_36 = value;
    post(message);
}

void CSGNavAppProxy::sendRequest62(const CHBString &value1, short value2)
{
    CSGNavAppRequest *message = createMessage(62);
    message->data().m_8 = value1;
    message->data().set12(value2);
    post(message);
}

int CSGNavAppProxy::requestLI_ExpandZipCode(const void *owner, const NavAppValueA &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(13);
    message->data().m_152 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavAppProxy::requestLI_GetSpellerData(const void *owner, const NavAppValueA &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGNavAppRequest *message = createMessage(4);
    message->data().m_152 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
