/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SGNavAppArgument1aSERKS_=0x0833e998 _ZN17SGNavAppArgument2aSERKS_=0x0833f170 _ZN13CGNavAppProxy10newRequestEi=0x081755c0 _ZN13CGNavAppProxy9request19Ev=0x08175614 _ZN13CGNavAppProxy9request18Ei=0x0817563c _ZN13CGNavAppProxy9request60ERKi=0x08175670 _ZN13CGNavAppProxy9request44Ei=0x081756a4 _ZN13CGNavAppProxy9request67Ei=0x081756dc _ZN13CGNavAppProxy9request31EPKvi=0x08175794 _ZN13CGNavAppProxy9request30EPKv=0x081757e8 _ZN13CGNavAppProxy9request32EPKvi=0x08175830 _ZN13CGNavAppProxy9request79EPKv=0x08175884 _ZN13CGNavAppProxy8request4EPKvi=0x081759d8 _ZN13CGNavAppProxy8request5EPKv=0x08175a2c _ZN13CGNavAppProxy8request1EPKvi=0x08175a74 _ZN13CGNavAppProxy9request81EPKv=0x08175ac8 _ZN13CGNavAppProxy8request2ERK17SGNavAppArgument1=0x08175c6c _ZN13CGNavAppProxy9request11EPKv=0x08175f00 _ZN13CGNavAppProxy9request13EPKv=0x08175f48 _ZN13CGNavAppProxy9request10EPKv=0x08176068 _ZN13CGNavAppProxy9request12EPKv=0x0817612c _ZN13CGNavAppProxy9request35Ev=0x0817631c _ZN13CGNavAppProxy9request42EPKv=0x081763e4 _ZN13CGNavAppProxy9request43EPKv=0x08176b5c _ZN13CGNavAppProxy9request59Ev=0x08176ba4 _ZN13CGNavAppProxy9request34ERK17SGNavAppArgument1=0x08176c04 _ZN13CGNavAppProxy8request3ERK17SGNavAppArgument2=0x08176c4c _ZN13CGNavAppProxy8request0Ev=0x08176c94 _ZN13CGNavAppProxy8request6Ev=0x08176cbc _ZN13CGNavAppProxy9request78ERK17SGNavAppArgument2=0x08176ce4 _ZN13CGNavAppProxy9request53EPKv=0x08176f0c _ZN13CGNavAppProxy9request72EPKv=0x08176fa8 _ZN13CGNavAppProxy9request69EPKv=0x081770c0 */
#include "CHBRequestProxy.h"

class SGNavAppArgument1 {
public:
    SGNavAppArgument1 &operator=(const SGNavAppArgument1 &other);

private:
    int m_0;
};

class SGNavAppArgument2 {
public:
    SGNavAppArgument2 &operator=(const SGNavAppArgument2 &other);

private:
    int m_0;
};

struct SGNavAppParams18 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGNavAppRequest18 : public CHBRequestMessage {
    SGNavAppParams18 m_data;
};

struct SGNavAppParams60 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SGNavAppRequest60 : public CHBRequestMessage {
    SGNavAppParams60 m_data;
};

struct SGNavAppParams44 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SGNavAppRequest44 : public CHBRequestMessage {
    SGNavAppParams44 m_data;
};

struct SGNavAppParams67 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SGNavAppRequest67 : public CHBRequestMessage {
    SGNavAppParams67 m_data;
};

struct SGNavAppParams31 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SGNavAppRequest31 : public CHBRequestMessage {
    SGNavAppParams31 m_data;
};

struct SGNavAppParams32 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SGNavAppRequest32 : public CHBRequestMessage {
    SGNavAppParams32 m_data;
};

struct SGNavAppParams4 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SGNavAppRequest4 : public CHBRequestMessage {
    SGNavAppParams4 m_data;
};

struct SGNavAppParams1 {
    int m_0[30];
    int m_120;

    void set120(const int &value) { m_120 = value; }
};

struct SGNavAppRequest1 : public CHBRequestMessage {
    SGNavAppParams1 m_data;
};

struct SGNavAppParams2 {
    int m_0[141];
    SGNavAppArgument1 m_564;

    void set564(const SGNavAppArgument1 &value) { m_564 = value; }
};

struct SGNavAppRequest2 : public CHBRequestMessage {
    SGNavAppParams2 m_data;
};

struct SGNavAppParams34 {
    int m_0[141];
    SGNavAppArgument1 m_564;

    void set564(const SGNavAppArgument1 &value) { m_564 = value; }
};

