/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SGGlobePixelRectaSERKS_=0x080bbd40 _ZN12CGMapIZProxy10newRequestEi=0x08d26e70 _ZN12CGMapIZProxy8request4Ev=0x08d26f00 _ZN12CGMapIZProxy9request11EPKvi=0x08d26fcc _ZN12CGMapIZProxy8request1ERK16SGGlobePixelRect=0x08d270d8 */
#include "CHBRequestProxy.h"

class SGGlobePixelRect {
public:
    SGGlobePixelRect &operator=(const SGGlobePixelRect &other);

private:
    int m_0;
};

struct SGMapIZParams11 {
    int m_0[6];
    int m_24;

    void set24(const int &value) { m_24 = value; }
};

struct SGMapIZRequest11 : public CHBRequestMessage {
    SGMapIZParams11 m_data;
};

struct SGMapIZParams1 {
    int m_0[2];
    SGGlobePixelRect m_8;

    void set8(const SGGlobePixelRect &value) { m_8 = value; }
};

struct SGMapIZRequest1 : public CHBRequestMessage {
    SGMapIZParams1 m_data;
};

class CGMapIZProxy : public CHBRequestProxy {
public:
    void request4();
    int request11(const void *owner, int value);
    void request1(const SGGlobePixelRect &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMapIZProxy::request4()
{
    post(newRequest(4));
}

int CGMapIZProxy::request11(const void *owner, int value)
{
    attach(0x80000003, ++m_sequence, owner);
    SGMapIZRequest11 *request = static_cast<SGMapIZRequest11 *>(newRequest(11));
    request->m_data.set24(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CGMapIZProxy::request1(const SGGlobePixelRect &value)
{
    SGMapIZRequest1 *request = static_cast<SGMapIZRequest1 *>(newRequest(1));
    request->m_data.set8(value);
    post(request);
}
