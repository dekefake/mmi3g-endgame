/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN33SSPHAMFMTunerEngineeringArgument1aSERKS_=0x09075076 _ZN29CSPHAMFMTunerEngineeringProxy10newRequestEi=0x0912f464 _ZN29CSPHAMFMTunerEngineeringProxy8request2ERKi=0x0912f4b4 _ZN29CSPHAMFMTunerEngineeringProxy8request8ERK33SSPHAMFMTunerEngineeringArgument1=0x0912f68c _ZN29CSPHAMFMTunerEngineeringProxy9request10Ei=0x0912f6d0 _ZN29CSPHAMFMTunerEngineeringProxy9request11Ev=0x0912f708 _ZN29CSPHAMFMTunerEngineeringProxy9request12Ei=0x0912f730 */
#include "CHBRequestProxy.h"

class SSPHAMFMTunerEngineeringArgument1 {
public:
    SSPHAMFMTunerEngineeringArgument1 &operator=(const SSPHAMFMTunerEngineeringArgument1 &other);

private:
    int m_0;
};

struct SSPHAMFMTunerEngineeringParams2 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHAMFMTunerEngineeringRequest2 : public CHBRequestMessage {
    SSPHAMFMTunerEngineeringParams2 m_data;
};

struct SSPHAMFMTunerEngineeringParams8 {
    int m_0[11];
    SSPHAMFMTunerEngineeringArgument1 m_44;

    void set44(const SSPHAMFMTunerEngineeringArgument1 &value) { m_44 = value; }
};

struct SSPHAMFMTunerEngineeringRequest8 : public CHBRequestMessage {
    SSPHAMFMTunerEngineeringParams8 m_data;
};

struct SSPHAMFMTunerEngineeringParams10 {
    int m_0[15];
    int m_60;

    void set60(const int &value) { m_60 = value; }
};

struct SSPHAMFMTunerEngineeringRequest10 : public CHBRequestMessage {
    SSPHAMFMTunerEngineeringParams10 m_data;
};

struct SSPHAMFMTunerEngineeringParams12 {
    int m_0[15];
    int m_60;

    void set60(const int &value) { m_60 = value; }
};

struct SSPHAMFMTunerEngineeringRequest12 : public CHBRequestMessage {
    SSPHAMFMTunerEngineeringParams12 m_data;
};

class CSPHAMFMTunerEngineeringProxy : public CHBRequestProxy {
public:
    void request2(const int &value);
    void request8(const SSPHAMFMTunerEngineeringArgument1 &value);
    void request10(int value);
    void request11();
    void request12(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHAMFMTunerEngineeringProxy::request2(const int &value)
{
    SSPHAMFMTunerEngineeringRequest2 *request = static_cast<SSPHAMFMTunerEngineeringRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    post(request);
}

void CSPHAMFMTunerEngineeringProxy::request8(const SSPHAMFMTunerEngineeringArgument1 &value)
{
    SSPHAMFMTunerEngineeringRequest8 *request = static_cast<SSPHAMFMTunerEngineeringRequest8 *>(newRequest(8));
    request->m_data.set44(value);
    post(request);
}

void CSPHAMFMTunerEngineeringProxy::request10(int value)
{
    SSPHAMFMTunerEngineeringRequest10 *request = static_cast<SSPHAMFMTunerEngineeringRequest10 *>(newRequest(10));
    request->m_data.set60(value);
    post(request);
}

void CSPHAMFMTunerEngineeringProxy::request11()
{
    post(newRequest(11));
}

void CSPHAMFMTunerEngineeringProxy::request12(int value)
{
    SSPHAMFMTunerEngineeringRequest12 *request = static_cast<SSPHAMFMTunerEngineeringRequest12 *>(newRequest(12));
    request->m_data.set60(value);
    post(request);
}
