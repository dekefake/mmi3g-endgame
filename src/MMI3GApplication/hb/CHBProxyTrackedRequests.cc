/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBRequestProxy.h"

struct SSGNavProxyMessage_456 : public CHBRequestMessage {
    char m_pad[400];
    int m_value;
};

struct SSGNavProxyMessage_2224 : public CHBRequestMessage {
    char m_pad[2168];
    int m_value;
};

class CSGNavProxy : public CHBRequestProxy {
public:
    int request14(const void *owner, int value) __asm__("FUN_081064c8");
    int request47(const void *owner, const int &value) __asm__("FUN_08106bc4");
private:
    CHBRequestMessage *newRequest(int kind) __asm__("FUN_08105c90");
};

struct SSGNavAppProxyMessage_712 : public CHBRequestMessage {
    char m_pad[656];
    int m_value;
};

struct SSGNavAppProxyMessage_756 : public CHBRequestMessage {
    char m_pad[700];
    int m_value;
};

struct SSGNavAppProxyMessage_932 : public CHBRequestMessage {
    char m_pad[876];
    int m_value;
};

struct SSGNavAppProxyMessage_936 : public CHBRequestMessage {
    char m_pad[880];
    int m_value;
};

struct SSGNavAppProxyMessage_940 : public CHBRequestMessage {
    char m_pad[884];
    int m_value;
};

struct SSGNavAppProxyMessage_1060 : public CHBRequestMessage {
    char m_pad[1004];
    int m_value;
};

class CSGNavAppProxy : public CHBRequestProxy {
public:
    int request20(const void *owner, int value) __asm__("FUN_08175ddc");
    int request15(const void *owner, int value) __asm__("FUN_08176014");
    int request48(const void *owner, int value) __asm__("FUN_081767c0");
    int request46(const void *owner, int value) __asm__("FUN_08176814");
    int request38(const void *owner, int value) __asm__("FUN_081769c4");
    int request66(const void *owner, int value) __asm__("FUN_08176b08");
    int request54(const void *owner, int value) __asm__("FUN_08176d2c");
    int request55(const void *owner, int value) __asm__("FUN_08176d80");
    int request57(const void *owner, int value) __asm__("FUN_08176dd4");
    int request70(const void *owner, int value) __asm__("FUN_08176f54");
    int request73(const void *owner, int value) __asm__("FUN_08177170");
    int request77(const void *owner, int value) __asm__("FUN_081771c4");
    int request71(const void *owner, int value) __asm__("FUN_08177218");
private:
    CHBRequestMessage *newRequest(int kind) __asm__("FUN_081755c0");
};

struct SSPHNavigationProxyMessage_188 : public CHBRequestMessage {
    char m_pad[132];
    int m_value;
};

struct SSPHNavigationProxyMessage_192 : public CHBRequestMessage {
    char m_pad[136];
    int m_value;
};

struct SSPHNavigationProxyMessage_336 : public CHBRequestMessage {
    char m_pad[280];
    int m_value;
};

struct SSPHNavigationProxyMessage_472 : public CHBRequestMessage {
    char m_pad[416];
    int m_value;
};

struct SSPHNavigationProxyMessage_888 : public CHBRequestMessage {
    char m_pad[832];
    int m_value;
};

struct SSPHNavigationProxyMessage_1368 : public CHBRequestMessage {
    char m_pad[1312];
    int m_value;
};

class CSPHNavigationProxy : public CHBRequestProxy {
public:
    int request29(const void *owner, int value) __asm__("FUN_08711314");
    int request30(const void *owner, int value) __asm__("FUN_08711368");
    int request4(const void *owner, int value) __asm__("FUN_08711404");
    int request1(const void *owner, int value) __asm__("FUN_08711458");
    int request15(const void *owner, int value) __asm__("FUN_08711718");
    int request36(const void *owner, int value) __asm__("FUN_08711a84");
    int request43(const void *owner, int value) __asm__("FUN_08711ad8");
    int request50(const void *owner, const int &value) __asm__("FUN_08711cac");
    int request62(const void *owner, const int &value) __asm__("FUN_08712040");
private:
    CHBRequestMessage *newRequest(int kind) __asm__("FUN_08711134");
};

