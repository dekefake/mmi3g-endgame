/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGBluetoothDeviceProxy10newRequestEi=0x0848a664 _ZN23CSGBluetoothDeviceProxy8request4EPKv=0x0848a6b4 _ZN23CSGBluetoothDeviceProxy8request5EPKv=0x0848a6fc _ZN23CSGBluetoothDeviceProxy8request0EPKv=0x0848a744 _ZN23CSGBluetoothDeviceProxy8request1EPKv=0x0848a7f0 _ZN23CSGBluetoothDeviceProxy8request2EPKv=0x0848a838 _ZN23CSGBluetoothDeviceProxy8request8EPKv=0x0848a8f4 */
#include "CHBRequestProxy.h"

class CSGBluetoothDeviceProxy : public CHBRequestProxy {
public:
    int request4(const void *owner);
    int request5(const void *owner);
    int request0(const void *owner);
    int request1(const void *owner);
    int request2(const void *owner);
    int request8(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGBluetoothDeviceProxy::request4(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(4);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::request5(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(5);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::request0(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(0);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::request8(const void *owner)
{
    attach(0x8000000a, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(8);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
