/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26SSPHUsbDeviceInfoArgument1aSERKS_=0x085f97d0 _ZN22CSPHUsbDeviceInfoProxy10newRequestEi=0x09082774 _ZN22CSPHUsbDeviceInfoProxy8request1Ev=0x090827c4 _ZN22CSPHUsbDeviceInfoProxy8request0ERK26SSPHUsbDeviceInfoArgument1=0x090827ec */
#include "CHBRequestProxy.h"

class SSPHUsbDeviceInfoArgument1 {
public:
    SSPHUsbDeviceInfoArgument1 &operator=(const SSPHUsbDeviceInfoArgument1 &other);

private:
    int m_0;
};

struct SSPHUsbDeviceInfoParams0 {
    SSPHUsbDeviceInfoArgument1 m_0;

    void set0(const SSPHUsbDeviceInfoArgument1 &value) { m_0 = value; }
};

struct SSPHUsbDeviceInfoRequest0 : public CHBRequestMessage {
    SSPHUsbDeviceInfoParams0 m_data;
};

class CSPHUsbDeviceInfoProxy : public CHBRequestProxy {
public:
    void request1();
    void request0(const SSPHUsbDeviceInfoArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHUsbDeviceInfoProxy::request1()
{
    post(newRequest(1));
}

void CSPHUsbDeviceInfoProxy::request0(const SSPHUsbDeviceInfoArgument1 &value)
{
    SSPHUsbDeviceInfoRequest0 *request = static_cast<SSPHUsbDeviceInfoRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
