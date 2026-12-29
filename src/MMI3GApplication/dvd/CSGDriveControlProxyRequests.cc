/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSGDriveControlProxy10newRequestEi=0x0844a198 _ZN20CSGDriveControlProxy8request9EPKv=0x0844a1e8 _ZN20CSGDriveControlProxy8request0Ev=0x0844a230 _ZN20CSGDriveControlProxy8request1Ev=0x0844a258 _ZN20CSGDriveControlProxy8request2Ev=0x0844a280 _ZN20CSGDriveControlProxy8request3Ei=0x0844a2a8 _ZN20CSGDriveControlProxy8request4Ev=0x0844a2dc _ZN20CSGDriveControlProxy8request8Ev=0x0844a304 _ZN20CSGDriveControlProxy8request5Ev=0x0844a32c _ZN20CSGDriveControlProxy8request6Ev=0x0844a354 _ZN20CSGDriveControlProxy8request7Ev=0x0844a37c _ZN20CSGDriveControlProxy9request11Ev=0x0844a3f0 _ZN20CSGDriveControlProxy9request12Ev=0x0844a418 */
#include "CHBRequestProxy.h"

struct SSGDriveControlParams3 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGDriveControlRequest3 : public CHBRequestMessage {
    SSGDriveControlParams3 m_data;
};

class CSGDriveControlProxy : public CHBRequestProxy {
public:
    int request9(const void *owner);
    void request0();
    void request1();
    void request2();
    void request3(int value);
    void request4();
    void request8();
    void request5();
    void request6();
    void request7();
    void request11();
    void request12();

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGDriveControlProxy::request9(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGDriveControlProxy::request0()
{
    post(newRequest(0));
}

void CSGDriveControlProxy::request1()
{
    post(newRequest(1));
}

void CSGDriveControlProxy::request2()
{
    post(newRequest(2));
}

void CSGDriveControlProxy::request3(int value)
{
    SSGDriveControlRequest3 *request = static_cast<SSGDriveControlRequest3 *>(newRequest(3));
    request->m_data.set0(value);
    post(request);
}

void CSGDriveControlProxy::request4()
{
    post(newRequest(4));
}

void CSGDriveControlProxy::request8()
{
    post(newRequest(8));
}

void CSGDriveControlProxy::request5()
{
    post(newRequest(5));
}

void CSGDriveControlProxy::request6()
{
    post(newRequest(6));
}

void CSGDriveControlProxy::request7()
{
    post(newRequest(7));
}

void CSGDriveControlProxy::request11()
{
    post(newRequest(11));
}

void CSGDriveControlProxy::request12()
{
    post(newRequest(12));
}
