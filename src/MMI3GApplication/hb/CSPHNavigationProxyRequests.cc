/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListaSERKS_=0x080b1208 _ZN23SSPHNavigationArgument2aSERKS_=0x085655c4 _ZN23SSPHNavigationArgument3aSERKS_=0x0856acd0 _ZN23SSPHNavigationArgument4aSERKS_=0x08578aac _ZN19CSPHNavigationProxy10newRequestEi=0x08711134 _ZN19CSPHNavigationProxy9request20Ev=0x08711188 _ZN19CSPHNavigationProxy9request16Ei=0x08711224 _ZN19CSPHNavigationProxy9request49Ei=0x08711294 _ZN19CSPHNavigationProxy9request28EPKv=0x087112cc _ZN19CSPHNavigationProxy8request5EPKv=0x087113bc _ZN19CSPHNavigationProxy9request21EPKv=0x087114ac _ZN19CSPHNavigationProxy9request11EPKv=0x087115c4 _ZN19CSPHNavigationProxy9request13EPKv=0x0871160c _ZN19CSPHNavigationProxy9request10EPKv=0x087116d0 _ZN19CSPHNavigationProxy9request12EPKv=0x087117e8 _ZN19CSPHNavigationProxy8request0Ev=0x08711998 _ZN19CSPHNavigationProxy8request6Ev=0x087119c0 _ZN19CSPHNavigationProxy9request33Ev=0x087119e8 _ZN19CSPHNavigationProxy9request41EPKv=0x08711c1c _ZN19CSPHNavigationProxy9request42EPKv=0x08711c64 _ZN19CSPHNavigationProxy9request45Ev=0x08711e88 _ZN19CSPHNavigationProxy9request48Ev=0x08711ee8 _ZN19CSPHNavigationProxy9request55Ev=0x08711f10 _ZN19CSPHNavigationProxy9request58Ev=0x08711f70 _ZN19CSPHNavigationProxy9request63ERK9CHBString=0x08712098 _ZN19CSPHNavigationProxy9request66Ev=0x0871212c _ZN19CSPHNavigationProxy9request68Ev=0x0871218c _ZN19CSPHNavigationProxy9request69ERK9CHBString=0x087121b4 _ZN19CSPHNavigationProxy9request72Ev=0x0871228c _ZN19CSPHNavigationProxy9request74Ev=0x08712308 _ZN19CSPHNavigationProxy9request80Ev=0x08712454 _ZN19CSPHNavigationProxy9request81ERK9CHBString=0x0871247c _ZN19CSPHNavigationProxy9request85ERK9CHBString=0x087125b4 _ZN19CSPHNavigationProxy9request65ERK13CHBStringList=0x087127ec _ZN19CSPHNavigationProxy9request53ERK23SSPHNavigationArgument2=0x08713134 _ZN19CSPHNavigationProxy9request34ERK23SSPHNavigationArgument2=0x087131e4 _ZN19CSPHNavigationProxy9request46ERK23SSPHNavigationArgument2=0x0871322c _ZN19CSPHNavigationProxy9request54ERK23SSPHNavigationArgument3=0x087134bc _ZN19CSPHNavigationProxy8request3ERK23SSPHNavigationArgument3=0x08713504 _ZN19CSPHNavigationProxy9request57ERK23SSPHNavigationArgument4=0x08713664 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class CHBStringList {
public:
    CHBStringList &operator=(const CHBStringList &other);

private:
    int m_0;
};

class SSPHNavigationArgument2 {
public:
    SSPHNavigationArgument2 &operator=(const SSPHNavigationArgument2 &other);

private:
    int m_0;
};

class SSPHNavigationArgument3 {
public:
    SSPHNavigationArgument3 &operator=(const SSPHNavigationArgument3 &other);

private:
    int m_0;
};

class SSPHNavigationArgument4 {
public:
    SSPHNavigationArgument4 &operator=(const SSPHNavigationArgument4 &other);

private:
    int m_0;
};

struct SSPHNavigationParams16 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHNavigationRequest16 : public CHBRequestMessage {
    SSPHNavigationParams16 m_data;
};

struct SSPHNavigationParams49 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSPHNavigationRequest49 : public CHBRequestMessage {
    SSPHNavigationParams49 m_data;
};

struct SSPHNavigationParams63 {
    int m_0[329];
    CHBString m_1316;

