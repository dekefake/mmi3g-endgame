/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListaSERKS_=0x080b1208 _ZN18SPCatalogArgument2aSERKS_=0x085655c4 _ZN18SPCatalogArgument3aSERKS_=0x0856acd0 _ZN18SPCatalogArgument4aSERKS_=0x08578aac _ZN14CPCatalogProxy10newRequestEi=0x08711134 _ZN14CPCatalogProxy9request20Ev=0x08711188 _ZN14CPCatalogProxy9request16Ei=0x08711224 _ZN14CPCatalogProxy9request49Ei=0x08711294 _ZN14CPCatalogProxy9request28EPKv=0x087112cc _ZN14CPCatalogProxy8request5EPKv=0x087113bc _ZN14CPCatalogProxy9request21EPKv=0x087114ac _ZN14CPCatalogProxy9request11EPKv=0x087115c4 _ZN14CPCatalogProxy9request13EPKv=0x0871160c _ZN14CPCatalogProxy9request10EPKv=0x087116d0 _ZN14CPCatalogProxy9request12EPKv=0x087117e8 _ZN14CPCatalogProxy8request0Ev=0x08711998 _ZN14CPCatalogProxy8request6Ev=0x087119c0 _ZN14CPCatalogProxy9request33Ev=0x087119e8 _ZN14CPCatalogProxy9request41EPKv=0x08711c1c _ZN14CPCatalogProxy9request42EPKv=0x08711c64 _ZN14CPCatalogProxy9request45Ev=0x08711e88 _ZN14CPCatalogProxy9request48Ev=0x08711ee8 _ZN14CPCatalogProxy9request55Ev=0x08711f10 _ZN14CPCatalogProxy9request58Ev=0x08711f70 _ZN14CPCatalogProxy9request63ERK9CHBString=0x08712098 _ZN14CPCatalogProxy9request66Ev=0x0871212c _ZN14CPCatalogProxy9request68Ev=0x0871218c _ZN14CPCatalogProxy9request69ERK9CHBString=0x087121b4 _ZN14CPCatalogProxy9request72Ev=0x0871228c _ZN14CPCatalogProxy9request74Ev=0x08712308 _ZN14CPCatalogProxy9request80Ev=0x08712454 _ZN14CPCatalogProxy9request81ERK9CHBString=0x0871247c _ZN14CPCatalogProxy9request85ERK9CHBString=0x087125b4 _ZN14CPCatalogProxy9request65ERK13CHBStringList=0x087127ec _ZN14CPCatalogProxy9request53ERK18SPCatalogArgument2=0x08713134 _ZN14CPCatalogProxy9request34ERK18SPCatalogArgument2=0x087131e4 _ZN14CPCatalogProxy9request46ERK18SPCatalogArgument2=0x0871322c _ZN14CPCatalogProxy9request54ERK18SPCatalogArgument3=0x087134bc _ZN14CPCatalogProxy8request3ERK18SPCatalogArgument3=0x08713504 _ZN14CPCatalogProxy9request57ERK18SPCatalogArgument4=0x08713664 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class CHBStringList {
public:
    CHBStringList &operator=(const CHBStringList &other);

private:
    int m_0;
};

class SPCatalogArgument2 {
public:
    SPCatalogArgument2 &operator=(const SPCatalogArgument2 &other);

private:
    int m_0;
};

class SPCatalogArgument3 {
public:
    SPCatalogArgument3 &operator=(const SPCatalogArgument3 &other);

private:
    int m_0;
};

class SPCatalogArgument4 {
public:
    SPCatalogArgument4 &operator=(const SPCatalogArgument4 &other);

private:
    int m_0;
};

struct SPCatalogParams16 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SPCatalogRequest16 : public CHBRequestMessage {
    SPCatalogParams16 m_data;
};

struct SPCatalogParams49 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SPCatalogRequest49 : public CHBRequestMessage {
    SPCatalogParams49 m_data;
};

