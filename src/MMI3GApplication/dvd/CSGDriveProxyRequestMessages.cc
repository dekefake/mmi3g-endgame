/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGDriveProxy10newRequestEi=0x0844ccb4 _ZN13CSGDriveProxy8request2Ei=0x0844cd88 _ZN13CSGDriveProxy8request3Ev=0x0844cdbc _ZN13CSGDriveProxy8request5Ev=0x0844ce30 _ZN13CSGDriveProxy8request6Ev=0x0844ce58 */
#include "CHBRequestProxy.h"

struct SSGDriveParams2 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGDriveRequest2 : public CHBRequestMessage {
    SSGDriveParams2 m_data;
};

class CSGDriveProxy : public CHBRequestProxy {
public:
    void request2(int value);
    void request3();
    void request5();
    void request6();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGDriveProxy::request2(int value)
{
    SSGDriveRequest2 *request = static_cast<SSGDriveRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    post(request);
}

void CSGDriveProxy::request3()
{
    post(newRequest(3));
}

void CSGDriveProxy::request5()
{
    post(newRequest(5));
}

void CSGDriveProxy::request6()
{
    post(newRequest(6));
}
