/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CMostSyncResourceInfo=0x099847ec _ZN12CChannelListD1Ev=0x0808588c _ZN17CSyncResourceInfoD2Ev=0x090433c0 _ZN21CMostSyncResourceInfoD1Ev=0x0904a548 _ZN21CMostSyncResourceInfoD0Ev=0x0904a510 _ZdlPv=0x0807e414 */

#pragma interface

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CSyncResourceInfo {
public:
    virtual ~CSyncResourceInfo();

    int m_4;
};

class CMostSyncResourceInfo : public CSyncResourceInfo {
public:
    virtual ~CMostSyncResourceInfo();

private:
    CChannelList m_8;
};

CMostSyncResourceInfo::~CMostSyncResourceInfo()
{
}
