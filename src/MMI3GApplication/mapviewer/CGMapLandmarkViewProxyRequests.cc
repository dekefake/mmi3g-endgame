/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26SGMapLandmarkViewArgument1aSERKS_=0x08d31550 _ZN22CGMapLandmarkViewProxy10newRequestEi=0x08d2238c _ZN22CGMapLandmarkViewProxy8request1Ei=0x08d223dc _ZN22CGMapLandmarkViewProxy8request3ERK26SGMapLandmarkViewArgument1=0x08d2247c */
#include "CHBRequestProxy.h"

class SGMapLandmarkViewArgument1 {
public:
    SGMapLandmarkViewArgument1 &operator=(const SGMapLandmarkViewArgument1 &other);

private:
    int m_0;
};

struct SGMapLandmarkViewParams1 {
    int m_0[4];
    int m_16;

    void set16(const int &value) { m_16 = value; }
};

struct SGMapLandmarkViewRequest1 : public CHBRequestMessage {
    SGMapLandmarkViewParams1 m_data;
};

struct SGMapLandmarkViewParams3 {
    int m_0[9];
    SGMapLandmarkViewArgument1 m_36;

    void set36(const SGMapLandmarkViewArgument1 &value) { m_36 = value; }
};

struct SGMapLandmarkViewRequest3 : public CHBRequestMessage {
    SGMapLandmarkViewParams3 m_data;
};

class CGMapLandmarkViewProxy : public CHBRequestProxy {
public:
    void request1(int value);
    void request3(const SGMapLandmarkViewArgument1 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CGMapLandmarkViewProxy::request1(int value)
{
    SGMapLandmarkViewRequest1 *request = static_cast<SGMapLandmarkViewRequest1 *>(newRequest(1));
    request->m_data.set16(value);
    post(request);
}

void CGMapLandmarkViewProxy::request3(const SGMapLandmarkViewArgument1 &value)
{
    SGMapLandmarkViewRequest3 *request = static_cast<SGMapLandmarkViewRequest3 *>(newRequest(3));
    request->m_data.set36(value);
    post(request);
}
