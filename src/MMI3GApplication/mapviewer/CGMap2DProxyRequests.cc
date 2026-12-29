/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SGMap2DArgument1aSERKS_=0x08d30b2a _ZN16SGMap2DArgument2aSERKS_=0x08d31550 _ZN16SGMap2DArgument3aSERKS_=0x080d6bd4 _ZN16SGMap2DArgument4aSERKS_=0x08d2c8c4 _ZN16SGMap2DArgument5aSERKS_=0x08d29a3c _ZN16SGMap2DArgument6aSERKS_=0x08d2cad8 _ZN12CGMap2DProxy10newRequestEi=0x08d2aea4 _ZN12CGMap2DProxy8request0ERKi=0x08d2aef8 _ZN12CGMap2DProxy8request3ERK16SGMap2DArgument1=0x08d2af9c _ZN12CGMap2DProxy8request6Ev=0x08d2b060 _ZN12CGMap2DProxy8request8Ev=0x08d2b0d0 _ZN12CGMap2DProxy8request9Ev=0x08d2b0f8 _ZN12CGMap2DProxy9request10Ei=0x08d2b120 _ZN12CGMap2DProxy9request12Ei=0x08d2b158 _ZN12CGMap2DProxy9request13EPKv=0x08d2b190 _ZN12CGMap2DProxy9request14Ev=0x08d2b1d8 _ZN12CGMap2DProxy9request17Ev=0x08d2b29c _ZN12CGMap2DProxy9request19EPKv=0x08d2b2c4 _ZN12CGMap2DProxy9request20EPKv=0x08d2b484 _ZN12CGMap2DProxy9request24Ev=0x08d2b56c _ZN12CGMap2DProxy9request29ERK16SGMap2DArgument2=0x08d2b620 _ZN12CGMap2DProxy9request31EPKv=0x08d2b6a0 _ZN12CGMap2DProxy9request43Ev=0x08d2b9f8 _ZN12CGMap2DProxy9request45EPKvi=0x08d2ba20 _ZN12CGMap2DProxy9request50EPKv=0x08d2bb18 _ZN12CGMap2DProxy9request57Ev=0x08d2bc6c _ZN12CGMap2DProxy9request68EPKv=0x08d2becc _ZN12CGMap2DProxy9request71Ev=0x08d2bfc4 _ZN12CGMap2DProxy9request72Ev=0x08d2bfec _ZN12CGMap2DProxy9request48ERK16SGMap2DArgument3=0x08d2c504 _ZN12CGMap2DProxy9request28ERK16SGMap2DArgument4=0x08d2c8e0 _ZN12CGMap2DProxy9request44ERK16SGMap2DArgument5=0x08d2c9fc _ZN12CGMap2DProxy9request63ERK16SGMap2DArgument6=0x08d2cb18 */
#include "CHBRequestProxy.h"

class SGMap2DArgument1 {
public:
    SGMap2DArgument1 &operator=(const SGMap2DArgument1 &other);

private:
    int m_0;
};

class SGMap2DArgument2 {
public:
    SGMap2DArgument2 &operator=(const SGMap2DArgument2 &other);

private:
    int m_0;
};

class SGMap2DArgument3 {
public:
    SGMap2DArgument3 &operator=(const SGMap2DArgument3 &other);

private:
    int m_0;
};

class SGMap2DArgument4 {
public:
    void operator=(const SGMap2DArgument4 &other);

private:
    int m_0;
};

class SGMap2DArgument5 {
public:
    SGMap2DArgument5 &operator=(const SGMap2DArgument5 &other);

private:
    int m_0;
};

class SGMap2DArgument6 {
public:
    SGMap2DArgument6 &operator=(const SGMap2DArgument6 &other);

private:
    int m_0;
};

struct SGMap2DParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SGMap2DRequest0 : public CHBRequestMessage {
    SGMap2DParams0 m_data;
};

struct SGMap2DParams3 {
    int m_0[3];
    SGMap2DArgument1 m_12;

    void set12(const SGMap2DArgument1 &value) { m_12 = value; }
};

struct SGMap2DRequest3 : public CHBRequestMessage {
    SGMap2DParams3 m_data;
};

struct SGMap2DParams10 {
    int m_0[19];
    int m_76;

    void set76(const int &value) { m_76 = value; }
};

struct SGMap2DRequest10 : public CHBRequestMessage {
    SGMap2DParams10 m_data;
};

struct SGMap2DParams12 {
    int m_0[24];
    int m_96;

    void set96(const int &value) { m_96 = value; }
};

struct SGMap2DRequest12 : public CHBRequestMessage {
    SGMap2DParams12 m_data;
};

struct SGMap2DParams29 {
    int m_0[66];
    SGMap2DArgument2 m_264;

    void set264(const SGMap2DArgument2 &value) { m_264 = value; }
};

struct SGMap2DRequest29 : public CHBRequestMessage {
    SGMap2DParams29 m_data;
};

struct SGMap2DParams45 {
    int m_0[19];
    int m_76;

    void set76(const int &value) { m_76 = value; }
};

struct SGMap2DRequest45 : public CHBRequestMessage {
    SGMap2DParams45 m_data;
};