struct SPCatalogParams63 {
    int m_0[329];
    CHBString m_1316;

    void set1316(const CHBString &value) { m_1316 = value; }
};

struct SPCatalogRequest63 : public CHBRequestMessage {
    SPCatalogParams63 m_data;
};

struct SPCatalogParams69 {
    int m_0[336];
    CHBString m_1344;

    void set1344(const CHBString &value) { m_1344 = value; }
};

struct SPCatalogRequest69 : public CHBRequestMessage {
    SPCatalogParams69 m_data;
};

struct SPCatalogParams81 {
    int m_0[340];
    CHBString m_1360;

    void set1360(const CHBString &value) { m_1360 = value; }
};

struct SPCatalogRequest81 : public CHBRequestMessage {
    SPCatalogParams81 m_data;
};

struct SPCatalogParams85 {
    int m_0[344];
    CHBString m_1376;

    void set1376(const CHBString &value) { m_1376 = value; }
};

struct SPCatalogRequest85 : public CHBRequestMessage {
    SPCatalogParams85 m_data;
};

struct SPCatalogParams65 {
    int m_0[331];
    CHBStringList m_1324;

    void set1324(const CHBStringList &value) { m_1324 = value; }
};

struct SPCatalogRequest65 : public CHBRequestMessage {
    SPCatalogParams65 m_data;
};

struct SPCatalogParams53 {
    int m_0[169];
    SPCatalogArgument2 m_676;

    void set676(const SPCatalogArgument2 &value) { m_676 = value; }
};

struct SPCatalogRequest53 : public CHBRequestMessage {
    SPCatalogParams53 m_data;
};

struct SPCatalogParams34 {
    int m_0[141];
    SPCatalogArgument2 m_564;

    void set564(const SPCatalogArgument2 &value) { m_564 = value; }
};

struct SPCatalogRequest34 : public CHBRequestMessage {
    SPCatalogParams34 m_data;
};

struct SPCatalogParams46 {
    int m_0[115];
    SPCatalogArgument2 m_460;

    void set460(const SPCatalogArgument2 &value) { m_460 = value; }
};

struct SPCatalogRequest46 : public CHBRequestMessage {
    SPCatalogParams46 m_data;
};

struct SPCatalogParams54 {
    int m_0[35];
    SPCatalogArgument3 m_140;

    void set140(const SPCatalogArgument3 &value) { m_140 = value; }
};

struct SPCatalogRequest54 : public CHBRequestMessage {
    SPCatalogParams54 m_data;
};

struct SPCatalogParams3 {
    int m_0[35];
    SPCatalogArgument3 m_140;

    void set140(const SPCatalogArgument3 &value) { m_140 = value; }
};

struct SPCatalogRequest3 : public CHBRequestMessage {
    SPCatalogParams3 m_data;
};

struct SPCatalogParams57 {
    int m_0[220];
    SPCatalogArgument4 m_880;

    void set880(const SPCatalogArgument4 &value) { m_880 = value; }
};

struct SPCatalogRequest57 : public CHBRequestMessage {
    SPCatalogParams57 m_data;
};