struct SSGNavRouteMemoryProxyMessage_212 : public CHBRequestMessage {
    char m_pad[156];
    int m_value;
};

class CSGNavRouteMemoryProxy : public CHBRequestProxy {
public:
    int request6(const void *owner, int value) __asm__("FUN_08dcc6e0");
    int request2(const void *owner, int value) __asm__("FUN_08dcc77c");
private:
    CHBRequestMessage *newRequest(int kind) __asm__("FUN_08dcc5f8");
};

struct SSPHAddressbookProxyMessage_404 : public CHBRequestMessage {
    char m_pad[348];
    int m_value;
};

struct SSPHAddressbookProxyMessage_440 : public CHBRequestMessage {
    char m_pad[384];
    int m_value;
};

struct SSPHAddressbookProxyMessage_480 : public CHBRequestMessage {
    char m_pad[424];
    int m_value;
};

class CSPHAddressbookProxy : public CHBRequestProxy {
public:
    int request12(const void *owner, int value) __asm__("FUN_09125d08");
    int request22(const void *owner, const int &value) __asm__("FUN_09125fcc");
    int request26(const void *owner, const int &value) __asm__("FUN_0912613c");
private:
    CHBRequestMessage *newRequest(int kind) __asm__("FUN_091258a8");
};

struct SSPHMediaProxyMessage_196 : public CHBRequestMessage {
    char m_pad[140];
    int m_value;
};

class CSPHMediaProxy : public CHBRequestProxy {
public:
    int request29(const void *owner, const int &value) __asm__("FUN_09185c3c");
private:
    CHBRequestMessage *newRequest(int kind) __asm__("FUN_09185548");
};

