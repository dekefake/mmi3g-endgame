/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SSGNavAppArgument1aSERKS_=0x0833e998 _ZN18SSGNavAppArgument2aSERKS_=0x0833f170 _ZN14CSGNavAppProxy10newRequestEi=0x081755c0 _ZN14CSGNavAppProxy9request19Ev=0x08175614 _ZN14CSGNavAppProxy9request18Ei=0x0817563c _ZN14CSGNavAppProxy9request60ERKi=0x08175670 _ZN14CSGNavAppProxy9request44Ei=0x081756a4 _ZN14CSGNavAppProxy9request67Ei=0x081756dc _ZN14CSGNavAppProxy9request31EPKvi=0x08175794 _ZN14CSGNavAppProxy9request30EPKv=0x081757e8 _ZN14CSGNavAppProxy9request32EPKvi=0x08175830 _ZN14CSGNavAppProxy9request79EPKv=0x08175884 _ZN14CSGNavAppProxy8request4EPKvi=0x081759d8 _ZN14CSGNavAppProxy8request5EPKv=0x08175a2c _ZN14CSGNavAppProxy8request1EPKvi=0x08175a74 _ZN14CSGNavAppProxy9request81EPKv=0x08175ac8 _ZN14CSGNavAppProxy8request2ERK18SSGNavAppArgument1=0x08175c6c _ZN14CSGNavAppProxy9request11EPKv=0x08175f00 _ZN14CSGNavAppProxy9request13EPKv=0x08175f48 _ZN14CSGNavAppProxy9request10EPKv=0x08176068 _ZN14CSGNavAppProxy9request12EPKv=0x0817612c _ZN14CSGNavAppProxy9request35Ev=0x0817631c _ZN14CSGNavAppProxy9request42EPKv=0x081763e4 _ZN14CSGNavAppProxy9request43EPKv=0x08176b5c _ZN14CSGNavAppProxy9request59Ev=0x08176ba4 _ZN14CSGNavAppProxy9request34ERK18SSGNavAppArgument1=0x08176c04 _ZN14CSGNavAppProxy8request3ERK18SSGNavAppArgument2=0x08176c4c _ZN14CSGNavAppProxy8request0Ev=0x08176c94 _ZN14CSGNavAppProxy8request6Ev=0x08176cbc _ZN14CSGNavAppProxy9request78ERK18SSGNavAppArgument2=0x08176ce4 _ZN14CSGNavAppProxy9request53EPKv=0x08176f0c _ZN14CSGNavAppProxy9request72EPKv=0x08176fa8 _ZN14CSGNavAppProxy9request69EPKv=0x081770c0 */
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

struct SSGNavAppParams18 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGNavAppRequest18 : public CHBRequestMessage {
    SSGNavAppParams18 m_data;
};

struct SSGNavAppParams60 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSGNavAppRequest60 : public CHBRequestMessage {
    SSGNavAppParams60 m_data;
};

struct SSGNavAppParams44 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSGNavAppRequest44 : public CHBRequestMessage {
    SSGNavAppParams44 m_data;
};

struct SSGNavAppParams67 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSGNavAppRequest67 : public CHBRequestMessage {
    SSGNavAppParams67 m_data;
};

struct SSGNavAppParams31 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SSGNavAppRequest31 : public CHBRequestMessage {
    SSGNavAppParams31 m_data;
};

struct SSGNavAppParams32 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SSGNavAppRequest32 : public CHBRequestMessage {
    SSGNavAppParams32 m_data;
};

struct SSGNavAppParams4 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SSGNavAppRequest4 : public CHBRequestMessage {
    SSGNavAppParams4 m_data;
};

struct SSGNavAppParams1 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SSGNavAppRequest1 : public CHBRequestMessage {
    SSGNavAppParams1 m_data;
};

struct SSGNavAppParams2 {
    int m_0[141];
    SSGNavAppArgument1 m_564;

    void set564(const SSGNavAppArgument1 &value) { m_564 = value; }
};

struct SSGNavAppRequest2 : public CHBRequestMessage {
    SSGNavAppParams2 m_data;
};

struct SSGNavAppParams34 {
    int m_0[141];
    SSGNavAppArgument1 m_564;

    void set564(const SSGNavAppArgument1 &value) { m_564 = value; }
};

struct SSGNavAppRequest34 : public CHBRequestMessage {
    SSGNavAppParams34 m_data;
};

struct SSGNavAppParams3 {
    int m_0[60];
    SSGNavAppArgument2 m_240;

    void set240(const SSGNavAppArgument2 &value) { m_240 = value; }
};

struct SSGNavAppRequest3 : public CHBRequestMessage {
    SSGNavAppParams3 m_data;
};

