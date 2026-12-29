/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SSGMapAppArgument1aSERKS_=0x08d66378 _ZN18SSGMapAppArgument2aSERKS_=0x081151f0 _ZN18SSGMapAppArgument3aSERKS_=0x08d2cad8 _ZN18SSGMapAppArgument4aSERKS_=0x08dcbac0 _ZN14CSGMapAppProxy10newRequestEi=0x08dca898 _ZN14CSGMapAppProxy9request22Ev=0x08dca9d0 _ZN14CSGMapAppProxy9request23Ev=0x08dca9f8 _ZN14CSGMapAppProxy9request21Ev=0x08dcab54 _ZN14CSGMapAppProxy9request20Ev=0x08dcab7c _ZN14CSGMapAppProxy9request51ERK18SSGMapAppArgument1=0x08dcae20 _ZN14CSGMapAppProxy8request7Ev=0x08dcaef4 _ZN14CSGMapAppProxy8request8Ev=0x08dcaf1c _ZN14CSGMapAppProxy9request14Ev=0x08dcaf98 _ZN14CSGMapAppProxy9request57ERK9CHBString=0x08dcb1e4 _ZN14CSGMapAppProxy9request31ERK18SSGMapAppArgument2=0x08dcb7f0 _ZN14CSGMapAppProxy9request64ERK18SSGMapAppArgument3=0x08dcb8b0 _ZN14CSGMapAppProxy9request65ERK18SSGMapAppArgument4=0x08dcbb00 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class SSGMapAppArgument1 {
public:
    SSGMapAppArgument1 &operator=(const SSGMapAppArgument1 &other);

private:
    int m_0;
};

class SSGMapAppArgument2 {
public:
    SSGMapAppArgument2 &operator=(const SSGMapAppArgument2 &other);

private:
    int m_0;
};

class SSGMapAppArgument3 {
public:
    SSGMapAppArgument3 &operator=(const SSGMapAppArgument3 &other);

private:
    int m_0;
};

class SSGMapAppArgument4 {
public:
    SSGMapAppArgument4 &operator=(const SSGMapAppArgument4 &other);

private:
    int m_0;
};

struct SSGMapAppParams51 {
    int m_0[79];
    SSGMapAppArgument1 m_316;

    void set316(const SSGMapAppArgument1 &value) { m_316 = value; }
};

struct SSGMapAppRequest51 : public CHBRequestMessage {
    SSGMapAppParams51 m_data;
};

struct SSGMapAppParams57 {
    int m_0[181];
    CHBString m_724;

    void set724(const CHBString &value) { m_724 = value; }
};

struct SSGMapAppRequest57 : public CHBRequestMessage {
    SSGMapAppParams57 m_data;
};

struct SSGMapAppParams31 {
    int m_0[121];
    SSGMapAppArgument2 m_484;

    void set484(const SSGMapAppArgument2 &value) { m_484 = value; }
};

struct SSGMapAppRequest31 : public CHBRequestMessage {
    SSGMapAppParams31 m_data;
};

struct SSGMapAppParams64 {
    int m_0[136];
    SSGMapAppArgument3 m_544;

    void set544(const SSGMapAppArgument3 &value) { m_544 = value; }
};

struct SSGMapAppRequest64 : public CHBRequestMessage {
    SSGMapAppParams64 m_data;
};

struct SSGMapAppParams65 {
    int m_0[200];
    SSGMapAppArgument4 m_800;

    void set800(const SSGMapAppArgument4 &value) { m_800 = value; }
};

struct SSGMapAppRequest65 : public CHBRequestMessage {
    SSGMapAppParams65 m_data;
};

class CSGMapAppProxy : public CHBRequestProxy {
public:
    void request22();
    void request23();
    void request21();
    void request20();
    void request51(const SSGMapAppArgument1 &value);
    void request7();
    void request8();
    void request14();
    void request57(const CHBString &value);
    void request31(const SSGMapAppArgument2 &value);
    void request64(const SSGMapAppArgument3 &value);
    void request65(const SSGMapAppArgument4 &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGMapAppProxy::request22()
{
    post(newRequest(22));
}

void CSGMapAppProxy::request23()
{
    post(newRequest(23));
}

void CSGMapAppProxy::request21()
{
    post(newRequest(21));
}

void CSGMapAppProxy::request20()
{
    post(newRequest(20));
}

void CSGMapAppProxy::request51(const SSGMapAppArgument1 &value)
{
    SSGMapAppRequest51 *request = static_cast<SSGMapAppRequest51 *>(newRequest(51));
    request->m_data.set316(value);
    post(request);
}

void CSGMapAppProxy::request7()
{
    post(newRequest(7));
}

void CSGMapAppProxy::request8()
{
    post(newRequest(8));
}

void CSGMapAppProxy::request14()
{
    post(newRequest(14));
}

void CSGMapAppProxy::request57(const CHBString &value)
{
    SSGMapAppRequest57 *request = static_cast<SSGMapAppRequest57 *>(newRequest(57));
    request->m_data.set724(value);
    post(request);
}

void CSGMapAppProxy::request31(const SSGMapAppArgument2 &value)
{
    SSGMapAppRequest31 *request = static_cast<SSGMapAppRequest31 *>(newRequest(31));
    request->m_data.set484(value);
    post(request);
}

void CSGMapAppProxy::request64(const SSGMapAppArgument3 &value)
{
    SSGMapAppRequest64 *request = static_cast<SSGMapAppRequest64 *>(newRequest(64));
    request->m_data.set544(value);
    post(request);
}

void CSGMapAppProxy::request65(const SSGMapAppArgument4 &value)
{
    SSGMapAppRequest65 *request = static_cast<SSGMapAppRequest65 *>(newRequest(65));
    request->m_data.set800(value);
    post(request);
}