    void set1316(const CHBString &value) { m_1316 = value; }
};

struct SSPHNavigationRequest63 : public CHBRequestMessage {
    SSPHNavigationParams63 m_data;
};

struct SSPHNavigationParams69 {
    int m_0[336];
    CHBString m_1344;

    void set1344(const CHBString &value) { m_1344 = value; }
};

struct SSPHNavigationRequest69 : public CHBRequestMessage {
    SSPHNavigationParams69 m_data;
};

struct SSPHNavigationParams81 {
    int m_0[340];
    CHBString m_1360;

    void set1360(const CHBString &value) { m_1360 = value; }
};

struct SSPHNavigationRequest81 : public CHBRequestMessage {
    SSPHNavigationParams81 m_data;
};

struct SSPHNavigationParams85 {
    int m_0[344];
    CHBString m_1376;

    void set1376(const CHBString &value) { m_1376 = value; }
};

struct SSPHNavigationRequest85 : public CHBRequestMessage {
    SSPHNavigationParams85 m_data;
};

struct SSPHNavigationParams65 {
    int m_0[331];
    CHBStringList m_1324;

    void set1324(const CHBStringList &value) { m_1324 = value; }
};

struct SSPHNavigationRequest65 : public CHBRequestMessage {
    SSPHNavigationParams65 m_data;
};

struct SSPHNavigationParams53 {
    int m_0[169];
    SSPHNavigationArgument2 m_676;

    void set676(const SSPHNavigationArgument2 &value) { m_676 = value; }
};

struct SSPHNavigationRequest53 : public CHBRequestMessage {
    SSPHNavigationParams53 m_data;
};

struct SSPHNavigationParams34 {
    int m_0[141];
    SSPHNavigationArgument2 m_564;

    void set564(const SSPHNavigationArgument2 &value) { m_564 = value; }
};

struct SSPHNavigationRequest34 : public CHBRequestMessage {
    SSPHNavigationParams34 m_data;
};

struct SSPHNavigationParams46 {
    int m_0[115];
    SSPHNavigationArgument2 m_460;

    void set460(const SSPHNavigationArgument2 &value) { m_460 = value; }
};

struct SSPHNavigationRequest46 : public CHBRequestMessage {
    SSPHNavigationParams46 m_data;
};

struct SSPHNavigationParams54 {
    int m_0[35];
    SSPHNavigationArgument3 m_140;

    void set140(const SSPHNavigationArgument3 &value) { m_140 = value; }
};

struct SSPHNavigationRequest54 : public CHBRequestMessage {
    SSPHNavigationParams54 m_data;
};

struct SSPHNavigationParams3 {
    int m_0[35];
    SSPHNavigationArgument3 m_140;

    void set140(const SSPHNavigationArgument3 &value) { m_140 = value; }
};

struct SSPHNavigationRequest3 : public CHBRequestMessage {
    SSPHNavigationParams3 m_data;
};

struct SSPHNavigationParams57 {
    int m_0[220];
    SSPHNavigationArgument4 m_880;

    void set880(const SSPHNavigationArgument4 &value) { m_880 = value; }
};

struct SSPHNavigationRequest57 : public CHBRequestMessage {
    SSPHNavigationParams57 m_data;
};