int CSGNavProxy::request14(const void *owner, int value)
{
    attach(0x80000018, ++m_sequence, owner);
    SSGNavProxyMessage_456 *request = static_cast<SSGNavProxyMessage_456 *>(newRequest(14));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavProxy::request47(const void *owner, const int &value)
{
    attach(0x80000016, ++m_sequence, owner);
    SSGNavProxyMessage_2224 *request = static_cast<SSGNavProxyMessage_2224 *>(newRequest(47));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request20(const void *owner, int value)
{
    attach(0x80000002, ++m_sequence, owner);
    SSGNavAppProxyMessage_712 *request = static_cast<SSGNavAppProxyMessage_712 *>(newRequest(20));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request15(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSGNavAppProxyMessage_756 *request = static_cast<SSGNavAppProxyMessage_756 *>(newRequest(15));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request48(const void *owner, int value)
{
    attach(0x80000008, ++m_sequence, owner);
    SSGNavAppProxyMessage_756 *request = static_cast<SSGNavAppProxyMessage_756 *>(newRequest(48));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request46(const void *owner, int value)
{
    attach(0x80000007, ++m_sequence, owner);
    SSGNavAppProxyMessage_712 *request = static_cast<SSGNavAppProxyMessage_712 *>(newRequest(46));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request38(const void *owner, int value)
{
    attach(0x80000006, ++m_sequence, owner);
    SSGNavAppProxyMessage_932 *request = static_cast<SSGNavAppProxyMessage_932 *>(newRequest(38));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request66(const void *owner, int value)
{
    attach(0x80000006, ++m_sequence, owner);
    SSGNavAppProxyMessage_936 *request = static_cast<SSGNavAppProxyMessage_936 *>(newRequest(66));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request54(const void *owner, int value)
{
    attach(0x80000009, ++m_sequence, owner);
    SSGNavAppProxyMessage_940 *request = static_cast<SSGNavAppProxyMessage_940 *>(newRequest(54));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request55(const void *owner, int value)
{
    attach(0x80000009, ++m_sequence, owner);
    SSGNavAppProxyMessage_940 *request = static_cast<SSGNavAppProxyMessage_940 *>(newRequest(55));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request57(const void *owner, int value)
{
    attach(0x80000009, ++m_sequence, owner);
    SSGNavAppProxyMessage_940 *request = static_cast<SSGNavAppProxyMessage_940 *>(newRequest(57));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request70(const void *owner, int value)
{
    attach(0x8000000b, ++m_sequence, owner);
    SSGNavAppProxyMessage_1060 *request = static_cast<SSGNavAppProxyMessage_1060 *>(newRequest(70));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request73(const void *owner, int value)
{
    attach(0x8000000b, ++m_sequence, owner);
    SSGNavAppProxyMessage_940 *request = static_cast<SSGNavAppProxyMessage_940 *>(newRequest(73));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request77(const void *owner, int value)
{
    attach(0x8000000b, ++m_sequence, owner);
    SSGNavAppProxyMessage_756 *request = static_cast<SSGNavAppProxyMessage_756 *>(newRequest(77));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request71(const void *owner, int value)
{
    attach(0x8000000b, ++m_sequence, owner);
    SSGNavAppProxyMessage_756 *request = static_cast<SSGNavAppProxyMessage_756 *>(newRequest(71));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request29(const void *owner, int value)
{
    attach(0x80000003, ++m_sequence, owner);
    SSPHNavigationProxyMessage_188 *request = static_cast<SSPHNavigationProxyMessage_188 *>(newRequest(29));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request30(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SSPHNavigationProxyMessage_192 *request = static_cast<SSPHNavigationProxyMessage_192 *>(newRequest(30));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request4(const void *owner, int value)
{
    attach(0x80000003, ++m_sequence, owner);
    SSPHNavigationProxyMessage_336 *request = static_cast<SSPHNavigationProxyMessage_336 *>(newRequest(4));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request1(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPHNavigationProxyMessage_336 *request = static_cast<SSPHNavigationProxyMessage_336 *>(newRequest(1));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request15(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSPHNavigationProxyMessage_472 *request = static_cast<SSPHNavigationProxyMessage_472 *>(newRequest(15));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request36(const void *owner, int value)
{
    attach(0x80000008, ++m_sequence, owner);
    SSPHNavigationProxyMessage_472 *request = static_cast<SSPHNavigationProxyMessage_472 *>(newRequest(36));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request43(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSPHNavigationProxyMessage_472 *request = static_cast<SSPHNavigationProxyMessage_472 *>(newRequest(43));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request50(const void *owner, const int &value)
{
    attach(0x8000000e, ++m_sequence, owner);
    SSPHNavigationProxyMessage_888 *request = static_cast<SSPHNavigationProxyMessage_888 *>(newRequest(50));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request62(const void *owner, const int &value)
{
    attach(0x80000023, ++m_sequence, owner);
    SSPHNavigationProxyMessage_1368 *request = static_cast<SSPHNavigationProxyMessage_1368 *>(newRequest(62));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavRouteMemoryProxy::request6(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSGNavRouteMemoryProxyMessage_212 *request = static_cast<SSGNavRouteMemoryProxyMessage_212 *>(newRequest(6));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavRouteMemoryProxy::request2(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSGNavRouteMemoryProxyMessage_212 *request = static_cast<SSGNavRouteMemoryProxyMessage_212 *>(newRequest(2));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request12(const void *owner, int value)
{
    attach(0x8000000a, ++m_sequence, owner);
    SSPHAddressbookProxyMessage_440 *request = static_cast<SSPHAddressbookProxyMessage_440 *>(newRequest(12));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request22(const void *owner, const int &value)
{
    attach(0x80000011, ++m_sequence, owner);
    SSPHAddressbookProxyMessage_480 *request = static_cast<SSPHAddressbookProxyMessage_480 *>(newRequest(22));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHAddressbookProxy::request26(const void *owner, const int &value)
{
    attach(0x80000014, ++m_sequence, owner);
    SSPHAddressbookProxyMessage_404 *request = static_cast<SSPHAddressbookProxyMessage_404 *>(newRequest(26));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHMediaProxy::request29(const void *owner, const int &value)
{
    attach(0x80000006, ++m_sequence, owner);
    SSPHMediaProxyMessage_196 *request = static_cast<SSPHMediaProxyMessage_196 *>(newRequest(29));
    request->m_value = value;
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
