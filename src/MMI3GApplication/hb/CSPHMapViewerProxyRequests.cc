/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22SSPHMapViewerArgument1aSERKS_=0x09061834 _ZN22SSPHMapViewerArgument2aSERKS_=0x090617c8 _ZN22SSPHMapViewerArgument3aSERKS_=0x0906176c _ZN22SSPHMapViewerArgument4aSERKS_=0x085655c4 _ZN22SSPHMapViewerArgument5aSERKS_=0x090583bc _ZN18CSPHMapViewerProxy10newRequestEi=0x09065074 _ZN18CSPHMapViewerProxy9request16Ev=0x0906519c _ZN18CSPHMapViewerProxy9request17Ev=0x090651c4 _ZN18CSPHMapViewerProxy8request3ERK22SSPHMapViewerArgument1=0x09065294 _ZN18CSPHMapViewerProxy9request15Ev=0x0906533c _ZN18CSPHMapViewerProxy9request14Ev=0x09065364 _ZN18CSPHMapViewerProxy9request22ERK22SSPHMapViewerArgument2=0x090654a8 _ZN18CSPHMapViewerProxy8request4Ev=0x090654f0 _ZN18CSPHMapViewerProxy8request5Ev=0x09065518 _ZN18CSPHMapViewerProxy8request9Ev=0x09065578 _ZN18CSPHMapViewerProxy9request39Ev=0x09065738 _ZN18CSPHMapViewerProxy9request30ERK9CHBString=0x09065760 _ZN18CSPHMapViewerProxy9request33Ev=0x090657a8 _ZN18CSPHMapViewerProxy9request34Ev=0x090657d0 _ZN18CSPHMapViewerProxy9request37Ev=0x09065870 _ZN18CSPHMapViewerProxy9request38Ev=0x09065898 _ZN18CSPHMapViewerProxy9request42Ev=0x090658c0 _ZN18CSPHMapViewerProxy9request41EPKv=0x09065950 _ZN18CSPHMapViewerProxy9request32Ev=0x090659f8 _ZN18CSPHMapViewerProxy9request43Ev=0x09065a20 _ZN18CSPHMapViewerProxy9request45ERK22SSPHMapViewerArgument3=0x09065a48 _ZN18CSPHMapViewerProxy9request46EPKv=0x09065a90 _ZN18CSPHMapViewerProxy9request49Ei=0x09065b48 _ZN18CSPHMapViewerProxy9request19ERK22SSPHMapViewerArgument4=0x090660d8 _ZN18CSPHMapViewerProxy9request23ERK22SSPHMapViewerArgument5=0x09066180 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class SSPHMapViewerArgument1 {
public:
    SSPHMapViewerArgument1 &operator=(const SSPHMapViewerArgument1 &other);

private:
    int m_0;
};

class SSPHMapViewerArgument2 {
public:
    SSPHMapViewerArgument2 &operator=(const SSPHMapViewerArgument2 &other);

private:
    int m_0;
};

class SSPHMapViewerArgument3 {
public:
    SSPHMapViewerArgument3 &operator=(const SSPHMapViewerArgument3 &other);

private:
    int m_0;
};

class SSPHMapViewerArgument4 {
public:
    SSPHMapViewerArgument4 &operator=(const SSPHMapViewerArgument4 &other);

private:
    int m_0;
};

class SSPHMapViewerArgument5 {
public:
    SSPHMapViewerArgument5 &operator=(const SSPHMapViewerArgument5 &other);

private:
    int m_0;
};

struct SSPHMapViewerParams3 {
    int m_0[9];
    SSPHMapViewerArgument1 m_36;

    void set36(const SSPHMapViewerArgument1 &value) { m_36 = value; }
};

struct SSPHMapViewerRequest3 : public CHBRequestMessage {
    SSPHMapViewerParams3 m_data;
};

struct SSPHMapViewerParams22 {
    int m_0[99];
    SSPHMapViewerArgument2 m_396;

    void set396(const SSPHMapViewerArgument2 &value) { m_396 = value; }
};

struct SSPHMapViewerRequest22 : public CHBRequestMessage {
    SSPHMapViewerParams22 m_data;
};

struct SSPHMapViewerParams30 {
    int m_0[113];
    CHBString m_452;

    void set452(const CHBString &value) { m_452 = value; }
};

struct SSPHMapViewerRequest30 : public CHBRequestMessage {
    SSPHMapViewerParams30 m_data;
};

struct SSPHMapViewerParams45 {
    int m_0[131];
    SSPHMapViewerArgument3 m_524;

    void set524(const SSPHMapViewerArgument3 &value) { m_524 = value; }
};

struct SSPHMapViewerRequest45 : public CHBRequestMessage {
    SSPHMapViewerParams45 m_data;
};

