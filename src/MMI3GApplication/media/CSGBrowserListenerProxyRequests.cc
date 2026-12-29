/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGBrowserListenerProxy10newRequestEi=0x08f6401c _ZN23CSGBrowserListenerProxy9request22EPKvRK9CHBStringS4_=0x08f64070 _ZN23CSGBrowserListenerProxy9request15ERK9CHBString=0x08f64160 _ZN23CSGBrowserListenerProxy8request8EPKvRK9CHBStringS4_S4_=0x08f64234 _ZN23CSGBrowserListenerProxy9request11EPKvRK9CHBStringS4_S4_=0x08f64318 _ZN23CSGBrowserListenerProxy9request19Ei=0x08f64910 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGBrowserListenerParams22 {
    CHBString m_0;
    CHBString m_4;

    void set0(const CHBString &value) { m_0 = value; }
    void set4(const CHBString &value) { m_4 = value; }
};

struct SSGBrowserListenerRequest22 : public CHBRequestMessage {
    SSGBrowserListenerParams22 m_data;
};

struct SSGBrowserListenerParams15 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSGBrowserListenerRequest15 : public CHBRequestMessage {
    SSGBrowserListenerParams15 m_data;
};

struct SSGBrowserListenerParams8 {
    int m_0[4];
    CHBString m_16;
    CHBString m_20;
    int m_24[3];
    CHBString m_36;

    void set16(const CHBString &value) { m_16 = value; }
    void set20(const CHBString &value) { m_20 = value; }
    void set36(const CHBString &value) { m_36 = value; }
};

struct SSGBrowserListenerRequest8 : public CHBRequestMessage {
    SSGBrowserListenerParams8 m_data;
};

struct SSGBrowserListenerParams11 {
    int m_0[10];
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;

    void set40(const CHBString &value) { m_40 = value; }
    void set44(const CHBString &value) { m_44 = value; }
    void set48(const CHBString &value) { m_48 = value; }
};

struct SSGBrowserListenerRequest11 : public CHBRequestMessage {
    SSGBrowserListenerParams11 m_data;
};

struct SSGBrowserListenerParams19 {
    int m_0[19];
    int m_76;

    void set76(const int &value) { m_76 = value; }
};

struct SSGBrowserListenerRequest19 : public CHBRequestMessage {
    SSGBrowserListenerParams19 m_data;
};

class CSGBrowserListenerProxy : public CHBRequestProxy {
public:
    int request22(const void *owner, const CHBString &value1, const CHBString &value2);
    void request15(const CHBString &value);
    int request8(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3);
    int request11(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3);
    void request19(int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSGBrowserListenerProxy::request22(const void *owner, const CHBString &value1, const CHBString &value2)
{
    attach(0x80000007, ++m_sequence, owner);
    SSGBrowserListenerRequest22 *request = static_cast<SSGBrowserListenerRequest22 *>(newRequest(22));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGBrowserListenerProxy::request15(const CHBString &value)
{
    SSGBrowserListenerRequest15 *request = static_cast<SSGBrowserListenerRequest15 *>(newRequest(15));
    request->m_data.set0(value);
    post(request);
}

int CSGBrowserListenerProxy::request8(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3)
{
    attach(0x80000001, ++m_sequence, owner);
    SSGBrowserListenerRequest8 *request = static_cast<SSGBrowserListenerRequest8 *>(newRequest(8));
    request->m_data.set36(value1);
    request->m_data.set16(value2);
    request->m_data.set20(value3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSGBrowserListenerProxy::request11(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3)
{
    attach(0x80000003, ++m_sequence, owner);
    SSGBrowserListenerRequest11 *request = static_cast<SSGBrowserListenerRequest11 *>(newRequest(11));
    request->m_data.set40(value1);
    request->m_data.set44(value2);
    request->m_data.set48(value3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSGBrowserListenerProxy::request19(int value)
{
    SSGBrowserListenerRequest19 *request = static_cast<SSGBrowserListenerRequest19 *>(newRequest(19));
    request->m_data.set76(value);
    post(request);
}
