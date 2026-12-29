/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListaSERKS_=0x080b1208 _ZN14CHBDmsSqlProxy10newRequestEi=0x08f5f284 _ZN14CHBDmsSqlProxy8request8EPKvRK9CHBStringS4_=0x08f5f51c _ZN14CHBDmsSqlProxy9request14EPKv=0x08f5f880 _ZN14CHBDmsSqlProxy9request18EPKvRK9CHBStringS4_S4_=0x08f5f990 _ZN14CHBDmsSqlProxy9request19EPKv=0x08f5fa10 _ZN14CHBDmsSqlProxy8request0ERK13CHBStringList=0x08f5ff88 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

class CHBStringList {
public:
    CHBStringList &operator=(const CHBStringList &other);

private:
    int m_0;
};

struct SHBDmsSqlParams8 {
    int m_0[12];
    CHBString m_48;
    CHBString m_52;

    void set48(const CHBString &value) { m_48 = value; }
    void set52(const CHBString &value) { m_52 = value; }
};

struct SHBDmsSqlRequest8 : public CHBRequestMessage {
    SHBDmsSqlParams8 m_data;
};

struct SHBDmsSqlParams18 {
    int m_0[15];
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;

    void set60(const CHBString &value) { m_60 = value; }
    void set64(const CHBString &value) { m_64 = value; }
    void set68(const CHBString &value) { m_68 = value; }
};

struct SHBDmsSqlRequest18 : public CHBRequestMessage {
    SHBDmsSqlParams18 m_data;
};

struct SHBDmsSqlParams0 {
    CHBStringList m_0;

    void set0(const CHBStringList &value) { m_0 = value; }
};

struct SHBDmsSqlRequest0 : public CHBRequestMessage {
    SHBDmsSqlParams0 m_data;
};

class CHBDmsSqlProxy : public CHBRequestProxy {
public:
    int request8(const void *owner, const CHBString &value1, const CHBString &value2);
    int request14(const void *owner);
    int request18(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3);
    int request19(const void *owner);
    void request0(const CHBStringList &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CHBDmsSqlProxy::request8(const void *owner, const CHBString &value1, const CHBString &value2)
{
    attach(0x80000003, ++m_sequence, owner);
    SHBDmsSqlRequest8 *request = static_cast<SHBDmsSqlRequest8 *>(newRequest(8));
    request->m_data.set48(value1);
    request->m_data.set52(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHBDmsSqlProxy::request14(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(14);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHBDmsSqlProxy::request18(const void *owner, const CHBString &value1, const CHBString &value2, const CHBString &value3)
{
    attach(0x80000003, ++m_sequence, owner);
    SHBDmsSqlRequest18 *request = static_cast<SHBDmsSqlRequest18 *>(newRequest(18));
    request->m_data.set60(value1);
    request->m_data.set64(value2);
    request->m_data.set68(value3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHBDmsSqlProxy::request19(const void *owner)
{
    attach(0x80000003, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(19);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CHBDmsSqlProxy::request0(const CHBStringList &value)
{
    SHBDmsSqlRequest0 *request = static_cast<SHBDmsSqlRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}