class CSPHNavigationProxy : public CHBRequestProxy {
public:
    void request20();
    void request16(int value);
    void request49(int value);
    int request28(const void *owner);
    int request5(const void *owner);
    int request21(const void *owner);
    int request11(const void *owner);
    int request13(const void *owner);
    int request10(const void *owner);
    int request12(const void *owner);
    void request0();
    void request6();
    void request33();
    int request41(const void *owner);
    int request42(const void *owner);
    void request45();
    void request48();
    void request55();
    void request58();
    void request63(const CHBString &value);
    void request66();
    void request68();
    void request69(const CHBString &value);
    void request72();
    void request74();
    void request80();
    void request81(const CHBString &value);
    void request85(const CHBString &value);
    void request65(const CHBStringList &value);
    void request53(const SSPHNavigationArgument2 &value);
    void request34(const SSPHNavigationArgument2 &value);
    void request46(const SSPHNavigationArgument2 &value);
    void request54(const SSPHNavigationArgument3 &value);
    void request3(const SSPHNavigationArgument3 &value);
    void request57(const SSPHNavigationArgument4 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHNavigationProxy::request20()
{
    post(newRequest(20));
}

void CSPHNavigationProxy::request16(int value)
{
    SSPHNavigationRequest16 *request = static_cast<SSPHNavigationRequest16 *>(newRequest(16));
    request->m_data.set12(value);
    post(request);
}

void CSPHNavigationProxy::request49(int value)
{
    SSPHNavigationRequest49 *request = static_cast<SSPHNavigationRequest49 *>(newRequest(49));
    request->m_data.set20(value);
    post(request);
}

int CSPHNavigationProxy::request28(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(28);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request5(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request21(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(21);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request11(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request13(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request10(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request12(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(12);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHNavigationProxy::request0()
{
    post(newRequest(0));
}

void CSPHNavigationProxy::request6()
{
    post(newRequest(6));
}

void CSPHNavigationProxy::request33()
{
    post(newRequest(33));
}

int CSPHNavigationProxy::request41(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(41);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHNavigationProxy::request42(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(42);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHNavigationProxy::request45()
{
    post(newRequest(45));
}

void CSPHNavigationProxy::request48()
{
    post(newRequest(48));
}

void CSPHNavigationProxy::request55()
{
    post(newRequest(55));
}

void CSPHNavigationProxy::request58()
{
    post(newRequest(58));
}

void CSPHNavigationProxy::request63(const CHBString &value)
{
    SSPHNavigationRequest63 *request = static_cast<SSPHNavigationRequest63 *>(newRequest(63));
    request->m_data.set1316(value);
    post(request);
}

void CSPHNavigationProxy::request66()
{
    post(newRequest(66));
}

void CSPHNavigationProxy::request68()
{
    post(newRequest(68));
}

void CSPHNavigationProxy::request69(const CHBString &value)
{
    SSPHNavigationRequest69 *request = static_cast<SSPHNavigationRequest69 *>(newRequest(69));
    request->m_data.set1344(value);
    post(request);
}

void CSPHNavigationProxy::request72()
{
    post(newRequest(72));
}

void CSPHNavigationProxy::request74()
{
    post(newRequest(74));
}

void CSPHNavigationProxy::request80()
{
    post(newRequest(80));
}

void CSPHNavigationProxy::request81(const CHBString &value)
{
    SSPHNavigationRequest81 *request = static_cast<SSPHNavigationRequest81 *>(newRequest(81));
    request->m_data.set1360(value);
    post(request);
}

void CSPHNavigationProxy::request85(const CHBString &value)
{
    SSPHNavigationRequest85 *request = static_cast<SSPHNavigationRequest85 *>(newRequest(85));
    request->m_data.set1376(value);
    post(request);
}

void CSPHNavigationProxy::request65(const CHBStringList &value)
{
    SSPHNavigationRequest65 *request = static_cast<SSPHNavigationRequest65 *>(newRequest(65));
    request->m_data.set1324(value);
    post(request);
}

void CSPHNavigationProxy::request53(const SSPHNavigationArgument2 &value)
{
    SSPHNavigationRequest53 *request = static_cast<SSPHNavigationRequest53 *>(newRequest(53));
    request->m_data.set676(value);
    post(request);
}

void CSPHNavigationProxy::request34(const SSPHNavigationArgument2 &value)
{
    SSPHNavigationRequest34 *request = static_cast<SSPHNavigationRequest34 *>(newRequest(34));
    request->m_data.set564(value);
    post(request);
}

void CSPHNavigationProxy::request46(const SSPHNavigationArgument2 &value)
{
    SSPHNavigationRequest46 *request = static_cast<SSPHNavigationRequest46 *>(newRequest(46));
    request->m_data.set460(value);
    post(request);
}

void CSPHNavigationProxy::request54(const SSPHNavigationArgument3 &value)
{
    SSPHNavigationRequest54 *request = static_cast<SSPHNavigationRequest54 *>(newRequest(54));
    request->m_data.set140(value);
    post(request);
}

void CSPHNavigationProxy::request3(const SSPHNavigationArgument3 &value)
{
    SSPHNavigationRequest3 *request = static_cast<SSPHNavigationRequest3 *>(newRequest(3));
    request->m_data.set140(value);
    post(request);
}

void CSPHNavigationProxy::request57(const SSPHNavigationArgument4 &value)
{
    SSPHNavigationRequest57 *request = static_cast<SSPHNavigationRequest57 *>(newRequest(57));
    request->m_data.set880(value);
    post(request);
}
