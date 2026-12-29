/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19SSGHDTunerArgument1aSERKS_=0x08f6c57e _ZN15CSGHDTunerProxy10newRequestEi=0x08fada0c _ZN15CSGHDTunerProxy8request0ERKi=0x08fada5c _ZN15CSGHDTunerProxy8request1ERK19SSGHDTunerArgument1=0x08fada90 */
#include "CHBRequestProxy.h"

class SSGHDTunerArgument1 {
public:
    SSGHDTunerArgument1 &operator=(const SSGHDTunerArgument1 &other);

private:
    int m_0;
};

struct SSGHDTunerParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGHDTunerRequest0 : public CHBRequestMessage {
    SSGHDTunerParams0 m_data;
};

struct SSGHDTunerParams1 {
    int m_0;
    SSGHDTunerArgument1 m_4;

    void set4(const SSGHDTunerArgument1 &value) { m_4 = value; }
};

struct SSGHDTunerRequest1 : public CHBRequestMessage {
    SSGHDTunerParams1 m_data;
};

class CSGHDTunerProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(const SSGHDTunerArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGHDTunerProxy::request0(const int &value)
{
    SSGHDTunerRequest0 *request = static_cast<SSGHDTunerRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSGHDTunerProxy::request1(const SSGHDTunerArgument1 &value)
{
    SSGHDTunerRequest1 *request = static_cast<SSGHDTunerRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}
