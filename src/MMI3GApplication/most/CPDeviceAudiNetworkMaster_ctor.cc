/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMostEventClientC2Ev=0x08182f60 _ZN17CMostNodeProperty14registerClientEP16CMostEventClient=0x08099e90 _ZN25CPDeviceAudiNetworkMasterC1EP20CNetworkMasterConfig=0x09211d48 _ZTV25CPDeviceAudiNetworkMaster=0x099e2b88 */
#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual void onEvent();

private:
    int m_4[3];
};

class CMostNodeProperty {
public:
    void registerClient(CMostEventClient *client);

private:
    int m_0[69];
};

struct SNetworkMasterFblock {
    int m_0[427];
    CMostNodeProperty m_1708;
    CMostNodeProperty m_1984;
    CMostNodeProperty m_2260;
    CMostNodeProperty m_2536;
};

struct CNetworkMasterConfig {
    int m_0[23];
    SNetworkMasterFblock *m_fblock;
};

class CPDeviceAudiNetworkMaster : public CMostEventClient {
public:
    CPDeviceAudiNetworkMaster(CNetworkMasterConfig *config);

private:
    CNetworkMasterConfig *m_config;
    SNetworkMasterFblock *m_fblock;
};

CPDeviceAudiNetworkMaster::CPDeviceAudiNetworkMaster(CNetworkMasterConfig *config)
    : m_config(config), m_fblock(config->m_fblock)
{
    m_fblock->m_1708.registerClient(this);
    m_fblock->m_1984.registerClient(this);
    m_fblock->m_2260.registerClient(this);
    m_fblock->m_2536.registerClient(this);
}