struct SSGNavAppParams78 {
    int m_0[60];
    SSGNavAppArgument2 m_240;

    void set240(const SSGNavAppArgument2 &value) { m_240 = value; }
};

struct SSGNavAppRequest78 : public CHBRequestMessage {
    SSGNavAppParams78 m_data;
};

class CSGNavAppProxy : public CHBRequestProxy {
public:
    void request19();
    void request18(int value);
    void request60(const int &value);
    void request44(int value);
    void request67(int value);
    int request31(const void *owner, int value);
    int request30(const void *owner);
    int request32(const void *owner, int value);
    int request79(const void *owner);
    int request4(const void *owner, int value);
    int request5(const void *owner);
    int request1(const void *owner, int value);
    int request81(const void *owner);
    void request2(const SSGNavAppArgument1 &value);
    int request11(const void *owner);
    int request13(const void *owner);
    int request10(const void *owner);
    int request12(const void *owner);
    void request35();
    int request42(const void *owner);
    int request43(const void *owner);
    void request59();
    void request34(const SSGNavAppArgument1 &value);
    void request3(const SSGNavAppArgument2 &value);
    void request0();
    void request6();
    void request78(const SSGNavAppArgument2 &value);
    int request53(const void *owner);
    int request72(const void *owner);
    int request69(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGNavAppProxy::request19()
{
    post(newRequest(19));
}

void CSGNavAppProxy::request18(int value)
{
    SSGNavAppRequest18 *request = static_cast<SSGNavAppRequest18 *>(newRequest(18));
    request->m_data.set0(value);
    post(request);
}

void CSGNavAppProxy::request60(const int &value)
{
    SSGNavAppRequest60 *request = static_cast<SSGNavAppRequest60 *>(newRequest(60));
    request->m_data.set4(value);
    post(request);
}

void CSGNavAppProxy::request44(int value)
{
    SSGNavAppRequest44 *request = static_cast<SSGNavAppRequest44 *>(newRequest(44));
    request->m_data.set8(value);
    post(request);
}

void CSGNavAppProxy::request67(int value)
{
    SSGNavAppRequest67 *request = static_cast<SSGNavAppRequest67 *>(newRequest(67));
    request->m_data.set12(value);
    post(request);
}

int CSGNavAppProxy::request31(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SSGNavAppRequest31 *request = static_cast<SSGNavAppRequest31 *>(newRequest(31));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request30(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(30);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request32(const void *owner, int value)
{
    attach(0x80000005, ++m_sequence, owner);
    SSGNavAppRequest32 *request = static_cast<SSGNavAppRequest32 *>(newRequest(32));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request79(const void *owner)
{
    attach(0x8000000c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(79);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request4(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SSGNavAppRequest4 *request = static_cast<SSGNavAppRequest4 *>(newRequest(4));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request5(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request1(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSGNavAppRequest1 *request = static_cast<SSGNavAppRequest1 *>(newRequest(1));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request81(const void *owner)
{
    attach(0x8000000d, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(81);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGNavAppProxy::request2(const SSGNavAppArgument1 &value)
{
    SSGNavAppRequest2 *request = static_cast<SSGNavAppRequest2 *>(newRequest(2));
    request->m_data.set564(value);
    post(request);
}

int CSGNavAppProxy::request11(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request13(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request10(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request12(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(12);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGNavAppProxy::request35()
{
    post(newRequest(35));
}

int CSGNavAppProxy::request42(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(42);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request43(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(43);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGNavAppProxy::request59()
{
    post(newRequest(59));
}

void CSGNavAppProxy::request34(const SSGNavAppArgument1 &value)
{
    SSGNavAppRequest34 *request = static_cast<SSGNavAppRequest34 *>(newRequest(34));
    request->m_data.set564(value);
    post(request);
}

void CSGNavAppProxy::request3(const SSGNavAppArgument2 &value)
{
    SSGNavAppRequest3 *request = static_cast<SSGNavAppRequest3 *>(newRequest(3));
    request->m_data.set240(value);
    post(request);
}

void CSGNavAppProxy::request0()
{
    post(newRequest(0));
}

void CSGNavAppProxy::request6()
{
    post(newRequest(6));
}

void CSGNavAppProxy::request78(const SSGNavAppArgument2 &value)
{
    SSGNavAppRequest78 *request = static_cast<SSGNavAppRequest78 *>(newRequest(78));
    request->m_data.set240(value);
    post(request);
}

int CSGNavAppProxy::request53(const void *owner)
{
    attach(0x80000009, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(53);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request72(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(72);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGNavAppProxy::request69(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(69);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
