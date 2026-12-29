/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CPrioControlerBaseC2EiPv=0x09042208 _ZTV18CPrioControlerBase=0x09981d14 _ZN22CPrioControlerBaseDataC1Ei=0x090420dc */
#pragma interface

struct SPrioProperties {
    int m_0;
};

class CPrioControlerBaseData
{
public:
    CPrioControlerBaseData(int id);
    int m_0[5];
};

class CHBNetworkMasterProperty
{
public:
    void registerClient(CPrioControlerBaseData *client) __asm__("FUN_08099e90");
    int m_0;
};

class CHBNetworkMaster
{
public:
    int m_0[46];
    CHBNetworkMasterProperty m_184;
    int m_188[128];
    CHBNetworkMasterProperty m_700;
    int m_704[99];
    CHBNetworkMasterProperty m_1100;
    int m_1104[100];
    CHBNetworkMasterProperty m_1504;
    int m_1508[94];
    CHBNetworkMasterProperty m_1884;
};

CHBNetworkMaster *findNetworkMaster(void *device, CPrioControlerBaseData *client,
                                    int flags) __asm__("FUN_09042108");

class CPrioControlerBase
{
public:
    CPrioControlerBase(int id, void *device);
    virtual ~CPrioControlerBase();
    int controlerId() __asm__("FUN_09041958");
    CPrioControlerBaseData m_data;
    CHBNetworkMaster *m_master;
    int m_id;
    CHBNetworkMasterProperty *m_32;
    CHBNetworkMasterProperty *m_36;
    CHBNetworkMasterProperty *m_40;
    CHBNetworkMasterProperty *m_44;
    CHBNetworkMasterProperty *m_48;
};

CPrioControlerBase::CPrioControlerBase(int id, void *device)
    : m_data(controlerId()),
      m_master(findNetworkMaster(device, &m_data, 0)),
      m_id(id),
      m_32(&m_master->m_184),
      m_36(&m_master->m_700),
      m_40(&m_master->m_1504),
      m_44(&m_master->m_1884),
      m_48(&m_master->m_1100)
{
    m_32->registerClient(&m_data);
    m_36->registerClient(&m_data);
    m_40->registerClient(&m_data);
    m_44->registerClient(&m_data);
    m_48->registerClient(&m_data);
}
