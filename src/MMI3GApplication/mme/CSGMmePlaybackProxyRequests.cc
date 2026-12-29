/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGMmePlaybackProxy10newRequestEi=0x08462024 _ZN19CSGMmePlaybackProxy9request13ERKi=0x08462078 _ZN19CSGMmePlaybackProxy8request0Ev=0x084620ac _ZN19CSGMmePlaybackProxy8request1Ev=0x084620d4 _ZN19CSGMmePlaybackProxy8request4Ev=0x084620fc _ZN19CSGMmePlaybackProxy8request9Ei=0x08462354 _ZN19CSGMmePlaybackProxy9request10Ev=0x0846238c _ZN19CSGMmePlaybackProxy9request16Ev=0x08462428 _ZN19CSGMmePlaybackProxy9request29Ev=0x08462690 */
#include "CHBRequestProxy.h"

struct SSGMmePlaybackParams13 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGMmePlaybackRequest13 : public CHBRequestMessage {
    SSGMmePlaybackParams13 m_data;
};

struct SSGMmePlaybackParams9 {
    int m_0[15];
    int m_60;

    void set60(const int &value) { m_60 = value; }
};

struct SSGMmePlaybackRequest9 : public CHBRequestMessage {
    SSGMmePlaybackParams9 m_data;
};

class CSGMmePlaybackProxy : public CHBRequestProxy {
public:
    void request13(const int &value);
    void request0();
    void request1();
    void request4();
    void request9(int value);
    void request10();
    void request16();
    void request29();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMmePlaybackProxy::request13(const int &value)
{
    SSGMmePlaybackRequest13 *request = static_cast<SSGMmePlaybackRequest13 *>(newRequest(13));
    request->m_data.set0(value);
    post(request);
}

void CSGMmePlaybackProxy::request0()
{
    post(newRequest(0));
}

void CSGMmePlaybackProxy::request1()
{
    post(newRequest(1));
}

void CSGMmePlaybackProxy::request4()
{
    post(newRequest(4));
}

void CSGMmePlaybackProxy::request9(int value)
{
    SSGMmePlaybackRequest9 *request = static_cast<SSGMmePlaybackRequest9 *>(newRequest(9));
    request->m_data.set60(value);
    post(request);
}

void CSGMmePlaybackProxy::request10()
{
    post(newRequest(10));
}

void CSGMmePlaybackProxy::request16()
{
    post(newRequest(16));
}

void CSGMmePlaybackProxy::request29()
{
    post(newRequest(29));
}
