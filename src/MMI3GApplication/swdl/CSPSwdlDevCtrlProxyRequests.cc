/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPSwdlDevCtrlProxy10newRequestEi=0x086c2d6c _ZN19CSPSwdlDevCtrlProxy8request6Ei=0x086c2df8 _ZN19CSPSwdlDevCtrlProxy8request7Ei=0x086c2e30 _ZN19CSPSwdlDevCtrlProxy8request4EPKv=0x086c2e68 _ZN19CSPSwdlDevCtrlProxy8request9EPKv=0x086c30a4 _ZN19CSPSwdlDevCtrlProxy9request10EPKv=0x086c30ec _ZN19CSPSwdlDevCtrlProxy9request11EPKv=0x086c3134 _ZN19CSPSwdlDevCtrlProxy9request15EPKv=0x086c317c _ZN19CSPSwdlDevCtrlProxy9request12Ei=0x086c31c4 _ZN19CSPSwdlDevCtrlProxy9request13Ei=0x086c31fc _ZN19CSPSwdlDevCtrlProxy9request14Ev=0x086c3234 _ZN19CSPSwdlDevCtrlProxy9request16Ev=0x086c325c _ZN19CSPSwdlDevCtrlProxy9request17Ev=0x086c3284 _ZN19CSPSwdlDevCtrlProxy9request20Ei=0x086c335c _ZN19CSPSwdlDevCtrlProxy9request21Ei=0x086c3394 */
#include "CHBRequestProxy.h"

struct SSPSwdlDevCtrlParams6 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSPSwdlDevCtrlRequest6 : public CHBRequestMessage {
    SSPSwdlDevCtrlParams6 m_data;
};

struct SSPSwdlDevCtrlParams7 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPSwdlDevCtrlRequest7 : public CHBRequestMessage {
    SSPSwdlDevCtrlParams7 m_data;
};

struct SSPSwdlDevCtrlParams12 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SSPSwdlDevCtrlRequest12 : public CHBRequestMessage {
    SSPSwdlDevCtrlParams12 m_data;
};

struct SSPSwdlDevCtrlParams13 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SSPSwdlDevCtrlRequest13 : public CHBRequestMessage {
    SSPSwdlDevCtrlParams13 m_data;
};

struct SSPSwdlDevCtrlParams20 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SSPSwdlDevCtrlRequest20 : public CHBRequestMessage {
    SSPSwdlDevCtrlParams20 m_data;
};

struct SSPSwdlDevCtrlParams21 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPSwdlDevCtrlRequest21 : public CHBRequestMessage {
    SSPSwdlDevCtrlParams21 m_data;
};

class CSPSwdlDevCtrlProxy : public CHBRequestProxy {
public:
    void request6(int value);
    void request7(int value);
    int request4(const void *owner);
    int request9(const void *owner);
    int request10(const void *owner);
    int request11(const void *owner);
    int request15(const void *owner);
    void request12(int value);
    void request13(int value);
    void request14();
    void request16();
    void request17();
    void request20(int value);
    void request21(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPSwdlDevCtrlProxy::request6(int value)
{
    SSPSwdlDevCtrlRequest6 *request = static_cast<SSPSwdlDevCtrlRequest6 *>(newRequest(6));
    request->m_data.set8(value);
    post(request);
}

void CSPSwdlDevCtrlProxy::request7(int value)
{
    SSPSwdlDevCtrlRequest7 *request = static_cast<SSPSwdlDevCtrlRequest7 *>(newRequest(7));
    request->m_data.set12(value);
    post(request);
}

int CSPSwdlDevCtrlProxy::request4(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPSwdlDevCtrlProxy::request9(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPSwdlDevCtrlProxy::request10(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPSwdlDevCtrlProxy::request11(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPSwdlDevCtrlProxy::request15(const void *owner)
{
    attach(0x80000009, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(15);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPSwdlDevCtrlProxy::request12(int value)
{
    SSPSwdlDevCtrlRequest12 *request = static_cast<SSPSwdlDevCtrlRequest12 *>(newRequest(12));
    request->m_data.set24(value);
    post(request);
}

void CSPSwdlDevCtrlProxy::request13(int value)
{
    SSPSwdlDevCtrlRequest13 *request = static_cast<SSPSwdlDevCtrlRequest13 *>(newRequest(13));
    request->m_data.set28(value);
    post(request);
}

void CSPSwdlDevCtrlProxy::request14()
{
    post(newRequest(14));
}

void CSPSwdlDevCtrlProxy::request16()
{
    post(newRequest(16));
}

void CSPSwdlDevCtrlProxy::request17()
{
    post(newRequest(17));
}

void CSPSwdlDevCtrlProxy::request20(int value)
{
    SSPSwdlDevCtrlRequest20 *request = static_cast<SSPSwdlDevCtrlRequest20 *>(newRequest(20));
    request->m_data.set28(value);
    post(request);
}

void CSPSwdlDevCtrlProxy::request21(int value)
{
    SSPSwdlDevCtrlRequest21 *request = static_cast<SSPSwdlDevCtrlRequest21 *>(newRequest(21));
    request->m_data.set36(value);
    post(request);
}
