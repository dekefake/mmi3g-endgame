/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSPHCarServiceAttribute5D1Ev=0x0915fe28 _ZN24CSPHCarServiceAttribute4D1Ev=0x0915fdaa _ZN14CDDPowerStatusD1Ev=0x0915fd2c _ZN13CCarSubStatusD1Ev=0x0915fc1e _ZN12CChannelListD1Ev=0x0808588c _ZN22CSPHCarServiceResponseD1Ev=0x09162f60 */

class CCarSubStatus {
public:
    ~CCarSubStatus();

    int m_0;
};

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CDDPowerStatus {
public:
    ~CDDPowerStatus();

    int m_0;
};

class CSPHCarServiceAttribute4 {
public:
    ~CSPHCarServiceAttribute4();

    int m_0;
};

class CSPHCarServiceAttribute5 {
public:
    ~CSPHCarServiceAttribute5();

    int m_0;
};

class CSPHCarServiceResponse {
public:
    ~CSPHCarServiceResponse();

private:
    int m_0[2];
    CChannelList m_8;
    int m_12[3];
    CCarSubStatus m_24;
    int m_28[15];
    CDDPowerStatus m_88;
    int m_92[3];
    CSPHCarServiceAttribute4 m_104;
    int m_108[4];
    CSPHCarServiceAttribute5 m_124;
};

CSPHCarServiceResponse::~CSPHCarServiceResponse()
{
}