struct SGMap2DParams48 {
    int m_0[180];
    SGMap2DArgument3 m_720;

    void set720(const SGMap2DArgument3 &value) { m_720 = value; }
};

struct SGMap2DRequest48 : public CHBRequestMessage {
    SGMap2DParams48 m_data;
};

struct SGMap2DParams28 {
    SGMap2DArgument4 m_0;

    void set0(const SGMap2DArgument4 &value) { m_0 = value; }
};

struct SGMap2DRequest28 : public CHBRequestMessage {
    SGMap2DParams28 m_data;
};

struct SGMap2DParams44 {
    int m_0[166];
    SGMap2DArgument5 m_664;

    void set664(const SGMap2DArgument5 &value) { m_664 = value; }
};

struct SGMap2DRequest44 : public CHBRequestMessage {
    SGMap2DParams44 m_data;
};

struct SGMap2DParams63 {
    int m_0[237];
    SGMap2DArgument6 m_948;

    void set948(const SGMap2DArgument6 &value) { m_948 = value; }
};

struct SGMap2DRequest63 : public CHBRequestMessage {
    SGMap2DParams63 m_data;
};

class CGMap2DProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request3(const SGMap2DArgument1 &value);
    void request6();
    void request8();
    void request9();
    void request10(int value);
    void request12(int value);
    int request13(const void *owner);
    void request14();
    void request17();
    int request19(const void *owner);
    int request20(const void *owner);
    void request24();
    void request29(const SGMap2DArgument2 &value);
    int request31(const void *owner);
    void request43();
    int request45(const void *owner, int value);
    int request50(const void *owner);
    void request57();
    int request68(const void *owner);
    void request71();
    void request72();
    void request48(const SGMap2DArgument3 &value);
    void request28(const SGMap2DArgument4 &value);
    void request44(const SGMap2DArgument5 &value);
    void request63(const SGMap2DArgument6 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMap2DProxy::request0(const int &value)
{
    SGMap2DRequest0 *request = static_cast<SGMap2DRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CGMap2DProxy::request3(const SGMap2DArgument1 &value)
{
    SGMap2DRequest3 *request = static_cast<SGMap2DRequest3 *>(newRequest(3));
    request->m_data.set12(value);
    post(request);
}

void CGMap2DProxy::request6()
{
    post(newRequest(6));
}

void CGMap2DProxy::request8()
{
    post(newRequest(8));
}

void CGMap2DProxy::request9()
{
    post(newRequest(9));
}

void CGMap2DProxy::request10(int value)
{
    SGMap2DRequest10 *request = static_cast<SGMap2DRequest10 *>(newRequest(10));
    request->m_data.set76(value);
    post(request);
}

void CGMap2DProxy::request12(int value)
{
    SGMap2DRequest12 *request = static_cast<SGMap2DRequest12 *>(newRequest(12));
    request->m_data.set96(value);
    post(request);
}

int CGMap2DProxy::request13(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMap2DProxy::request14()
{
    post(newRequest(14));
}

void CGMap2DProxy::request17()
{
    post(newRequest(17));
}

int CGMap2DProxy::request19(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(19);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGMap2DProxy::request20(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(20);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMap2DProxy::request24()
{
    post(newRequest(24));
}

void CGMap2DProxy::request29(const SGMap2DArgument2 &value)
{
    SGMap2DRequest29 *request = static_cast<SGMap2DRequest29 *>(newRequest(29));
    request->m_data.set264(value);
    post(request);
}

int CGMap2DProxy::request31(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(31);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMap2DProxy::request43()
{
    post(newRequest(43));
}

int CGMap2DProxy::request45(const void *owner, int value)
{
    attach(0x80000006, ++m_sequence, owner);
    SGMap2DRequest45 *request = static_cast<SGMap2DRequest45 *>(newRequest(45));
    request->m_data.set76(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CGMap2DProxy::request50(const void *owner)
{
    attach(0x80000008, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(50);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMap2DProxy::request57()
{
    post(newRequest(57));
}

int CGMap2DProxy::request68(const void *owner)
{
    attach(0x8000000c, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(68);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMap2DProxy::request71()
{
    post(newRequest(71));
}

void CGMap2DProxy::request72()
{
    post(newRequest(72));
}

void CGMap2DProxy::request48(const SGMap2DArgument3 &value)
{
    SGMap2DRequest48 *request = static_cast<SGMap2DRequest48 *>(newRequest(48));
    request->m_data.set720(value);
    post(request);
}

void CGMap2DProxy::request28(const SGMap2DArgument4 &value)
{
    SGMap2DRequest28 *request = static_cast<SGMap2DRequest28 *>(newRequest(28));
    request->m_data.set0(value);
    post(request);
}

void CGMap2DProxy::request44(const SGMap2DArgument5 &value)
{
    SGMap2DRequest44 *request = static_cast<SGMap2DRequest44 *>(newRequest(44));
    request->m_data.set664(value);
    post(request);
}

void CGMap2DProxy::request63(const SGMap2DArgument6 &value)
{
    SGMap2DRequest63 *request = static_cast<SGMap2DRequest63 *>(newRequest(63));
    request->m_data.set948(value);
    post(request);
}
