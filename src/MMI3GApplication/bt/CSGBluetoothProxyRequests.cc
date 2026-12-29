/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SSGBluetoothArgument1aSERKS_=0x08f6edea _ZN17CSGBluetoothProxy10newRequestEi=0x08fb29ac _ZN17CSGBluetoothProxy9request24EPKv=0x08fb2a00 _ZN17CSGBluetoothProxy9request14EPKvi=0x08fb2a48 _ZN17CSGBluetoothProxy9request23Ev=0x08fb2b80 _ZN17CSGBluetoothProxy9request13ERK21SSGBluetoothArgument1=0x08fb2ff4 _ZN17CSGBluetoothProxy9request11EPKv=0x08fb30c0 _ZN17CSGBluetoothProxy9request25EPKv=0x08fb3304 */
#include "CHBRequestProxy.h"

class SSGBluetoothArgument1 {
public:
    SSGBluetoothArgument1 &operator=(const SSGBluetoothArgument1 &other);

private:
    int m_0;
};

struct SSGBluetoothParams14 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGBluetoothRequest14 : public CHBRequestMessage {
    SSGBluetoothParams14 m_data;
};

struct SSGBluetoothParams13 {
    int m_0[37];
    SSGBluetoothArgument1 m_148;

    void set148(const SSGBluetoothArgument1 &value) { m_148 = value; }
};

struct SSGBluetoothRequest13 : public CHBRequestMessage {
    SSGBluetoothParams13 m_data;
};

class CSGBluetoothProxy : public CHBRequestProxy {
public:
    int request24(const void *owner);
    int request14(const void *owner, int value);
    void request23();
    void request13(const SSGBluetoothArgument1 &value);
    int request11(const void *owner);
    int request25(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGBluetoothProxy::request24(const void *owner)
{
    attach(0x80000010, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(24);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBluetoothProxy::request14(const void *owner, int value)
{
    attach(0x80000006, ++m_sequence, owner);
    SSGBluetoothRequest14 *request = static_cast<SSGBluetoothRequest14 *>(newRequest(14));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGBluetoothProxy::request23()
{
    post(newRequest(23));
}

void CSGBluetoothProxy::request13(const SSGBluetoothArgument1 &value)
{
    SSGBluetoothRequest13 *request = static_cast<SSGBluetoothRequest13 *>(newRequest(13));
    request->m_data.set148(value);
    post(request);
}

int CSGBluetoothProxy::request11(const void *owner)
{
    attach(0x80000004, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBluetoothProxy::request25(const void *owner)
{
    attach(0x80000011, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(25);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
