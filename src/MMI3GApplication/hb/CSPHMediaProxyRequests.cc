/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListaSERKS_=0x08780c34 _ZN14CSPHMediaProxy10newRequestEi=0x09185548 _ZN14CSPHMediaProxy9request15ERKi=0x0918559c _ZN14CSPHMediaProxy9request19Ei=0x091855d0 _ZN14CSPHMediaProxy9request18Ev=0x0918564c _ZN14CSPHMediaProxy8request5Ev=0x09185674 _ZN14CSPHMediaProxy8request2Ev=0x0918569c _ZN14CSPHMediaProxy8request1Ev=0x091856c4 _ZN14CSPHMediaProxy9request21Ei=0x091857ac _ZN14CSPHMediaProxy8request8Ei=0x091857e4 _ZN14CSPHMediaProxy8request9Ei=0x0918581c _ZN14CSPHMediaProxy9request11Ei=0x09185854 _ZN14CSPHMediaProxy9request22ERK9CHBString=0x0918588c _ZN14CSPHMediaProxy9request27Ev=0x09185bec _ZN14CSPHMediaProxy9request28Ev=0x09185c14 _ZN14CSPHMediaProxy9request14ERK18CPlaylistEntryList=0x09186128 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class CPlaylistEntryList {
public:
    CPlaylistEntryList &operator=(const CPlaylistEntryList &other);

private:
    int m_0;
};

struct SSPHMediaParams15 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHMediaRequest15 : public CHBRequestMessage {
    SSPHMediaParams15 m_data;
};

struct SSPHMediaParams19 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHMediaRequest19 : public CHBRequestMessage {
    SSPHMediaParams19 m_data;
};

struct SSPHMediaParams21 {
    int m_0[11];
    int m_44;

    void set44(const int &value) { m_44 = value; }
};

struct SSPHMediaRequest21 : public CHBRequestMessage {
    SSPHMediaParams21 m_data;
};

struct SSPHMediaParams8 {
    int m_0[12];
    int m_48;

    void set48(const int &value) { m_48 = value; }
};

struct SSPHMediaRequest8 : public CHBRequestMessage {
    SSPHMediaParams8 m_data;
};

struct SSPHMediaParams9 {
    int m_0[13];
    int m_52;

    void set52(const int &value) { m_52 = value; }
};

struct SSPHMediaRequest9 : public CHBRequestMessage {
    SSPHMediaParams9 m_data;
};

struct SSPHMediaParams11 {
    int m_0[14];
    int m_56;

    void set56(const int &value) { m_56 = value; }
};

struct SSPHMediaRequest11 : public CHBRequestMessage {
    SSPHMediaParams11 m_data;
};

struct SSPHMediaParams22 {
    int m_0[15];
    CHBString m_60;

    void set60(const CHBString &value) { m_60 = value; }
};

struct SSPHMediaRequest22 : public CHBRequestMessage {
    SSPHMediaParams22 m_data;
};

struct SSPHMediaParams14 {
    int m_0[16];
    CPlaylistEntryList m_64;

    void set64(const CPlaylistEntryList &value) { m_64 = value; }
};

struct SSPHMediaRequest14 : public CHBRequestMessage {
    SSPHMediaParams14 m_data;
};

class CSPHMediaProxy : public CHBRequestProxy {
public:
    void request15(const int &value);
    void request19(int value);
    void request18();
    void request5();
    void request2();
    void request1();
    void request21(int value);
    void request8(int value);
    void request9(int value);
    void request11(int value);
    void request22(const CHBString &value);
    void request27();
    void request28();
    void request14(const CPlaylistEntryList &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHMediaProxy::request15(const int &value)
{
    SSPHMediaRequest15 *request = static_cast<SSPHMediaRequest15 *>(newRequest(15));
    request->m_data.set0(value);
    post(request);
}

void CSPHMediaProxy::request19(int value)
{
    SSPHMediaRequest19 *request = static_cast<SSPHMediaRequest19 *>(newRequest(19));
    request->m_data.set4(value);
    post(request);
}

void CSPHMediaProxy::request18()
{
    post(newRequest(18));
}

void CSPHMediaProxy::request5()
{
    post(newRequest(5));
}

void CSPHMediaProxy::request2()
{
    post(newRequest(2));
}

void CSPHMediaProxy::request1()
{
    post(newRequest(1));
}

void CSPHMediaProxy::request21(int value)
{
    SSPHMediaRequest21 *request = static_cast<SSPHMediaRequest21 *>(newRequest(21));
    request->m_data.set44(value);
    post(request);
}

void CSPHMediaProxy::request8(int value)
{
    SSPHMediaRequest8 *request = static_cast<SSPHMediaRequest8 *>(newRequest(8));
    request->m_data.set48(value);
    post(request);
}

void CSPHMediaProxy::request9(int value)
{
    SSPHMediaRequest9 *request = static_cast<SSPHMediaRequest9 *>(newRequest(9));
    request->m_data.set52(value);
    post(request);
}

void CSPHMediaProxy::request11(int value)
{
    SSPHMediaRequest11 *request = static_cast<SSPHMediaRequest11 *>(newRequest(11));
    request->m_data.set56(value);
    post(request);
}

void CSPHMediaProxy::request22(const CHBString &value)
{
    SSPHMediaRequest22 *request = static_cast<SSPHMediaRequest22 *>(newRequest(22));
    request->m_data.set60(value);
    post(request);
}

void CSPHMediaProxy::request27()
{
    post(newRequest(27));
}

void CSPHMediaProxy::request28()
{
    post(newRequest(28));
}

void CSPHMediaProxy::request14(const CPlaylistEntryList &value)
{
    SSPHMediaRequest14 *request = static_cast<SSPHMediaRequest14 *>(newRequest(14));
    request->m_data.set64(value);
    post(request);
}
