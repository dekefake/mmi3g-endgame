/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHBluetoothProxy10newRequestEi=0x09135e74 _ZN18CSPHBluetoothProxy8request6ERKi=0x09135ec4 _ZN18CSPHBluetoothProxy8request9EPKv=0x09136114 _ZN18CSPHBluetoothProxy8request7ERK9CHBString=0x0913624c _ZN18CSPHBluetoothProxy9request12EPKv=0x091362e8 _ZN18CSPHBluetoothProxy9request11EPKv=0x09136330 _ZN18CSPHBluetoothProxy9request13EPKv=0x09136378 _ZN18CSPHBluetoothProxy9request15EPKvi=0x0913643c _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSPHBluetoothParams6 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHBluetoothRequest6 : public CHBRequestMessage {
    SSPHBluetoothParams6 m_data;
};

struct SSPHBluetoothParams7 {
    int m_0[9];
    CHBString m_36;

    void set36(const CHBString &value) { m_36 = value; }
};

struct SSPHBluetoothRequest7 : public CHBRequestMessage {
    SSPHBluetoothParams7 m_data;
};

struct SSPHBluetoothParams15 {
    int m_0[12];
    int m_48;

    void set48(const int &value) { m_48 = value; }
};

struct SSPHBluetoothRequest15 : public CHBRequestMessage {
    SSPHBluetoothParams15 m_data;
};

class CSPHBluetoothProxy : public CHBRequestProxy {
public:
    void request6(const int &value);
    int request9(const void *owner);
    void request7(const CHBString &value);
    int request12(const void *owner);
    int request11(const void *owner);
    int request13(const void *owner);
    int request15(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHBluetoothProxy::request6(const int &value)
{
    SSPHBluetoothRequest6 *request = static_cast<SSPHBluetoothRequest6 *>(newRequest(6));
    request->m_data.set0(value);
    post(request);
}

int CSPHBluetoothProxy::request9(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHBluetoothProxy::request7(const CHBString &value)
{
    SSPHBluetoothRequest7 *request = static_cast<SSPHBluetoothRequest7 *>(newRequest(7));
    request->m_data.set36(value);
    post(request);
}

int CSPHBluetoothProxy::request12(const void *owner)
{
    attach(0x8000000a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(12);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHBluetoothProxy::request11(const void *owner)
{
    attach(0x80000009, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(11);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHBluetoothProxy::request13(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(13);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHBluetoothProxy::request15(const void *owner, int value)
{
    attach(0x8000000d, ++m_sequence, owner);
    SSPHBluetoothRequest15 *request = static_cast<SSPHBluetoothRequest15 *>(newRequest(15));
    request->m_data.set48(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