struct SSPHMapViewerParams49 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSPHMapViewerRequest49 : public CHBRequestMessage {
    SSPHMapViewerParams49 m_data;
};

struct SSPHMapViewerParams19 {
    int m_0[73];
    SSPHMapViewerArgument4 m_292;

    void set292(const SSPHMapViewerArgument4 &value) { m_292 = value; }
};

struct SSPHMapViewerRequest19 : public CHBRequestMessage {
    SSPHMapViewerParams19 m_data;
};

struct SSPHMapViewerParams23 {
    int m_0[102];
    SSPHMapViewerArgument5 m_408;

    void set408(const SSPHMapViewerArgument5 &value) { m_408 = value; }
};

struct SSPHMapViewerRequest23 : public CHBRequestMessage {
    SSPHMapViewerParams23 m_data;
};

class CSPHMapViewerProxy : public CHBRequestProxy {
public:
    void request16();
    void request17();
    void request3(const SSPHMapViewerArgument1 &value);
    void request15();
    void request14();
    void request22(const SSPHMapViewerArgument2 &value);
    void request4();
    void request5();
    void request9();
    void request39();
    void request30(const CHBString &value);
    void request33();
    void request34();
    void request37();
    void request38();
    void request42();
    int request41(const void *owner);
    void request32();
    void request43();
    void request45(const SSPHMapViewerArgument3 &value);
    int request46(const void *owner);
    void request49(int value);
    void request19(const SSPHMapViewerArgument4 &value);
    void request23(const SSPHMapViewerArgument5 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHMapViewerProxy::request16()
{
    post(newRequest(16));
}

void CSPHMapViewerProxy::request17()
{
    post(newRequest(17));
}

void CSPHMapViewerProxy::request3(const SSPHMapViewerArgument1 &value)
{
    SSPHMapViewerRequest3 *request = static_cast<SSPHMapViewerRequest3 *>(newRequest(3));
    request->m_data.set36(value);
    post(request);
}

void CSPHMapViewerProxy::request15()
{
    post(newRequest(15));
}

void CSPHMapViewerProxy::request14()
{
    post(newRequest(14));
}

void CSPHMapViewerProxy::request22(const SSPHMapViewerArgument2 &value)
{
    SSPHMapViewerRequest22 *request = static_cast<SSPHMapViewerRequest22 *>(newRequest(22));
    request->m_data.set396(value);
    post(request);
}

void CSPHMapViewerProxy::request4()
{
    post(newRequest(4));
}

void CSPHMapViewerProxy::request5()
{
    post(newRequest(5));
}

void CSPHMapViewerProxy::request9()
{
    post(newRequest(9));
}

void CSPHMapViewerProxy::request39()
{
    post(newRequest(39));
}

void CSPHMapViewerProxy::request30(const CHBString &value)
{
    SSPHMapViewerRequest30 *request = static_cast<SSPHMapViewerRequest30 *>(newRequest(30));
    request->m_data.set452(value);
    post(request);
}

void CSPHMapViewerProxy::request33()
{
    post(newRequest(33));
}

void CSPHMapViewerProxy::request34()
{
    post(newRequest(34));
}

void CSPHMapViewerProxy::request37()
{
    post(newRequest(37));
}

void CSPHMapViewerProxy::request38()
{
    post(newRequest(38));
}

void CSPHMapViewerProxy::request42()
{
    post(newRequest(42));
}

int CSPHMapViewerProxy::request41(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(41);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHMapViewerProxy::request32()
{
    post(newRequest(32));
}

void CSPHMapViewerProxy::request43()
{
    post(newRequest(43));
}

void CSPHMapViewerProxy::request45(const SSPHMapViewerArgument3 &value)
{
    SSPHMapViewerRequest45 *request = static_cast<SSPHMapViewerRequest45 *>(newRequest(45));
    request->m_data.set524(value);
    post(request);
}

int CSPHMapViewerProxy::request46(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(46);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHMapViewerProxy::request49(int value)
{
    SSPHMapViewerRequest49 *request = static_cast<SSPHMapViewerRequest49 *>(newRequest(49));
    request->m_data.set20(value);
    post(request);
}

void CSPHMapViewerProxy::request19(const SSPHMapViewerArgument4 &value)
{
    SSPHMapViewerRequest19 *request = static_cast<SSPHMapViewerRequest19 *>(newRequest(19));
    request->m_data.set292(value);
    post(request);
}

void CSPHMapViewerProxy::request23(const SSPHMapViewerArgument5 &value)
{
    SSPHMapViewerRequest23 *request = static_cast<SSPHMapViewerRequest23 *>(newRequest(23));
    request->m_data.set408(value);
    post(request);
}
