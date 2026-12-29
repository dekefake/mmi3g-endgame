/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGMmeDVDProxy10newRequestEi=0x08458f7c _ZN14CSGMmeDVDProxy8request2Ei=0x08459004 _ZN14CSGMmeDVDProxy8request0Ei=0x08459038 _ZN14CSGMmeDVDProxy8request1Ei=0x08459070 */
#include "CHBRequestProxy.h"

struct SSGMmeDVDParams2 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSGMmeDVDRequest2 : public CHBRequestMessage {
    SSGMmeDVDParams2 m_data;
};

struct SSGMmeDVDParams0 {
    int m_0[2];
    int m_8;

    void set8(const int &value) { m_8 = value; }
};

struct SSGMmeDVDRequest0 : public CHBRequestMessage {
    SSGMmeDVDParams0 m_data;
};

struct SSGMmeDVDParams1 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSGMmeDVDRequest1 : public CHBRequestMessage {
    SSGMmeDVDParams1 m_data;
};

class CSGMmeDVDProxy : public CHBRequestProxy {
public:
    void request2(int value);
    void request0(int value);
    void request1(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMmeDVDProxy::request2(int value)
{
    SSGMmeDVDRequest2 *request = static_cast<SSGMmeDVDRequest2 *>(newRequest(2));
    request->m_data.set4(value);
    post(request);
}

void CSGMmeDVDProxy::request0(int value)
{
    SSGMmeDVDRequest0 *request = static_cast<SSGMmeDVDRequest0 *>(newRequest(0));
    request->m_data.set8(value);
    post(request);
}

void CSGMmeDVDProxy::request1(int value)
{
    SSGMmeDVDRequest1 *request = static_cast<SSGMmeDVDRequest1 *>(newRequest(1));
    request->m_data.set12(value);
    post(request);
}
