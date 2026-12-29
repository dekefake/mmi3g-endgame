/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SGMapCompassArgument1aSERKS_=0x08d31550 _ZN17CGMapCompassProxy10newRequestEi=0x08d2238c _ZN17CGMapCompassProxy8request1Ei=0x08d223dc _ZN17CGMapCompassProxy8request3ERK21SGMapCompassArgument1=0x08d2247c */
#include "CHBRequestProxy.h"

class SGMapCompassArgument1 {
public:
    SGMapCompassArgument1 &operator=(const SGMapCompassArgument1 &other);

private:
    int m_0;
};

struct SGMapCompassParams1 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SGMapCompassRequest1 : public CHBRequestMessage {
    SGMapCompassParams1 m_data;
};

struct SGMapCompassParams3 {
    int m_0[9];
    SGMapCompassArgument1 m_36;

    void set36(const SGMapCompassArgument1 &value) { m_36 = value; }
};

struct SGMapCompassRequest3 : public CHBRequestMessage {
    SGMapCompassParams3 m_data;
};

class CGMapCompassProxy : public CHBRequestProxy {
public:
    void request1(int value);
    void request3(const SGMapCompassArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMapCompassProxy::request1(int value)
{
    SGMapCompassRequest1 *request = static_cast<SGMapCompassRequest1 *>(newRequest(1));
    request->m_data.set16(value);
    post(request);
}

void CGMapCompassProxy::request3(const SGMapCompassArgument1 &value)
{
    SGMapCompassRequest3 *request = static_cast<SGMapCompassRequest3 *>(newRequest(3));
    request->m_data.set36(value);
    post(request);
}
