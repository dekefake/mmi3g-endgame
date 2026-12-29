/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SSGNavArgument1aSERKS_=0x0834498c _ZN15SSGNavArgument2aSERKS_=0x0833f170 _ZN11CSGNavProxy10newRequestEi=0x08105c90 _ZN11CSGNavProxy8request7Ev=0x08105ce4 _ZN11CSGNavProxy9request52Ei=0x08105d0c _ZN11CSGNavProxy8request9Ei=0x08105d40 _ZN11CSGNavProxy8request8Ev=0x08105d74 _ZN11CSGNavProxy9request15EPKv=0x08106614 _ZN11CSGNavProxy9request10ERK15SSGNavArgument1=0x08106780 _ZN11CSGNavProxy8request0ERK15SSGNavArgument2=0x081067c8 _ZN11CSGNavProxy8request1Ev=0x08106848 _ZN11CSGNavProxy9request32ERK15SSGNavArgument2=0x08106920 _ZN11CSGNavProxy9request33Ev=0x08106968 _ZN11CSGNavProxy9request48EPKv=0x08106c1c */
#include "CHBRequestProxy.h"

class SSGNavArgument1 {
public:
    SSGNavArgument1 &operator=(const SSGNavArgument1 &other);

private:
    int m_0;
};

class SSGNavArgument2 {
public:
    SSGNavArgument2 &operator=(const SSGNavArgument2 &other);

private:
    int m_0;
};

struct SSGNavParams52 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGNavRequest52 : public CHBRequestMessage {
    SSGNavParams52 m_data;
};

struct SSGNavParams9 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSGNavRequest9 : public CHBRequestMessage {
    SSGNavParams9 m_data;
};

struct SSGNavParams10 {
    int m_0[38];
    SSGNavArgument1 m_152;

    void set152(const SSGNavArgument1 &value) { m_152 = value; }
};

struct SSGNavRequest10 : public CHBRequestMessage {
    SSGNavParams10 m_data;
};

struct SSGNavParams0 {
    int m_0[52];
    SSGNavArgument2 m_208;

    void set208(const SSGNavArgument2 &value) { m_208 = value; }
};

struct SSGNavRequest0 : public CHBRequestMessage {
    SSGNavParams0 m_data;
};

struct SSGNavParams32 {
    int m_0[399];
    SSGNavArgument2 m_1596;

    void set1596(const SSGNavArgument2 &value) { m_1596 = value; }
};

struct SSGNavRequest32 : public CHBRequestMessage {
    SSGNavParams32 m_data;
};

class CSGNavProxy : public CHBRequestProxy {
public:
    void request7();
    void request52(int value);
    void request9(int value);
    void request8();
    int request15(const void *owner);
    void request10(const SSGNavArgument1 &value);
    void request0(const SSGNavArgument2 &value);
    void request1();
    void request32(const SSGNavArgument2 &value);
    void request33();
    int request48(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGNavProxy::request7()
{
    post(newRequest(7));
}

void CSGNavProxy::request52(int value)
{
    SSGNavRequest52 *request = static_cast<SSGNavRequest52 *>(newRequest(52));
    request->m_data.set0(value);
    post(request);
}

void CSGNavProxy::request9(int value)
{
    SSGNavRequest9 *request = static_cast<SSGNavRequest9 *>(newRequest(9));
    request->m_data.set4(value);
    post(request);
}

void CSGNavProxy::request8()
{
    post(newRequest(8));
}

int CSGNavProxy::request15(const void *owner)
{
    attach(0x80000018, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(15);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGNavProxy::request10(const SSGNavArgument1 &value)
{
    SSGNavRequest10 *request = static_cast<SSGNavRequest10 *>(newRequest(10));
    request->m_data.set152(value);
    post(request);
}

void CSGNavProxy::request0(const SSGNavArgument2 &value)
{
    SSGNavRequest0 *request = static_cast<SSGNavRequest0 *>(newRequest(0));
    request->m_data.set208(value);
    post(request);
}

void CSGNavProxy::request1()
{
    post(newRequest(1));
}

void CSGNavProxy::request32(const SSGNavArgument2 &value)
{
    SSGNavRequest32 *request = static_cast<SSGNavRequest32 *>(newRequest(32));
    request->m_data.set1596(value);
    post(request);
}

void CSGNavProxy::request33()
{
    post(newRequest(33));
}

int CSGNavProxy::request48(const void *owner)
{
    attach(0x80000016, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(48);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