class CPCatalogProxy : public CHBRequestProxy {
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
    void request53(const SPCatalogArgument2 &value);
    void request34(const SPCatalogArgument2 &value);
    void request46(const SPCatalogArgument2 &value);
    void request54(const SPCatalogArgument3 &value);
    void request3(const SPCatalogArgument3 &value);
    void request57(const SPCatalogArgument4 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CPCatalogProxy::request20()
{
    post(newRequest(20));
}

void CPCatalogProxy::request16(int value)
{
    SPCatalogRequest16 *request = static_cast<SPCatalogRequest16 *>(newRequest(16));
    request->m_data.set12(value);
    post(request);
}

void CPCatalogProxy::request49(int value)
{
    SPCatalogRequest49 *request = static_cast<SPCatalogRequest49 *>(newRequest(49));
    request->m_data.set20(value);
    post(request);
}

int CPCatalogProxy::request28(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(28);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPCatalogProxy::request5(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPCatalogProxy::request21(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(21);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPCatalogProxy::request11(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPCatalogProxy::request13(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPCatalogProxy::request10(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(10);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPCatalogProxy::request12(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(12);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CPCatalogProxy::request0()
{
    post(newRequest(0));
}

void CPCatalogProxy::request6()
{
    post(newRequest(6));
}

void CPCatalogProxy::request33()
{
    post(newRequest(33));
}

int CPCatalogProxy::request41(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(41);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CPCatalogProxy::request42(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(42);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CPCatalogProxy::request45()
{
    post(newRequest(45));
}

void CPCatalogProxy::request48()
{
    post(newRequest(48));
}

void CPCatalogProxy::request55()
{
    post(newRequest(55));
}

void CPCatalogProxy::request58()
{
    post(newRequest(58));
}

void CPCatalogProxy::request63(const CHBString &value)
{
    SPCatalogRequest63 *request = static_cast<SPCatalogRequest63 *>(newRequest(63));
    request->m_data.set1316(value);
    post(request);
}

void CPCatalogProxy::request66()
{
    post(newRequest(66));
}

void CPCatalogProxy::request68()
{
    post(newRequest(68));
}

void CPCatalogProxy::request69(const CHBString &value)
{
    SPCatalogRequest69 *request = static_cast<SPCatalogRequest69 *>(newRequest(69));
    request->m_data.set1344(value);
    post(request);
}

void CPCatalogProxy::request72()
{
    post(newRequest(72));
}

void CPCatalogProxy::request74()
{
    post(newRequest(74));
}

void CPCatalogProxy::request80()
{
    post(newRequest(80));
}

void CPCatalogProxy::request81(const CHBString &value)
{
    SPCatalogRequest81 *request = static_cast<SPCatalogRequest81 *>(newRequest(81));
    request->m_data.set1360(value);
    post(request);
}

void CPCatalogProxy::request85(const CHBString &value)
{
    SPCatalogRequest85 *request = static_cast<SPCatalogRequest85 *>(newRequest(85));
    request->m_data.set1376(value);
    post(request);
}

void CPCatalogProxy::request65(const CHBStringList &value)
{
    SPCatalogRequest65 *request = static_cast<SPCatalogRequest65 *>(newRequest(65));
    request->m_data.set1324(value);
    post(request);
}

void CPCatalogProxy::request53(const SPCatalogArgument2 &value)
{
    SPCatalogRequest53 *request = static_cast<SPCatalogRequest53 *>(newRequest(53));
    request->m_data.set676(value);
    post(request);
}

void CPCatalogProxy::request34(const SPCatalogArgument2 &value)
{
    SPCatalogRequest34 *request = static_cast<SPCatalogRequest34 *>(newRequest(34));
    request->m_data.set564(value);
    post(request);
}

void CPCatalogProxy::request46(const SPCatalogArgument2 &value)
{
    SPCatalogRequest46 *request = static_cast<SPCatalogRequest46 *>(newRequest(46));
    request->m_data.set460(value);
    post(request);
}

void CPCatalogProxy::request54(const SPCatalogArgument3 &value)
{
    SPCatalogRequest54 *request = static_cast<SPCatalogRequest54 *>(newRequest(54));
    request->m_data.set140(value);
    post(request);
}

void CPCatalogProxy::request3(const SPCatalogArgument3 &value)
{
    SPCatalogRequest3 *request = static_cast<SPCatalogRequest3 *>(newRequest(3));
    request->m_data.set140(value);
    post(request);
}

void CPCatalogProxy::request57(const SPCatalogArgument4 &value)
{
    SPCatalogRequest57 *request = static_cast<SPCatalogRequest57 *>(newRequest(57));
    request->m_data.set880(value);
    post(request);
}
