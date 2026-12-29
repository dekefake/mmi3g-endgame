/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGSoundProxy10newRequestEi=0x083953f0 _ZN13CSGSoundProxy9request17EPKv=0x0839584c _ZN13CSGSoundProxy9request19EPKvRKiS3_=0x083958cc _ZN13CSGSoundProxy9request20EPKvRKiS3_=0x0839592c _ZN13CSGSoundProxy9request22EPKvRKiS3_=0x0839598c _ZN13CSGSoundProxy9request23EPKvRKiS3_=0x083959ec */
#include "CHBRequestProxy.h"

struct SSGSoundParams19 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSGSoundRequest19 : public CHBRequestMessage {
    SSGSoundParams19 m_data;
};

struct SSGSoundParams20 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSGSoundRequest20 : public CHBRequestMessage {
    SSGSoundParams20 m_data;
};

struct SSGSoundParams22 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSGSoundRequest22 : public CHBRequestMessage {
    SSGSoundParams22 m_data;
};

struct SSGSoundParams23 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSGSoundRequest23 : public CHBRequestMessage {
    SSGSoundParams23 m_data;
};

class CSGSoundProxy : public CHBRequestProxy {
public:
    int request17(const void *owner);
    int request19(const void *owner, const int &value1, const int &value2);
    int request20(const void *owner, const int &value1, const int &value2);
    int request22(const void *owner, const int &value1, const int &value2);
    int request23(const void *owner, const int &value1, const int &value2);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGSoundProxy::request17(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(17);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGSoundProxy::request19(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000001, ++m_sequence, owner);
    SSGSoundRequest19 *request = static_cast<SSGSoundRequest19 *>(newRequest(19));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGSoundProxy::request20(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000005, ++m_sequence, owner);
    SSGSoundRequest20 *request = static_cast<SSGSoundRequest20 *>(newRequest(20));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGSoundProxy::request22(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000003, ++m_sequence, owner);
    SSGSoundRequest22 *request = static_cast<SSGSoundRequest22 *>(newRequest(22));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGSoundProxy::request23(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000004, ++m_sequence, owner);
    SSGSoundRequest23 *request = static_cast<SSGSoundRequest23 *>(newRequest(23));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
