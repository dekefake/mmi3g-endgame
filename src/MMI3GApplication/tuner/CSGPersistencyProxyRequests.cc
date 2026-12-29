/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGPersistencyProxy10newRequestEi=0x08529638 _ZN19CSGPersistencyProxy8request2ERK9CHBString=0x08529688 _ZN19CSGPersistencyProxy8request3ERK9CHBString=0x085296cc _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGPersistencyParams2 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSGPersistencyRequest2 : public CHBRequestMessage {
    SSGPersistencyParams2 m_data;
};

struct SSGPersistencyParams3 {
    CHBString m_0;

    void set0(const CHBString &value) { m_0 = value; }
};

struct SSGPersistencyRequest3 : public CHBRequestMessage {
    SSGPersistencyParams3 m_data;
};

class CSGPersistencyProxy : public CHBRequestProxy {
public:
    void request2(const CHBString &value);
    void request3(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGPersistencyProxy::request2(const CHBString &value)
{
    SSGPersistencyRequest2 *request = static_cast<SSGPersistencyRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    post(request);
}

void CSGPersistencyProxy::request3(const CHBString &value)
{
    SSGPersistencyRequest3 *request = static_cast<SSGPersistencyRequest3 *>(newRequest(3));
    request->m_data.set0(value);
    post(request);
}
