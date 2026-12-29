/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CHBDmsAdministrationProxy10newRequestEi=0x08f5a3d4 _ZN25CHBDmsAdministrationProxy8request6EPKvRK9CHBStringS4_=0x08f5a4cc _ZN25CHBDmsAdministrationProxy8request7EPKvi=0x08f5a544 _ZN25CHBDmsAdministrationProxy8request8EPKv=0x08f5a598 _ZN25CHBDmsAdministrationProxy8request9EPKv=0x08f5a5e0 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SHBDmsAdministrationParams6 {
    int m_0[6];
    CHBString m_24;
    CHBString m_28;

    void set24(const CHBString &value) { m_24 = value; }
    void set28(const CHBString &value) { m_28 = value; }
};

struct SHBDmsAdministrationRequest6 : public CHBRequestMessage {
    SHBDmsAdministrationParams6 m_data;
};

struct SHBDmsAdministrationParams7 {
    int m_0[8];
    int m_32;

    void set32(const int &value) { m_32 = value; }
};

struct SHBDmsAdministrationRequest7 : public CHBRequestMessage {
    SHBDmsAdministrationParams7 m_data;
};

class CHBDmsAdministrationProxy : public CHBRequestProxy {
public:
    int request6(const void *owner, const CHBString &value1, const CHBString &value2);
    int request7(const void *owner, int value);
    int request8(const void *owner);
    int request9(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CHBDmsAdministrationProxy::request6(const void *owner, const CHBString &value1, const CHBString &value2)
{
    attach(0x80000004, ++m_sequence, owner);
    SHBDmsAdministrationRequest6 *request = static_cast<SHBDmsAdministrationRequest6 *>(newRequest(6));
    request->m_data.set24(value1);
    request->m_data.set28(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHBDmsAdministrationProxy::request7(const void *owner, int value)
{
    attach(0x80000009, ++m_sequence, owner);
    SHBDmsAdministrationRequest7 *request = static_cast<SHBDmsAdministrationRequest7 *>(newRequest(7));
    request->m_data.set32(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHBDmsAdministrationProxy::request8(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(8);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CHBDmsAdministrationProxy::request9(const void *owner)
{
    attach(0x80000006, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
