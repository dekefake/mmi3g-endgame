/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CDTCPParamsClient17getDataChangeInfoEv=0x084409b4 _ZN19CGDriveControlProxy15forwardRequest9Ev=0x083cc2b0 _ZN31CSGDTCPParamsProviderClientBase17getDataChangeInfoEv=0x08440944 .LC0=0x094f6694 .LC1=0x0951aa94 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGDriveControlProxy {
public:
    int request9(const void *listener) __asm__("FUN_0844a1e8");
};

class CSGDTCPParamsProviderProxy {
public:
    int request0(const void *listener) __asm__("FUN_0852accc");
    int request1(const void *listener) __asm__("FUN_0852ad3c");
};

class CGDriveControlProxy {
public:
    int forwardRequest9();

private:
    int m_0[5];
    CSGDriveControlProxy *m_proxy;
};

class CSGDTCPParamsProviderClientBase {
public:
    int getDataChangeInfo();

private:
    int m_0[5];
    CSGDTCPParamsProviderProxy *m_proxy;
};

class CDTCPParamsClient {
public:
    int getDataChangeInfo();

private:
    int m_0[5];
    CSGDTCPParamsProviderProxy *m_proxy;
};

int CGDriveControlProxy::forwardRequest9()
{
    if (m_proxy)
        return m_proxy->request9(this);
    hbAssertFailed(328, "CGDriveFsmHandler.cpp");
    return 0;
}

int CSGDTCPParamsProviderClientBase::getDataChangeInfo()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(192, "CGDTCPDSPCommunication.cpp");
    return 0;
}

int CDTCPParamsClient::getDataChangeInfo()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(219, "CGDTCPDSPCommunication.cpp");
    return 0;
}
