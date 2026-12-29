/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SSGAMFMTunerArgument1aSERKS_=0x08445fb0 _ZN17CSGAMFMTunerProxy10newRequestEi=0x08faef8c _ZN17CSGAMFMTunerProxy8request1ERK21SSGAMFMTunerArgument1=0x08faefe0 _ZN17CSGAMFMTunerProxy8request3Ev=0x08faf064 _ZN17CSGAMFMTunerProxy8request4Ev=0x08faf08c _ZN17CSGAMFMTunerProxy8request5Ev=0x08faf0b4 _ZN17CSGAMFMTunerProxy8request6Ei=0x08faf0dc _ZN17CSGAMFMTunerProxy8request9Ei=0x08faf184 _ZN17CSGAMFMTunerProxy9request10Ei=0x08faf1bc _ZN17CSGAMFMTunerProxy9request18Ei=0x08faf264 */
#include "CHBRequestProxy.h"

class SSGAMFMTunerArgument1 {
public:
    SSGAMFMTunerArgument1 &operator=(const SSGAMFMTunerArgument1 &other);

private:
    int m_0;
};

struct SSGAMFMTunerParams1 {
    int m_0;
    SSGAMFMTunerArgument1 m_4;

    void set4(const SSGAMFMTunerArgument1 &value) { m_4 = value; }
};

struct SSGAMFMTunerRequest1 : public CHBRequestMessage {
    SSGAMFMTunerParams1 m_data;
};

struct SSGAMFMTunerParams6 {
    int m_0[5];
    int m_20;

    void set20(const int &value) { m_20 = value; }
};

struct SSGAMFMTunerRequest6 : public CHBRequestMessage {
    SSGAMFMTunerParams6 m_data;
};

struct SSGAMFMTunerParams9 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SSGAMFMTunerRequest9 : public CHBRequestMessage {
    SSGAMFMTunerParams9 m_data;
};

struct SSGAMFMTunerParams10 {
    int m_0[7];
    int m_28;

    void set28(const int &value) { m_28 = value; }
};

struct SSGAMFMTunerRequest10 : public CHBRequestMessage {
    SSGAMFMTunerParams10 m_data;
};

struct SSGAMFMTunerParams18 {
    int m_0[22];
    int m_88;

    void set88(const int &value) { m_88 = value; }
};

struct SSGAMFMTunerRequest18 : public CHBRequestMessage {
    SSGAMFMTunerParams18 m_data;
};

class CSGAMFMTunerProxy : public CHBRequestProxy {
public:
    void request1(const SSGAMFMTunerArgument1 &value);
    void request3();
    void request4();
    void request5();
    void request6(int value);
    void request9(int value);
    void request10(int value);
    void request18(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGAMFMTunerProxy::request1(const SSGAMFMTunerArgument1 &value)
{
    SSGAMFMTunerRequest1 *request = static_cast<SSGAMFMTunerRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}

void CSGAMFMTunerProxy::request3()
{
    post(newRequest(3));
}

void CSGAMFMTunerProxy::request4()
{
    post(newRequest(4));
}

void CSGAMFMTunerProxy::request5()
{
    post(newRequest(5));
}

void CSGAMFMTunerProxy::request6(int value)
{
    SSGAMFMTunerRequest6 *request = static_cast<SSGAMFMTunerRequest6 *>(newRequest(6));
    request->m_data.set20(value);
    post(request);
}

void CSGAMFMTunerProxy::request9(int value)
{
    SSGAMFMTunerRequest9 *request = static_cast<SSGAMFMTunerRequest9 *>(newRequest(9));
    request->m_data.set28(value);
    post(request);
}

void CSGAMFMTunerProxy::request10(int value)
{
    SSGAMFMTunerRequest10 *request = static_cast<SSGAMFMTunerRequest10 *>(newRequest(10));
    request->m_data.set28(value);
    post(request);
}

void CSGAMFMTunerProxy::request18(int value)
{
    SSGAMFMTunerRequest18 *request = static_cast<SSGAMFMTunerRequest18 *>(newRequest(18));
    request->m_data.set88(value);
    post(request);
}
