/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN16CGMapHydraClientD1Ev=0x0934924c _ZTV16CGMapHydraClient=0x09a13584 .LC0=0x09a135b8 */
#pragma interface

class CGMapHydraClient;
class CHBRecordColumn;

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CGMapHydraClient {
public:
    virtual ~CGMapHydraClient();
    void disconnect() __asm__("FUN_0934916c");

    int m_4[2];
    CHBRecordColumn m_12;
    int m_16[3];
    unsigned short m_28;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int hbThreadId() __asm__("FUN_08083014");

CGMapHydraClient::~CGMapHydraClient()
{
    int id = hbThreadId();
    if (m_28 != id)
        hbAssertFailed(37, "CGMapHydraClient.cpp");
    disconnect();
}
