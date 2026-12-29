/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHddMgrIntProxy10newRequestEi=0x0852bd70 _ZN15CHddMgrIntProxy8request4EPKv=0x0852be24 _ZN15CHddMgrIntProxy8request9EPKv=0x0852bec4 _ZN15CHddMgrIntProxy9request10EPKv=0x0852bf0c _ZN15CHddMgrIntProxy9request11EPKvi=0x0852bf54 _ZN15CHddMgrIntProxy9request12EPKv=0x0852bfa8 _ZN15CHddMgrIntProxy9request13EPKvi=0x0852bff0 */
#include "CHBRequestProxy.h"

struct SHddMgrIntParams11 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SHddMgrIntRequest11 : public CHBRequestMessage {
    SHddMgrIntParams11 m_data;
};

struct SHddMgrIntParams13 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SHddMgrIntRequest13 : public CHBRequestMessage {
    SHddMgrIntParams13 m_data;
};

class CHddMgrIntProxy : public CHBRequestProxy {
public:
    int request4(const void *owner);
    int request9(const void *owner);
    int request10(const void *owner);
    int request11(const void *owner, int value);
    int request12(const void *owner);
    int request13(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CHddMgrIntProxy::request4(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHddMgrIntProxy::request9(const void *owner)
{
    attach(0x80000009, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHddMgrIntProxy::request10(const void *owner)
{
    attach(0x8000000a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHddMgrIntProxy::request11(const void *owner, int value)
{
    attach(0x8000000b, ++m_sequence, owner);
    SHddMgrIntRequest11 *request = static_cast<SHddMgrIntRequest11 *>(newRequest(11));
    request->m_data.set24(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHddMgrIntProxy::request12(const void *owner)
{
    attach(0x8000000c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(12);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHddMgrIntProxy::request13(const void *owner, int value)
{
    attach(0x8000000d, ++m_sequence, owner);
    SHddMgrIntRequest13 *request = static_cast<SHddMgrIntRequest13 *>(newRequest(13));
    request->m_data.set28(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
