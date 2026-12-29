/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SSGNavAppArgument1aSERKS_=0x0834498c _ZN18SSGNavAppArgument2aSERKS_=0x0833f170 _ZN14CSGNavAppProxy10newRequestEi=0x08105c90 _ZN14CSGNavAppProxy8request7Ev=0x08105ce4 _ZN14CSGNavAppProxy9request52Ei=0x08105d0c _ZN14CSGNavAppProxy8request9Ei=0x08105d40 _ZN14CSGNavAppProxy8request8Ev=0x08105d74 _ZN14CSGNavAppProxy9request15EPKv=0x08106614 _ZN14CSGNavAppProxy9request10ERK18SSGNavAppArgument1=0x08106780 _ZN14CSGNavAppProxy8request0ERK18SSGNavAppArgument2=0x081067c8 _ZN14CSGNavAppProxy8request1Ev=0x08106848 _ZN14CSGNavAppProxy9request32ERK18SSGNavAppArgument2=0x08106920 _ZN14CSGNavAppProxy9request33Ev=0x08106968 _ZN14CSGNavAppProxy9request48EPKv=0x08106c1c */
#include "CHBRequestProxy.h"

class SSGNavAppArgument1 {
public:
    SSGNavAppArgument1 &operator=(const SSGNavAppArgument1 &other);

private:
    int m_0;
};

class SSGNavAppArgument2 {
public:
    SSGNavAppArgument2 &operator=(const SSGNavAppArgument2 &other);

private:
    int m_0;
};

struct SSGNavAppParams52 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGNavAppRequest52 : public CHBRequestMessage {
    SSGNavAppParams52 m_data;
};

struct SSGNavAppParams9 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSGNavAppRequest9 : public CHBRequestMessage {
    SSGNavAppParams9 m_data;
};

struct SSGNavAppParams10 {
    int m_0[38];
    SSGNavAppArgument1 m_152;

    void set152(const SSGNavAppArgument1 &value) { m_152 = value; }
};

struct SSGNavAppRequest10 : public CHBRequestMessage {
    SSGNavAppParams10 m_data;
};

struct SSGNavAppParams0 {
    int m_0[52];
    SSGNavAppArgument2 m_208;

    void set208(const SSGNavAppArgument2 &value) { m_208 = value; }
};

struct SSGNavAppRequest0 : public CHBRequestMessage {
    SSGNavAppParams0 m_data;
};

struct SSGNavAppParams32 {
    int m_0[399];
    SSGNavAppArgument2 m_1596;

    void set1596(const SSGNavAppArgument2 &value) { m_1596 = value; }
};

struct SSGNavAppRequest32 : public CHBRequestMessage {
    SSGNavAppParams32 m_data;
};

class CSGNavAppProxy : public CHBRequestProxy {
public:
    void request7();
    void request52(int value);
    void request9(int value);
    void request8();
    int request15(const void *owner);
    void request10(const SSGNavAppArgument1 &value);
    void request0(const SSGNavAppArgument2 &value);
    void request1();
    void request32(const SSGNavAppArgument2 &value);
    void request33();
    int request48(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGNavAppProxy::request7()
{
    post(newRequest(7));
}

void CSGNavAppProxy::request52(int value)
{
    SSGNavAppRequest52 *request = static_cast<SSGNavAppRequest52 *>(newRequest(52));
    request->m_data.set0(value);
    post(request);
}

void CSGNavAppProxy::request9(int value)
{
    SSGNavAppRequest9 *request = static_cast<SSGNavAppRequest9 *>(newRequest(9));
    request->m_data.set4(value);
    post(request);
}

void CSGNavAppProxy::request8()
{
    post(newRequest(8));
}

int CSGNavAppProxy::request15(const void *owner)
{
    attach(0x80000018, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(15);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGNavAppProxy::request10(const SSGNavAppArgument1 &value)
{
    SSGNavAppRequest10 *request = static_cast<SSGNavAppRequest10 *>(newRequest(10));
    request->m_data.set152(value);
    post(request);
}

void CSGNavAppProxy::request0(const SSGNavAppArgument2 &value)
{
    SSGNavAppRequest0 *request = static_cast<SSGNavAppRequest0 *>(newRequest(0));
    request->m_data.set208(value);
    post(request);
}

void CSGNavAppProxy::request1()
{
    post(newRequest(1));
}

void CSGNavAppProxy::request32(const SSGNavAppArgument2 &value)
{
    SSGNavAppRequest32 *request = static_cast<SSGNavAppRequest32 *>(newRequest(32));
    request->m_data.set1596(value);
    post(request);
}

void CSGNavAppProxy::request33()
{
    post(newRequest(33));
}

int CSGNavAppProxy::request48(const void *owner)
{
    attach(0x80000016, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(48);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
