/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGTmcCmdCtrlProxy10newRequestEi=0x080f2bc4 _ZN18CSGTmcCmdCtrlProxy8request0ERKi=0x080f2c14 _ZN18CSGTmcCmdCtrlProxy8request1ERK9CHBString=0x080f2c48 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"
#include "CHBRequestProxy.h"

struct SSGTmcCmdCtrlParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSGTmcCmdCtrlRequest0 : public CHBRequestMessage {
    SSGTmcCmdCtrlParams0 m_data;
};

struct SSGTmcCmdCtrlParams1 {
    int m_0;
    CHBString m_4;

    void set4(const CHBString &value) { m_4 = value; }
};

struct SSGTmcCmdCtrlRequest1 : public CHBRequestMessage {
    SSGTmcCmdCtrlParams1 m_data;
};

class CSGTmcCmdCtrlProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(const CHBString &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGTmcCmdCtrlProxy::request0(const int &value)
{
    SSGTmcCmdCtrlRequest0 *request = static_cast<SSGTmcCmdCtrlRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSGTmcCmdCtrlProxy::request1(const CHBString &value)
{
    SSGTmcCmdCtrlRequest1 *request = static_cast<SSGTmcCmdCtrlRequest1 *>(newRequest(1));
    request->m_data.set4(value);
    post(request);
}
