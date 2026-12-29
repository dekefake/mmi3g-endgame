/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CChannelListaSERKS_=0x08086194 _ZN20CSPHDataDisplayProxy10newRequestEi=0x09172110 _ZN20CSPHDataDisplayProxy8request0ERKi=0x09172164 _ZN20CSPHDataDisplayProxy8request1ERKi=0x09172198 _ZN20CSPHDataDisplayProxy9request12ERKi=0x091721cc _ZN20CSPHDataDisplayProxy8request7ERK9CHBString=0x09172238 _ZN20CSPHDataDisplayProxy8request8ERK9CHBString=0x0917227c _ZN20CSPHDataDisplayProxy9request10ERK9CHBString=0x091722c0 _ZN20CSPHDataDisplayProxy8request9ERK9CHBString=0x09172304 _ZN20CSPHDataDisplayProxy8request4ERK9CHBString=0x0917239c _ZN20CSPHDataDisplayProxy8request6ERK9CHBString=0x09172490 _ZN20CSPHDataDisplayProxy9request13ERK12CChannelList=0x09172954 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class CChannelList {
public:
    CChannelList &operator=(const CChannelList &other);

private:
    int m_0;
};

struct SSPHDataDisplayParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHDataDisplayRequest0 : public CHBRequestMessage {
    SSPHDataDisplayParams0 m_data;
};

struct SSPHDataDisplayParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHDataDisplayRequest1 : public CHBRequestMessage {
    SSPHDataDisplayParams1 m_data;
};

struct SSPHDataDisplayParams12 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHDataDisplayRequest12 : public CHBRequestMessage {
    SSPHDataDisplayParams12 m_data;
};

struct SSPHDataDisplayParams7 {
    int m_0[7];
    CHBString m_28;

    void set28(const CHBString &value) { m_28 = value; }
};

struct SSPHDataDisplayRequest7 : public CHBRequestMessage {
    SSPHDataDisplayParams7 m_data;
};

struct SSPHDataDisplayParams8 {
    int m_0[8];
    CHBString m_32;

    void set32(const CHBString &value) { m_32 = value; }
};

struct SSPHDataDisplayRequest8 : public CHBRequestMessage {
    SSPHDataDisplayParams8 m_data;
};

struct SSPHDataDisplayParams10 {
    int m_0[9];
    CHBString m_36;

    void set36(const CHBString &value) { m_36 = value; }
};

struct SSPHDataDisplayRequest10 : public CHBRequestMessage {
    SSPHDataDisplayParams10 m_data;
};

struct SSPHDataDisplayParams9 {
    int m_0[8];
    CHBString m_32;

    void set32(const CHBString &value) { m_32 = value; }
};

struct SSPHDataDisplayRequest9 : public CHBRequestMessage {
    SSPHDataDisplayParams9 m_data;
};

struct SSPHDataDisplayParams4 {
    int m_0[10];
    CHBString m_40;

    void set40(const CHBString &value) { m_40 = value; }
};

struct SSPHDataDisplayRequest4 : public CHBRequestMessage {
    SSPHDataDisplayParams4 m_data;
};

struct SSPHDataDisplayParams6 {
    int m_0[17];
    CHBString m_68;

    void set68(const CHBString &value) { m_68 = value; }
};

struct SSPHDataDisplayRequest6 : public CHBRequestMessage {
    SSPHDataDisplayParams6 m_data;
};

struct SSPHDataDisplayParams13 {
    int m_0[2];
    CChannelList m_8;

    void set8(const CChannelList &value) { m_8 = value; }
};

struct SSPHDataDisplayRequest13 : public CHBRequestMessage {
    SSPHDataDisplayParams13 m_data;
};

class CSPHDataDisplayProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(const int &value);
    void request12(const int &value);
    void request7(const CHBString &value);
    void request8(const CHBString &value);
    void request10(const CHBString &value);
    void request9(const CHBString &value);
    void request4(const CHBString &value);
    void request6(const CHBString &value);
    void request13(const CChannelList &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHDataDisplayProxy::request0(const int &value)
{
    SSPHDataDisplayRequest0 *request = static_cast<SSPHDataDisplayRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHDataDisplayProxy::request1(const int &value)
{
    SSPHDataDisplayRequest1 *request = static_cast<SSPHDataDisplayRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}

void CSPHDataDisplayProxy::request12(const int &value)
{
    SSPHDataDisplayRequest12 *request = static_cast<SSPHDataDisplayRequest12 *>(newRequest(12));
    request->m_data.set4(value);
    post(request);
}

void CSPHDataDisplayProxy::request7(const CHBString &value)
{
    SSPHDataDisplayRequest7 *request = static_cast<SSPHDataDisplayRequest7 *>(newRequest(7));
    request->m_data.set28(value);
    post(request);
}

void CSPHDataDisplayProxy::request8(const CHBString &value)
{
    SSPHDataDisplayRequest8 *request = static_cast<SSPHDataDisplayRequest8 *>(newRequest(8));
    request->m_data.set32(value);
    post(request);
}

void CSPHDataDisplayProxy::request10(const CHBString &value)
{
    SSPHDataDisplayRequest10 *request = static_cast<SSPHDataDisplayRequest10 *>(newRequest(10));
    request->m_data.set36(value);
    post(request);
}

void CSPHDataDisplayProxy::request9(const CHBString &value)
{
    SSPHDataDisplayRequest9 *request = static_cast<SSPHDataDisplayRequest9 *>(newRequest(9));
    request->m_data.set32(value);
    post(request);
}

void CSPHDataDisplayProxy::request4(const CHBString &value)
{
    SSPHDataDisplayRequest4 *request = static_cast<SSPHDataDisplayRequest4 *>(newRequest(4));
    request->m_data.set40(value);
    post(request);
}

void CSPHDataDisplayProxy::request6(const CHBString &value)
{
    SSPHDataDisplayRequest6 *request = static_cast<SSPHDataDisplayRequest6 *>(newRequest(6));
    request->m_data.set68(value);
    post(request);
}

void CSPHDataDisplayProxy::request13(const CChannelList &value)
{
    SSPHDataDisplayRequest13 *request = static_cast<SSPHDataDisplayRequest13 *>(newRequest(13));
    request->m_data.set8(value);
    post(request);
}
