/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SSGSNavArgument1aSERKS_=0x08dd0764 _ZN12CSGSNavProxy10newRequestEi=0x08dcfb90 _ZN12CSGSNavProxy8request6EPKvi=0x08dcfeb4 _ZN12CSGSNavProxy9request25ERK16SSGSNavArgument1=0x08dd07bc */
#include "CHBRequestProxy.h"

class SSGSNavArgument1 {
public:
    SSGSNavArgument1 &operator=(const SSGSNavArgument1 &other);

private:
    int m_0;
};

struct SSGSNavParams6 {
    int m_0[27];
    int m_108;

    void set108(const int &value) { m_108 = value; }
};

struct SSGSNavRequest6 : public CHBRequestMessage {
    SSGSNavParams6 m_data;
};

struct SSGSNavParams25 {
    int m_0[41];
    SSGSNavArgument1 m_164;

    void set164(const SSGSNavArgument1 &value) { m_164 = value; }
};

struct SSGSNavRequest25 : public CHBRequestMessage {
    SSGSNavParams25 m_data;
};

class CSGSNavProxy : public CHBRequestProxy {
public:
    int request6(const void *owner, int value);
    void request25(const SSGSNavArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGSNavProxy::request6(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSGSNavRequest6 *request = static_cast<SSGSNavRequest6 *>(newRequest(6));
    request->m_data.set108(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGSNavProxy::request25(const SSGSNavArgument1 &value)
{
    SSGSNavRequest25 *request = static_cast<SSGSNavRequest25 *>(newRequest(25));
    request->m_data.set164(value);
    post(request);
}