struct SGNavAppRequest34 : public CHBRequestMessage {
    SGNavAppParams34 m_data;
};

struct SGNavAppParams3 {
    int m_0[60];
    SGNavAppArgument2 m_240;

    void set240(const SGNavAppArgument2 &value) { m_240 = value; }
};

struct SGNavAppRequest3 : public CHBRequestMessage {
    SGNavAppParams3 m_data;
};

struct SGNavAppParams78 {
    int m_0[60];
    SGNavAppArgument2 m_240;

    void set240(const SGNavAppArgument2 &value) { m_240 = value; }
};

struct SGNavAppRequest78 : public CHBRequestMessage {
    SGNavAppParams78 m_data;
};

class CGNavAppProxy : public CHBRequestProxy {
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
    void request2(const SGNavAppArgument1 &value);
    int request11(const void *owner);
    int request13(const void *owner);
    int request10(const void *owner);
    int request12(const void *owner);
    void request35();
    int request42(const void *owner);
    int request43(const void *owner);
    void request59();
    void request34(const SGNavAppArgument1 &value);
    void request3(const SGNavAppArgument2 &value);
    void request0();
    void request6();
    void request78(const SGNavAppArgument2 &value);
    int request53(const void *owner);
    int request72(const void *owner);
    int request69(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGNavAppProxy::request19()
{
    post(newRequest(19));
}

void CGNavAppProxy::request18(int value)
{
    SGNavAppRequest18 *request = static_cast<SGNavAppRequest18 *>(newRequest(18));
    request->m_data.set0(value);
    post(request);
}

void CGNavAppProxy::request60(const int &value)
{
    SGNavAppRequest60 *request = static_cast<SGNavAppRequest60 *>(newRequest(60));
    request->m_data.set4(value);
    post(request);
}

void CGNavAppProxy::request44(int value)
{
    SGNavAppRequest44 *request = static_cast<SGNavAppRequest44 *>(newRequest(44));
    request->m_data.set8(value);
    post(request);
}

void CGNavAppProxy::request67(int value)
{
    SGNavAppRequest67 *request = static_cast<SGNavAppRequest67 *>(newRequest(67));
    request->m_data.set12(value);
    post(request);
}

int CGNavAppProxy::request31(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SGNavAppRequest31 *request = static_cast<SGNavAppRequest31 *>(newRequest(31));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request30(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(30);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request32(const void *owner, int value)
{
    attach(0x80000005, ++m_sequence, owner);
    SGNavAppRequest32 *request = static_cast<SGNavAppRequest32 *>(newRequest(32));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request79(const void *owner)
{
    attach(0x8000000c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(79);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request4(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SGNavAppRequest4 *request = static_cast<SGNavAppRequest4 *>(newRequest(4));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request5(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request1(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SGNavAppRequest1 *request = static_cast<SGNavAppRequest1 *>(newRequest(1));
    request->m_data.set120(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request81(const void *owner)
{
    attach(0x8000000d, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(81);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGNavAppProxy::request2(const SGNavAppArgument1 &value)
{
    SGNavAppRequest2 *request = static_cast<SGNavAppRequest2 *>(newRequest(2));
    request->m_data.set564(value);
    post(request);
}

int CGNavAppProxy::request11(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request13(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request10(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request12(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(12);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGNavAppProxy::request35()
{
    post(newRequest(35));
}

int CGNavAppProxy::request42(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(42);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request43(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(43);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGNavAppProxy::request59()
{
    post(newRequest(59));
}

void CGNavAppProxy::request34(const SGNavAppArgument1 &value)
{
    SGNavAppRequest34 *request = static_cast<SGNavAppRequest34 *>(newRequest(34));
    request->m_data.set564(value);
    post(request);
}

void CGNavAppProxy::request3(const SGNavAppArgument2 &value)
{
    SGNavAppRequest3 *request = static_cast<SGNavAppRequest3 *>(newRequest(3));
    request->m_data.set240(value);
    post(request);
}

void CGNavAppProxy::request0()
{
    post(newRequest(0));
}

void CGNavAppProxy::request6()
{
    post(newRequest(6));
}

void CGNavAppProxy::request78(const SGNavAppArgument2 &value)
{
    SGNavAppRequest78 *request = static_cast<SGNavAppRequest78 *>(newRequest(78));
    request->m_data.set240(value);
    post(request);
}

int CGNavAppProxy::request53(const void *owner)
{
    attach(0x80000009, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(53);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request72(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(72);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGNavAppProxy::request69(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(69);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
