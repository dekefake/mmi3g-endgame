/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20SSPHTVTunerArgument1aSERKS_=0x0832d5f8 _ZN16CSPHTVTunerProxy10newRequestEi=0x091c0fd4 _ZN16CSPHTVTunerProxy8request5Ei=0x091c1184 _ZN16CSPHTVTunerProxy8request6Ei=0x091c11bc _ZN16CSPHTVTunerProxy9request15Ei=0x091c1368 _ZN16CSPHTVTunerProxy9request16Ev=0x091c13a0 _ZN16CSPHTVTunerProxy9request17Ev=0x091c13c8 _ZN16CSPHTVTunerProxy8request8ERK20SSPHTVTunerArgument1=0x091c1724 */
#include "CHBRequestProxy.h"

class SSPHTVTunerArgument1 {
public:
    SSPHTVTunerArgument1 &operator=(const SSPHTVTunerArgument1 &other);

private:
    int m_0;
};

struct SSPHTVTunerParams5 {
    int m_0[8];
    int m_32;

    void set32(const int &value) { m_32 = value; }
};

struct SSPHTVTunerRequest5 : public CHBRequestMessage {
    SSPHTVTunerParams5 m_data;
};

struct SSPHTVTunerParams6 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHTVTunerRequest6 : public CHBRequestMessage {
    SSPHTVTunerParams6 m_data;
};

struct SSPHTVTunerParams15 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHTVTunerRequest15 : public CHBRequestMessage {
    SSPHTVTunerParams15 m_data;
};

struct SSPHTVTunerParams8 {
    int m_0[12];
    SSPHTVTunerArgument1 m_48;

    void set48(const SSPHTVTunerArgument1 &value) { m_48 = value; }
};

struct SSPHTVTunerRequest8 : public CHBRequestMessage {
    SSPHTVTunerParams8 m_data;
};

class CSPHTVTunerProxy : public CHBRequestProxy {
public:
    void request5(int value);
    void request6(int value);
    void request15(int value);
    void request16();
    void request17();
    void request8(const SSPHTVTunerArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHTVTunerProxy::request5(int value)
{
    SSPHTVTunerRequest5 *request = static_cast<SSPHTVTunerRequest5 *>(newRequest(5));
    request->m_data.set32(value);
    post(request);
}

void CSPHTVTunerProxy::request6(int value)
{
    SSPHTVTunerRequest6 *request = static_cast<SSPHTVTunerRequest6 *>(newRequest(6));
    request->m_data.set36(value);
    post(request);
}

void CSPHTVTunerProxy::request15(int value)
{
    SSPHTVTunerRequest15 *request = static_cast<SSPHTVTunerRequest15 *>(newRequest(15));
    request->m_data.set36(value);
    post(request);
}

void CSPHTVTunerProxy::request16()
{
    post(newRequest(16));
}

void CSPHTVTunerProxy::request17()
{
    post(newRequest(17));
}

void CSPHTVTunerProxy::request8(const SSPHTVTunerArgument1 &value)
{
    SSPHTVTunerRequest8 *request = static_cast<SSPHTVTunerRequest8 *>(newRequest(8));
    request->m_data.set48(value);
    post(request);
}
