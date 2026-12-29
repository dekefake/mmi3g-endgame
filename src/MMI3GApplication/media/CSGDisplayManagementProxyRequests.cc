/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29SSGDisplayManagementArgument1aSERKS_=0x085f6004 _ZN25CSGDisplayManagementProxy10newRequestEi=0x085f54d0 _ZN25CSGDisplayManagementProxy9request18Ei=0x085f56ec _ZN25CSGDisplayManagementProxy9request19Ei=0x085f5724 _ZN25CSGDisplayManagementProxy8request8EPKvi=0x085f57a0 _ZN25CSGDisplayManagementProxy9request21Ei=0x085f5b24 _ZN25CSGDisplayManagementProxy8request0ERK29SSGDisplayManagementArgument1=0x085f6044 */
#include "CHBRequestProxy.h"

class SSGDisplayManagementArgument1 {
public:
    SSGDisplayManagementArgument1 &operator=(const SSGDisplayManagementArgument1 &other);

private:
    int m_0;
};

struct SSGDisplayManagementParams18 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSGDisplayManagementRequest18 : public CHBRequestMessage {
    SSGDisplayManagementParams18 m_data;
};

struct SSGDisplayManagementParams19 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSGDisplayManagementRequest19 : public CHBRequestMessage {
    SSGDisplayManagementParams19 m_data;
};

struct SSGDisplayManagementParams8 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSGDisplayManagementRequest8 : public CHBRequestMessage {
    SSGDisplayManagementParams8 m_data;
};

struct SSGDisplayManagementParams21 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSGDisplayManagementRequest21 : public CHBRequestMessage {
    SSGDisplayManagementParams21 m_data;
};

struct SSGDisplayManagementParams0 {
    SSGDisplayManagementArgument1 m_0;

    void set0(const SSGDisplayManagementArgument1 &value) { m_0 = value; }
};

struct SSGDisplayManagementRequest0 : public CHBRequestMessage {
    SSGDisplayManagementParams0 m_data;
};

class CSGDisplayManagementProxy : public CHBRequestProxy {
public:
    void request18(int value);
    void request19(int value);
    int request8(const void *owner, int value);
    void request21(int value);
    void request0(const SSGDisplayManagementArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGDisplayManagementProxy::request18(int value)
{
    SSGDisplayManagementRequest18 *request = static_cast<SSGDisplayManagementRequest18 *>(newRequest(18));
    request->m_data.set36(value);
    post(request);
}

void CSGDisplayManagementProxy::request19(int value)
{
    SSGDisplayManagementRequest19 *request = static_cast<SSGDisplayManagementRequest19 *>(newRequest(19));
    request->m_data.set36(value);
    post(request);
}

int CSGDisplayManagementProxy::request8(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SSGDisplayManagementRequest8 *request = static_cast<SSGDisplayManagementRequest8 *>(newRequest(8));
    request->m_data.set36(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGDisplayManagementProxy::request21(int value)
{
    SSGDisplayManagementRequest21 *request = static_cast<SSGDisplayManagementRequest21 *>(newRequest(21));
    request->m_data.set36(value);
    post(request);
}

void CSGDisplayManagementProxy::request0(const SSGDisplayManagementArgument1 &value)
{
    SSGDisplayManagementRequest0 *request = static_cast<SSGDisplayManagementRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
