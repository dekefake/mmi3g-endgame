/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSGBrowserProxy10newRequestEi=0x08f6a238 _ZN15CSGBrowserProxy9request15EPKvi=0x08f6a28c _ZN15CSGBrowserProxy9request16Ei=0x08f6a2e0 _ZN15CSGBrowserProxy9request23Ei=0x08f6a5c4 _ZN15CSGBrowserProxy9request24Ei=0x08f6a644 _ZN15CSGBrowserProxy8request1Ei=0x08f6a67c _ZN15CSGBrowserProxy9request26Ev=0x08f6a6b4 _ZN15CSGBrowserProxy8request2Ei=0x08f6a778 */
#include "CHBRequestProxy.h"

struct SSGBrowserParams15 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSGBrowserRequest15 : public CHBRequestMessage {
    SSGBrowserParams15 m_data;
};

struct SSGBrowserParams16 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSGBrowserRequest16 : public CHBRequestMessage {
    SSGBrowserParams16 m_data;
};

struct SSGBrowserParams23 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSGBrowserRequest23 : public CHBRequestMessage {
    SSGBrowserParams23 m_data;
};

struct SSGBrowserParams24 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSGBrowserRequest24 : public CHBRequestMessage {
    SSGBrowserParams24 m_data;
};

struct SSGBrowserParams1 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSGBrowserRequest1 : public CHBRequestMessage {
    SSGBrowserParams1 m_data;
};

struct SSGBrowserParams2 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSGBrowserRequest2 : public CHBRequestMessage {
    SSGBrowserParams2 m_data;
};

class CSGBrowserProxy : public CHBRequestProxy {
public:
    int request15(const void *owner, int value);
    void request16(int value);
    void request23(int value);
    void request24(int value);
    void request1(int value);
    void request26();
    void request2(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGBrowserProxy::request15(const void *owner, int value)
{
    attach(0x80000003, ++m_sequence, owner);
    SSGBrowserRequest15 *request = static_cast<SSGBrowserRequest15 *>(newRequest(15));
    request->m_data.set24(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGBrowserProxy::request16(int value)
{
    SSGBrowserRequest16 *request = static_cast<SSGBrowserRequest16 *>(newRequest(16));
    request->m_data.set24(value);
    post(request);
}

void CSGBrowserProxy::request23(int value)
{
    SSGBrowserRequest23 *request = static_cast<SSGBrowserRequest23 *>(newRequest(23));
    request->m_data.set24(value);
    post(request);
}

void CSGBrowserProxy::request24(int value)
{
    SSGBrowserRequest24 *request = static_cast<SSGBrowserRequest24 *>(newRequest(24));
    request->m_data.set24(value);
    post(request);
}

void CSGBrowserProxy::request1(int value)
{
    SSGBrowserRequest1 *request = static_cast<SSGBrowserRequest1 *>(newRequest(1));
    request->m_data.set24(value);
    post(request);
}

void CSGBrowserProxy::request26()
{
    post(newRequest(26));
}

void CSGBrowserProxy::request2(int value)
{
    SSGBrowserRequest2 *request = static_cast<SSGBrowserRequest2 *>(newRequest(2));
    request->m_data.set24(value);
    post(request);
}
