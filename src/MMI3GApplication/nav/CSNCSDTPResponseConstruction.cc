/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CChannelListD1Ev=0x0808588c _ZN9CSdtpDataD1Ev=0x08e4afd0 _ZN18CSNCSDTPAttribute1D1Ev=0x08e4afa0 _ZN16CSNCSDTPResponseD1Ev=0x08e4c674 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CSNCSDTPAttribute1 {
public:
    ~CSNCSDTPAttribute1();

    int m_0;
};

class CSdtpData {
public:
    ~CSdtpData();

    int m_0;
};

class CSNCSDTPResponse {
public:
    ~CSNCSDTPResponse();

private:
    int m_0;
    CSNCSDTPAttribute1 m_4;
    int m_8;
    CSdtpData m_12;
    int m_16[7];
    CChannelList m_44;
};

CSNCSDTPResponse::~CSNCSDTPResponse()
{
}
