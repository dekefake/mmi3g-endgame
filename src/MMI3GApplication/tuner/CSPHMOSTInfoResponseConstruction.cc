/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN12CChannelListD1Ev=0x0808588c _ZN11SDeviceInfoD1Ev=0x091945ac _ZN20CSPHMOSTInfoResponseD1Ev=0x09195b58 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class SDeviceInfo {
public:
    ~SDeviceInfo();

    int m_0;
};

class CSPHMOSTInfoResponse {
public:
    ~CSPHMOSTInfoResponse();

private:
    int m_0[2];
    SDeviceInfo m_8;
    int m_12[3];
    CChannelList m_24;
    int m_28[3];
    CGTmcEventCodeList m_40;
};

CSPHMOSTInfoResponse::~CSPHMOSTInfoResponse()
{
}
