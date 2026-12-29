/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CDataSetProfileClient=0x0951dff4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CDataSetProfileClientDataC1Ev=0x084298e4 _ZN21CDataSetProfileClientC2Ev=0x0847abac */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CDataSetProfileClientData {
public:
    CDataSetProfileClientData();

    int m_0;
};

class CDataSetProfileClient : public CHBStubBase {
public:
    CDataSetProfileClient();
    virtual ~CDataSetProfileClient();

private:
    CDataSetProfileClientData m_108;
    int m_112[3];
    int m_124;
};

extern const char textSGVideoManagementAdmin[] __asm__("s_0951e020");

CDataSetProfileClient::CDataSetProfileClient()
    : CHBStubBase(textSGVideoManagementAdmin, 3)
{
    m_124 = 0;
}
