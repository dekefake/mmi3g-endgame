/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSGMmeProxy10newRequestEi=0x08465b80 _ZN11CSGMmeProxy8request3ERK9CHBString=0x08465c9c _ZN11CSGMmeProxy8request4Ei=0x08465ce0 _ZN11CSGMmeProxy9request11Ei=0x08465ec4 _ZN11CSGMmeProxy9request12Ev=0x08465efc _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGMmeParams3 {
    int m_0[10];
    CHBString m_40;

    void set40(const CHBString &value) { m_40 = value; }
};

struct SSGMmeRequest3 : public CHBRequestMessage {
    SSGMmeParams3 m_data;
};

struct SSGMmeParams4 {
    int m_0[11];
    int m_44;

    void set44(const int &value) { m_44 = value; }
};

struct SSGMmeRequest4 : public CHBRequestMessage {
    SSGMmeParams4 m_data;
};

struct SSGMmeParams11 {
    int m_0[21];
    int m_84;

    void set84(const int &value) { m_84 = value; }
};

struct SSGMmeRequest11 : public CHBRequestMessage {
    SSGMmeParams11 m_data;
};

class CSGMmeProxy : public CHBRequestProxy {
public:
    void request3(const CHBString &value);
    void request4(int value);
    void request11(int value);
    void request12();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMmeProxy::request3(const CHBString &value)
{
    SSGMmeRequest3 *request = static_cast<SSGMmeRequest3 *>(newRequest(3));
    request->m_data.set40(value);
    post(request);
}

void CSGMmeProxy::request4(int value)
{
    SSGMmeRequest4 *request = static_cast<SSGMmeRequest4 *>(newRequest(4));
    request->m_data.set44(value);
    post(request);
}

void CSGMmeProxy::request11(int value)
{
    SSGMmeRequest11 *request = static_cast<SSGMmeRequest11 *>(newRequest(11));
    request->m_data.set84(value);
    post(request);
}

void CSGMmeProxy::request12()
{
    post(newRequest(12));
}
