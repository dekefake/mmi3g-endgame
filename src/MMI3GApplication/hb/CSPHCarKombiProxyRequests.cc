/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SSPHCarKombiArgument1aSERKS_=0x09154984 _ZN21SSPHCarKombiArgument2aSERKS_=0x091549e8 _ZN10SClockTimeaSERKS_=0x09154a98 _ZN21SSPHCarKombiArgument4aSERKS_=0x09154c46 _ZN21SSPHCarKombiArgument5aSERKS_=0x09154e16 _ZN17CSPHCarKombiProxy10newRequestEi=0x091579e4 _ZN17CSPHCarKombiProxy8request0ERK21SSPHCarKombiArgument1=0x09157a38 _ZN17CSPHCarKombiProxy8request1ERK21SSPHCarKombiArgument2=0x09157a7c _ZN17CSPHCarKombiProxy8request2ERK10SClockTime=0x09157ac0 _ZN17CSPHCarKombiProxy8request4ERK21SSPHCarKombiArgument4=0x09157b3c _ZN17CSPHCarKombiProxy8request6ERK21SSPHCarKombiArgument5=0x09157bc4 _ZN17CSPHCarKombiProxy9request17ERK9CHBString=0x09157e3c _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class SSPHCarKombiArgument1 {
public:
    SSPHCarKombiArgument1 &operator=(const SSPHCarKombiArgument1 &other);

private:
    int m_0;
};

class SSPHCarKombiArgument2 {
public:
    SSPHCarKombiArgument2 &operator=(const SSPHCarKombiArgument2 &other);

private:
    int m_0;
};

class SClockTime {
public:
    SClockTime &operator=(const SClockTime &other);

private:
    int m_0;
};

class SSPHCarKombiArgument4 {
public:
    SSPHCarKombiArgument4 &operator=(const SSPHCarKombiArgument4 &other);

private:
    int m_0;
};

class SSPHCarKombiArgument5 {
public:
    SSPHCarKombiArgument5 &operator=(const SSPHCarKombiArgument5 &other);

private:
    int m_0;
};

struct SSPHCarKombiParams0 {
    SSPHCarKombiArgument1 m_0;

    void set0(const SSPHCarKombiArgument1 &value) { m_0 = value; }
};

struct SSPHCarKombiRequest0 : public CHBRequestMessage {
    SSPHCarKombiParams0 m_data;
};

struct SSPHCarKombiParams1 {
    int m_0[4];
    SSPHCarKombiArgument2 m_16;

    void set16(const SSPHCarKombiArgument2 &value) { m_16 = value; }
};

struct SSPHCarKombiRequest1 : public CHBRequestMessage {
    SSPHCarKombiParams1 m_data;
};

struct SSPHCarKombiParams2 {
    int m_0[5];
    SClockTime m_20;

    void set20(const SClockTime &value) { m_20 = value; }
};

struct SSPHCarKombiRequest2 : public CHBRequestMessage {
    SSPHCarKombiParams2 m_data;
};

struct SSPHCarKombiParams4 {
    int m_0[8];
    SSPHCarKombiArgument4 m_32;

    void set32(const SSPHCarKombiArgument4 &value) { m_32 = value; }
};

struct SSPHCarKombiRequest4 : public CHBRequestMessage {
    SSPHCarKombiParams4 m_data;
};

struct SSPHCarKombiParams6 {
    int m_0[36];
    SSPHCarKombiArgument5 m_144;

    void set144(const SSPHCarKombiArgument5 &value) { m_144 = value; }
};

struct SSPHCarKombiRequest6 : public CHBRequestMessage {
    SSPHCarKombiParams6 m_data;
};

struct SSPHCarKombiParams17 {
    int m_0[49];
    CHBString m_196;

    void set196(const CHBString &value) { m_196 = value; }
};

struct SSPHCarKombiRequest17 : public CHBRequestMessage {
    SSPHCarKombiParams17 m_data;
};

class CSPHCarKombiProxy : public CHBRequestProxy {
public:
    void request0(const SSPHCarKombiArgument1 &value);
    void request1(const SSPHCarKombiArgument2 &value);
    void request2(const SClockTime &value);
    void request4(const SSPHCarKombiArgument4 &value);
    void request6(const SSPHCarKombiArgument5 &value);
    void request17(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHCarKombiProxy::request0(const SSPHCarKombiArgument1 &value)
{
    SSPHCarKombiRequest0 *request = static_cast<SSPHCarKombiRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHCarKombiProxy::request1(const SSPHCarKombiArgument2 &value)
{
    SSPHCarKombiRequest1 *request = static_cast<SSPHCarKombiRequest1 *>(newRequest(1));
    request->m_data.set16(value);
    post(request);
}

void CSPHCarKombiProxy::request2(const SClockTime &value)
{
    SSPHCarKombiRequest2 *request = static_cast<SSPHCarKombiRequest2 *>(newRequest(2));
    request->m_data.set20(value);
    post(request);
}

void CSPHCarKombiProxy::request4(const SSPHCarKombiArgument4 &value)
{
    SSPHCarKombiRequest4 *request = static_cast<SSPHCarKombiRequest4 *>(newRequest(4));
    request->m_data.set32(value);
    post(request);
}

void CSPHCarKombiProxy::request6(const SSPHCarKombiArgument5 &value)
{
    SSPHCarKombiRequest6 *request = static_cast<SSPHCarKombiRequest6 *>(newRequest(6));
    request->m_data.set144(value);
    post(request);
}

void CSPHCarKombiProxy::request17(const CHBString &value)
{
    SSPHCarKombiRequest17 *request = static_cast<SSPHCarKombiRequest17 *>(newRequest(17));
    request->m_data.set196(value);
    post(request);
}
