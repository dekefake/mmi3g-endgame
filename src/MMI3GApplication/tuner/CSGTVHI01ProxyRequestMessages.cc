/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadaSERKS_=0x0807d6b4 _ZN14CSGTVHI01Proxy10newRequestEi=0x08478014 _ZN14CSGTVHI01Proxy8request0Ei=0x08478068 _ZN14CSGTVHI01Proxy8request2Ei=0x084780dc _ZN14CSGTVHI01Proxy8request3Ev=0x08478114 _ZN14CSGTVHI01Proxy9request17Ev=0x0847813c _ZN14CSGTVHI01Proxy8request5ERK12CMostPayload=0x084781a4 _ZN14CSGTVHI01Proxy9request15Ei=0x0847833c */
#include "CHBRequestProxy.h"

class CMostPayload {
public:
    CMostPayload &operator=(const CMostPayload &other);

private:
    int m_0;
};

struct SSGTVHI01Params0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGTVHI01Request0 : public CHBRequestMessage {
    SSGTVHI01Params0 m_data;
};

struct SSGTVHI01Params2 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSGTVHI01Request2 : public CHBRequestMessage {
    SSGTVHI01Params2 m_data;
};

struct SSGTVHI01Params5 {
    int m_0[6];
    CMostPayload m_24;

    void set24(const CMostPayload &value) { m_24 = value; }
};

struct SSGTVHI01Request5 : public CHBRequestMessage {
    SSGTVHI01Params5 m_data;
};

struct SSGTVHI01Params15 {
    int m_0[17];
    int m_68;

    void set68(const int &value) { m_68 = value; }
};

struct SSGTVHI01Request15 : public CHBRequestMessage {
    SSGTVHI01Params15 m_data;
};

class CSGTVHI01Proxy : public CHBRequestProxy {
public:
    void request0(int value);
    void request2(int value);
    void request3();
    void request17();
    void request5(const CMostPayload &value);
    void request15(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGTVHI01Proxy::request0(int value)
{
    SSGTVHI01Request0 *request = static_cast<SSGTVHI01Request0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSGTVHI01Proxy::request2(int value)
{
    SSGTVHI01Request2 *request = static_cast<SSGTVHI01Request2 *>(newRequest(2));
    request->m_data.set12(value);
    post(request);
}

void CSGTVHI01Proxy::request3()
{
    post(newRequest(3));
}

void CSGTVHI01Proxy::request17()
{
    post(newRequest(17));
}

void CSGTVHI01Proxy::request5(const CMostPayload &value)
{
    SSGTVHI01Request5 *request = static_cast<SSGTVHI01Request5 *>(newRequest(5));
    request->m_data.set24(value);
    post(request);
}

void CSGTVHI01Proxy::request15(int value)
{
    SSGTVHI01Request15 *request = static_cast<SSGTVHI01Request15 *>(newRequest(15));
    request->m_data.set68(value);
    post(request);
}
