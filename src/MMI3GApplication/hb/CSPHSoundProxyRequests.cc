/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHSoundProxy10newRequestEi=0x091acf04 _ZN14CSPHSoundProxy8request6ERKi=0x091acf98 _ZN14CSPHSoundProxy8request7ERKi=0x091ad098 _ZN14CSPHSoundProxy8request8ERKi=0x091ad198 _ZN14CSPHSoundProxy8request9ERKi=0x091ad298 _ZN14CSPHSoundProxy9request10ERKi=0x091ad398 _ZN14CSPHSoundProxy9request20ERKi=0x091ad498 _ZN14CSPHSoundProxy9request23ERKi=0x091ad510 _ZN14CSPHSoundProxy9request22ERKi=0x091ad588 _ZN14CSPHSoundProxy9request21ERKi=0x091ad5fc _ZN14CSPHSoundProxy9request17ERKi=0x091ad674 _ZN14CSPHSoundProxy9request33ERKi=0x091ad6ec _ZN14CSPHSoundProxy9request34ERKi=0x091ad7b0 _ZN14CSPHSoundProxy9request35ERKi=0x091ad7e4 _ZN14CSPHSoundProxy9request36ERKi=0x091ad818 */
#include "CHBRequestProxy.h"

struct SSPHSoundParams6 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest6 : public CHBRequestMessage {
    SSPHSoundParams6 m_data;
};

struct SSPHSoundParams7 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest7 : public CHBRequestMessage {
    SSPHSoundParams7 m_data;
};

struct SSPHSoundParams8 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest8 : public CHBRequestMessage {
    SSPHSoundParams8 m_data;
};

struct SSPHSoundParams9 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest9 : public CHBRequestMessage {
    SSPHSoundParams9 m_data;
};

struct SSPHSoundParams10 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest10 : public CHBRequestMessage {
    SSPHSoundParams10 m_data;
};

struct SSPHSoundParams20 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest20 : public CHBRequestMessage {
    SSPHSoundParams20 m_data;
};

struct SSPHSoundParams23 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest23 : public CHBRequestMessage {
    SSPHSoundParams23 m_data;
};

struct SSPHSoundParams22 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest22 : public CHBRequestMessage {
    SSPHSoundParams22 m_data;
};

struct SSPHSoundParams21 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest21 : public CHBRequestMessage {
    SSPHSoundParams21 m_data;
};

struct SSPHSoundParams17 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest17 : public CHBRequestMessage {
    SSPHSoundParams17 m_data;
};

struct SSPHSoundParams33 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest33 : public CHBRequestMessage {
    SSPHSoundParams33 m_data;
};

struct SSPHSoundParams34 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest34 : public CHBRequestMessage {
    SSPHSoundParams34 m_data;
};

struct SSPHSoundParams35 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest35 : public CHBRequestMessage {
    SSPHSoundParams35 m_data;
};

struct SSPHSoundParams36 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSoundRequest36 : public CHBRequestMessage {
    SSPHSoundParams36 m_data;
};

class CSPHSoundProxy : public CHBRequestProxy {
public:
    void request6(const int &value);
    void request7(const int &value);
    void request8(const int &value);
    void request9(const int &value);
    void request10(const int &value);
    void request20(const int &value);
    void request23(const int &value);
    void request22(const int &value);
    void request21(const int &value);
    void request17(const int &value);
    void request33(const int &value);
    void request34(const int &value);
    void request35(const int &value);
    void request36(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHSoundProxy::request6(const int &value)
{
    SSPHSoundRequest6 *request = static_cast<SSPHSoundRequest6 *>(newRequest(6));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request7(const int &value)
{
    SSPHSoundRequest7 *request = static_cast<SSPHSoundRequest7 *>(newRequest(7));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request8(const int &value)
{
    SSPHSoundRequest8 *request = static_cast<SSPHSoundRequest8 *>(newRequest(8));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request9(const int &value)
{
    SSPHSoundRequest9 *request = static_cast<SSPHSoundRequest9 *>(newRequest(9));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request10(const int &value)
{
    SSPHSoundRequest10 *request = static_cast<SSPHSoundRequest10 *>(newRequest(10));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request20(const int &value)
{
    SSPHSoundRequest20 *request = static_cast<SSPHSoundRequest20 *>(newRequest(20));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request23(const int &value)
{
    SSPHSoundRequest23 *request = static_cast<SSPHSoundRequest23 *>(newRequest(23));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request22(const int &value)
{
    SSPHSoundRequest22 *request = static_cast<SSPHSoundRequest22 *>(newRequest(22));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request21(const int &value)
{
    SSPHSoundRequest21 *request = static_cast<SSPHSoundRequest21 *>(newRequest(21));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request17(const int &value)
{
    SSPHSoundRequest17 *request = static_cast<SSPHSoundRequest17 *>(newRequest(17));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request33(const int &value)
{
    SSPHSoundRequest33 *request = static_cast<SSPHSoundRequest33 *>(newRequest(33));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request34(const int &value)
{
    SSPHSoundRequest34 *request = static_cast<SSPHSoundRequest34 *>(newRequest(34));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request35(const int &value)
{
    SSPHSoundRequest35 *request = static_cast<SSPHSoundRequest35 *>(newRequest(35));
    request->m_data.set0(value);
    post(request);
}

void CSPHSoundProxy::request36(const int &value)
{
    SSPHSoundRequest36 *request = static_cast<SSPHSoundRequest36 *>(newRequest(36));
    request->m_data.set0(value);
    post(request);
}
